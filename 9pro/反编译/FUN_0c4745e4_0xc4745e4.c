// FUN_0c4745e4 @ 0xc4745e4  (thumb)

void FUN_0c4745e4(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_1[1] <= param_1[3]) {
    iVar1 = param_1[1] + 0x400;
    param_1[1] = iVar1;
    iVar1 = FUN_0c1d998c(*param_1,iVar1 * 0xc,param_1[3],iVar1,param_4);
    *param_1 = iVar1;
  }
  func_0x0c4349c0(param_1[3] * 0xc + *param_1,0);
  return;
}


