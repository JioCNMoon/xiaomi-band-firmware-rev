/* EDF @ 0xc23471c */

void EDF(void)

{
  code *pcVar1;
  int unaff_r5;
  undefined4 *unaff_r6;
  char in_ZR;
  
  if (in_ZR == '\0') {
    func_0x0c0f9e9c();
  }
  func_0x0c4c89d4();
  (*(code *)*unaff_r6)(*(undefined4 *)(unaff_r5 + 0x928));
  func_0x0c256a70();
  func_0x0c0f9e9c();
  pcVar1 = (code *)*unaff_r6;
  *(undefined4 *)(unaff_r5 + 0x928) = 0;
  (*pcVar1)(*(undefined4 *)(unaff_r5 + 0x920));
  *(undefined4 *)(unaff_r5 + 0x920) = 0;
  return;
}

