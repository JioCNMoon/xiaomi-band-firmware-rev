// FUN_0c694a20 @ 0xc694a20  (thumb)

undefined4 FUN_0c694a20(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  
  if (param_1 == 0) {
    uVar1 = 0xffffe884;
  }
  else {
    for (iVar2 = 0; iVar2 < *(int *)(param_1 + 0x18); iVar2 = iVar2 + 1) {
      uVar1 = *param_2;
      param_2 = param_2 + 1;
      uVar1 = FUN_0c6949b8(uVar1,param_1,1,param_3,*(int *)(param_1 + 0x18),param_4);
      *param_3 = extraout_s0;
      param_1 = FUN_0c6949b8(uVar1,6);
      *param_3 = extraout_s0_00;
      param_3 = param_3 + 1;
    }
    uVar1 = 0;
  }
  return uVar1;
}


