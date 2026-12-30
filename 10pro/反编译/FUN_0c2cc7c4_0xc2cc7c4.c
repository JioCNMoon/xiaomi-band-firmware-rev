// FUN_0c2cc7c4 @ 0xc2cc7c4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c2cc7c4(int *param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  
  uVar1 = (**(code **)(*param_1 + 4))(param_1[2]);
  if (param_1[0x87] != 0) {
    puVar2 = &UNK_0c1f8ff9;
    if ((param_1[3] & 3U) != 1) {
      puVar2 = _FUN_0c2cc804;
    }
    FUN_0c2ccf08(param_1[0x87],puVar2);
  }
  if (param_1[0x88] != 0) {
    aod_alarm_cb();
  }
  aod_alarm_cb(param_1);
  return uVar1;
}


