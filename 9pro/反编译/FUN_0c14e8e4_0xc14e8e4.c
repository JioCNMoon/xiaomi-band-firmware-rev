// FUN_0c14e8e4 @ 0xc14e8e4  (thumb)

undefined4
FUN_0c14e8e4(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  param_2[4] = param_4;
  param_2[5] = 0;
  *param_2 = param_1;
  param_2[3] = param_3;
  param_2[2] = 0;
  iVar1 = FUN_0c14e8a0(param_1,param_3,param_4);
  param_2[1] = iVar1;
  if (iVar1 == 0) {
    param_2[3] = 0;
    uVar2 = 0xffffffff;
    param_2[5] = 0xffffffff;
  }
  return uVar2;
}


