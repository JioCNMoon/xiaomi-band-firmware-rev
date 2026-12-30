// start_sync_buffer_to_file_alarm @ 0xc42b3dc  (thumb)

void start_sync_buffer_to_file_alarm(void)

{
  int iVar1;
  undefined1 auStack_3c [6];
  undefined2 uStack_36;
  undefined *puStack_28;
  undefined *puStack_1c;
  
  iVar1 = func_0x0c4c8210();
  FUN_0c130d20(6,0x2cb93bf4,0x2cb9406c,0x2cd1def0,iVar1);
  if (iVar1 == 4) {
    func_0x0c4c8980(auStack_3c,0,0x2c);
    uStack_36 = 0x1b;
    puStack_28 = &UNK_0ca46249;
    puStack_1c = &UNK_0ca462d9;
    (*pcRam200eb6e4)(auStack_3c);
  }
  return;
}


