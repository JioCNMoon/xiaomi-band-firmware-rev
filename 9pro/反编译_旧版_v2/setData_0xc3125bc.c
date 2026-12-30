// setData @ 0xc3125bc  (thumb)

void setData(void)

{
  char *pcVar1;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  while (pcVar1 = (char *)func_0x0c064198(), pcVar1 != (char *)0x0) {
    if (*pcVar1 == '\b') {
      if (unaff_r5 == -1) {
        func_0x0c068350(unaff_r7 + 0x20,0x29,0x2c70ab86);
        func_0x0c064a70(unaff_r7 + 0x20);
      }
      else {
        func_0x0c068350(unaff_r5 * 0x29 + 0x14 + unaff_r6,0x29,0x2c70ab86);
        unaff_r5 = unaff_r5 + -1;
        func_0x0c06b0e8(3,0x2c6f7884);
      }
    }
    else {
      func_0x0c06b0e8(3);
    }
  }
  func_0x0c064170();
  return;
}


