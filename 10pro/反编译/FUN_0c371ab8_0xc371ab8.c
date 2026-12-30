// FUN_0c371ab8 @ 0xc371ab8  (thumb)

void FUN_0c371ab8(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  FUN_0c130d20(7,0x2cb72114,0x2cb720e4,*param_3);
  param_3[1] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  param_3[4] = 0;
  param_3[5] = 0;
  param_3[6] = 0;
  FUN_0c110524(param_2,extraout_r1,0,0,0);
  iVar1 = FUN_0c11129c(param_2,param_3 + 1,0x18);
  if (iVar1 != 0x18) {
    FUN_0c3719f0(param_1,param_3);
    FUN_0c112ae8(param_2,extraout_r1_00,0,0);
    FUN_0c130d20(4,0x2cb72138,0x2cb720e4,*param_3,param_3[2]);
  }
  if (param_4 != 0) {
    param_3[5] = param_3[5] + 1;
  }
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  FUN_0c141fe0(0,&uStack_30);
  param_3[3] = uStack_30;
  FUN_0c110524(param_2,uStack_30,0,0,0);
  FUN_0c1110fc(param_2,param_3 + 1,0x18);
  return;
}


