// end_anim_view_delete_cb @ 0xc168cfc  (thumb)

undefined4 end_anim_view_delete_cb(undefined4 *param_1,uint *param_2,uint param_3)

{
  if (-1 < (int)param_3) {
    if ((uint)param_1[4] <= param_3) {
      param_3 = param_3 - param_1[4];
      if ((uint)param_1[5] <= param_3) {
        FUN_0c14d1d6(*param_1,0x2c66328a,param_1[2] - param_1[1]);
        *param_2 = 0;
        param_1[7] = 0xffffffff;
        return 0xffffffff;
      }
      param_3 = *(uint *)(param_1[6] + param_3 * 4);
    }
    param_3 = FUN_0c14ae6c(*param_1,param_3);
  }
  *param_2 = param_3;
  return 0;
}


