// FUN_0c846558 @ 0xc846558  (thumb)

undefined8
FUN_0c846558(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            )

{
  int iVar1;
  
  if (-1 < param_5) {
    iVar1 = execute_alarm_callback(param_3,param_4,uRam2013cff0);
    *(undefined1 *)(iVar1 + 0x1c) = 1;
    return 0x300000000;
  }
  FUN_0c8460b8(param_1,uRam200eac90,0x2cbfaec0,0x200eac90,param_4);
  return 0x300000000;
}


