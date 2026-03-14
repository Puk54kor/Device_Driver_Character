savedcmd_build.ko := ld -r -m elf_x86_64 -z noexecstack --no-warn-rwx-segments --build-id=sha1  -T /usr/src/linux-6.16.8/scripts/module.lds -o build.ko build.o build.mod.o .module-common.o
