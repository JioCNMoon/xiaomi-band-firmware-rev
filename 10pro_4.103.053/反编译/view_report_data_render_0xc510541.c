// view_report_data_render @ 0xc510541  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
view_report_data_render
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  
  *param_1 = _LAB_0c510588;
  if (0xfffffff4 < (uint)param_1[0xd]) {
    func_0x0c4c1044(param_1[0xe],param_2,param_1[0xc],param_1[0xd],param_4);
    param_2 = extraout_r1;
  }
  *param_1 = _LAB_0c51058c;
  if ((uint)param_1[5] < 0xfffffff5) {
    func_0x0c9c1eac(param_1,0x48);
    return param_1;
  }
  func_0x0c4c1044(param_1[6],param_2,param_1[4],param_1[5],param_4);
  func_0x0c9c1eac(param_1,0x48);
  return param_1;
}


