// FUN_0c6dcb58 @ 0xc6dcb58  (thumb)

void FUN_0c6dcb58(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int aiStack_24 [2];
  
  iVar1 = FUN_0c6e2714(aiStack_24);
  if (iVar1 != 0) {
    if (0 < aiStack_24[0]) {
      iVar4 = 0;
      iVar3 = iVar1;
      do {
        iVar2 = FUN_0c6db514(iVar3);
        if (iVar2 == 0) {
          FUN_0ca4ef40(6,0,0x2cc70984,0x2cc6f468,0x2cdd3250,iVar3);
          FUN_0c6dbd94(iVar3,0xc6dc301,0);
          break;
        }
        FUN_0ca4ef40(6,0,0x2cc70954,0x2cc6f468,0x2cdd3250,iVar3);
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + 0x210;
      } while (iVar4 < aiStack_24[0]);
    }
    FUN_0ca57f88(iVar1);
  }
  return;
}


