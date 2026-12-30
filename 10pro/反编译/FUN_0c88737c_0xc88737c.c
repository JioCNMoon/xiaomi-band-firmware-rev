// FUN_0c88737c @ 0xc88737c  (thumb)

void FUN_0c88737c(undefined4 param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  code *pcVar8;
  int *piVar9;
  int *unaff_r10;
  undefined4 uVar10;
  undefined4 unaff_r11;
  char in_ZR;
  bool bVar11;
  
  if (in_ZR == '\0') {
    *(uint *)(unaff_r7 + 0xc) = param_2 & 0xff;
  }
  else {
    FUN_0c14bd84(*(undefined4 *)(unaff_r7 + 0x2c));
    piVar9 = (int *)FUN_0c151908(*(undefined4 *)(unaff_r7 + 0x2c),0x200f7174);
    uVar7 = (**(code **)(*piVar9 + 0x1c))(piVar9,0x20);
    *(undefined4 *)(unaff_r7 + 0xc) = uVar7;
    FUN_0c150fa0(*(undefined4 *)(unaff_r7 + 0x2c));
    *(undefined4 *)(unaff_r8 + 0x4c) = *(undefined4 *)(unaff_r7 + 0xc);
  }
  if (unaff_r10 == (int *)0x0) {
LAB_0c88740e:
    iVar4 = *(int *)(*(int *)(unaff_r7 + 0x58) + -0xc) + unaff_r6;
    FUN_0c14bd94(iVar4,*(uint *)(iVar4 + 0x10) | 5);
  }
  else {
    iVar6 = *(int *)(unaff_r8 + 0xc);
    iVar4 = *(int *)(unaff_r7 + 0x14) - unaff_r9;
    if (unaff_r5 < iVar6) {
      if (0 < iVar4) {
        iVar1 = *unaff_r10;
        *(int *)(unaff_r7 + 4) = iVar6;
        pcVar8 = *(code **)(iVar1 + 0x30);
        *(int *)(unaff_r7 + 8) = iVar4;
        iVar4 = (*pcVar8)();
        iVar6 = *(int *)(unaff_r7 + 4);
        if (iVar4 != *(int *)(unaff_r7 + 8)) goto LAB_0c88740e;
      }
      iVar6 = iVar6 - unaff_r5;
      if (iVar6 < 0xb) {
        *(char *)(unaff_r7 + 0x44) = (char)iVar6 * '\x02';
        iVar4 = unaff_r7 + 0x45;
      }
      else {
        uVar3 = iVar6 + 0x10U & 0xfffffff0;
        iVar4 = FUN_0c689664(uVar3);
        *(int *)(unaff_r7 + 0x48) = iVar6;
        *(int *)(unaff_r7 + 0x4c) = iVar4;
        *(uint *)(unaff_r7 + 0x44) = uVar3 | 1;
      }
      iVar4 = func_0x0c4c8980(iVar4,*(undefined4 *)(unaff_r7 + 0xc),iVar6);
      *(undefined1 *)(iVar4 + iVar6) = 0;
      iVar4 = (**(code **)(*unaff_r10 + 0x30))();
      if (iVar4 != iVar6) {
        if ((int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
        }
        goto LAB_0c88740e;
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
      }
    }
    else if (0 < iVar4) {
      iVar6 = *unaff_r10;
      *(int *)(unaff_r7 + 0xc) = iVar4;
      iVar4 = (**(code **)(iVar6 + 0x30))();
      if (iVar4 != *(int *)(unaff_r7 + 0xc)) goto LAB_0c88740e;
    }
    iVar4 = *(int *)(unaff_r7 + 0x10) - *(int *)(unaff_r7 + 0x14);
    if ((0 < iVar4) && (iVar6 = (**(code **)(*unaff_r10 + 0x30))(), iVar4 != iVar6))
    goto LAB_0c88740e;
    *(undefined4 *)(unaff_r8 + 0xc) = 0;
  }
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x30);
  FUN_0c14d9c0(unaff_r7 + 0x30);
  if (*(char *)(unaff_r7 + 0x30) == '\0') goto LAB_0c887526;
  iVar4 = *(int *)(*(int *)(unaff_r7 + 0x58) + -0xc) + unaff_r6;
  uVar3 = *(uint *)(iVar4 + 0x4c);
  bVar11 = (*(uint *)(iVar4 + 4) & 0xb0) == 0x20;
  uVar7 = 0x2cc8c9e1;
  if (bVar11) {
    unaff_r8 = 0;
  }
  bVar11 = !bVar11;
  if (bVar11) {
    unaff_r8 = 1;
    uVar7 = 0x2cc8c9e0;
  }
  uVar5 = (uint)!bVar11;
  piVar9 = *(int **)(iVar4 + 0x18);
  *(undefined4 *)(unaff_r7 + 0x10) = uVar7;
  if (uVar3 == 0xffffffff) {
    uVar10 = *(undefined4 *)(unaff_r7 + 0x2c);
    *(uint *)(unaff_r7 + 0xc) = uVar5;
    FUN_0c14bd84(uVar10,iVar4);
    piVar2 = (int *)FUN_0c151908(uVar10,0x200f7174);
    uVar7 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
    *(undefined4 *)(unaff_r7 + 0x14) = uVar7;
    FUN_0c150fa0(uVar10);
    uVar5 = *(uint *)(unaff_r7 + 0xc);
    *(undefined4 *)(iVar4 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x14);
  }
  else {
    *(uint *)(unaff_r7 + 0x14) = uVar3 & 0xff;
  }
  if (piVar9 != (int *)0x0) {
    iVar6 = *(int *)(iVar4 + 0xc);
    if (iVar6 < 2) {
      if ((uVar5 == 0) || (iVar6 = (**(code **)(*piVar9 + 0x30))(piVar9,0x2cc8c9e0), iVar6 == 1)) {
LAB_0c887cd4:
        if ((unaff_r8 == 0) ||
           (iVar6 = (**(code **)(*piVar9 + 0x30))(piVar9,*(undefined4 *)(unaff_r7 + 0x10),unaff_r8),
           iVar6 == 1)) {
          *(undefined4 *)(iVar4 + 0xc) = 0;
          goto LAB_0c887526;
        }
      }
    }
    else if ((uVar5 == 0) || (iVar1 = (**(code **)(*piVar9 + 0x30))(piVar9,0x2cc8c9e0), iVar1 == 1))
    {
      iVar1 = iVar6 + -1;
      if (iVar1 < 0xb) {
        *(char *)(unaff_r7 + 0x44) = (char)iVar1 * '\x02';
        iVar6 = unaff_r7 + 0x45;
      }
      else {
        uVar3 = iVar6 + 0xfU & 0xfffffff0;
        *(int *)(unaff_r7 + 0xc) = iVar1;
        iVar6 = FUN_0c689664(uVar3);
        iVar1 = *(int *)(unaff_r7 + 0xc);
        *(int *)(unaff_r7 + 0x48) = iVar1;
        *(int *)(unaff_r7 + 0x4c) = iVar6;
        *(uint *)(unaff_r7 + 0x44) = uVar3 | 1;
      }
      uVar7 = *(undefined4 *)(unaff_r7 + 0x14);
      *(int *)(unaff_r7 + 0x14) = iVar1;
      iVar6 = func_0x0c4c8980(iVar6,uVar7);
      iVar1 = *(int *)(unaff_r7 + 0x14);
      *(undefined1 *)(iVar6 + iVar1) = 0;
      *(int *)(unaff_r7 + 0x14) = iVar1;
      iVar6 = (uint)*(byte *)(unaff_r7 + 0x44) << 0x1f;
      bVar11 = iVar6 < 0;
      if (bVar11) {
        iVar6 = *(int *)(unaff_r7 + 0x4c);
      }
      if (!bVar11) {
        iVar6 = unaff_r7 + 0x45;
      }
      iVar6 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar6);
      if (*(int *)(unaff_r7 + 0x14) == iVar6) {
        if ((int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
        }
        goto LAB_0c887cd4;
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
      }
    }
  }
  iVar4 = *(int *)(*(int *)(unaff_r7 + 0x58) + -0xc) + unaff_r6;
  FUN_0c14bd94(iVar4,*(uint *)(iVar4 + 0x10) | 5);
LAB_0c887526:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x30);
  FUN_0c14e068(*(undefined4 *)(unaff_r7 + 0x2c),*(undefined4 *)(unaff_r7 + 0x28));
  FUN_0c15d1c0();
  if ((int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
  }
  *(undefined4 *)(unaff_r7 + 0x90) = *(undefined4 *)(unaff_r7 + 0x18);
  *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(unaff_r7 + 0x1c);
  *(undefined4 *)(unaff_r7 + 0x50) = unaff_r11;
  *(undefined4 *)(unaff_r7 + 0x5c) = *(undefined4 *)(unaff_r7 + 0x24);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x7c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x84),*(uint *)(unaff_r7 + 0x7c) & 0xfffffffe);
  }
  clearGlobalTimeout(*(undefined4 *)(unaff_r7 + 0x28));
  FUN_0c14e034(unaff_r7 + 0x50,0x2ccca584);
  iIK(*(undefined4 *)(unaff_r7 + 0x20));
  if ((int)((uint)*(byte *)(unaff_r7 + 0x38) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x40),*(uint *)(unaff_r7 + 0x38) & 0xfffffffe);
  }
  return;
}


