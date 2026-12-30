// FUN_0c842c84 @ 0xc842c84  (thumb)

undefined4 *
FUN_0c842c84(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,int param_7,undefined4 param_8)

{
  int *piVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar2;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  int *piStack_24;
  
  piStack_24 = (int *)FUN_0c689664(0x18);
  if (piStack_24 != (int *)0x0) {
    piStack_24[2] = 0;
    piStack_24[3] = 0;
    *piStack_24 = 0x2cda920c;
    piStack_24[1] = 0;
    piStack_24[4] = 0;
    piStack_24[5] = 0;
  }
  FUN_0c81ecd0(param_1,param_2,&piStack_24);
  piVar1 = piStack_24;
  piStack_24 = (int *)0x0;
  uVar2 = extraout_r1;
  if (piVar1 != (int *)0x0) {
    if (*(code **)(*piVar1 + 4) == (code *)&UNK_0c902a95) {
      *piVar1 = 0x2cda920c;
      btn_cb(piVar1);
      FUN_0c688864(piVar1,0x18);
      uVar2 = extraout_r1_00;
    }
    else {
      (**(code **)(*piVar1 + 4))(piVar1);
      uVar2 = extraout_r1_07;
    }
  }
  param_1[0x17] = param_7;
  *(undefined4 **)(param_7 + 0x180) = param_1;
  *param_1 = 0x2cda91cc;
  FUN_0c7d6a38(param_1[4],uVar2,param_5,param_6,0x2cca2658);
  FUN_0c7d6a4c(param_2,extraout_r1_01,param_3,param_4,0x2cca2658);
  FUN_0c7d6a38(param_1[4],extraout_r1_02,param_5,param_6,0x2cca2660);
  FUN_0c7d6a4c(param_2,extraout_r1_03,param_3,param_4,0x2cca2660);
  heartrate_measure_cb(param_2,param_8);
  FUN_0c7d6a4c(param_2,extraout_r1_04,param_3,param_4,0x2cbecc00);
  FUN_0c7d6b60(param_2,*(undefined4 *)(param_1[0x17] + 4));
  FUN_0c7d6a4c(param_2,extraout_r1_05,param_3,param_4,0x2cca2668);
  FUN_0c8205dc(param_1[8],param_2,param_3,param_4,param_1);
  FUN_0c7d63f8(param_2,extraout_r1_06,param_3,param_4);
  return param_1;
}


