// FUN_0c72d734 @ 0xc72d734  (thumb)

int FUN_0c72d734(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int aiStack_1c [2];
  
  aiStack_1c[0] = FUN_0c9141f0(0x2cc834e0,0x2cc834cc);
  if (aiStack_1c[0] == 0x336) {
    aiStack_1c[0] = FUN_0c914678(0x2cc834e0,0x2cc834cc,param_1 + 0x338,0x336);
    if (aiStack_1c[0] == 0x336) {
      if (*(byte *)(param_1 + 0x66c) == 0) {
        return 0x336;
      }
      iVar2 = (short)(ushort)*(byte *)(param_1 + 0x66c) * 0x29 + param_1;
      do {
        *(undefined1 *)(param_1 + 0x35f) = 0;
        param_1 = param_1 + 0x29;
      } while (param_1 != iVar2);
      return param_1;
    }
    FUN_0ca4ef40(3,0,0x2cc83570,0x2cc83358,0x2cdd83b0);
    func_0x0c596e18(param_1 + 0x338,0,0x336);
  }
  else {
    if (aiStack_1c[0] == 0) {
      return 0;
    }
    FUN_0ca4ef40(3,0,0x2cc83594,0x2cc83358,0x2cdd83b0);
  }
  FUN_0ca4584c(0x200eb85c);
  FUN_0c913ed4(0x2cc834e0,0x2cc834cc);
  FUN_0ca458a8(0x200eb85c);
  iVar2 = FUN_0c91398c(0x2cc834e0);
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2ccdaac4,0x2cbcb2dc,0x2ce07c88);
    return -1;
  }
  FUN_0ca4584c();
  aiStack_1c[0] = 0;
  iVar3 = FUN_0c33a100(aiStack_1c,0x2cc834e0,6);
  iVar1 = aiStack_1c[0];
  if (iVar3 == 0) {
    *(undefined1 *)(iVar2 + 0x1c) = 0;
    if (aiStack_1c[0] != 0) {
      iVar3 = FUN_0c33b28c(aiStack_1c[0],0x2cc834cc,0xffffffff);
      if ((iVar3 == 0) || (iVar3 == -6)) {
        iVar3 = FUN_0c33b87c(iVar1);
      }
      FUN_0c33ab50(iVar1);
      goto LAB_0c914860;
    }
  }
  else {
    FUN_0ca4ef40(3,0,0x2ccdaa54,0x2cbcb2dc,0x2ce07d08,iVar3,0x2cc834e0,6);
  }
  iVar3 = -1;
LAB_0c914860:
  FUN_0ca458a8(iVar2);
  return iVar3;
}


