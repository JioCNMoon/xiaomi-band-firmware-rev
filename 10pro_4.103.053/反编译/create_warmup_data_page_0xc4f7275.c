// create_warmup_data_page @ 0xc4f7275  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
create_warmup_data_page
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = _LAB_0c4f7298;
  if ((uint)param_1[5] < 0xfffffff5) {
    return param_1;
  }
  func_0x0c4c1044(param_1[6],param_2,param_1[4],param_1[5],param_4);
  return param_1;
}


