// lv_nuttx_uv_timer_deinit @ 0xc14fa48  (FUN_0c3a2658)

undefined1 *
lv_nuttx_uv_timer_deinit
          (undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined1 *param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  uVar2 = *param_3;
  uVar1 = *(undefined1 *)(param_3 + 1);
  *param_4 = 10;
  *(undefined4 *)(param_4 + 1) = uVar2;
  param_4[5] = uVar1;
  param_4[6] = 0;
  return param_4;
}


