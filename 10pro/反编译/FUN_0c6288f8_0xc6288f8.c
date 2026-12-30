// FUN_0c6288f8 @ 0xc6288f8  (thumb)

void FUN_0c6288f8(undefined4 param_1,int *param_2,uint param_3)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  uint uVar1;
  
  uVar1 = param_2[5];
  FUN_0c609dbc(param_1,param_2,uVar1 + param_3,((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar1,param_3));
  FUN_0c60a6d8(param_1,0xfffffffe,0x2cc06084);
  uVar1 = param_2[4];
  FUN_0c609dbc(param_1,extraout_r1,uVar1 + 1,((int)uVar1 >> 0x1f) + (uint)(0xfffffffe < uVar1));
  FUN_0c60a6d8(param_1,0xfffffffe,0x2cbdc0d0);
  FUN_0c609dbc(param_1,extraout_r1_00,param_2[3],param_2[3] >> 0x1f);
  FUN_0c60a6d8(param_1,0xfffffffe,0x2cbe3cf8);
  FUN_0c609dbc(param_1,extraout_r1_01,param_2[2],param_2[2] >> 0x1f);
  FUN_0c60a6d8(param_1,0xfffffffe,0x2cc0608c);
  FUN_0c609dbc(param_1,extraout_r1_02,param_2[1],param_2[1] >> 0x1f);
  FUN_0c60a6d8(param_1,0xfffffffe,0x2cb73e64);
  FUN_0c609dbc(param_1,extraout_r1_03,*param_2,*param_2 >> 0x1f);
  FUN_0c60a6d8(param_1,0xfffffffe,0x2cc51a4c);
  uVar1 = param_2[7];
  FUN_0c609dbc(param_1,extraout_r1_04,uVar1 + 1,((int)uVar1 >> 0x1f) + (uint)(0xfffffffe < uVar1));
  FUN_0c60a6d8(param_1,0xfffffffe,0x2cc06094);
  uVar1 = param_2[6];
  FUN_0c609dbc(param_1,extraout_r1_05,uVar1 + 1,((int)uVar1 >> 0x1f) + (uint)(0xfffffffe < uVar1));
  FUN_0c60a6d8(param_1,0xfffffffe,0x2cc0609c);
  if (-1 < param_2[8]) {
    FUN_0c609f3c(param_1);
    FUN_0c60a6d8(param_1,0xfffffffe,0x2cc060a4);
  }
  return;
}


