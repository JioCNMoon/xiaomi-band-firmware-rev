// FUN_0c6e3e98 @ 0xc6e3e98  (thumb)

void FUN_0c6e3e98(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int aiStack_1c [2];
  
  if (iRam201098d8 != 0) {
    iVar1 = FUN_0c6e2714(aiStack_1c);
    if (iVar1 != 0) {
      if (0 < aiStack_1c[0]) {
        iVar2 = 0;
        iVar3 = iVar1;
        do {
          FUN_0c6e3550(iVar3);
          iVar2 = iVar2 + 1;
          iVar3 = iVar3 + 0x210;
        } while (iVar2 < aiStack_1c[0]);
      }
      FUN_0ca57f88(iVar1);
      FUN_0c6e2b10();
      FUN_0ca4ef40(6,0,0x2cc73a14,0x2cc6f468,0x2cdd3bb4);
    }
    return;
  }
  return;
}


