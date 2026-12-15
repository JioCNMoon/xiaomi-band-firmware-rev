// view_report_data_render @ 0xc510885  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
view_report_data_render
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar1;
  uint uVar2;
  
  *param_1 = _DAT_0c5108fc;
  if ((uint)param_1[0x17] < 0xfffffff5) {
    uVar1 = param_1[0x12];
    uVar2 = param_1[0x13];
  }
  else {
    func_0x0c4c1044(param_1[0x18],param_2,param_1[0x16],param_1[0x17],param_4);
    uVar1 = param_1[0x12];
    uVar2 = param_1[0x13];
    param_2 = extraout_r1;
  }
  if (0xfffffff4 < uVar2) {
    func_0x0c4c1044(param_1[0x14],param_2,uVar1,uVar2,param_4);
    param_2 = extraout_r1_00;
  }
  *param_1 = _DAT_0c510900;
  if (0xfffffff4 < (uint)param_1[0xd]) {
    func_0x0c4c1044(param_1[0xe],param_2,param_1[0xc],param_1[0xd],param_4);
    param_2 = extraout_r1_01;
  }
  *param_1 = _DAT_0c510904;
  if ((uint)param_1[5] < 0xfffffff5) {
    func_0x0c9c1eac(param_1,0x68);
    return param_1;
  }
  func_0x0c4c1044(param_1[6],param_2,param_1[4],param_1[5],param_4);
  func_0x0c9c1eac(param_1,0x68);
  return param_1;
}


