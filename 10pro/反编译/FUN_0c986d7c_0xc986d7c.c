// FUN_0c986d7c @ 0xc986d7c  (thumb)

void FUN_0c986d7c(void)

{
  undefined4 in_r3;
  undefined4 uVar1;
  int iVar2;
  undefined4 *unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r11;
  
  *(undefined4 *)(unaff_r5 + 8) = in_r3;
  *(undefined4 *)(unaff_r5 + 0xc) = unaff_r8;
  func_0x0ca00e40();
  unaff_r7[0xb] = unaff_r4[3];
  unaff_r7[0xd] = -unaff_r4[0xc];
  unaff_r7[9] = unaff_r4[2];
  unaff_r7[0xc] = unaff_r4[0xb];
  unaff_r7[1] = &UNK_0ca46c59;
  unaff_r7[7] = unaff_r5;
  unaff_r7[4] = unaff_r8;
  unaff_r7[5] = &UNK_0ca46c7d;
  *unaff_r7 = unaff_r6;
  unaff_r7[10] = unaff_r11;
  unaff_r7[8] = 0x1c05a2e1;
  FUN_0c9867a4();
  FUN_0c985634(&UNK_0ca46c59);
  func_0x0ca00e40(unaff_r7 + 0x16);
  unaff_r7[0x23] = -unaff_r4[0xc];
  unaff_r7[0x21] = unaff_r4[1];
  uVar1 = *unaff_r4;
  unaff_r7[0x17] = &UNK_0ca46c31;
  unaff_r7[0x1f] = uVar1;
  uVar1 = unaff_r4[0xb];
  unaff_r7[0x1d] = unaff_r5;
  unaff_r7[0x22] = uVar1;
  unaff_r7[0x1a] = unaff_r8;
  unaff_r7[0x1b] = &UNK_0ca46c7d;
  unaff_r7[0x16] = unaff_r6;
  unaff_r7[0x20] = unaff_r11;
  unaff_r7[0x1e] = 0x1c05a2e1;
  FUN_0c9867a4(unaff_r7 + 0x16);
  FUN_0c985634(&UNK_0ca46c31);
  func_0x0ca00e40(unaff_r7 + 0x2c);
  unaff_r7[0x39] = -unaff_r4[0xc];
  unaff_r7[0x37] = unaff_r4[5];
  uVar1 = unaff_r4[4];
  unaff_r7[0x2d] = &UNK_0ca46c0d;
  unaff_r7[0x35] = uVar1;
  uVar1 = unaff_r4[0xb];
  unaff_r7[0x33] = unaff_r5;
  unaff_r7[0x38] = uVar1;
  unaff_r7[0x30] = unaff_r8;
  unaff_r7[0x31] = &UNK_0ca46c7d;
  unaff_r7[0x2c] = unaff_r6;
  unaff_r7[0x36] = unaff_r11;
  unaff_r7[0x34] = 0x1c05a2e1;
  FUN_0c9867a4(unaff_r7 + 0x2c);
  FUN_0c985634(&UNK_0ca46c0d);
  func_0x0ca00e40(unaff_r7 + 0x42);
  iVar2 = unaff_r4[0xc];
  unaff_r7[0x49] = unaff_r5;
  unaff_r7[0x4f] = -iVar2;
  unaff_r7[0x4d] = unaff_r4[7];
  unaff_r7[0x4b] = unaff_r4[6];
  uVar1 = unaff_r4[0xb];
  unaff_r7[0x46] = unaff_r8;
  unaff_r7[0x47] = &UNK_0ca46c7d;
  unaff_r7[0x4e] = uVar1;
  unaff_r7[0x42] = unaff_r6;
  unaff_r7[0x4c] = unaff_r11;
  unaff_r7[0x4a] = 0x1c05a2e1;
  unaff_r7[0x43] = &UNK_0ca46be9;
  FUN_0c9867a4(unaff_r7 + 0x42);
  FUN_0c985634(&UNK_0ca46be9);
  if (unaff_r4[0xd] != 0) {
    FUN_0c985708(unaff_r4[0xd],unaff_r7 + 0x2c);
    FUN_0c985708(unaff_r4[0xd],unaff_r7 + 0x42);
    FUN_0c985708(unaff_r4[0xd],unaff_r7 + 0x16);
    FUN_0c985708(unaff_r4[0xd]);
    return;
  }
  func_0x0ca00940(unaff_r7 + 0x2c);
  func_0x0ca00940(unaff_r7 + 0x42);
  func_0x0ca00940(unaff_r7 + 0x16);
  func_0x0ca00940();
  return;
}


