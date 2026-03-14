savedcmd_build.mod := printf '%s\n'   init.o clean.o | awk '!x[$$0]++ { print("./"$$0) }' > build.mod
