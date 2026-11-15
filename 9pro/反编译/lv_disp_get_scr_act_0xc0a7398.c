// lv_disp_get_scr_act @ 0xc0a7398  (thumb)

uint lv_disp_get_scr_act(uint *param_1,uint param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *param_1;
  if ((param_2 <= uVar1) && (param_4 <= uVar1 - param_2)) {
    *param_1 = uVar1 - param_4;
    func_0x0c4349f0(uVar1 - param_4,param_3,param_4,uVar1 - param_2,param_4);
    if ((int)param_4 < 0) {
      return param_4;
    }
    uVar1 = FUN_0c0a7224(param_1,param_2,param_4);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    uVar2 = *param_1;
    if (0 < (int)(uVar2 - param_2)) {
      *param_1 = uVar2 - 1;
      *(undefined1 *)(uVar2 - 1) = 6;
      return uVar1 + param_4 + 1;
    }
  }
  return 0xffffff94;
}


