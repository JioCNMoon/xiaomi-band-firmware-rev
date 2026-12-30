// FUN_0c60ce00 @ 0xc60ce00  (thumb)

void FUN_0c60ce00(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  
  uVar6 = param_4;
  iVar1 = func_0x0c4c85b0(param_3);
  while (iVar2 = FUN_0c13083c(param_2,param_3), iVar2 != 0) {
    uVar5 = iVar2 - param_2;
    if (uVar5 != 0) {
      uVar4 = param_1[1] - param_1[2];
      if (uVar4 < uVar5) {
        iVar3 = FUN_0c60ba28(param_1,uVar5,0xffffffff,uVar4,uVar6);
      }
      else {
        iVar3 = *param_1 + param_1[2];
      }
      func_0x0c4c8db0(iVar3,param_2,uVar5);
      param_1[2] = param_1[2] + uVar5;
    }
    uVar5 = func_0x0c4c85b0(param_4);
    if (uVar5 != 0) {
      if ((uint)(param_1[1] - param_1[2]) < uVar5) {
        iVar3 = FUN_0c60ba28(param_1,uVar5,0xffffffff);
      }
      else {
        iVar3 = *param_1 + param_1[2];
      }
      func_0x0c4c8db0(iVar3,param_4,uVar5);
      param_1[2] = param_1[2] + uVar5;
    }
    param_2 = iVar2 + iVar1;
  }
  uVar5 = func_0x0c4c85b0(param_2);
  if (uVar5 != 0) {
    uVar4 = param_1[1] - param_1[2];
    if (uVar4 < uVar5) {
      iVar1 = FUN_0c60ba28(param_1,uVar5,0xffffffff,uVar4,uVar6);
    }
    else {
      iVar1 = *param_1 + param_1[2];
    }
    func_0x0c4c8db0(iVar1,param_2,uVar5);
    param_1[2] = param_1[2] + uVar5;
  }
  return;
}


