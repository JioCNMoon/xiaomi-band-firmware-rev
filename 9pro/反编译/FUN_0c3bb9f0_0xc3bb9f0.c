// FUN_0c3bb9f0 @ 0xc3bb9f0  (thumb)

void FUN_0c3bb9f0(void)

{
  undefined4 in_r3;
  undefined1 unaff_r5;
  int unaff_r7;
  undefined2 unaff_r8;
  undefined2 unaff_r9;
  char in_ZR;
  
  *(undefined1 *)(unaff_r7 + 0x32) = unaff_r5;
  if (in_ZR != '\0') {
    *(undefined4 *)(unaff_r7 + 0x10) = in_r3;
  }
  if (in_ZR == '\0') {
    *(undefined2 *)(unaff_r7 + 0x10) = unaff_r9;
  }
  if (in_ZR == '\0') {
    *(short *)(unaff_r7 + 0x12) = (short)in_r3;
  }
  *(undefined2 *)(unaff_r7 + 0x14) = unaff_r8;
  inquire_list_num();
  render_devices_list();
  return;
}


