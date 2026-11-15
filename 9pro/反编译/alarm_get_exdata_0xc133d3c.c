// alarm_get_exdata @ 0xc133d3c  (thumb)

void alarm_get_exdata(void)

{
  code *pcVar1;
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined4 unaff_r6;
  
  pcVar1 = (code *)*unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x68) = unaff_r6;
  (*pcVar1)(*(undefined4 *)(unaff_r4 + 0x2ac));
  *(undefined4 *)(unaff_r4 + 0x2ac) = unaff_r6;
  insert_message(unaff_r4 + 0x250);
  (*(code *)*unaff_r5)(*(undefined4 *)(unaff_r4 + 0x2b8));
  *(undefined4 *)(unaff_r4 + 0x2b8) = unaff_r6;
  func_0x0c13d1e0(unaff_r4 + 0x18c);
  (*(code *)*unaff_r5)(*(undefined4 *)(unaff_r4 + 0x2b4));
  pcVar1 = (code *)*unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x2b4) = unaff_r6;
  (*pcVar1)(*(undefined4 *)(unaff_r4 + 0x188));
  pcVar1 = (code *)*unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x188) = unaff_r6;
  (*pcVar1)();
  return;
}


