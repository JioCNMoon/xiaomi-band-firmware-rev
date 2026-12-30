// FUN_0c487d60 @ 0xc487d60  (thumb)

void FUN_0c487d60(undefined4 param_1,int param_2,undefined1 *param_3)

{
  if (param_2 == 0) {
    FUN_0c130d20(6,0x2cba73e4,0x2cba699c,0x2cd23e3c,*param_3,*(undefined4 *)(param_3 + 4),0);
    aod_alarm_cb(*(undefined4 *)(param_3 + 0x10));
    return;
  }
  FUN_0c130d20(3,0x2cba73b4,0x2cba699c,0x2cd23e3c,param_2);
  aod_alarm_cb(*(undefined4 *)(param_3 + 0x10));
  return;
}


