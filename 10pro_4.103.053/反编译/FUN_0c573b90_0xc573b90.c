// FUN_0c573b90 @ 0xc573b90  (thumb)

void FUN_0c573b90(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  undefined4 extraout_r1_11;
  undefined4 extraout_r1_12;
  undefined4 extraout_r1_13;
  undefined4 extraout_r1_14;
  undefined4 extraout_r1_15;
  undefined4 extraout_r1_16;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  piVar6 = piRam2ce08060;
  piVar5 = piRam2ce0805c;
  piVar4 = piRam2ce08058;
  piVar3 = piRam2ce08054;
  piVar2 = piRam2ce08050;
  piVar1 = piRam2ce0804c;
  if (*(code **)(*param_1 + 0x4c) == (code *)0xc5709f5) {
    switch(param_2) {
    case 1:
      if (piRam2ce08060 == (int *)0x0) goto LAB_0c573f90;
      iVar7 = FUN_0ca284b8(piRam2ce08060,0x407,0x1b6);
      if (iVar7 < 0) goto LAB_0c573be6;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      FUN_0c572708(param_1,1,0x618,&uStack_38);
      FUN_0ca2ada4(iVar7,extraout_r1_01,0,0);
      FUN_0ca27eb8(iVar7,extraout_r1_02,0,0,0);
      FUN_0ca2a76c(iVar7,&uStack_38,0x18);
      FUN_0ca2ac70(iVar7);
      FUN_0ca2661c(iVar7);
      iVar7 = 0x618;
      param_1 = param_1 + 0x14;
      break;
    case 2:
      if (piRam2ce08058 == (int *)0x0) goto LAB_0c573f90;
      iVar7 = FUN_0ca284b8(piRam2ce08058,0x407,0x1b6);
      piVar6 = piVar4;
      if (iVar7 < 0) goto LAB_0c573be6;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      FUN_0c572708(param_1,2,0x1c,&uStack_38);
      FUN_0ca2ada4(iVar7,extraout_r1_03,0,0);
      FUN_0ca27eb8(iVar7,extraout_r1_04,0,0,0);
      FUN_0ca2a76c(iVar7,&uStack_38,0x18);
      FUN_0ca2ac70(iVar7);
      FUN_0ca2661c(iVar7);
      iVar7 = 0x1c;
      param_1 = param_1 + 0xc;
      break;
    case 3:
      if (piRam2ce0805c == (int *)0x0) goto LAB_0c573f90;
      iVar7 = FUN_0ca284b8(piRam2ce0805c,0x407,0x1b6);
      piVar6 = piVar5;
      if (iVar7 < 0) goto LAB_0c573be6;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      FUN_0c572708(param_1,3,0x14,&uStack_38);
      FUN_0ca2ada4(iVar7,extraout_r1_05,0,0);
      FUN_0ca27eb8(iVar7,extraout_r1_06,0,0,0);
      FUN_0ca2a76c(iVar7,&uStack_38,0x18);
      FUN_0ca2ac70(iVar7);
      FUN_0ca2661c(iVar7);
      iVar7 = 0x14;
      param_1 = param_1 + 6;
      break;
    case 4:
      if (piRam2ce08054 == (int *)0x0) goto LAB_0c573f90;
      iVar7 = FUN_0ca284b8(piRam2ce08054,0x407,0x1b6);
      piVar6 = piVar3;
      if (iVar7 < 0) goto LAB_0c573be6;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      FUN_0c572708(param_1,4,0x1fc,&uStack_38);
      FUN_0ca2ada4(iVar7,extraout_r1_07,0,0);
      FUN_0ca27eb8(iVar7,extraout_r1_08,0,0,0);
      FUN_0ca2a76c(iVar7,&uStack_38,0x18);
      FUN_0ca2ac70(iVar7);
      FUN_0ca2661c(iVar7);
      iVar7 = 0x1fc;
      param_1 = param_1 + 0x21b;
      break;
    case 5:
      if (piRam2ce08050 == (int *)0x0) goto LAB_0c573f90;
      iVar7 = FUN_0ca284b8(piRam2ce08050,0x407,0x1b6);
      piVar6 = piVar2;
      if (iVar7 < 0) goto LAB_0c573be6;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      FUN_0c572708(param_1,5,0x1fc,&uStack_38);
      FUN_0ca2ada4(iVar7,extraout_r1_09,0,0);
      FUN_0ca27eb8(iVar7,extraout_r1_10,0,0,0);
      FUN_0ca2a76c(iVar7,&uStack_38,0x18);
      FUN_0ca2ac70(iVar7);
      FUN_0ca2661c(iVar7);
      iVar7 = 0x1fc;
      param_1 = param_1 + 0x19b;
      break;
    case 6:
      if (piRam2ce0804c == (int *)0x0) goto LAB_0c573f90;
      iVar7 = FUN_0ca284b8(piRam2ce0804c,0x407,0x1b6);
      piVar6 = piVar1;
      if (iVar7 < 0) goto LAB_0c573be6;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      FUN_0c572708(param_1,6,0x1fc,&uStack_38);
      FUN_0ca2ada4(iVar7,extraout_r1_11,0,0);
      FUN_0ca27eb8(iVar7,extraout_r1_12,0,0,0);
      FUN_0ca2a76c(iVar7,&uStack_38,0x18);
      FUN_0ca2ac70(iVar7);
      FUN_0ca2661c(iVar7);
      iVar7 = 0x1fc;
      param_1 = param_1 + 0x29b;
      break;
    case 7:
      iVar7 = FUN_0ca284b8(param_1 + 800,0x407,0x1b6);
      piVar6 = param_1 + 800;
      if (iVar7 < 0) goto LAB_0c573be6;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      FUN_0c572708(param_1,7,0x10,&uStack_38);
      FUN_0ca2ada4(iVar7,extraout_r1,0,0);
      FUN_0ca27eb8(iVar7,extraout_r1_00,0,0,0);
      FUN_0ca2a76c(iVar7,&uStack_38,0x18);
      FUN_0ca2ac70(iVar7);
      FUN_0ca2661c(iVar7);
      iVar7 = 0x10;
      param_1 = param_1 + 0x31b;
      break;
    default:
LAB_0c573f90:
      FUN_0ca4ef40(3,0,0x2cc32a3c,0x2cc32858,param_2);
      return;
    }
    goto LAB_0c573c62;
  }
  piVar6 = (int *)(**(code **)(*param_1 + 0x4c))();
  if (piVar6 == (int *)0x0) goto LAB_0c573f90;
  if (6 < param_2 - 1U) {
    iVar7 = FUN_0ca284b8(piVar6,0x407,0x1b6);
    if (iVar7 < 0) goto LAB_0c573be6;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    FUN_0c572708(param_1,param_2,0,&uStack_38);
    FUN_0ca2ada4(iVar7,extraout_r1_13,0,0);
    FUN_0ca27eb8(iVar7,extraout_r1_14,0,0,0);
    FUN_0ca2a76c(iVar7,&uStack_38,0x18);
    FUN_0ca2ac70(iVar7);
    FUN_0ca2661c(iVar7);
    goto LAB_0c573c70;
  }
  iVar7 = *(int *)((param_2 - 1U) * 4 + 0x2cdbc978);
  iVar8 = FUN_0ca284b8(piVar6,0x407,0x1b6);
  if (iVar8 < 0) {
LAB_0c573be6:
    FUN_0ca4ef40(3,0,0x2cc32a58,0x2cc32858,piVar6);
    return;
  }
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  FUN_0c572708(param_1,param_2,iVar7,&uStack_38);
  FUN_0ca2ada4(iVar8,extraout_r1_15,0,0);
  FUN_0ca27eb8(iVar8,extraout_r1_16,0,0,0);
  FUN_0ca2a76c(iVar8,&uStack_38,0x18);
  FUN_0ca2ac70(iVar8);
  FUN_0ca2661c(iVar8);
  switch(param_2) {
  case 2:
    param_1 = param_1 + 0xc;
    break;
  case 3:
    param_1 = param_1 + 6;
    goto joined_r0x0c574042;
  case 4:
    param_1 = param_1 + 0x21b;
joined_r0x0c574042:
    if (iVar7 == 0) goto LAB_0c573c70;
    goto LAB_0c573c62;
  case 5:
    param_1 = param_1 + 0x19b;
    break;
  case 6:
    param_1 = param_1 + 0x29b;
    break;
  case 7:
    param_1 = param_1 + 0x31b;
    break;
  default:
    param_1 = param_1 + 0x14;
  }
  if (iVar7 != 0) {
LAB_0c573c62:
    func_0x0c596e18(param_1 + 1,0,iVar7);
    *param_1 = 0;
  }
LAB_0c573c70:
  FUN_0ca4ef40(6,0,0x2cc32a6c,0x2cc32858,param_2);
  return;
}


