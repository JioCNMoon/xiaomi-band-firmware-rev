/* Nfc_NfcID_COMMAND @ 0xc14cdc4 */

void Nfc_NfcID_COMMAND(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined4 in_r12;
  char in_NG;
  
  *(undefined4 *)(unaff_r4 + 0x40) = in_r12;
  if (in_NG != '\0') {
    func_0x0c6888b8(*(undefined4 *)(unaff_r4 + 0x34),*(uint *)(unaff_r4 + 0x2c) & 0xfffffffe);
  }
  *(undefined4 *)(unaff_r4 + 0xc) = uRam0c14ce08;
  func_0x0c150ff4(unaff_r4 + 0x10);
  uVar2 = uRam0c14ce14;
  uVar1 = uRam0c14ce10;
  *(undefined4 *)(unaff_r4 + 8) = uRam0c14ce0c;
  *(undefined4 *)(unaff_r5 + unaff_r6) = uVar1;
  *(undefined4 *)(unaff_r4 + 0x40) = uVar2;
  func_0x0c14bd30((undefined4 *)(unaff_r4 + 0x40));
  return;
}

