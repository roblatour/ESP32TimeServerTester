param(
    [string]$VcVars = 'C:\Program Files\Microsoft Visual Studio\18\Community\VC\Auxiliary\Build\vcvars64.bat'
)

$ErrorActionPreference = 'Stop'
$build = Join-Path $PSScriptRoot 'ntp_protocol_host_build'
if (Test-Path -LiteralPath $build) {
    throw "Refusing to overwrite existing generated directory: $build"
}
New-Item -ItemType Directory -Path $build | Out-Null
try {
    $main = Get-Content -LiteralPath (Join-Path $PSScriptRoot '..\main\main.cpp') -Raw
    $production = [regex]::Matches($main, '(?ms)^    TestStatus run_ntp_extended_loss\([^\r\n]*\r?\n.*?^    \}')
    if ($production.Count -ne 1) {
        throw "Expected one production NTP extended-loss runner, found $($production.Count)"
    }
    Set-Content -LiteralPath (Join-Path $build 'ntp_extended_loss.inc') -Value $production[0].Value -Encoding ascii
    $source = Join-Path $PSScriptRoot 'ntp_protocol_tests.cpp'
    $command = 'call "{0}" >nul && cd /d "{1}" && cl /nologo /EHsc /std:c++17 /W4 /WX /I"{1}" "{2}" /Fentp_protocol_tests.exe /Fontp_protocol_tests.obj && ntp_protocol_tests.exe' -f $VcVars,$build,$source
    & $env:ComSpec /d /c $command
    if ($LASTEXITCODE -ne 0) {
        throw "NTP protocol regressions failed"
    }
}
finally {
    Remove-Item -LiteralPath $build -Recurse -Force
}
