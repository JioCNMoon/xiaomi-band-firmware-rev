// FUN_0c9dc00c @ 0xc9dc00c  (thumb)

undefined4 FUN_0c9dc00c(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 3) {
    iVar2 = 0;
    iVar1 = 0x2012761c;
    do {
      if (*(char *)(iVar1 + 0x10) != '\0') {
        *(undefined1 *)(iVar2 + 0x201275f0) = 1;
      }
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0x7c;
    } while (iVar2 != 8);
  }
  return 0;
}


