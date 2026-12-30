// l3F2F @ 0xc0a841c  (thumb)

void l3F2F(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar2 = param_1[1];
  iVar1 = *param_1;
  if (uVar2 == param_1[2]) {
    uVar4 = uVar2 + 4;
    iVar1 = FUN_0c0adafc(iVar1,uVar4 * param_1[3],param_1[2],uVar2,param_4);
    uVar3 = param_1[1];
    param_1[2] = uVar4;
    uVar2 = uVar3;
    if (uVar4 < uVar3) {
      uVar2 = uVar4;
    }
    *param_1 = iVar1;
    if (uVar4 < uVar3) {
      param_1[1] = uVar4;
    }
  }
  FUN_0c0ada18(uVar2 * param_1[3] + iVar1,param_2);
  param_1[1] = param_1[1] + 1;
  return;
}


