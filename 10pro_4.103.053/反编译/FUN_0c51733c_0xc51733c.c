// FUN_0c51733c @ 0xc51733c  (thumb)

undefined4 *
FUN_0c51733c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  int *piStack_24;
  
  piStack_24 = (int *)FUN_0c9c1e5c(0x18);
  if (piStack_24 != (int *)0x0) {
    piStack_24[2] = 0;
    piStack_24[3] = 0;
    *piStack_24 = 0x2cdba2e8;
    piStack_24[1] = 0;
    piStack_24[4] = 0;
    piStack_24[5] = 0;
  }
  FUN_0c4f09e8(param_1,param_2,&piStack_24);
  piVar1 = piStack_24;
  piStack_24 = (int *)0x0;
  uVar2 = extraout_r1;
  if (piVar1 != (int *)0x0) {
    if (*(code **)(*piVar1 + 4) == (code *)0xc51713d) {
      *piVar1 = 0x2cdba2e8;
      FUN_0c4f25f8(piVar1);
      FUN_0c9c1eac(piVar1,0x18);
      uVar2 = extraout_r1_00;
    }
    else {
      (**(code **)(*piVar1 + 4))(piVar1);
      uVar2 = extraout_r1_09;
    }
  }
  param_1[0x17] = param_7;
  *(undefined4 **)(param_7 + 0x18c) = param_1;
  *param_1 = 0x2cdba2a8;
  FUN_0c4c16a4(param_1[4],uVar2,param_5,param_6,0x2cc26b70);
  FUN_0c4c16b4(param_2,extraout_r1_01,param_3,param_4,0x2cc26b70);
  FUN_0c4c16a4(param_1[4],extraout_r1_02,param_5,param_6,0x2cc26b78);
  FUN_0c4c16b4(param_2,extraout_r1_03,param_3,param_4,0x2cc26b78);
  FUN_0c4c16a4(param_1[4],extraout_r1_04,param_5,param_6,0x2cc26b80);
  FUN_0c4c16b4(param_2,extraout_r1_05,param_3,param_4,0x2cc26b80);
  FUN_0c4c1778(param_2,param_8);
  FUN_0c4c16b4(param_2,extraout_r1_06,param_3,param_4,0x2cc7348c);
  FUN_0c4c17b8(param_2,*(undefined4 *)(param_1[0x17] + 4));
  FUN_0c4c16b4(param_2,extraout_r1_07,param_3,param_4,0x2cc26b88);
  FUN_0c4f2640(param_1[8],param_2,param_3,param_4,param_1);
  FUN_0c4c1044(param_2,extraout_r1_08,param_3,param_4);
  return param_1;
}


