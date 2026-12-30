// FUN_0c85e24c @ 0xc85e24c  (thumb)

void FUN_0c85e24c(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int *unaff_r10;
  undefined4 unaff_r11;
  
  if (param_4 < 2) {
    if ((param_3 == 0) || (iVar1 = (**(code **)(*unaff_r10 + 0x30))(), iVar1 == 1))
    goto LAB_0c85e2ba;
  }
  else {
    if (param_3 != 0) {
      iVar1 = *unaff_r10;
      *(int *)(unaff_r7 + 0x1c) = param_4;
      iVar1 = (**(code **)(iVar1 + 0x30))();
      param_4 = *(int *)(unaff_r7 + 0x1c);
      if (iVar1 != 1) goto LAB_0c85e436;
    }
    iVar1 = param_4 + -1;
    if (iVar1 < 0xb) {
      *(char *)(unaff_r7 + 0x5c) = (char)iVar1 * '\x02';
      iVar3 = unaff_r7 + 0x5d;
    }
    else {
      uVar4 = param_4 + 0xfU & 0xfffffff0;
      *(int *)(unaff_r7 + 0x18) = iVar1;
      *(uint *)(unaff_r7 + 0x1c) = uVar4;
      iVar3 = FUN_0c689664(uVar4);
      iVar1 = *(int *)(unaff_r7 + 0x18);
      *(int *)(unaff_r7 + 0x60) = iVar1;
      *(int *)(unaff_r7 + 100) = iVar3;
      *(uint *)(unaff_r7 + 0x5c) = *(uint *)(unaff_r7 + 0x1c) | 1;
    }
    uVar2 = *(undefined4 *)(unaff_r7 + 0x24);
    *(int *)(unaff_r7 + 0x24) = iVar1;
    iVar1 = func_0x0c4c8980(iVar3,uVar2);
    iVar3 = *(int *)(unaff_r7 + 0x24);
    *(undefined1 *)(iVar1 + iVar3) = 0;
    *(int *)(unaff_r7 + 0x24) = iVar3;
    iVar1 = (**(code **)(*unaff_r10 + 0x30))();
    if (*(int *)(unaff_r7 + 0x24) == iVar1) {
      if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 100),*(uint *)(unaff_r7 + 0x5c) & 0xfffffffe);
      }
LAB_0c85e2ba:
      if ((unaff_r9 == 0) || (iVar1 = (**(code **)(*unaff_r10 + 0x30))(), iVar1 == 1)) {
        *(undefined4 *)(unaff_r8 + 0xc) = 0;
        goto LAB_0c85e2da;
      }
    }
    else if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 100),*(uint *)(unaff_r7 + 0x5c) & 0xfffffffe);
    }
  }
LAB_0c85e436:
  iVar1 = *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc) + unaff_r7 + 0x68;
  FUN_0c14bd94(iVar1,*(uint *)(iVar1 + 0x10) | 5);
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


