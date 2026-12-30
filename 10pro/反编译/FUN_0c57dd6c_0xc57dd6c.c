// FUN_0c57dd6c @ 0xc57dd6c  (thumb)

void FUN_0c57dd6c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0c130d20(6,0x2cbde7d8,0x2cbde740,0x2cd3ae70,param_4);
  uRam2011d60c = param_2;
  FUN_0c57d7e8(param_2);
  if (cRam2011d610 == '\0') {
    FUN_0c57b6b8(1,9);
    return;
  }
  if (cRam2011d610 != '\x01') {
    if (cRam2011d610 != '\x02') {
      return;
    }
    FUN_0c57b6b8(1,8);
    return;
  }
  FUN_0c57b6b8(1,7);
  return;
}


