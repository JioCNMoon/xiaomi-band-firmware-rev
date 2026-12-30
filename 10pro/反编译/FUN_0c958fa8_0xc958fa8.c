// FUN_0c958fa8 @ 0xc958fa8  (thumb)

void FUN_0c958fa8(void)

{
  byte bVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 in_r3;
  code *pcVar7;
  int unaff_r4;
  int iVar8;
  undefined4 unaff_r5;
  int iVar9;
  undefined4 unaff_r6;
  int unaff_r7;
  int unaff_r9;
  undefined4 unaff_r11;
  bool bVar10;
  
  *(undefined4 *)(unaff_r7 + 0x20) = in_r3;
  *(undefined4 *)(unaff_r7 + 0x54) = in_r3;
  *(int *)(unaff_r7 + 0x24) = unaff_r7 + 0x34;
  *(undefined4 *)(unaff_r7 + 0x78) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x7c) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x74) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x80) = unaff_r5;
  FUN_0c14d9c0(unaff_r7 + 0x34);
  if (*(char *)(unaff_r7 + 0x34) == '\0') goto LAB_0c958fd2;
  iVar8 = unaff_r9 + *(int *)(*(int *)(unaff_r7 + 0x50) + -0xc);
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
        if (*(int *)(unaff_r7 + 0x14) == 0) {
          *(undefined4 *)(*(int *)(unaff_r7 + 0x18) + 0xc) = 0;
          goto LAB_0c958fd2;
        }
        iVar8 = (**(code **)(**(int **)(unaff_r7 + 0x1c) + 0x30))
                          (*(int **)(unaff_r7 + 0x1c),*(undefined4 *)(unaff_r7 + 0xc),4);
        if (iVar8 == 4) {
          *(undefined4 *)(*(int *)(unaff_r7 + 0x18) + 0xc) = 0;
          goto LAB_0c958fd2;
        }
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
      if (*(int *)(unaff_r7 + 0x10) == iVar8) {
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
  iVar8 = *(int *)(*(int *)(unaff_r7 + 0x50) + -0xc) + unaff_r9;
  FUN_0c14bd94(iVar8,*(uint *)(iVar8 + 0x10) | 5);
LAB_0c958fd2:
  Nfc_NfcID_OPEN_TAI(*(undefined4 *)(unaff_r7 + 0x24));
  FUN_0c14e068((undefined4 *)(unaff_r7 + 0x3c));
  if ((int)((uint)*(byte *)(unaff_r4 + 0xd0) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r4 + 0xd8),*(uint *)(unaff_r4 + 0xd0) & 0xfffffffe);
  }
  uVar3 = *(undefined4 *)(unaff_r7 + 0x40);
  uVar5 = *(undefined4 *)(unaff_r7 + 0x44);
  *(undefined4 *)(unaff_r4 + 0xd0) = *(undefined4 *)(unaff_r7 + 0x3c);
  *(undefined4 *)(unaff_r4 + 0xd4) = uVar3;
  *(undefined4 *)(unaff_r4 + 0xd8) = uVar5;
  bVar1 = *(byte *)(unaff_r4 + 0xd0);
  *(undefined4 *)(unaff_r7 + 0x48) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0x28);
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    iVar8 = *(int *)(unaff_r4 + 0xd8);
  }
  else {
    iVar8 = unaff_r4 + 0xd1;
  }
  *(undefined4 *)(unaff_r7 + 0x50) = unaff_r11;
  *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 0x20);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x74) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x7c),*(uint *)(unaff_r7 + 0x74) & 0xfffffffe);
  }
  clearGlobalTimeout();
  FUN_0c14e034(unaff_r7 + 0x48,0x2ccca584);
  iIK();
  **(int **)(unaff_r7 + 0x2c) = iVar8;
  return;
}


