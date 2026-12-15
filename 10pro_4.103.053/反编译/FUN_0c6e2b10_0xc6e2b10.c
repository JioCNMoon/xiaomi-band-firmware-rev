// FUN_0c6e2b10 @ 0xc6e2b10  (thumb)

undefined4 FUN_0c6e2b10(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int aiStack_24 [2];
  
  iVar3 = 0;
  aiStack_24[0] = 0;
  iVar1 = FUN_0c6e2714(aiStack_24);
  iVar2 = aiStack_24[0];
  if (iVar1 != 0) {
    iVar4 = iVar1;
    if (0 < aiStack_24[0]) {
      do {
        iVar3 = iVar3 + 1;
        FUN_0c9147ec(0x2cc73610,iVar4);
        iVar4 = iVar4 + 0x210;
      } while (iVar3 != iVar2);
    }
    FUN_0ca57f88(iVar1);
  }
  iVar2 = FUN_0ca53f70(0x2cc73610,0);
  if (iVar2 == 0) {
    FUN_0ca46c70(0x2cc73610);
    return 0;
  }
  return 0;
}


