// FUN_0c64db3c @ 0xc64db3c  (thumb)

void FUN_0c64db3c(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = iRam200df4f0;
  if (iRam200df4f0 != 0x200df4ec) {
    do {
      iVar2 = FUN_0c2e8f5c(*(undefined4 *)(iVar3 + 0x30),param_1);
      if (iVar2 == 0) {
        FUN_0c64cddc(iVar3 + 0x10,3);
        return;
      }
      piVar1 = (int *)(iVar3 + 4);
      iVar3 = *piVar1;
    } while (*piVar1 != 0x200df4ec);
  }
  return;
}


