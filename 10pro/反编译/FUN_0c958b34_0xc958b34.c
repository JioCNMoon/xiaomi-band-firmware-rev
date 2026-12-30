// FUN_0c958b34 @ 0xc958b34  (thumb)

void FUN_0c958b34(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int in_r3;
  int iVar6;
  int unaff_r4;
  int unaff_r6;
  int iVar7;
  int *unaff_r7;
  int *piVar8;
  int *piVar9;
  bool bVar10;
  
  unaff_r7[0xc] = in_r3;
  unaff_r7[0xd] = unaff_r6;
  FUN_0c14bdb0();
  unaff_r7[0x2e] = unaff_r6;
  unaff_r7[0x2f] = -1;
  unaff_r7[0xc] = 0x2ccca5b4;
  unaff_r7[0x1c] = 0x2ccca5dc;
  unaff_r7[0xe] = 0x2ccca5c8;
  Nfc_NfcID_REMOVE_CARD_SWITCHER_TIME(unaff_r7 + 0xf);
  unaff_r7[0x1b] = 0x18;
  uVar2 = *(undefined4 *)(unaff_r4 + 0x2ac);
  unaff_r7[0xf] = 0x2ccca4bc;
  unaff_r7[0x18] = unaff_r6;
  unaff_r7[0x19] = unaff_r6;
  unaff_r7[0x17] = unaff_r6;
  unaff_r7[0x1a] = unaff_r6;
  FUN_0c14dd80(unaff_r7 + 0xe,uVar2);
  FUN_0c14d9c0(unaff_r7 + 7,unaff_r7 + 0xe);
  if ((char)unaff_r7[7] == '\0') goto LAB_0c958b94;
  iVar7 = (int)unaff_r7 + *(int *)(unaff_r7[0xe] + -0xc) + 0x38;
  uVar4 = *(uint *)(iVar7 + 0x4c);
  bVar10 = (*(uint *)(iVar7 + 4) & 0xb0) != 0x20;
  piVar9 = *(int **)(iVar7 + 0x18);
  iVar6 = 0x2cca72d0;
  if (bVar10) {
    iVar5 = 3;
  }
  else {
    iVar5 = 0;
    iVar6 = 0x2cca72d3;
  }
  unaff_r7[2] = iVar6;
  unaff_r7[4] = iVar5;
  if (bVar10) {
    iVar6 = 0;
  }
  else {
    iVar6 = 3;
  }
  if (uVar4 == 0xffffffff) {
    piVar1 = unaff_r7 + 9;
    unaff_r7[1] = iVar6;
    FUN_0c14bd84(piVar1,iVar7);
    piVar8 = (int *)FUN_0c151908(piVar1,0x200f7174);
    iVar6 = (**(code **)(*piVar8 + 0x1c))(piVar8,0x20);
    unaff_r7[3] = iVar6;
    FUN_0c150fa0(piVar1);
    *(int *)(iVar7 + 0x4c) = unaff_r7[3];
    iVar6 = unaff_r7[1];
  }
  else {
    unaff_r7[3] = uVar4 & 0xff;
  }
  if (piVar9 == (int *)0x0) {
LAB_0c958cfe:
    iVar6 = (int)unaff_r7 + *(int *)(unaff_r7[0xe] + -0xc) + 0x38;
    FUN_0c14bd94(iVar6,*(uint *)(iVar6 + 0x10) | 5);
  }
  else {
    iVar5 = *(int *)(iVar7 + 0xc);
    unaff_r7[1] = iVar5;
    if (3 < iVar5) {
      if ((iVar6 == 0) || (iVar6 = (**(code **)(*piVar9 + 0x30))(piVar9,0x2cca72d0,3), iVar6 == 3))
      {
        iVar6 = unaff_r7[1] + -3;
        if (iVar6 < 0xb) {
          *(char *)(unaff_r7 + 9) = (char)iVar6 * '\x02';
          iVar5 = (int)unaff_r7 + 0x25;
        }
        else {
          uVar4 = unaff_r7[1] + 0xdU & 0xfffffff0;
          *unaff_r7 = iVar6;
          unaff_r7[1] = uVar4;
          iVar5 = FUN_0c689664(uVar4);
          iVar6 = *unaff_r7;
          unaff_r7[9] = unaff_r7[1] | 1;
          unaff_r7[10] = iVar6;
          unaff_r7[0xb] = iVar5;
        }
        iVar3 = unaff_r7[3];
        unaff_r7[3] = iVar6;
        iVar6 = func_0x0ca00c08(iVar5,iVar3);
        iVar5 = 0;
        iVar3 = unaff_r7[3];
        *(undefined1 *)(iVar6 + iVar3) = 0;
        unaff_r7[3] = iVar3;
        bVar10 = (int)((uint)*(byte *)(unaff_r7 + 9) << 0x1f) < 0;
        if (bVar10) {
          iVar5 = unaff_r7[0xb];
        }
        if (!bVar10) {
          iVar5 = (int)unaff_r7 + 0x25;
        }
        iVar6 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar5);
        if (unaff_r7[3] == iVar6) {
          if ((int)((uint)*(byte *)(unaff_r7 + 9) << 0x1f) < 0) {
            handle_focus_msg_separately(unaff_r7 + 9);
          }
          goto LAB_0c958d7e;
        }
        if ((int)((uint)*(byte *)(unaff_r7 + 9) << 0x1f) < 0) {
          FUN_0c688864(unaff_r7[0xb],unaff_r7[9] & 0xfffffffe);
        }
      }
      goto LAB_0c958cfe;
    }
    if ((iVar6 != 0) && (iVar6 = (**(code **)(*piVar9 + 0x30))(piVar9,0x2cca72d0,3), iVar6 != 3))
    goto LAB_0c958cfe;
LAB_0c958d7e:
    if (unaff_r7[4] == 0) {
      *(undefined4 *)(iVar7 + 0xc) = 0;
    }
    else {
      iVar6 = (**(code **)(*piVar9 + 0x30))(piVar9,unaff_r7[2],3);
      if (iVar6 != 3) goto LAB_0c958cfe;
      *(undefined4 *)(iVar7 + 0xc) = 0;
    }
  }
