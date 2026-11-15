// gym_cmd_sent_timeout_cb @ 0xc15e4e4  (thumb)

void gym_cmd_sent_timeout_cb
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_0c14ec14();
  iVar1 = (int)((ulonglong)uVar2 >> 0x20);
  if (iVar1 != 6) {
    sports_stats_stop(param_1,iVar1,(int)uVar2,iVar1,param_3,param_4,param_6,param_7,param_2);
  }
  return;
}


