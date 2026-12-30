// FUN_0c559e18 @ 0xc559e18  (thumb)

void FUN_0c559e18(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r7;
  undefined2 unaff_r8;
  undefined1 unaff_r10;
  
  func_0x0c4c8830();
  func_0x0c4c9188();
  uRam2011cc4c = func_0x0c4c8f30();
  calculate_calendar_event_cb();
  func_0x0c4c8bf8(uRam2011cc4c);
  func_0x0c4c8420(uRam2011cc4c,0x144);
  uVar1 = uRam2011cc4c;
  uVar2 = FUN_0c125c38(0x2cbd5d84);
  func_0x0c4c9490(uVar1,uVar2);
  uVar1 = uRam2011cc4c;
  uVar2 = Keyboard(0x2010ce2c);
  func_0x0c4c8e78(uVar1,uVar2);
  *(undefined2 *)(unaff_r7 + 4) = unaff_r8;
  *(char *)(unaff_r7 + 6) = (char)unaff_r8;
  func_0x0c4c8a70(uRam2011cc4c,*(undefined4 *)(unaff_r7 + 4));
  func_0x0c4c8da0(uRam2011cc4c,0xff);
  func_0x0c4c8830(uRam2011cc4c,2);
  func_0x0c4c9188(uRam2011cc4c,2);
  uRam2011cc18 = unaff_r10;
  return;
}


