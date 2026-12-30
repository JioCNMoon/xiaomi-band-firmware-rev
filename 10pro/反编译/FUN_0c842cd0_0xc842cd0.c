// FUN_0c842cd0 @ 0xc842cd0  (thumb)

void FUN_0c842cd0(undefined4 param_1,undefined4 param_2,code *param_3,int param_4)

{
  undefined4 extraout_r1;
  undefined4 uVar1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 *unaff_r4;
  int unaff_r7;
  int unaff_r9;
  undefined4 *unaff_r10;
  
  if (*(code **)(param_4 + 4) == param_3) {
    *unaff_r10 = 0x2cda920c;
    btn_cb();
    FUN_0c688864();
    uVar1 = extraout_r1;
  }
  else {
    (**(code **)(param_4 + 4))();
    uVar1 = extraout_r1_01;
  }
  unaff_r4[0x17] = unaff_r9;
  *(undefined4 **)(unaff_r9 + 0x180) = unaff_r4;
  *unaff_r4 = 0x2cda91cc;
  FUN_0c7d6a38(unaff_r4[4],uVar1,*(undefined4 *)(unaff_r7 + 0x28),*(undefined4 *)(unaff_r7 + 0x2c));
  FUN_0c7d6a4c();
  FUN_0c7d6a38(unaff_r4[4],extraout_r1_00,*(undefined4 *)(unaff_r7 + 0x28),
               *(undefined4 *)(unaff_r7 + 0x2c));
  FUN_0c7d6a4c();
  heartrate_measure_cb();
  FUN_0c7d6a4c();
  FUN_0c7d6b60();
  FUN_0c7d6a4c();
  FUN_0c8205dc(unaff_r4[8]);
  FUN_0c7d63f8();
  return;
}


