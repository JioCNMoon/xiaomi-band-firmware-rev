// FUN_0c958edc @ 0xc958edc  (thumb)

void FUN_0c958edc(void)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int unaff_r4;
  int unaff_r5;
  int iVar7;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r9;
  int *piVar8;
  int *unaff_r10;
  int unaff_r11;
  char in_NG;
  bool bVar9;
  
  if (in_NG != '\0') {
    handle_focus_msg_separately();
  }
  if (unaff_r7[4] == 0) {
    *(undefined4 *)(unaff_r6 + 0xc) = 0;
  }
  else {
    iVar2 = (**(code **)(*unaff_r10 + 0x30))();
    if (iVar2 == 3) {
      *(undefined4 *)(unaff_r6 + 0xc) = 0;
    }
    else {
      iVar2 = (int)unaff_r7 + *(int *)(unaff_r7[0xe] + -0xc) + 0x38;
      FUN_0c14bd94(iVar2,*(uint *)(iVar2 + 0x10) | 5);
    }
  }
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 7);
  FUN_0c14dd80(unaff_r7 + 0xe,*(undefined4 *)(unaff_r4 + 0x2b0));
  FUN_0c14d9c0(unaff_r7 + 7,unaff_r7 + 0xe);
  if ((char)unaff_r7[7] == '\0') goto LAB_0c958c38;
  iVar7 = *(int *)(unaff_r7[0xe] + -0xc);
  uVar5 = *(uint *)((int)unaff_r7 + iVar7 + 0x84);
  bVar9 = (*(uint *)((int)unaff_r7 + iVar7 + 0x3c) & 0xb0) != 0x20;
  piVar8 = *(int **)((int)unaff_r7 + iVar7 + 0x50);
  iVar2 = 0x2cca72fe;
  if (bVar9) {
    iVar2 = 0x2cca72fc;
  }
  unaff_r7[2] = iVar2;
  if (bVar9) {
    iVar2 = 2;
  }
  else {
    iVar2 = 0;
  }
  unaff_r7[4] = iVar2;
  if (bVar9) {
    iVar2 = 0;
  }
  else {
    iVar2 = 2;
  }
  if (uVar5 == 0xffffffff) {
    unaff_r7[1] = iVar2;
    FUN_0c14bd84();
    piVar3 = (int *)FUN_0c151908();
    iVar2 = (**(code **)(*piVar3 + 0x1c))(piVar3,0x20);
    unaff_r7[3] = iVar2;
    FUN_0c150fa0();
    *(int *)((int)unaff_r7 + iVar7 + 0x84) = unaff_r7[3];
    iVar2 = unaff_r7[1];
  }
  else {
    unaff_r7[3] = uVar5 & 0xff;
  }
  if (piVar8 != (int *)0x0) {
    iVar6 = *(int *)((int)unaff_r7 + iVar7 + 0x44);
    unaff_r7[1] = iVar6;
    if (iVar6 < 3) {
      if ((iVar2 == 0) || (iVar2 = (**(code **)(*piVar8 + 0x30))(piVar8,0x2cca72fc,2), iVar2 == 2))
      goto LAB_0c958d48;
    }
    else {
      if (iVar2 != 0) {
        iVar2 = (**(code **)(*piVar8 + 0x30))(piVar8,0x2cca72fc,2);
        if (iVar2 != 2) goto LAB_0c958c22;
        iVar6 = unaff_r7[1];
      }
      iVar2 = iVar6 + -2;
      if (iVar2 < 0xb) {
        *(char *)(unaff_r7 + 9) = (char)iVar2 * '\x02';
        iVar6 = (int)unaff_r7 + 0x25;
      }
      else {
        uVar5 = iVar6 + 0xeU & 0xfffffff0;
        *unaff_r7 = iVar2;
        unaff_r7[1] = uVar5;
        iVar6 = FUN_0c689664(uVar5);
        iVar2 = *unaff_r7;
        unaff_r7[9] = unaff_r7[1] | 1;
        unaff_r7[10] = iVar2;
        unaff_r7[0xb] = iVar6;
      }
      iVar4 = unaff_r7[3];
      unaff_r7[3] = iVar2;
      iVar2 = func_0x0ca00c08(iVar6,iVar4);
      iVar6 = 0;
      iVar4 = unaff_r7[3];
      *(undefined1 *)(iVar2 + iVar4) = 0;
      unaff_r7[3] = iVar4;
      bVar9 = (int)((uint)*(byte *)(unaff_r7 + 9) << 0x1f) < 0;
      if (bVar9) {
        iVar6 = unaff_r7[0xb];
      }
      if (!bVar9) {
        iVar6 = (int)unaff_r7 + 0x25;
      }
      iVar2 = (**(code **)(*piVar8 + 0x30))(piVar8,iVar6);
      if (unaff_r7[3] == iVar2) {
        if ((int)((uint)*(byte *)(unaff_r7 + 9) << 0x1f) < 0) {
          handle_focus_msg_separately();
        }
LAB_0c958d48:
        if (unaff_r7[4] == 0) {
          *(undefined4 *)((int)unaff_r7 + iVar7 + 0x44) = 0;
          goto LAB_0c958c38;
        }
        iVar2 = (**(code **)(*piVar8 + 0x30))(piVar8,unaff_r7[2],2);
        if (iVar2 == 2) {
          *(undefined4 *)((int)unaff_r7 + iVar7 + 0x44) = 0;
          goto LAB_0c958c38;
        }
      }
      else if ((int)((uint)*(byte *)(unaff_r7 + 9) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0xb],unaff_r7[9] & 0xfffffffe);
      }
    }
  }
LAB_0c958c22:
  iVar2 = (int)unaff_r7 + *(int *)(unaff_r7[0xe] + -0xc) + 0x38;
  FUN_0c14bd94(iVar2,*(uint *)(iVar2 + 0x10) | 5);
LAB_0c958c38:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 7);
  FUN_0c14e068();
  uVar1 = FUN_0c8da194();
  *(undefined4 *)unaff_r7[5] = uVar1;
  if ((int)((uint)*(byte *)(unaff_r7 + 9) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0xb],unaff_r7[9] & 0xfffffffe);
  }
  unaff_r7[0xc] = unaff_r5;
  unaff_r7[0x1c] = unaff_r9;
  unaff_r7[0xe] = unaff_r11;
  unaff_r7[0xf] = 0x2ccca4bc;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x17) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x19],unaff_r7[0x17] & 0xfffffffe);
  }
  clearGlobalTimeout(unaff_r7 + 0xf);
  FUN_0c14e034(unaff_r7 + 0xc,0x2ccca584);
  iIK(unaff_r7 + 0x1c);
  return;
}


