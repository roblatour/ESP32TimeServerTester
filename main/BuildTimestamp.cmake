# Writes the build date and time header; run on every build so the reported timestamp is never stale.
string(TIMESTAMP BUILD_DATE "%Y-%m-%d")
string(TIMESTAMP BUILD_TIME "%H:%M:%S")
file(WRITE "${OUTPUT}.tmp"
    "#pragma once\n"
    "#define APP_BUILD_DATE \"${BUILD_DATE}\"\n"
    "#define APP_BUILD_TIME \"${BUILD_TIME}\"\n")
file(COPY_FILE "${OUTPUT}.tmp" "${OUTPUT}" ONLY_IF_DIFFERENT)
file(REMOVE "${OUTPUT}.tmp")
