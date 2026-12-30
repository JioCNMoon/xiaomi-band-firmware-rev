// FUN_0c958f00 @ 0xc958f00  (thumb)

void FUN_0c958f00(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r9;
  int *piVar8;
  int *unaff_r10;
  int unaff_r11;
  bool bVar9;
  
  *unaff_r7 = param_3;
  unaff_r7[1] = param_4;
  iVar3 = FUN_0c689664(param_4);
  unaff_r7[9] = unaff_r7[1] | 1;
  unaff_r7[10] = *unaff_r7;
  unaff_r7[0xb] = iVar3;
  iVar4 = unaff_r7[3];
  unaff_r7[3] = *unaff_r7;
  iVar3 = func_0x0ca00c08(iVar3,iVar4);
  iVar4 = unaff_r7[3];
  *(undefined1 *)(iVar3 + iVar4) = 0;
  unaff_r7[3] = iVar4;
  iVar3 = (**(code **)(*unaff_r10 + 0x30))();
  if (unaff_r7[3] == iVar3) {
    if ((int)((uint)*(byte *)(unaff_r7 + 9) << 0x1f) < 0) {
      handle_focus_msg_separately();
    }
    if (unaff_r7[4] == 0) {
      *(undefined4 *)(unaff_r6 + 0xc) = 0;
    }
    else {
      iVar3 = (**(code **)(*unaff_r10 + 0x30))();
      if (iVar3 != 3) goto LAB_0c958cfe;
      *(undefined4 *)(unaff_r6 + 0xc) = 0;
    }
  }
  else {
    if ((int)((uint)*(byte *)(unaff_r7 + 9) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0xb],unaff_r7[9] & 0xfffffffe);
    }
LAB_0c958cfe:
    iVar3 = (int)unaff_r7 + *(int *)(unaff_r7[0xe] + -0xc) + 0x38;
    FUN_0c14bd94(iVar3,*(uint *)(iVar3 + 0x10) | 5);
  }
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 7);
  FUN_0c14dd80(unaff_r7 + 0xe,*(undefined4 *)(unaff_r4 + 0x2b0));
  FUN_0c14d9c0(unaff_r7 + 7,unaff_r7 + 0xe);
  if ((char)unaff_r7[7] == '\0') goto LAB_0c958c38;
  iVar4 = *(int *)(unaff_r7[0xe] + -0xc);
  uVar6 = *(uint *)((int)unaff_r7 + iVar4 + 0x84);
  bVar9 = (*(uint *)((int)unaff_r7 + iVar4 + 0x3c) & 0xb0) != 0x20;
  piVar8 = *(int **)((int)unaff_r7 + iVar4 + 0x50);
  iVar3 = 0x2cca72fe;
  if (bVar9) {
    iVar3 = 0x2cca72fc;
  }
  unaff_r7[2] = iVar3;
  if (bVar9) {
    iVar3 = 2;
  }
  else {
    iVar3 = 0;
  }
  unaff_r7[4] = iVar3;
  if (bVar9) {
    iVar3 = 0;
  }
  else {
    iVar3 = 2;
  }
  if (uVar6 == 0xffffffff) {
    unaff_r7[1] = iVar3;
    FUN_0c14bd84();
    piVar2 = (int *)FUN_0c151908();
    iVar3 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
    unaff_r7[3] = iVar3;
    FUN_0c150fa0();
    *(int *)((int)unaff_r7 + iVar4 + 0x84) = unaff_r7[3];
    iVar3 = unaff_r7[1];
  }
  else {
    unaff_r7[3] = uVar6 & 0xff;
  }
  if (piVar8 != (int *)0x0) {
    iVar7 = *(int *)((int)unaff_r7 + iVar4 + 0x44);
    unaff_r7[1] = iVar7;
    if (iVar7 < 3) {
      if ((iVar3 == 0) || (iVar3 = (**(code **)(*piVar8 + 0x30))(piVar8,0x2cca72fc,2), iVar3 == 2))
      goto LAB_0c958d48;
    }
    else {
      if (iVar3 != 0) {
        iVar3 = (**(code **)(*piVar8 + 0x30))(piVar8,0x2cca72fc,2);
        if (iVar3 != 2) goto LAB_0c958c22;
        iVar7 = unaff_r7[1];
      }
      iVar3 = iVar7 + -2;
      if (iVar3 < 0xb) {
        *(char *)(unaff_r7 + 9) = (char)iVar3 * '\x02';
        iVar7 = (int)unaff_r7 + 0x25;
      }
      else {
        uVar6 = iVar7 + 0xeU & 0xfffffff0;
        *unaff_r7 = iVar3;
        unaff_r7[1] = uVar6;
        iVar7 = FUN_0c689664(uVar6);
        iVar3 = *unaff_r7;
        unaff_r7[9] = unaff_r7[1] | 1;
        unaff_r7[10] = iVar3;
        unaff_r7[0xb] = iVar7;
      }
      iVar5 = unaff_r7[3];
      unaff_r7[3] = iVar3;
      iVar3 = func_0x0ca00c08(iVar7,iVar5);
      iVar7 = 0;
      iVar5 = unaff_r7[3];
      *(undefined1 *)(iVar3 + iVar5) = 0;
      unaff_r7[3] = iVar5;
      bVar9 = (int)((uint)*(byte *)(unaff_r7 + 9) << 0x1f) < 0;
      if (bVar9) {
        iVar7 = unaff_r7[0xb];
      }
      if (!bVar9) {
        iVar7 = (int)unaff_r7 + 0x25;
      }
      iVar3 = (**(code **)(*piVar8 + 0x30))(piVar8,iVar7);
      if (unaff_r7[3] == iVar3) {
        if ((int)((uint)*(byte *)(unaff_r7 + 9) << 0x1f) < 0) {
          handle_focus_msg_separately();
        }
LAB_0c958d48:
        if (unaff_r7[4] == 0) {
          *(undefined4 *)((int)unaff_r7 + iVar4 + 0x44) = 0;
          goto LAB_0c958c38;
        }
        iVar3 = (**(code **)(*piVar8 + 0x30))(piVar8,unaff_r7[2],2);
        if (iVar3 == 2) {
          *(undefined4 *)((int)unaff_r7 + iVar4 + 0x44) = 0;
          goto LAB_0c958c38;
        }
      }
      else if ((int)((uint)*(byte *)(unaff_r7 + 9) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0xb],unaff_r7[9] & 0xfffffffe);
      }
    }
  }
LAB_0c958c22:
  iVar3 = (int)unaff_r7 + *(int *)(unaff_r7[0xe] + -0xc) + 0x38;
  FUN_0c14bd94(iVar3,*(uint *)(iVar3 + 0x10) | 5);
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


