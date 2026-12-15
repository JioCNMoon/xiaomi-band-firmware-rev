// notification_switch_update @ 0xc748378  (thumb)

int notification_switch_update(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if ((*(char *)(param_2 + 8) == 'K') && (iVar1 = func_0x0c596490(uRam2010d184,1), iVar1 != 0)) {
    func_0x0c596cf0(uRam2010d180,1);
    func_0x0c596cf0(uRam2010d17c,1);
    func_0x0c596cf0(uRam2010d178,1);
    func_0x0c5964b8(uRam2010d184,1);
    if (iRam2010d0a8 != 0) {
      (**(code **)(iRam2010d0a8 + 0x9c))();
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


