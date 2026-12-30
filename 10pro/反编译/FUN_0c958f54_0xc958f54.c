// FUN_0c958f54 @ 0xc958f54  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c958f54(void)

{
  byte bVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  code *pcVar7;
  int unaff_r4;
  int iVar8;
  int unaff_r5;
  int iVar9;
  int unaff_r7;
  bool bVar10;
  
  if (unaff_r5 == 0) {
    *(undefined4 *)(unaff_r7 + 0x48) = 0x2ccca528;
    *(undefined4 *)(unaff_r7 + 0x4c) = 0;
    *(undefined4 *)(unaff_r7 + 0x88) = 0x2ccca53c;
    FUN_0c14bdb0(unaff_r7 + 0x88,unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r7 + 0xd0) = 0;
    *(undefined4 *)(unaff_r7 + 0xd4) = 0xffffffff;
    *(undefined4 *)(unaff_r7 + 0x28) = 0x2ccca5dc;
    *(undefined4 *)(unaff_r7 + 0x88) = 0x2ccca5dc;
    *(undefined4 *)(unaff_r7 + 0x48) = 0x2ccca5b4;
    *(undefined4 *)(unaff_r7 + 0x50) = 0x2ccca5c8;
    Nfc_NfcID_REMOVE_CARD_SWITCHER_TIME(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r7 + 0x84) = 0x18;
    *(undefined4 *)(unaff_r7 + 0x20) = 0x2ccca4bc;
    *(undefined4 *)(unaff_r7 + 0x54) = 0x2ccca4bc;
    *(int *)(unaff_r7 + 0x24) = unaff_r7 + 0x34;
    *(undefined4 *)(unaff_r7 + 0x78) = 0;
    *(undefined4 *)(unaff_r7 + 0x7c) = 0;
    *(undefined4 *)(unaff_r7 + 0x74) = 0;
    *(undefined4 *)(unaff_r7 + 0x80) = 0;
    FUN_0c14d9c0(unaff_r7 + 0x34,unaff_r7 + 0x50);
    if (*(char *)(unaff_r7 + 0x34) == '\0') goto LAB_0c958fd2;
    iVar8 = unaff_r7 + 0x50 + *(int *)(*(int *)(unaff_r7 + 0x50) + -0xc);
    uVar4 = *(uint *)(iVar8 + 0x4c);
    bVar10 = (*(uint *)(iVar8 + 4) & 0xb0) != 0x20;
    *(int *)(unaff_r7 + 0x18) = iVar8;
    uVar3 = 0x2cb96a95;
    if (bVar10) {
      uVar3 = 0x2cb96a90;
    }
    *(undefined4 *)(unaff_r7 + 0xc) = uVar3;
    if (bVar10) {
      uVar3 = 5;
    }
    else {
      uVar3 = 0;
    }
    iVar6 = *(int *)(iVar8 + 0x18);
    *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
    if (bVar10) {
      iVar9 = 0;
    }
    else {
      iVar9 = 5;
    }
    *(int *)(unaff_r7 + 0x1c) = iVar6;
    if (uVar4 == 0xffffffff) {
      iVar6 = unaff_r7 + 0x3c;
      *(int *)(unaff_r7 + 8) = iVar9;
      FUN_0c14bd84(iVar6,iVar8);
      piVar2 = (int *)FUN_0c151908(iVar6,_FUN_0c95939c);
      uVar3 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
      *(undefined4 *)(unaff_r7 + 0x10) = uVar3;
      FUN_0c150fa0(iVar6);
      *(undefined4 *)(*(int *)(unaff_r7 + 0x18) + 0x4c) = *(undefined4 *)(unaff_r7 + 0x10);
      iVar9 = *(int *)(unaff_r7 + 8);
      iVar6 = *(int *)(unaff_r7 + 0x1c);
    }
    else {
      *(uint *)(unaff_r7 + 0x10) = uVar4 & 0xff;
    }
    if (iVar6 != 0) {
      iVar8 = *(int *)(*(int *)(unaff_r7 + 0x18) + 0xc);
      *(int *)(unaff_r7 + 8) = iVar8;
      if (iVar8 < 6) {
        if ((iVar9 != 0) &&
           (iVar8 = (**(code **)(**(int **)(unaff_r7 + 0x1c) + 0x30))
                              (*(int **)(unaff_r7 + 0x1c),0x2cb96a90,5), iVar8 != 5))
        goto LAB_0c95911c;
      }
      else {
        if (iVar9 != 0) {
          iVar8 = (**(code **)(**(int **)(unaff_r7 + 0x1c) + 0x30))
                            (*(int **)(unaff_r7 + 0x1c),0x2cb96a90,5);
          if (iVar8 != 5) goto LAB_0c95911c;
          iVar8 = *(int *)(unaff_r7 + 8);
        }
        iVar6 = iVar8 + -5;
        if (iVar6 < 0xb) {
          *(char *)(unaff_r7 + 0x3c) = (char)iVar6 * '\x02';
          iVar8 = unaff_r7 + 0x3d;
        }
        else {
          uVar4 = iVar8 + 0xbU & 0xfffffff0;
          *(int *)(unaff_r7 + 4) = iVar6;
          *(uint *)(unaff_r7 + 8) = uVar4;
          iVar8 = FUN_0c689664(uVar4);
          iVar6 = *(int *)(unaff_r7 + 4);
          *(uint *)(unaff_r7 + 0x3c) = *(uint *)(unaff_r7 + 8) | 1;
          *(int *)(unaff_r7 + 0x40) = iVar6;
          *(int *)(unaff_r7 + 0x44) = iVar8;
        }
        uVar3 = *(undefined4 *)(unaff_r7 + 0x10);
        *(int *)(unaff_r7 + 0x10) = iVar6;
        iVar8 = func_0x0ca00c08(iVar8,uVar3);
        iVar6 = *(int *)(unaff_r7 + 0x10);
        *(undefined1 *)(iVar8 + iVar6) = 0;
        iVar8 = (uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f;
        bVar10 = iVar8 < 0;
        if (bVar10) {
          iVar8 = *(int *)(unaff_r7 + 0x44);
        }
        pcVar7 = *(code **)(**(int **)(unaff_r7 + 0x1c) + 0x30);
        if (!bVar10) {
          iVar8 = unaff_r7 + 0x3d;
        }
        *(int *)(unaff_r7 + 0x10) = iVar6;
        iVar8 = (*pcVar7)(*(int **)(unaff_r7 + 0x1c),iVar8);
        uVar4 = (uint)*(byte *)(unaff_r7 + 0x3c);
        if (*(int *)(unaff_r7 + 0x10) != iVar8) goto LAB_0c9592cc;
        if ((int)(uVar4 << 0x1f) < 0) {
          handle_focus_msg_separately(unaff_r7 + 0x3c);
        }
      }
      iVar8 = *(int *)(unaff_r7 + 0x14);
      if (iVar8 == 0) {
LAB_0c959268:
        *(int *)(*(int *)(unaff_r7 + 0x18) + 0xc) = iVar8;
        goto LAB_0c958fd2;
      }
      iVar8 = (**(code **)(**(int **)(unaff_r7 + 0x1c) + 0x30))
                        (*(int **)(unaff_r7 + 0x1c),*(undefined4 *)(unaff_r7 + 0xc),5);
      if (iVar8 == 5) {
LAB_0c9592ec:
        *(undefined4 *)(*(int *)(unaff_r7 + 0x18) + 0xc) = 0;
        goto LAB_0c958fd2;
      }
    }
  }
  else {
    *(undefined4 *)(unaff_r7 + 0x88) = 0x2ccca53c;
    *(undefined4 *)(unaff_r7 + 0x48) = 0x2ccca528;
    *(undefined4 *)(unaff_r7 + 0x4c) = 0;
    FUN_0c14bdb0(unaff_r7 + 0x88,unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r7 + 0xd0) = 0;
    *(undefined4 *)(unaff_r7 + 0xd4) = 0xffffffff;
    *(undefined4 *)(unaff_r7 + 0x28) = 0x2ccca5dc;
    *(undefined4 *)(unaff_r7 + 0x88) = 0x2ccca5dc;
    *(undefined4 *)(unaff_r7 + 0x48) = 0x2ccca5b4;
    *(undefined4 *)(unaff_r7 + 0x50) = 0x2ccca5c8;
    Nfc_NfcID_REMOVE_CARD_SWITCHER_TIME(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r7 + 0x84) = 0x18;
    *(undefined4 *)(unaff_r7 + 0x20) = 0x2ccca4bc;
    *(undefined4 *)(unaff_r7 + 0x54) = 0x2ccca4bc;
    *(int *)(unaff_r7 + 0x24) = unaff_r7 + 0x34;
    *(undefined4 *)(unaff_r7 + 0x78) = 0;
    *(undefined4 *)(unaff_r7 + 0x7c) = 0;
    *(undefined4 *)(unaff_r7 + 0x74) = 0;
    *(undefined4 *)(unaff_r7 + 0x80) = 0;
    FUN_0c14d9c0(unaff_r7 + 0x34,unaff_r7 + 0x50);
    if (*(char *)(unaff_r7 + 0x34) == '\0') goto LAB_0c958fd2;
    iVar8 = unaff_r7 + 0x50 + *(int *)(*(int *)(unaff_r7 + 0x50) + -0xc);
    uVar4 = *(uint *)(iVar8 + 0x4c);
    bVar10 = (*(uint *)(iVar8 + 4) & 0xb0) != 0x20;
    *(int *)(unaff_r7 + 0x18) = iVar8;
    uVar3 = 0x2cbab0a4;
    if (bVar10) {
      uVar3 = 0x2cbab0a0;
    }
    *(undefined4 *)(unaff_r7 + 0xc) = uVar3;
    if (bVar10) {
      uVar3 = 4;
    }
    else {
      uVar3 = 0;
    }
    *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
    if (bVar10) {
      iVar6 = 0;
    }
    else {
      iVar6 = 4;
    }
    *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(iVar8 + 0x18);
    if (uVar4 == 0xffffffff) {
      iVar9 = unaff_r7 + 0x3c;
      *(int *)(unaff_r7 + 8) = iVar6;
      FUN_0c14bd84(iVar9,iVar8);
      piVar2 = (int *)FUN_0c151908(iVar9,0x200f7174);
      uVar3 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
      *(undefined4 *)(unaff_r7 + 0x10) = uVar3;
      FUN_0c150fa0(iVar9);
      *(undefined4 *)(*(int *)(unaff_r7 + 0x18) + 0x4c) = *(undefined4 *)(unaff_r7 + 0x10);
      iVar6 = *(int *)(unaff_r7 + 8);
    }
    else {
      *(uint *)(unaff_r7 + 0x10) = uVar4 & 0xff;
    }
    if (*(int *)(unaff_r7 + 0x1c) != 0) {
      iVar8 = *(int *)(*(int *)(unaff_r7 + 0x18) + 0xc);
      if (iVar8 < 5) {
        if ((iVar6 == 0) ||
           (iVar8 = (**(code **)(**(int **)(unaff_r7 + 0x1c) + 0x30))
                              (*(int **)(unaff_r7 + 0x1c),0x2cbab0a0,4), iVar8 == 4)) {
LAB_0c959190:
          iVar8 = *(int *)(unaff_r7 + 0x14);
          if (iVar8 != 0) {
            iVar8 = (**(code **)(**(int **)(unaff_r7 + 0x1c) + 0x30))
                              (*(int **)(unaff_r7 + 0x1c),*(undefined4 *)(unaff_r7 + 0xc),4);
            if (iVar8 != 4) goto LAB_0c95911c;
            goto LAB_0c9592ec;
          }
          goto LAB_0c959268;
        }
      }
      else {
        if (iVar6 != 0) {
          *(int *)(unaff_r7 + 8) = iVar8;
          iVar6 = (**(code **)(**(int **)(unaff_r7 + 0x1c) + 0x30))
                            (*(int **)(unaff_r7 + 0x1c),0x2cbab0a0,4);
          iVar8 = *(int *)(unaff_r7 + 8);
          if (iVar6 != 4) goto LAB_0c95911c;
        }
        iVar6 = iVar8 + -4;
        if (iVar6 < 0xb) {
          *(char *)(unaff_r7 + 0x3c) = (char)iVar6 * '\x02';
          iVar8 = unaff_r7 + 0x3d;
        }
        else {
          uVar4 = iVar8 + 0xcU & 0xfffffff0;
          *(int *)(unaff_r7 + 4) = iVar6;
          *(uint *)(unaff_r7 + 8) = uVar4;
          iVar8 = FUN_0c689664(uVar4);
          iVar6 = *(int *)(unaff_r7 + 4);
          *(uint *)(unaff_r7 + 0x3c) = *(uint *)(unaff_r7 + 8) | 1;
          *(int *)(unaff_r7 + 0x40) = iVar6;
          *(int *)(unaff_r7 + 0x44) = iVar8;
        }
        uVar3 = *(undefined4 *)(unaff_r7 + 0x10);
        *(int *)(unaff_r7 + 0x10) = iVar6;
        iVar8 = func_0x0ca00c08(iVar8,uVar3);
        iVar6 = *(int *)(unaff_r7 + 0x10);
        *(undefined1 *)(iVar8 + iVar6) = 0;
        iVar8 = (uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f;
        bVar10 = iVar8 < 0;
        if (bVar10) {
          iVar8 = *(int *)(unaff_r7 + 0x44);
        }
        pcVar7 = *(code **)(**(int **)(unaff_r7 + 0x1c) + 0x30);
        if (!bVar10) {
          iVar8 = unaff_r7 + 0x3d;
        }
        *(int *)(unaff_r7 + 0x10) = iVar6;
        iVar8 = (*pcVar7)(*(int **)(unaff_r7 + 0x1c),iVar8);
        uVar4 = (uint)*(byte *)(unaff_r7 + 0x3c);
        if (*(int *)(unaff_r7 + 0x10) == iVar8) {
          if ((int)(uVar4 << 0x1f) < 0) {
            handle_focus_msg_separately(unaff_r7 + 0x3c);
          }
          goto LAB_0c959190;
        }
LAB_0c9592cc:
        if ((int)(uVar4 << 0x1f) < 0) {
          handle_focus_msg_separately(unaff_r7 + 0x3c);
        }
      }
    }
  }
LAB_0c95911c:
  iVar8 = *(int *)(*(int *)(unaff_r7 + 0x50) + -0xc) + unaff_r7 + 0x50;
  FUN_0c14bd94(iVar8,*(uint *)(iVar8 + 0x10) | 5);
LAB_0c958fd2:
  Nfc_NfcID_OPEN_TAI(*(undefined4 *)(unaff_r7 + 0x24));
  FUN_0c14e068((undefined4 *)(unaff_r7 + 0x3c),unaff_r7 + 0x54);
  if ((int)((uint)*(byte *)(unaff_r4 + 0xd0) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r4 + 0xd8),*(uint *)(unaff_r4 + 0xd0) & 0xfffffffe);
  }
  uVar3 = *(undefined4 *)(unaff_r7 + 0x40);
  uVar5 = *(undefined4 *)(unaff_r7 + 0x44);
  *(undefined4 *)(unaff_r4 + 0xd0) = *(undefined4 *)(unaff_r7 + 0x3c);
  *(undefined4 *)(unaff_r4 + 0xd4) = uVar3;
  *(undefined4 *)(unaff_r4 + 0xd8) = uVar5;
  bVar1 = *(byte *)(unaff_r4 + 0xd0);
  *(undefined4 *)(unaff_r7 + 0x48) = 0x2ccca5b4;
  *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0x28);
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    iVar8 = *(int *)(unaff_r4 + 0xd8);
  }
  else {
    iVar8 = unaff_r4 + 0xd1;
  }
  *(undefined4 *)(unaff_r7 + 0x50) = 0x2ccca5c8;
  *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 0x20);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x74) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x7c),*(uint *)(unaff_r7 + 0x74) & 0xfffffffe);
  }
  clearGlobalTimeout(unaff_r7 + 0x54);
  FUN_0c14e034(unaff_r7 + 0x48,0x2ccca584);
  iIK(unaff_r7 + 0x88);
  **(int **)(unaff_r7 + 0x2c) = iVar8;
  return;
}


