// sport_state_changed_cb @ 0xc4f7431  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
sport_state_changed_cb(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar1;
  uint uVar2;
  
  *param_1 = _DAT_0c4f7494;
  if ((uint)param_1[0xf] < 0xfffffff5) {
    uVar1 = param_1[10];
    uVar2 = param_1[0xb];
  }
  else {
    func_0x0c4c1044(param_1[0x10],param_2,param_1[0xe],param_1[0xf],param_4);
    uVar1 = param_1[10];
    uVar2 = param_1[0xb];
    param_2 = extraout_r1;
  }
  if (0xfffffff4 < uVar2) {
    func_0x0c4c1044(param_1[0xc],param_2,uVar1,uVar2,param_4);
    param_2 = extraout_r1_00;
  }
  *param_1 = _DAT_0c4f7498;
  if ((uint)param_1[5] < 0xfffffff5) {
    func_0x0c9c1eac(param_1,0x48);
    return param_1;
  }
  func_0x0c4c1044(param_1[6],param_2,param_1[4],param_1[5],param_4);
  func_0x0c9c1eac(param_1,0x48);
  return param_1;
}


