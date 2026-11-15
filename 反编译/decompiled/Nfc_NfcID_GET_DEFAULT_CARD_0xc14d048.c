/* Nfc_NfcID_GET_DEFAULT_CARD @ 0xc14d048 */

void Nfc_NfcID_GET_DEFAULT_CARD
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *unaff_r4;
  
  *(undefined4 *)(param_1 + 4) = param_4;
  func_0x0c150ff4(param_1 + 8);
  uVar2 = uRam0c14d098;
  uVar1 = uRam0c14d094;
  unaff_r4[-2] = uRam0c14d090;
  *unaff_r4 = uVar2;
  unaff_r4[0xe] = uVar1;
  func_0x0c14bd30(unaff_r4 + 0xe);
  func_0x0c6888b8();
  return;
}