LAB_0c958b94:
  piVar9 = unaff_r7 + 9;
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 7);
  FUN_0c14dd80(unaff_r7 + 0xe,*(undefined4 *)(unaff_r4 + 0x2b0));
  FUN_0c14d9c0(unaff_r7 + 7,unaff_r7 + 0xe);
  if ((char)unaff_r7[7] == '\0') goto LAB_0c958c38;
  iVar7 = (int)unaff_r7 + *(int *)(unaff_r7[0xe] + -0xc) + 0x38;
  uVar4 = *(uint *)(iVar7 + 0x4c);
  bVar10 = (*(uint *)(iVar7 + 4) & 0xb0) != 0x20;
  piVar8 = *(int **)(iVar7 + 0x18);
  iVar6 = 0x2cca72fe;
  if (bVar10) {
    iVar6 = 0x2cca72fc;
  }
  unaff_r7[2] = iVar6;
  if (bVar10) {
    iVar6 = 2;
  }
  else {
    iVar6 = 0;
  }
  unaff_r7[4] = iVar6;
  if (bVar10) {
    iVar6 = 0;
  }
  else {
    iVar6 = 2;
  }
  if (uVar4 == 0xffffffff) {
    unaff_r7[1] = iVar6;
    FUN_0c14bd84(piVar9,iVar7);
    piVar1 = (int *)FUN_0c151908(piVar9,0x200f7174);
    iVar6 = (**(code **)(*piVar1 + 0x1c))(piVar1,0x20);
    unaff_r7[3] = iVar6;
    FUN_0c150fa0(piVar9);
    *(int *)(iVar7 + 0x4c) = unaff_r7[3];
    iVar6 = unaff_r7[1];
  }
  else {
    unaff_r7[3] = uVar4 & 0xff;
  }
  if (piVar8 != (int *)0x0) {
    iVar5 = *(int *)(iVar7 + 0xc);
    unaff_r7[1] = iVar5;
    if (iVar5 < 3) {
      if ((iVar6 == 0) || (iVar6 = (**(code **)(*piVar8 + 0x30))(piVar8,0x2cca72fc,2), iVar6 == 2))
      goto LAB_0c958d48;
    }
    else {
      if (iVar6 != 0) {
        iVar6 = (**(code **)(*piVar8 + 0x30))(piVar8,0x2cca72fc,2);
        if (iVar6 != 2) goto LAB_0c958c22;
        iVar5 = unaff_r7[1];
      }
      iVar6 = iVar5 + -2;
      if (iVar6 < 0xb) {
        *(char *)(unaff_r7 + 9) = (char)iVar6 * '\x02';
        iVar5 = (int)unaff_r7 + 0x25;
      }
      else {
        uVar4 = iVar5 + 0xeU & 0xfffffff0;
        *unaff_r7 = iVar6;
        unaff_r7[1] = uVar4;
        iVar5 = FUN_0c689664(uVar4);
        iVar6 = *unaff_r7;
        unaff_r7[9] = unaff_r7[1] | 1;
        unaff_r7[10] = iVar6;
        unaff_r7[0xb] = iVar5;
      }
      iVar3 = unaff_r7[3];
      unaff_r7[3] = iVar6;
      iVar6 = func_0x0ca00c08(iVar5,iVar3);
      iVar5 = 0;
      iVar3 = unaff_r7[3];
      *(undefined1 *)(iVar6 + iVar3) = 0;
      unaff_r7[3] = iVar3;
      bVar10 = (int)((uint)*(byte *)(unaff_r7 + 9) << 0x1f) < 0;
      if (bVar10) {
        iVar5 = unaff_r7[0xb];
      }
      if (!bVar10) {
        iVar5 = (int)unaff_r7 + 0x25;
      }
      iVar6 = (**(code **)(*piVar8 + 0x30))(piVar8,iVar5);
      if (unaff_r7[3] == iVar6) {
        if ((int)((uint)*(byte *)(unaff_r7 + 9) << 0x1f) < 0) {
          handle_focus_msg_separately(piVar9);
        }
LAB_0c958d48:
        if (unaff_r7[4] == 0) {
          *(undefined4 *)(iVar7 + 0xc) = 0;
          goto LAB_0c958c38;
        }
        iVar6 = (**(code **)(*piVar8 + 0x30))(piVar8,unaff_r7[2],2);
        if (iVar6 == 2) {
          *(undefined4 *)(iVar7 + 0xc) = 0;
          goto LAB_0c958c38;
        }
      }
      else if ((int)((uint)*(byte *)(unaff_r7 + 9) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0xb],unaff_r7[9] & 0xfffffffe);
      }
    }
  }
LAB_0c958c22:
  iVar6 = (int)unaff_r7 + *(int *)(unaff_r7[0xe] + -0xc) + 0x38;
  FUN_0c14bd94(iVar6,*(uint *)(iVar6 + 0x10) | 5);
LAB_0c958c38:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 7);
  FUN_0c14e068(piVar9,unaff_r7 + 0xf);
  uVar2 = FUN_0c8da194();
  *(undefined4 *)unaff_r7[5] = uVar2;
  if ((int)((uint)*(byte *)(unaff_r7 + 9) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0xb],unaff_r7[9] & 0xfffffffe);
  }
  unaff_r7[0xc] = 0x2ccca5b4;
  unaff_r7[0x1c] = 0x2ccca5dc;
  unaff_r7[0xe] = 0x2ccca5c8;
  unaff_r7[0xf] = 0x2ccca4bc;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x17) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x19],unaff_r7[0x17] & 0xfffffffe);
  }
  clearGlobalTimeout(unaff_r7 + 0xf);
  FUN_0c14e034(unaff_r7 + 0xc,0x2ccca584);
  iIK(unaff_r7 + 0x1c);
  return;
}


