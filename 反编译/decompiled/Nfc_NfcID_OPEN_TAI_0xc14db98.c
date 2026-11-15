/* Nfc_NfcID_OPEN_TAI @ 0xc14db98 */

void Nfc_NfcID_OPEN_TAI(void)

{
  int iVar1;
  int in_r3;
  int *unaff_r4;
  undefined4 unaff_r5;
  
  iVar1 = *(int *)(in_r3 + -0xc) + (int)unaff_r4;
  func_0x0c14bde8(iVar1,*(uint *)(iVar1 + 0x10) | 6);
  *(bool *)unaff_r5 = *(int *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0x10) == 0;
  return;
}

