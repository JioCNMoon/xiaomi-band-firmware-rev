// FUN_0c84613c @ 0xc84613c  (thumb)

undefined4 FUN_0c84613c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar3 = execute_alarm_callback(param_3,param_4,uRam2013cff0);
  iVar1 = (int)uVar3;
  if (iVar1 != 0) {
    uVar2 = common_settings_ecb(param_1,(int)((ulonglong)uVar3 >> 0x20),*(undefined4 *)(iVar1 + 8),
                                *(undefined4 *)(iVar1 + 0xc));
    return uVar2;
  }
  return 0;
}


