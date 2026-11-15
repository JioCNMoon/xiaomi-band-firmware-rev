/* Nfc_NfcID_CLOSE_TAI @ 0xc14df0c */

void Nfc_NfcID_CLOSE_TAI(void)

{
  int iVar1;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  iVar1 = (**(code **)(unaff_r5 + 0x20))();
  if (iVar1 == 0) {
    iVar1 = *(int *)(*unaff_r4 + -0xc) + (int)unaff_r4;
    func_0x0c14bde8(iVar1,*(uint *)(iVar1 + 0x10) | 5);
  }
  func_0x0c14dbec(unaff_r7 + 8);
  return;
}

