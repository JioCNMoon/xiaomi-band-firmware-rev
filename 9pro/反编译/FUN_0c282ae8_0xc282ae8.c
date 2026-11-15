//  @ 0xc282ae8  (thumb)

void FUN_0c282ae8(void)

{
  int unaff_r4;
  int *unaff_r5;
  undefined4 *unaff_r7;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (unaff_r4 == 0) {
      if (cRam200ce0d9 == '\0') {
        func_0x0c06b0e8(6,0x2c6c0d08,0x2c6be9ee,0x2c6c3b3a);
        func_0x0c06b0e8(6,0x2c6be9ff,0x2c6be9ee,0x2c6c3b3a);
        if (cRam200bd3aa == '\0') {
          func_0x0c4349c0(unaff_r7 + 1);
          *unaff_r7 = 0x220009;
          *(undefined1 *)(unaff_r7 + 3) = 3;
          *(byte *)((int)unaff_r7 + 0x25) = *(byte *)((int)unaff_r7 + 0x25) | 0x82;
          unaff_r7[7] = 0xffffffff;
          unaff_r7[10] = &UNK_0c302ba9;
          unaff_r7[0xb] = &UNK_0c301a59;
          func_0x0c3e39b4();
        }
      }
    }
    else if ((unaff_r4 == 1) && (cRam200ce0d9 != '\0')) {
      func_0x0c3e39a8(0x220009);
    }
    *unaff_r5 = unaff_r4;
  }
  return;
}


