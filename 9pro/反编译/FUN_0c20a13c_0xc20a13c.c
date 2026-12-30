// FUN_0c20a13c @ 0xc20a13c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c20a13c(void)

{
  short sVar1;
  int iVar2;
  short unaff_r4;
  int iVar3;
  undefined4 *unaff_r5;
  char *unaff_r6;
  int unaff_r7;
  
  *(undefined **)(unaff_r7 + 4) = &UNK_0c2818c9;
  *(undefined4 *)(unaff_r7 + 8) = _bts_get_local_address;
  if (*unaff_r6 == '\0') {
    uRam200ca345 = 1;
  }
  else {
    sRam200ca788 = unaff_r4;
    sRam200ca8b8 = unaff_r4;
    *(undefined **)(unaff_r7 + 0xc) = &UNK_0c286f81;
  }
  if (iRam200ca930 != 0) {
    FUN_0c1d8498();
    iRam200ca930 = 0;
  }
  iRam200ca930 = FUN_0c071170(0xe);
  iVar3 = 0;
  do {
    sVar1 = (short)iVar3;
    iVar2 = iRam200ca930 + iVar3 * 2;
    *(short *)(iRam200ca930 + iVar3 * 2) = sVar1;
    *(int *)(unaff_r7 + 0x14) = iVar2;
    iVar2 = bts_remove_bond((int)sVar1);
    if (iVar2 != 0) {
      FUN_0c3be8d0(*unaff_r5);
      sRam200ca348 = sVar1;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 7);
  FUN_0c3be6bc(*unaff_r5,1);
  lv_calendar(*unaff_r5);
  FUN_0c3bff20(*unaff_r5,(int)sRam200ca8b8,0);
  return;
}


