// FUN_0c0ec180 @ 0xc0ec180  (thumb)

void FUN_0c0ec180(int param_1)

{
  undefined1 auStack_20 [16];
  
  if (*(char *)(param_1 + 0xe0) == '\0') {
    FUN_0c12a8bc(auStack_20,0x10,0x2cb25230);
    FUN_0c0effb4(auStack_20);
    FUN_0c12a8bc(auStack_20,0x10,0x2cb2523c,*(undefined1 *)(param_1 + 0xe3));
  }
  else {
    FUN_0c0ecc40(*(undefined1 *)(param_1 + 0xe3));
    FUN_0c12a8bc(auStack_20,0x10,0x2cb25224,*(undefined1 *)(param_1 + 0xe3));
  }
  FUN_0c0effb4(auStack_20);
  lv_cache_create(param_1 + 0xf4);
  FUN_0c14690c(param_1 + 0xe8);
  aod_alarm_cb(param_1);
  return;
}


