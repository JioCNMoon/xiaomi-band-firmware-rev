/* Nfc_NfcID_CAPABILITY_SET @ 0xc14d208 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Nfc_NfcID_CAPABILITY_SET(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *unaff_r4;
  undefined4 unaff_r5;
  char in_NG;
  
  *(undefined4 *)(param_1 + 0x3c) = unaff_r5;
  *(undefined4 *)(param_1 + 8) = param_2;
  if (in_NG != '\0') {
    func_0x0c6888b8(*(undefined4 *)(param_1 + 0x30),*(uint *)(param_1 + 0x28) & 0xfffffffe);
  }
  unaff_r4[2] = _DAT_0c14d250;
  func_0x0c150ff4(unaff_r4 + 3);
  uVar1 = uRam0c14d258;
  *unaff_r4 = uRam0c14d254;
  unaff_r4[0xf] = uVar1;
  func_0x0c14bd30(unaff_r4 + 0xf);
  func_0x0c6888b8();
  return;
}

