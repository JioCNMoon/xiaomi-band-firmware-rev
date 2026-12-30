// FUN_0c64db70 @ 0xc64db70  (thumb)

undefined4 FUN_0c64db70(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = iRam200df4f0;
  if (iRam200df4f0 != 0x200df4ec) {
    do {
      iVar2 = FUN_0c2e8f5c(*(undefined4 *)(iVar3 + 0x30),param_1);
      if (iVar2 == 0) {
        *(undefined1 *)(iVar3 + 8) = 0;
        if (*(char *)(iVar3 + 10) == '\0') {
          FUN_0c64cddc(iVar3 + 0x10,1);
          return 0;
        }
        FUN_0c64cddc(iVar3 + 0x10,3);
        return 0;
      }
      piVar1 = (int *)(iVar3 + 4);
      iVar3 = *piVar1;
    } while (*piVar1 != 0x200df4ec);
  }
  return 0xffffffff;
}


