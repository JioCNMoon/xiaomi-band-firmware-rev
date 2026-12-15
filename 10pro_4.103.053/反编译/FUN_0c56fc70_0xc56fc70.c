// FUN_0c56fc70 @ 0xc56fc70  (thumb)

void FUN_0c56fc70(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  param_3[1] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  param_3[4] = 0;
  param_3[5] = 0;
  param_3[6] = 0;
  FUN_0ca27eb8(param_2,param_2,0,0,0);
  iVar1 = FUN_0ca28e80(param_2,param_3 + 1,0x18);
  if (iVar1 != 0x18) {
    FUN_0c56fb9c(param_1,param_3);
    FUN_0ca2ada4(param_2,extraout_r1,0,0);
    FUN_0ca4ef40(4,0,0x2cc32278,0x2cc32248,*param_3,param_3[2]);
  }
  if (param_4 != 0) {
    param_3[5] = param_3[5] + 1;
  }
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  FUN_0ca61a5c(1,&uStack_30);
  param_3[3] = uStack_30;
  FUN_0ca27eb8(param_2,uStack_30,0,0,0);
  FUN_0ca28c08(param_2,param_3 + 1,0x18);
  return;
}


