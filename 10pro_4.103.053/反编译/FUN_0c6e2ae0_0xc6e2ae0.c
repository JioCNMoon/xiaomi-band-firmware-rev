// FUN_0c6e2ae0 @ 0xc6e2ae0  (thumb)

int FUN_0c6e2ae0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int aiStack_1c [2];
  
  if (param_1 == 0) {
    return -1;
  }
  iVar2 = FUN_0ca53f70(0x2cc73610,0);
  if (iVar2 != 0) {
    return 0;
  }
  if (param_1 == 0) {
    return -1;
  }
  FUN_0ca4584c(0x200eb85c);
  FUN_0c913ed4(0x2cc73610,param_1);
  FUN_0ca458a8(0x200eb85c);
  iVar2 = FUN_0c91398c(0x2cc73610);
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2ccdaac4,0x2cbcb2dc,0x2ce07c88);
    return -1;
  }
  FUN_0ca4584c();
  aiStack_1c[0] = 0;
  iVar3 = FUN_0c33a100(aiStack_1c,0x2cc73610,6);
  iVar1 = aiStack_1c[0];
  if (iVar3 == 0) {
    *(undefined1 *)(iVar2 + 0x1c) = 0;
    if (aiStack_1c[0] != 0) {
      iVar3 = FUN_0c33b28c(aiStack_1c[0],param_1,0xffffffff);
      if ((iVar3 == 0) || (iVar3 == -6)) {
        iVar3 = FUN_0c33b87c(iVar1);
      }
      FUN_0c33ab50(iVar1);
      goto LAB_0c914860;
    }
  }
  else {
    FUN_0ca4ef40(3,0,0x2ccdaa54,0x2cbcb2dc,0x2ce07d08,iVar3,0x2cc73610,6);
  }
  iVar3 = -1;
LAB_0c914860:
  FUN_0ca458a8(iVar2);
  return iVar3;
}


