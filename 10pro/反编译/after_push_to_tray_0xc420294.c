// after_push_to_tray @ 0xc420294  (FUN_0c3a2658)

void after_push_to_tray(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_2 == 0x12) {
    if (iRam2010e88c != 0) {
      func_0x0c4c8a30();
      uRam2010e86c = 0;
      iVar1 = func_0x0c6f8960();
      if (iVar1 == 5) {
        uRam2010e7c4 = uRam2010e7c8;
        lvx_reminder_notify_procedural_tasks_start_specified_level();
        reminder_password_close();
        return;
      }
      func_0x0c421fe4();
      if (cRam2010e7c1 != '\0') {
        func_0x0c421da8(param_1,iRam2010e88c,0,1);
        return;
      }
      func_0x0c421da8(param_1,iRam2010e88c,0);
      return;
    }
  }
  else if (param_2 == 0x15) {
    func_0x0c7a0608(&UNK_0c4dfb99,0,param_3,param_4,param_4);
    return;
  }
  return;
}


