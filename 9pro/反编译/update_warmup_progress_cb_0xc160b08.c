// update_warmup_progress_cb @ 0xc160b08  (thumb)

undefined4 update_warmup_progress_cb(undefined4 param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  
  if (*(int *)(param_2 + 0x4c) != 0) {
    if (param_3 == 0x74) {
      if (*(int *)(param_2 + 0xb0) < 0) {
        uVar1 = show_main_list();
        *(undefined4 *)(param_2 + 0xb0) = uVar1;
      }
      return *(undefined4 *)(param_2 + 0xb0);
    }
    if (param_3 < 0x75) {
      if (param_3 == 8) {
        if (*(int *)(param_2 + 0xa8) < 0) {
          uVar1 = FUN_0c160ae4();
          *(undefined4 *)(param_2 + 0xa8) = uVar1;
        }
        return *(undefined4 *)(param_2 + 0xa8);
      }
      if (param_3 == 0x73) {
        if (*(int *)(param_2 + 0xac) < 0) {
          uVar1 = show_main_list();
          *(undefined4 *)(param_2 + 0xac) = uVar1;
        }
        return *(undefined4 *)(param_2 + 0xac);
      }
    }
    else if (param_3 == 0x75) {
      if (*(int *)(param_2 + 0xb4) < 0) {
        uVar1 = show_main_list();
        *(undefined4 *)(param_2 + 0xb4) = uVar1;
      }
      return *(undefined4 *)(param_2 + 0xb4);
    }
  }
  return 0xffffffff;
}


