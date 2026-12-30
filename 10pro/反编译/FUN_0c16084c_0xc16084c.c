// FUN_0c16084c @ 0xc16084c  (thumb)

void FUN_0c16084c(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x1c);
    lv_cache_create(uVar1);
    aod_alarm_cb(uVar1);
    FUN_0c164328(param_1 + 8);
    aod_alarm_cb(*(undefined4 *)(param_1 + 4));
    FUN_0c137f04(uRam200f4c28,param_1);
    return;
  }
  return;
}


