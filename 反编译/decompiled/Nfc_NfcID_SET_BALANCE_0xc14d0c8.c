/* Nfc_NfcID_SET_BALANCE @ 0xc14d0c8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Nfc_NfcID_SET_BALANCE(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  *(undefined4 *)(unaff_r4 + 0xc) = _DAT_0c14d10c;
  func_0x0c150ff4(unaff_r4 + 0x10);
  uVar2 = uRam0c14d114;
  uVar1 = uRam0c14d110;
  *(undefined4 *)(unaff_r4 + 8) = uRam0c14d118;
  *(undefined4 *)(unaff_r5 + unaff_r6) = uVar1;
  *(undefined4 *)(unaff_r4 + 0x40) = uVar2;
  func_0x0c14bd30((undefined4 *)(unaff_r4 + 0x40));
  func_0x0c6888b8();
  return;
}

