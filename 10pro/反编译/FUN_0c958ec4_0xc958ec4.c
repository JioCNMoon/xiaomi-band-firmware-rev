// FUN_0c958ec4 @ 0xc958ec4  (thumb)

void FUN_0c958ec4(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_r5;
  int unaff_r7;
  undefined4 unaff_r9;
  undefined4 unaff_r11;
  
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x2c),*(uint *)(unaff_r7 + 0x24) & 0xfffffffe);
  iVar1 = *(int *)(*(int *)(unaff_r7 + 0x38) + -0xc) + unaff_r7 + 0x38;
  FUN_0c14bd94(iVar1,*(uint *)(iVar1 + 0x10) | 5);
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x1c);
  FUN_0c14e068();
  uVar2 = FUN_0c8da194();
  **(undefined4 **)(unaff_r7 + 0x14) = uVar2;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x24) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x2c),*(uint *)(unaff_r7 + 0x24) & 0xfffffffe);
  }
  *(undefined4 *)(unaff_r7 + 0x30) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x70) = unaff_r9;
  *(undefined4 *)(unaff_r7 + 0x38) = unaff_r11;
  *(undefined4 *)(unaff_r7 + 0x3c) = 0x2ccca4bc;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 100),*(uint *)(unaff_r7 + 0x5c) & 0xfffffffe);
  }
  clearGlobalTimeout(unaff_r7 + 0x3c);
  FUN_0c14e034(unaff_r7 + 0x30,0x2ccca584);
  iIK(unaff_r7 + 0x70);
  return;
}


