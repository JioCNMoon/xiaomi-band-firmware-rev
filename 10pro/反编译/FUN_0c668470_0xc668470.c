// FUN_0c668470 @ 0xc668470  (thumb)

void FUN_0c668470(void)

{
  int in_r3;
  int unaff_r4;
  int unaff_r5;
  undefined1 *unaff_r7;
  
  if (1 < in_r3 - 7U) {
    if (in_r3 == 9) {
      *(undefined1 *)(unaff_r5 + -0x60) = 3;
      if (*(short *)(unaff_r5 + 0x2c) == 0x207) {
        *unaff_r7 = (char)unaff_r4;
        unaff_r7[1] = 0;
        FUN_0c6698e0(0x17);
        return;
      }
      if (*(short *)(unaff_r5 + 0x2c) == 0x201) {
        unaff_r4 = 0;
      }
      *unaff_r7 = (char)unaff_r4;
      FUN_0c6698e0(0x18);
      return;
    }
    *unaff_r7 = (char)unaff_r4;
    FUN_0c6698e0(10);
  }
  if (unaff_r4 != 0) {
    FUN_0c66700c(0xf9);
    *(undefined1 *)(unaff_r5 + -0x60) = 0;
    return;
  }
  *(undefined1 *)(unaff_r5 + -0x60) = 3;
  FUN_0c66700c(0xf1);
  return;
}


