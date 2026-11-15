// gui_send_widget_event_sync @ 0xc53cc4a  (FUN_0c3a2658)

void gui_send_widget_event_sync(void)

{
  int in_r3;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  
  uRam20119ba4 = 1;
  uRam20119ba8 = *(undefined4 *)(in_r3 + 8);
  uStack_40 = 0x20119ba4;
  uRam20119bb0 = uRam20119b70;
  uStack_44 = 0;
  func_0x0c981584(0x20001,&uStack_44);
  if (iRam20119b68 != 0) {
    func_0x0c99d07c();
  }
  func_0x0c4c8980(auStack_3c,0,0x2c);
  uStack_38 = 0x20004;
  (*pcRam200eb6e0)(auStack_3c);
  return;
}


