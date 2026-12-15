// notification_switch_load @ 0xc748330  (thumb)

undefined4
notification_switch_load
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = func_0x0c596490(uRam2010d184,1,param_3,param_4,param_4);
  if (iVar1 == 0) {
    return uRam2010d184;
  }
  iVar1 = func_0x0c596490(uRam2010d17c,1,param_3,0x2010d17c,param_4);
  if ((iVar1 != 0) &&
     (iVar1 = func_0x0c596490(uRam2010d178,1,param_3,0x2010d178,param_4), iVar1 != 0)) {
    return 0;
  }
  return uRam2010d068;
}


