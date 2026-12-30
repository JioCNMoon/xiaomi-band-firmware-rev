// FUN_0c986f48 @ 0xc986f48  (thumb)

void FUN_0c986f48(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_r4;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  undefined4 unaff_r9;
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_0c130d20(3,0x2cba7584,0x2cb9e628,0x2cdb9c6c);
    return;
  }
  func_0x0ca00c40(param_1,0,0x10);
  func_0x0ca002b8();
  iVar1 = FUN_0c985508();
  if (iVar1 != 0) {
    FUN_0c404cc8();
    get_wrap(iVar1,2);
  }
  func_0x0ca000c0();
  *param_1 = unaff_r9;
  param_1[2] = 4;
  param_1[3] = 0;
  func_0x0ca00e40();
  unaff_r7[0xb] = unaff_r4[3];
  unaff_r7[0xd] = -unaff_r4[0xc];
  unaff_r7[9] = unaff_r4[2];
  unaff_r7[0xc] = unaff_r4[0xb];
  unaff_r7[1] = &UNK_0ca46c59;
  unaff_r7[7] = param_1;
  unaff_r7[4] = 0;
  unaff_r7[5] = &UNK_0ca46cd5;
  *unaff_r7 = unaff_r6;
  unaff_r7[10] = 0x80000000;
  unaff_r7[8] = 0x1c05a2e1;
  FUN_0c9867a4();
  FUN_0c985634(&UNK_0ca46c59);
  func_0x0ca00e40(unaff_r7 + 0x16);
  unaff_r7[0x23] = -unaff_r4[0xc];
  unaff_r7[0x21] = unaff_r4[1];
  uVar2 = *unaff_r4;
  unaff_r7[0x17] = &UNK_0ca46c31;
  unaff_r7[0x1f] = uVar2;
  uVar2 = unaff_r4[0xb];
  unaff_r7[0x1d] = param_1;
  unaff_r7[0x22] = uVar2;
  unaff_r7[0x1a] = 0;
  unaff_r7[0x1b] = &UNK_0ca46cd5;
  unaff_r7[0x16] = unaff_r6;
  unaff_r7[0x20] = 0x80000000;
  unaff_r7[0x1e] = 0x1c05a2e1;
  FUN_0c9867a4(unaff_r7 + 0x16);
  FUN_0c985634(&UNK_0ca46c31);
  func_0x0ca00e40(unaff_r7 + 0x2c);
  unaff_r7[0x39] = -unaff_r4[0xc];
  unaff_r7[0x37] = unaff_r4[5];
  uVar2 = unaff_r4[4];
  unaff_r7[0x2d] = &UNK_0ca46c0d;
  unaff_r7[0x35] = uVar2;
  uVar2 = unaff_r4[0xb];
  unaff_r7[0x33] = param_1;
  unaff_r7[0x38] = uVar2;
  unaff_r7[0x30] = 0;
  unaff_r7[0x31] = &UNK_0ca46cd5;
  unaff_r7[0x2c] = unaff_r6;
  unaff_r7[0x36] = 0x80000000;
  unaff_r7[0x34] = 0x1c05a2e1;
  FUN_0c9867a4(unaff_r7 + 0x2c);
  FUN_0c985634(&UNK_0ca46c0d);
  func_0x0ca00e40(unaff_r7 + 0x42);
  iVar1 = unaff_r4[0xc];
  unaff_r7[0x49] = param_1;
  unaff_r7[0x4f] = -iVar1;
  unaff_r7[0x4d] = unaff_r4[7];
  unaff_r7[0x4b] = unaff_r4[6];
  uVar2 = unaff_r4[0xb];
  unaff_r7[0x46] = 0;
  unaff_r7[0x47] = &UNK_0ca46cd5;
  unaff_r7[0x4e] = uVar2;
  unaff_r7[0x42] = unaff_r6;
  unaff_r7[0x4c] = 0x80000000;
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


