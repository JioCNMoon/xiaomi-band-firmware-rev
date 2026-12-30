// FUN_0c8fa840 @ 0xc8fa840  (thumb)

undefined4 FUN_0c8fa840(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int unaff_r5;
  int *unaff_r6;
  int *unaff_r8;
  int in_r12;
  
  unaff_r8[0x97] = unaff_r5;
  unaff_r8[0x98] = param_4;
  unaff_r8[0x99] = in_r12;
  if (param_1 != 0) {
    FUN_0c688864(param_1,param_2 - param_1);
  }
  (**(code **)(*unaff_r6 + 0xd0))();
  func_0x0ca00748(unaff_r6[5],unaff_r8[5]);
  (**(code **)(*unaff_r8 + 0xdc))();
  return 0;
}


