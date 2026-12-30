// FUN_0c847e00 @ 0xc847e00  (thumb)

void FUN_0c847e00(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  int in_r12;
  
  *(undefined4 *)(in_r12 + -4) = param_3;
  *(undefined4 *)(in_r12 + -8) = param_2;
  *(undefined4 *)(in_r12 + -0xc) = param_1;
  (**(code **)(param_4 + -0xc))();
  unaff_r4[4] = 0xffffffff;
  uVar1 = *unaff_r5;
  unaff_r4[4] = 1;
  *unaff_r4 = uVar1;
  return;
}


