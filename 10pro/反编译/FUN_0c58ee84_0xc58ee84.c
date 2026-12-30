// FUN_0c58ee84 @ 0xc58ee84  (thumb)

void FUN_0c58ee84(void)

{
  int unaff_r7;
  char in_ZR;
  
  if (in_ZR == '\0') {
    func_0x0c4c8d60();
    func_0x0c4c8d60(*(undefined4 *)(unaff_r7 + 0x14),0x2cbbd668,
                    *(undefined1 *)(*(int *)(unaff_r7 + 0x54) + 0x11));
  }
  else {
    func_0x0c4c8d60();
    func_0x0c4c8d60(*(undefined4 *)(unaff_r7 + 0x14),0x2cbbd668,
                    *(byte *)(*(int *)(unaff_r7 + 0x54) + 0x12) - 10);
  }
  if (*(int *)(unaff_r7 + 0x54) != 0) {
    FUN_0c5fa494();
  }
  return;
}


