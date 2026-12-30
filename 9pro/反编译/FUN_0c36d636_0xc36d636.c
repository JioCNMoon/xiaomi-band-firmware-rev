// FUN_0c36d636 @ 0xc36d636  (thumb)

void FUN_0c36d636(int *param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  
  iVar1 = param_1[1];
  if (iVar1 == *param_1) {
    uVar2 = param_1[2];
    uVar4 = param_1[3];
    if (uVar2 < uVar4) {
      iVar5 = (((int)(uVar4 - uVar2) >> 2) + 1) / 2;
      iVar6 = uVar2 + iVar5 * 4;
      if (uVar2 - iVar1 != 0) {
        iVar6 = iVar6 - (uVar2 - iVar1);
        func_0x0c434b28(iVar6);
      }
      param_1[1] = iVar6;
      param_1[2] = param_1[2] + iVar5 * 4;
    }
    else {
      iVar1 = ((int)(uVar4 - iVar1) >> 2) << 1;
      if (iVar1 == 0) {
        iVar1 = 1;
      }
      FUN_0c187df8(&iStack_2c,iVar1,iVar1 + 3U >> 2,param_1 + 3);
      FUN_0c364106(&iStack_2c,param_1[1],param_1[2]);
      iVar1 = *param_1;
      *param_1 = iStack_2c;
      iVar5 = param_1[1];
      param_1[1] = iStack_28;
      iVar6 = param_1[2];
      param_1[2] = iStack_24;
      iVar3 = param_1[3];
      param_1[3] = iStack_20;
      iStack_2c = iVar1;
      iStack_28 = iVar5;
      iStack_24 = iVar6;
      iStack_20 = iVar3;
      FUN_0c18755e(&iStack_2c);
    }
  }
  *(undefined4 *)(param_1[1] + -4) = *param_2;
  param_1[1] = param_1[1] + -4;
  return;
}


