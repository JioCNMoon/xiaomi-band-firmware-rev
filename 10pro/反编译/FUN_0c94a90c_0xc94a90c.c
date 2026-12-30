// FUN_0c94a90c @ 0xc94a90c  (thumb)

void FUN_0c94a90c(void)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  char in_NG;
  
  if (in_NG != '\0') {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
  }
  iVar2 = *(int *)(*(int *)(unaff_r7 + 0x50) + -0xc) + unaff_r7 + 0x50;
  FUN_0c14bd94(iVar2,*(uint *)(iVar2 + 0x10) | 5);
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x28);
  FUN_0c14e068();
  if ((int)((uint)*(byte *)(unaff_r4 + 0xd0) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r4 + 0xd8),*(uint *)(unaff_r4 + 0xd0) & 0xfffffffe);
  }
  uVar3 = unaff_r5[1];
  uVar4 = unaff_r5[2];
  *(undefined4 *)(unaff_r4 + 0xd0) = *unaff_r5;
  *(undefined4 *)(unaff_r4 + 0xd4) = uVar3;
  *(undefined4 *)(unaff_r4 + 0xd8) = uVar4;
  if ((int)((uint)*(byte *)(unaff_r4 + 0xd0) << 0x1f) < 0) {
    iVar2 = *(int *)(unaff_r4 + 0xd8);
  }
  else {
    iVar2 = unaff_r4 + 0xd1;
  }
  *(undefined4 *)(unaff_r7 + 0x54) = 0x2ccca4bc;
  *(undefined4 *)(unaff_r7 + 0x48) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 0x88) = unaff_r10;
  *(undefined4 *)(unaff_r7 + 0x50) = unaff_r11;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x74) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x7c),*(uint *)(unaff_r7 + 0x74) & 0xfffffffe);
  }
  clearGlobalTimeout(unaff_r7 + 0x54);
  FUN_0c14e034(unaff_r7 + 0x48,0x2ccca584);
  iIK(unaff_r7 + 0x88);
  bVar1 = *(byte *)(unaff_r7 + 0x30);
  **(int **)(unaff_r7 + 0x1c) = iVar2;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x38),*(uint *)(unaff_r7 + 0x30) & 0xfffffffe);
    return;
  }
  return;
}


