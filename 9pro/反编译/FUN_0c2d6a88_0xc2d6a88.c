// FUN_0c2d6a88 @ 0xc2d6a88  (thumb)

void FUN_0c2d6a88(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  undefined4 *unaff_r7;
  undefined1 unaff_r8;
  int unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  
  do {
    if (*(byte *)(unaff_r4 + 0xe4) == unaff_r6) {
      unaff_r7[2] = unaff_r10;
      unaff_r7[3] = unaff_r11;
      uVar1 = *(undefined4 *)(unaff_r9 + 4);
      *(undefined1 *)unaff_r7 = unaff_r8;
      FUN_0c266d44(*(undefined2 *)(unaff_r4 + 0xec),uVar1,*unaff_r7,unaff_r7[1]);
    }
    unaff_r5 = unaff_r5 + 1;
    unaff_r4 = unaff_r4 + 0xc;
  } while (unaff_r5 != 0x19);
  FUN_0c2d502c();
  return;
}


