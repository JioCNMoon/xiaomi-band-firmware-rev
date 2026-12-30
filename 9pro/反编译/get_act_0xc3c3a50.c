// get_act @ 0xc3c3a50  (thumb)

void get_act(void)

{
  short sVar1;
  int in_r3;
  int unaff_r4;
  int iVar2;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (in_r3 == 0x2c) {
      iVar2 = *(int *)(unaff_r4 + 0x24);
      if (iVar2 != 0) {
        sVar1 = FUN_0c1ba18c();
        nfc_nfcid_crack_sector_callback(iVar2,(int)-sVar1);
      }
    }
    else if (((in_r3 == 0x24) && ((*(byte *)(unaff_r4 + 0x34) & 2) == 0)) &&
            (*(int *)(unaff_r4 + 0x24) != 0)) {
      *(byte *)(unaff_r4 + 0x34) = *(byte *)(unaff_r4 + 0x34) | 2;
      FUN_0c269430();
      *(byte *)(unaff_r4 + 0x34) = *(byte *)(unaff_r4 + 0x34) & 0xfd;
    }
  }
  return;
}


