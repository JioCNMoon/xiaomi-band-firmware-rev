// FUN_0c958f6c @ 0xc958f6c  (thumb)

void FUN_0c958f6c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  code *pcVar8;
  int unaff_r4;
  undefined4 unaff_r5;
  int iVar9;
  int unaff_r7;
  int iVar10;
  bool bVar11;
  
  *(undefined4 *)(unaff_r7 + 0x88) = param_3;
  *(undefined4 *)(unaff_r7 + 0x48) = param_4;
  *(undefined4 *)(unaff_r7 + 0x4c) = unaff_r5;
  FUN_0c14bdb0();
  *(undefined4 *)(unaff_r7 + 0xd0) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0xd4) = 0xffffffff;
  *(undefined4 *)(unaff_r7 + 0x28) = 0x2ccca5dc;
  *(undefined4 *)(unaff_r7 + 0x88) = 0x2ccca5dc;
  *(undefined4 *)(unaff_r7 + 0x48) = 0x2ccca5b4;
  *(undefined4 *)(unaff_r7 + 0x50) = 0x2ccca5c8;
  Nfc_NfcID_REMOVE_CARD_SWITCHER_TIME();
  *(undefined4 *)(unaff_r7 + 0x84) = 0x18;
  iVar10 = unaff_r7 + 0x50;
  *(undefined4 *)(unaff_r7 + 0x20) = 0x2ccca4bc;
  *(undefined4 *)(unaff_r7 + 0x54) = 0x2ccca4bc;
  *(int *)(unaff_r7 + 0x24) = unaff_r7 + 0x34;
  *(undefined4 *)(unaff_r7 + 0x78) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x7c) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x74) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x80) = unaff_r5;
  FUN_0c14d9c0(unaff_r7 + 0x34,iVar10);
  if (*(char *)(unaff_r7 + 0x34) == '\0') goto LAB_0c958fd2;
  iVar2 = iVar10 + *(int *)(*(int *)(unaff_r7 + 0x50) + -0xc);
  uVar5 = *(uint *)(iVar2 + 0x4c);
  bVar11 = (*(uint *)(iVar2 + 4) & 0xb0) != 0x20;
  *(int *)(unaff_r7 + 0x18) = iVar2;
  uVar4 = 0x2cbab0a4;
  if (bVar11) {
    uVar4 = 0x2cbab0a0;
  }
  *(undefined4 *)(unaff_r7 + 0xc) = uVar4;
  if (bVar11) {
    uVar4 = 4;
  }
  else {
    uVar4 = 0;
  }
  *(undefined4 *)(unaff_r7 + 0x14) = uVar4;
  if (bVar11) {
    iVar7 = 0;
  }
  else {
    iVar7 = 4;
  }
  *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(iVar2 + 0x18);
  if (uVar5 == 0xffffffff) {
    iVar9 = unaff_r7 + 0x3c;
    *(int *)(unaff_r7 + 8) = iVar7;
    FUN_0c14bd84(iVar9,iVar2);
    piVar3 = (int *)FUN_0c151908(iVar9,0x200f7174);
    uVar4 = (**(code **)(*piVar3 + 0x1c))(piVar3,0x20);
    *(undefined4 *)(unaff_r7 + 0x10) = uVar4;
    FUN_0c150fa0(iVar9);
    *(undefined4 *)(*(int *)(unaff_r7 + 0x18) + 0x4c) = *(undefined4 *)(unaff_r7 + 0x10);
    iVar7 = *(int *)(unaff_r7 + 8);
  }
  else {
    *(uint *)(unaff_r7 + 0x10) = uVar5 & 0xff;
  }
  if (*(int *)(unaff_r7 + 0x1c) != 0) {
    iVar2 = *(int *)(*(int *)(unaff_r7 + 0x18) + 0xc);
    if (iVar2 < 5) {
      if ((iVar7 == 0) ||
         (iVar2 = (**(code **)(**(int **)(unaff_r7 + 0x1c) + 0x30))
                            (*(int **)(unaff_r7 + 0x1c),0x2cbab0a0,4), iVar2 == 4)) {
LAB_0c959190:
        if (*(int *)(unaff_r7 + 0x14) == 0) {
          *(undefined4 *)(*(int *)(unaff_r7 + 0x18) + 0xc) = 0;
          goto LAB_0c958fd2;
        }
        iVar2 = (**(code **)(**(int **)(unaff_r7 + 0x1c) + 0x30))
                          (*(int **)(unaff_r7 + 0x1c),*(undefined4 *)(unaff_r7 + 0xc),4);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(unaff_r7 + 0x18) + 0xc) = 0;
          goto LAB_0c958fd2;
        }
      }
    }
    else {
      if (iVar7 != 0) {
        *(int *)(unaff_r7 + 8) = iVar2;
        iVar7 = (**(code **)(**(int **)(unaff_r7 + 0x1c) + 0x30))
                          (*(int **)(unaff_r7 + 0x1c),0x2cbab0a0,4);
        iVar2 = *(int *)(unaff_r7 + 8);
        if (iVar7 != 4) goto LAB_0c95911c;
      }
      iVar7 = iVar2 + -4;
      if (iVar7 < 0xb) {
        *(char *)(unaff_r7 + 0x3c) = (char)iVar7 * '\x02';
        iVar2 = unaff_r7 + 0x3d;
      }
      else {
        uVar5 = iVar2 + 0xcU & 0xfffffff0;
        *(int *)(unaff_r7 + 4) = iVar7;
        *(uint *)(unaff_r7 + 8) = uVar5;
        iVar2 = FUN_0c689664(uVar5);
        iVar7 = *(int *)(unaff_r7 + 4);
        *(uint *)(unaff_r7 + 0x3c) = *(uint *)(unaff_r7 + 8) | 1;
        *(int *)(unaff_r7 + 0x40) = iVar7;
        *(int *)(unaff_r7 + 0x44) = iVar2;
      }
      uVar4 = *(undefined4 *)(unaff_r7 + 0x10);
      *(int *)(unaff_r7 + 0x10) = iVar7;
      iVar2 = func_0x0ca00c08(iVar2,uVar4);
      iVar7 = *(int *)(unaff_r7 + 0x10);
      *(undefined1 *)(iVar2 + iVar7) = 0;
      iVar2 = (uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f;
      bVar11 = iVar2 < 0;
      if (bVar11) {
        iVar2 = *(int *)(unaff_r7 + 0x44);
      }
      pcVar8 = *(code **)(**(int **)(unaff_r7 + 0x1c) + 0x30);
      if (!bVar11) {
        iVar2 = unaff_r7 + 0x3d;
      }
      *(int *)(unaff_r7 + 0x10) = iVar7;
      iVar2 = (*pcVar8)(*(int **)(unaff_r7 + 0x1c),iVar2);
      if (*(int *)(unaff_r7 + 0x10) == iVar2) {
        if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
          handle_focus_msg_separately(unaff_r7 + 0x3c);
        }
        goto LAB_0c959190;
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
        handle_focus_msg_separately(unaff_r7 + 0x3c);
      }
    }
  }
