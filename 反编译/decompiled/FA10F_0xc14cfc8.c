/* FA10F @ 0xc14cfc8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FA10F(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *unaff_r4;
  char in_NG;
  
  if (in_NG != '\0') {
    func_0x0c6888b8(*(undefined4 *)(param_1 + 0x34),*(uint *)(param_1 + 0x2c) & 0xfffffffe);
  }
  unaff_r4[3] = _DAT_0c14d00c;
  func_0x0c150ff4(unaff_r4 + 4);
  uVar2 = uRam0c14d018;
  uVar1 = uRam0c14d014;
  *unaff_r4 = uRam0c14d010;
  unaff_r4[2] = uVar2;
  unaff_r4[0x10] = uVar1;
  func_0x0c14bd30(unaff_r4 + 0x10);
  func_0x0c6888b8();
  return;
}

