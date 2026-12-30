// FUN_0c36d58c @ 0xc36d58c  (thumb)

void FUN_0c36d58c(uint *param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  
  uVar2 = param_1[2];
  if (uVar2 == param_1[3]) {
    uVar4 = *param_1;
    uVar1 = param_1[1];
    if (uVar4 < uVar1) {
      iVar5 = (((int)(uVar1 - uVar4) >> 2) + 1) / 2;
      iVar7 = uVar2 - uVar1;
      iVar6 = uVar1 + iVar5 * -4;
      if (iVar7 != 0) {
        func_0x0c434b28(iVar6,uVar1,iVar7);
      }
      param_1[2] = iVar6 + iVar7;
      param_1[1] = param_1[1] + iVar5 * -4;
    }
    else {
      uVar2 = ((int)(uVar2 - uVar4) >> 2) << 1;
      if (uVar2 == 0) {
        uVar2 = 1;
      }
      FUN_0c187df8(&uStack_34,uVar2,uVar2 >> 2,param_1 + 3);
      FUN_0c364106(&uStack_34,param_1[1],param_1[2]);
      uVar2 = *param_1;
      *param_1 = uStack_34;
      uVar1 = param_1[1];
      param_1[1] = uStack_30;
      uVar4 = param_1[2];
      param_1[2] = uStack_2c;
      uVar3 = param_1[3];
      param_1[3] = uStack_28;
      uStack_34 = uVar2;
      uStack_30 = uVar1;
      uStack_2c = uVar4;
      uStack_28 = uVar3;
      FUN_0c18755e(&uStack_34);
    }
  }
  if ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
    *(undefined4 *)param_1[2] = *param_2;
  }
  param_1[2] = param_1[2] + 4;
  return;
}


