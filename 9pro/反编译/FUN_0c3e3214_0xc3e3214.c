//  @ 0xc3e3214  (thumb)

void FUN_0c3e3214(void)

{
  undefined4 uVar1;
  undefined4 *unaff_r4;
  undefined4 unaff_r5;
  undefined4 *unaff_r7;
  undefined4 uStack00000000;
  
  uStack00000000 = *unaff_r4;
  func_0x0c06b0e8(6,0x2c757963,0x2c6d53ef,0x2c758c50);
  func_0x0c3ba874(unaff_r7 + 0xe);
  unaff_r7[0xe] = 0xff0000;
  unaff_r7[0xf] = 0x1000100;
  unaff_r7[5] = unaff_r5;
  unaff_r7[3] = &UNK_0c43b139;
  unaff_r7[4] = unaff_r7 + 0xe;
  func_0x0c3ba874(unaff_r7 + 6);
  unaff_r7[6] = 0xff;
  *(undefined1 *)(unaff_r7 + 9) = 0xc;
  *unaff_r7 = &UNK_0c43b531;
  unaff_r7[1] = unaff_r7 + 6;
  uVar1 = unaff_r4[1];
  unaff_r7[2] = &UNK_0c46317d;
  unaff_r7[8] = unaff_r5;
  func_0x0c3c8e04(uVar1,unaff_r7 + 3);
  func_0x0c4552b0();
  return;
}


