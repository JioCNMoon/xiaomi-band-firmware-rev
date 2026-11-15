// start_sync_buffer_to_file_alarm @ 0xc42b3dc  (FUN_0c3a2658)

void start_sync_buffer_to_file_alarm(void)

{
  int iVar1;
  undefined1 auStack_3c [6];
  undefined2 uStack_36;
  undefined4 uStack_28;
  undefined4 uStack_1c;
  
  iVar1 = func_0x0c4c8210();
  func_0x0c130d20(6,0x2cb93bf4,0x2cb9406c,0x2cd1def0,iVar1);
  if (iVar1 == 4) {
    func_0x0c4c8980(auStack_3c,0,0x2c);
    uStack_36 = 0x1b;
    uStack_28 = 0xca46249;
    uStack_1c = 0xca462d9;
    (*pcRam200eb6e4)(auStack_3c);
  }
  return;
}


