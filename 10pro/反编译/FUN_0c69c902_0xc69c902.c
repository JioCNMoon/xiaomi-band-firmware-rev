// FUN_0c69c902 @ 0xc69c902  (thumb)

void FUN_0c69c902(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  
  if (param_1 != (char *)0x0) {
    FUN_0c69c8de(*(undefined4 *)(param_1 + 0x2950));
    if (*param_1 == '\0') {
      FUN_0c69606c();
    }
    else {
      FUN_0c69f36c(*(undefined4 *)(param_1 + 0x2938));
    }
    FUN_0c69ea50(*(undefined4 *)(param_1 + 0x2a24));
    FUN_0c69c15c(*(undefined4 *)(param_1 + 0x2a28));
    FUN_0c69fab8(*(undefined4 *)(param_1 + 0x28f8));
    aod_alarm_cb(param_1,extraout_r1,param_3,param_4);
    return;
  }
  return;
}


