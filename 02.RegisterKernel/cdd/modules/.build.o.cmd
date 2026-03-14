savedcmd_build.o := ld -m elf_x86_64 -z noexecstack --no-warn-rwx-segments   -r -o build.o @build.mod 
