// FUN_0c844c7c @ 0xc844c7c  (thumb)

undefined4
FUN_0c844c7c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            ,undefined4 param_6)

{
  undefined4 uVar1;
  
  uVar1 = execute_alarm_callback(param_3,param_4,uRam2013cfe4);
  if (0 < param_5) {
    uVar1 = FUN_0c84450c(uVar1,param_1,param_5,param_6,1);
    return uVar1;
  }
  FUN_0c843b64(param_1,0x2cc9b2a8);
  return 0;
}


