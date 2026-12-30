// FUN_0c85ed18 @ 0xc85ed18  (thumb)

void FUN_0c85ed18(void)

{
  int iVar1;
  int in_r3;
  int iVar2;
  uint uVar3;
  undefined4 unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  undefined4 unaff_r11;
  char in_ZR;
  
  if (in_ZR != '\0') {
    iVar1 = in_r3 + -1;
    if (iVar1 < 0xb) {
      *(char *)(unaff_r7 + 0x5c) = (char)iVar1 * '\x02';
      iVar2 = unaff_r7 + 0x5d;
    }
    else {
      uVar3 = in_r3 + 0xfU & 0xfffffff0;
      *(uint *)(unaff_r7 + 0x14) = uVar3;
      iVar2 = FUN_0c689664(uVar3);
      *(int *)(unaff_r7 + 0x60) = iVar1;
      *(int *)(unaff_r7 + 100) = iVar2;
      *(uint *)(unaff_r7 + 0x5c) = *(uint *)(unaff_r7 + 0x14) | 1;
    }
    iVar2 = func_0x0c4c8980(iVar2,*(undefined4 *)(unaff_r7 + 0x20),iVar1);
    *(undefined1 *)(iVar2 + iVar1) = 0;
    iVar2 = (**(code **)(*unaff_r8 + 0x30))();
    if (iVar1 == iVar2) {
      if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
        FUN_0c85b0e8(*(undefined4 *)(unaff_r7 + 0x28));
      }
      if ((*(int *)(unaff_r7 + 0x1c) != 1) ||
         (iVar1 = (**(code **)(*unaff_r8 + 0x30))(), iVar1 == 1)) {
        *(undefined4 *)(unaff_r9 + 0xc) = 0;
        goto LAB_0c85ed32;
      }
    }
    else if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
      FUN_0c85b0e8(*(undefined4 *)(unaff_r7 + 0x28));
    }
  }
  iVar1 = *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc) + unaff_r7 + 0x68;
  FUN_0c14bd94(iVar1,*(uint *)(iVar1 + 0x10) | 5);
LAB_0c85ed32:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x3c);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x50) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x58),*(uint *)(unaff_r7 + 0x50) & 0xfffffffe);
  }
  FUN_0c14e068(*(undefined4 *)(unaff_r7 + 0x28),unaff_r7 + 0x6c);
  Ala_finalize();
  if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 100),*(uint *)(unaff_r7 + 0x5c) & 0xfffffffe);
  }
  if (*(int *)(unaff_r7 + 0x24) != 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
  }
  FUN_0c85de20(*(undefined4 *)(unaff_r7 + 0x2c),**(undefined4 **)(unaff_r7 + 0x118),unaff_r7 + 0x30,
               *(undefined4 *)(*(int *)(unaff_r7 + 0x118) + 4));
  BleTurningOff();
  BleTurningOff();
  *(undefined4 *)(unaff_r7 + 0x68) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 0xa0) = unaff_r11;
  *(undefined4 *)(unaff_r7 + 0x6c) = 0x2ccca4bc;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x8c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x94),*(uint *)(unaff_r7 + 0x8c) & 0xfffffffe);
  }
  clearGlobalTimeout(unaff_r7 + 0x6c);
  FUN_0c14d9a8(unaff_r7 + 0x68,0x2ccca610);
  iIK(unaff_r7 + 0xa0);
  return;
}


