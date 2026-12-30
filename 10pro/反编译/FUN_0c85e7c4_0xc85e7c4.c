// FUN_0c85e7c4 @ 0xc85e7c4  (thumb)

void FUN_0c85e7c4(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_r3;
  undefined4 unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  int iVar3;
  uint uVar4;
  undefined4 unaff_r11;
  
  if (unaff_r9 != (int *)0x0) {
    iVar3 = *(int *)(unaff_r8 + 0xc);
    if (iVar3 < 2) {
      if ((in_r3 == 0) || (iVar3 = (**(code **)(*unaff_r9 + 0x30))(), iVar3 == 1)) {
LAB_0c85e8ce:
        if ((*(int *)(unaff_r7 + 0x24) == 0) ||
           (iVar3 = (**(code **)(*unaff_r9 + 0x30))(), iVar3 == 1)) {
          *(undefined4 *)(unaff_r8 + 0xc) = 0;
          goto LAB_0c85e2da;
        }
      }
    }
    else if ((in_r3 == 0) || (iVar1 = (**(code **)(*unaff_r9 + 0x30))(), iVar1 == 1)) {
      iVar1 = iVar3 + -1;
      if (iVar1 < 0xb) {
        *(char *)(unaff_r7 + 0x5c) = (char)iVar1 * '\x02';
        iVar3 = unaff_r7 + 0x5d;
      }
      else {
        uVar4 = iVar3 + 0xfU & 0xfffffff0;
        *(int *)(unaff_r7 + 0x18) = iVar1;
        iVar3 = FUN_0c689664(uVar4);
        iVar1 = *(int *)(unaff_r7 + 0x18);
        *(uint *)(unaff_r7 + 0x5c) = uVar4 | 1;
        *(int *)(unaff_r7 + 0x60) = iVar1;
        *(int *)(unaff_r7 + 100) = iVar3;
      }
      uVar2 = *(undefined4 *)(unaff_r7 + 0x20);
      *(int *)(unaff_r7 + 0x20) = iVar1;
      iVar3 = func_0x0c4c8980(iVar3,uVar2);
      iVar1 = *(int *)(unaff_r7 + 0x20);
      *(undefined1 *)(iVar3 + iVar1) = 0;
      *(int *)(unaff_r7 + 0x20) = iVar1;
      iVar3 = (**(code **)(*unaff_r9 + 0x30))();
      if (*(int *)(unaff_r7 + 0x20) == iVar3) {
        if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
          FUN_0c85b0e8(*(undefined4 *)(unaff_r7 + 0x28));
        }
        goto LAB_0c85e8ce;
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 100),*(uint *)(unaff_r7 + 0x5c) & 0xfffffffe);
      }
    }
  }
  iVar3 = *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc) + unaff_r7 + 0x68;
  FUN_0c14bd94(iVar3,*(uint *)(iVar3 + 0x10) | 5);
LAB_0c85e2da:
  Nfc_NfcID_OPEN_TAI();
  FUN_0c14e068(*(undefined4 *)(unaff_r7 + 0x28),unaff_r7 + 0x6c);
  Ala_finalize();
  if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 100),*(uint *)(unaff_r7 + 0x5c) & 0xfffffffe);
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


