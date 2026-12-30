// FUN_0c547698 @ 0xc547698  (thumb)

void FUN_0c547698(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r9;
  int unaff_r11;
  
  if (unaff_r9 == 1) {
    iVar1 = 3;
  }
  else {
    iVar1 = 4;
  }
  if ((iVar1 < unaff_r5) && (iVar1 = func_0x0c4c9518(unaff_r4 + 0x1ab4), iVar1 == 0)) {
    FUN_0c130d20(4,0x2cbd1218,0x2cbd229c,0x2cd35490);
  }
  else {
    *(short *)(unaff_r6 + 0x98c) = *(short *)(unaff_r6 + 0x98c) + 1;
    if (*(int *)(unaff_r11 + 0x10) == 0) {
      FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3561c);
      iVar1 = *(int *)(unaff_r11 + 0xc);
    }
    else {
      FUN_0c130ab8(unaff_r5 * 0x62 + 0x19af + unaff_r4,*(int *)(unaff_r11 + 0x10),0x41);
      iVar1 = *(int *)(unaff_r11 + 0xc);
    }
    if (iVar1 == 0) {
      FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3561c);
    }
    else {
      FUN_0c130ab8(unaff_r5 * 0x62 + 0x198e + unaff_r4,iVar1,0x21);
    }
    FUN_0c130d20(6,0x2cbd1240,0x2cbd229c,0x2cd35490);
    FUN_0c543b24();
    FUN_0c543180();
  }
  FUN_0c542f5c(7);
  return;
}


