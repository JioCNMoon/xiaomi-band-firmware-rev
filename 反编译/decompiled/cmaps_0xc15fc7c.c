/* cmaps @ 0xc15fc7c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cmaps(void)

{
  undefined4 in_r3;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r8;
  int unaff_r9;
  int unaff_r11;
  undefined4 in_cr6;
  undefined4 uStack00000000;
  
  coprocessor_storelong(8,in_cr6,unaff_r9);
  uStack00000000 = in_r3;
  func_0x0c130d74(3,uRam0c15fccc,_DAT_0c15fcac);
  if (unaff_r11 == 0x6e) {
    if (unaff_r8 != 0) {
      unaff_r8 = 1;
    }
    unaff_r9 = unaff_r8 << 6;
  }
  *(undefined2 *)(unaff_r4 + 0x16) = 0;
  func_0x0c4c8c04();
  func_0x0c144f5c();
  *unaff_r5 = unaff_r9;
  unaff_r5[1] = 0;
  return;
}

