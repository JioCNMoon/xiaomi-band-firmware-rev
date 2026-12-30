// FUN_0c47f5f8 @ 0xc47f5f8  (thumb)

void FUN_0c47f5f8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  undefined1 auStack_158 [68];
  char cStack_114;
  char acStack_113 [263];
  
  iVar1 = CURL_SSLVERSION_TLSv1_2(param_2,0x2c79d2ee,&cStack_114,auStack_158);
  if (iVar1 == 2) {
    iVar1 = func_0x0c434c78(auStack_158,0x2c79d262);
    if (iVar1 != 0) {
      FUN_0c133710(auStack_158);
    }
    if (cStack_114 == '.') {
      pcVar2 = acStack_113;
    }
    else {
      pcVar2 = &cStack_114;
    }
    remove_batch_alarm_clock_cb(param_1,pcVar2);
  }
  return;
}


