//  @ 0xc2ae314  (thumb)

void FUN_0c2ae314(void)

{
  undefined4 uVar1;
  int unaff_r6;
  undefined4 *unaff_r7;
  
  *(undefined1 *)(unaff_r7 + 0x10) = 5;
  unaff_r7[0x13] = *unaff_r7;
  unaff_r7[0x14] = unaff_r7[1];
  unaff_r7[0x15] = unaff_r7[2];
  unaff_r7[0x16] = unaff_r7[3];
  unaff_r7[0x17] = unaff_r7[4];
  unaff_r7[0x18] = unaff_r7[5];
  unaff_r7[0x19] = unaff_r7[6];
  unaff_r7[0x1a] = unaff_r7[7];
  unaff_r7[0x1b] = unaff_r7[8];
  unaff_r7[0x1c] = unaff_r7[9];
  unaff_r7[0x1d] = unaff_r7[10];
  unaff_r7[0x1e] = unaff_r7[0xb];
  unaff_r7[0x1f] = unaff_r7[0xc];
  unaff_r7[0x20] = unaff_r7[0xd];
  unaff_r7[0x21] = unaff_r7[0xe];
  unaff_r7[0x22] = unaff_r7[0xf];
  if (unaff_r6 == 3) {
    *(undefined1 *)(unaff_r7 + 0x12) = 10;
    uVar1 = 0x2c6d3241;
  }
  else {
    if (unaff_r6 != 1) {
      *(undefined1 *)(unaff_r7 + 0x12) = 0xb;
      func_0x0c06b0e8(6,0x2c6d3264,0x2c6d320a,0x2c6d50a1);
      func_0x0c2f40fc(unaff_r7 + 0x10);
    }
    *(undefined1 *)(unaff_r7 + 0x12) = 0xc;
    uVar1 = 0x2c6d3288;
  }
  func_0x0c06b0e8(6,uVar1,0x2c6d320a,0x2c6d50a1);
  func_0x0c2f40fc(unaff_r7 + 0x10);
  return;
}


