// sport_state_changed_cb_7 @ 0xc4f7430  (thumb)

undefined4 *
sport_state_changed_cb_7
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar1;
  uint uVar2;
  
  *param_1 = 0x2cdb9900;
  if ((uint)param_1[0xf] < 0xfffffff5) {
    uVar1 = param_1[10];
    uVar2 = param_1[0xb];
  }
  else {
    FUN_0c4c1044(param_1[0x10],param_2,param_1[0xe],param_1[0xf],param_4);
    uVar1 = param_1[10];
    uVar2 = param_1[0xb];
    param_2 = extraout_r1;
  }
  if (0xfffffff4 < uVar2) {
    FUN_0c4c1044(param_1[0xc],param_2,uVar1,uVar2,param_4);
    param_2 = extraout_r1_00;
  }
  *param_1 = 0x2cdb9874;
  if (0xfffffff4 < (uint)param_1[5]) {
    FUN_0c4c1044(param_1[6],param_2,param_1[4],param_1[5],param_4);
    FUN_0c9c1eac(param_1,0x48);
    return param_1;
  }
  FUN_0c9c1eac(param_1,0x48);
  return param_1;
}


