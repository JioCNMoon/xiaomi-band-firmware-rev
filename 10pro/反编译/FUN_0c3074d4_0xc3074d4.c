// FUN_0c3074d4 @ 0xc3074d4  (thumb)

void FUN_0c3074d4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  iRam20104e84 = iRam20104e84 + -1;
  if (iRam20104e84 != 0) {
    FUN_0c2e9bfc(param_1,param_2,uRam20104e88,&UNK_0c3c74d5,param_4);
    return;
  }
  aod_alarm_cb(param_2);
  return;
}


