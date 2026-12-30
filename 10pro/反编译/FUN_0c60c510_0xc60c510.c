// FUN_0c60c510 @ 0xc60c510  (thumb)

void FUN_0c60c510(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = func_0x0c4c85b0(param_2);
  if (uVar1 != 0) {
    uVar3 = param_1[1] - param_1[2];
    if (uVar3 < uVar1) {
      iVar2 = FUN_0c60ba28(param_1,uVar1,0xffffffff,uVar3,param_4);
    }
    else {
      iVar2 = *param_1 + param_1[2];
    }
    func_0x0c4c8db0(iVar2,param_2,uVar1);
    param_1[2] = param_1[2] + uVar1;
  }
  return;
}


