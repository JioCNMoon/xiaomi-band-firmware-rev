// FUN_0c986928 @ 0xc986928  (thumb)

void FUN_0c986928(void)

{
  undefined4 unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  int unaff_r10;
  undefined4 unaff_r11;
  
  get_wrap(*unaff_r7,1);
  func_0x0ca000c0();
  unaff_r5[2] = 2;
  *unaff_r5 = unaff_r7[0x3c];
  unaff_r5[3] = 0;
  func_0x0ca00e40(unaff_r7 + 2);
  unaff_r7[6] = 0;
  unaff_r7[0xb] = unaff_r11;
  unaff_r7[0xd] = unaff_r8;
  unaff_r7[0xe] = unaff_r9;
  unaff_r7[0xf] = -unaff_r6;
  unaff_r7[2] = unaff_r4;
  unaff_r7[9] = unaff_r5;
  unaff_r7[0xc] = 0x80000000;
  unaff_r7[3] = &UNK_0ca467e9;
  unaff_r7[10] = 0x1c05a16d;
  unaff_r7[7] = &UNK_0ca4680d;
  FUN_0c985634();
  if (unaff_r10 != 3) {
    FUN_0c130d20(4,0x2ccaabc0,0x2cb9e628,0x2cdb9c54);
  }
  func_0x0ca00e40(unaff_r7 + 0x18);
  unaff_r7[0x21] = unaff_r7[1];
  unaff_r7[0x23] = unaff_r7[0x38];
  unaff_r7[0x24] = unaff_r9;
  unaff_r7[0x25] = -unaff_r6;
  unaff_r7[0x22] = 0x80000000;
  unaff_r7[0x18] = unaff_r4;
  unaff_r7[0x20] = 0x1c05a16d;
  unaff_r7[0x1d] = &UNK_0ca4680d;
  unaff_r7[0x1f] = unaff_r5;
  unaff_r7[0x19] = &UNK_0ca467c5;
  unaff_r7[0x1c] = 0;
  FUN_0c985634();
  if (unaff_r7[0x3d] != 0) {
    FUN_0c985708(unaff_r7[0x3d],unaff_r7 + 2);
    FUN_0c985708(unaff_r7[0x3d],unaff_r7 + 0x18);
    return;
  }
  func_0x0ca00940(unaff_r7 + 2);
  func_0x0ca00940(unaff_r7 + 0x18);
  return;
}


