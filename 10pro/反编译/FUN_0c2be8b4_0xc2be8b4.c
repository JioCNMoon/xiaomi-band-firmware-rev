// FUN_0c2be8b4 @ 0xc2be8b4  (thumb)

void FUN_0c2be8b4(int param_1)

{
  undefined1 auStack_350 [656];
  code *pcStack_c0;
  
  if (param_1 != 0) {
    func_0x0c4c8db0(auStack_350,param_1,0x340);
    func_0x0c4c8980(param_1,0,0x340);
    if (pcStack_c0 == (code *)0x0) {
      aod_alarm_cb(param_1);
    }
    else {
      (*pcStack_c0)(auStack_350,param_1);
    }
    FUN_0c2be434(auStack_350);
    return;
  }
  return;
}


