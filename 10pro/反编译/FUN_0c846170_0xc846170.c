// FUN_0c846170 @ 0xc846170  (thumb)

void FUN_0c846170(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = execute_alarm_callback(param_3,param_4,uRam2013cff4,0x2013cff4,param_4);
  if (iVar1 != 0) {
    FUN_0c7d6b40(param_1,1);
    return;
  }
  FUN_0c7d6b40(param_1,0);
  return;
}


