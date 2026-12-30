// FUN_0c2d7518 @ 0xc2d7518  (thumb)

void FUN_0c2d7518(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0x15) {
    reduce_brightness(&UNK_0c357e41,0);
  }
  else {
    if (0x15 < param_2) {
      if (param_2 != 0x16) {
        return;
      }
      uVar1 = 0;
      goto LAB_0c2d754c;
    }
    if (param_2 != 4) {
      if (param_2 != 0x12) {
        return;
      }
      (**(code **)(iRam200a1d40 + 0xc))();
      notify_set_user_data();
      return;
    }
  }
  uVar1 = 1;
LAB_0c2d754c:
  FUN_0c2d74c8(uVar1);
  return;
}


