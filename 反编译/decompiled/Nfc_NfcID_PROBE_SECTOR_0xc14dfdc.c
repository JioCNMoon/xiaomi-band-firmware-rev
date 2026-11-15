/* Nfc_NfcID_PROBE_SECTOR @ 0xc14dfdc */

void Nfc_NfcID_PROBE_SECTOR(void)

{
  int iVar1;
  int *unaff_r4;
  code *unaff_r5;
  int unaff_r7;
  
  iVar1 = (*unaff_r5)();
  if (iVar1 == 0) {
    iVar1 = *(int *)(*unaff_r4 + -0xc) + (int)unaff_r4;
    func_0x0c14bde8(iVar1,*(uint *)(iVar1 + 0x10) | 5);
  }
  func_0x0c14dbec(unaff_r7 + 0x10);
  return;
}

