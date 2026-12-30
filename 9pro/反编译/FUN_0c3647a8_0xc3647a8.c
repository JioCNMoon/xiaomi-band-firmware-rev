// FUN_0c3647a8 @ 0xc3647a8  (thumb)

void FUN_0c3647a8(void)

{
  int in_r3;
  int iVar1;
  code *pcVar2;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int *unaff_r11;
  
  unaff_r11[2] = in_r3 + 0x50;
  unaff_r11[0x1a] = unaff_r9;
  unaff_r11[0x1b] = unaff_r8;
  unaff_r11[0x16] = unaff_r6;
  *(char *)(unaff_r11 + 0x17) = (char)unaff_r6;
  unaff_r11[0x18] = unaff_r6;
  animPathStepStart(unaff_r11 + 0x1c);
  unaff_r11[0x28] = (int)(unaff_r11 + 0x29);
  unaff_r11[0x2b] = (int)(unaff_r11 + 0x2c);
  unaff_r11[0x2f] = (int)(unaff_r11 + 0x30);
  unaff_r11[0x32] = 1;
  unaff_r11[0x33] = unaff_r6;
  iVar1 = *(int *)(unaff_r10 + 0x9c);
  unaff_r11[0x29] = unaff_r6;
  unaff_r11[0x2a] = unaff_r6;
  unaff_r11[0x2c] = unaff_r6;
  unaff_r11[0x2d] = unaff_r6;
  unaff_r11[0x30] = unaff_r6;
  unaff_r11[0x31] = unaff_r6;
  unaff_r11[0x34] = unaff_r6;
  unaff_r11[0x35] = unaff_r6;
  unaff_r11[0x36] = unaff_r6;
  unaff_r11[0x37] = unaff_r6;
  unaff_r11[0x27] = iVar1;
  unaff_r11[0x2e] = unaff_r6;
  unaff_r11[0x38] = unaff_r6;
  (**(code **)(*unaff_r11 + 0x44))();
  pcVar2 = *(code **)(*unaff_r11 + 0x38);
  *(int *)(unaff_r7 + 0x20) = unaff_r6;
  (*pcVar2)();
  setAttrIndex(unaff_r7 + 0x10);
  longpress_timer_cb();
  return;
}