LAB_0c95911c:
  iVar10 = *(int *)(*(int *)(unaff_r7 + 0x50) + -0xc) + iVar10;
  FUN_0c14bd94(iVar10,*(uint *)(iVar10 + 0x10) | 5);
LAB_0c958fd2:
  Nfc_NfcID_OPEN_TAI(*(undefined4 *)(unaff_r7 + 0x24));
  FUN_0c14e068((undefined4 *)(unaff_r7 + 0x3c));
  if ((int)((uint)*(byte *)(unaff_r4 + 0xd0) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r4 + 0xd8),*(uint *)(unaff_r4 + 0xd0) & 0xfffffffe);
  }
  uVar4 = *(undefined4 *)(unaff_r7 + 0x40);
  uVar6 = *(undefined4 *)(unaff_r7 + 0x44);
  *(undefined4 *)(unaff_r4 + 0xd0) = *(undefined4 *)(unaff_r7 + 0x3c);
  *(undefined4 *)(unaff_r4 + 0xd4) = uVar4;
  *(undefined4 *)(unaff_r4 + 0xd8) = uVar6;
  bVar1 = *(byte *)(unaff_r4 + 0xd0);
  *(undefined4 *)(unaff_r7 + 0x48) = 0x2ccca5b4;
  *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0x28);
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    iVar10 = *(int *)(unaff_r4 + 0xd8);
  }
  else {
    iVar10 = unaff_r4 + 0xd1;
  }
  *(undefined4 *)(unaff_r7 + 0x50) = 0x2ccca5c8;
  *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 0x20);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x74) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x7c),*(uint *)(unaff_r7 + 0x74) & 0xfffffffe);
  }
  clearGlobalTimeout();
  FUN_0c14e034(unaff_r7 + 0x48,0x2ccca584);
  iIK();
  **(int **)(unaff_r7 + 0x2c) = iVar10;
  return;
}


