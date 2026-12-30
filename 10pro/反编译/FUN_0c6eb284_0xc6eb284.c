// FUN_0c6eb284 @ 0xc6eb284  (thumb)

/* WARNING: Instruction at (ram,0x0c7ab434) overlaps instruction at (ram,0x0c7ab432)
    */

undefined4 FUN_0c6eb284(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  code *pcVar12;
  int *unaff_r9;
  int *piVar13;
  bool bVar14;
  undefined8 uVar15;
  undefined4 uVar16;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    return 0;
  }
  uVar8 = *(uint *)(param_1 + 0xc) & 0xff;
  if (uVar8 == 0x80) {
    if (*(int *)(param_1 + 0x10) == 0) {
      return 0;
    }
    iVar1 = func_0x0c4c85b0(*(undefined4 *)(param_1 + 0x10));
    iVar2 = FUN_0c6ea214(param_2,iVar1 + 1);
    if (iVar2 != 0) {
      func_0x0c4c8db0(iVar2,*(undefined4 *)(param_1 + 0x10),iVar1 + 1);
      return 1;
    }
    return 0;
  }
  if (0x80 < uVar8) {
LAB_0c6eb436:
    return 0;
  }
  if (0x20 < uVar8) {
    if (uVar8 != 0x40) {
      return 0;
    }
    uVar3 = FUN_0c6eb8d8(param_1,param_2);
    return uVar3;
  }
  if (uVar8 == 0) {
    return 0;
  }
  uVar9 = uVar8 - 1;
  bVar14 = uVar9 == 0x1f;
  puVar6 = &UNK_0c6eb2cc;
  switch(uVar9) {
  case 0:
    goto FUN_0c7ab376;
  case 1:
    goto code_r0x0c7ab398;
  case 2:
  case 4:
  case 5:
  case 6:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
    func_0x0c05b080();
    goto code_r0x0c7ab438;
  case 3:
    break;
  case 7:
    goto FUN_0c7ab3be;
  case 0xf:
    goto FUN_0c7ab410;
  case 0x1f:
    goto FUN_0c7ab41c;
  default:
    goto LAB_0c6eb436;
  }
  unaff_r8 = unaff_r7 + 0x38 + *(int *)(uVar8 - 0xd);
  puVar6 = *(undefined **)(unaff_r8 + 0x4c);
  bVar14 = (*(uint *)(unaff_r8 + 4) & 0xb0) == 0x20;
  uVar9 = 0x2cc8ae75;
  unaff_r9 = *(int **)(unaff_r8 + 0x18);
  param_2 = 0x2cc8ae6c;
FUN_0c7ab376:
  if (bVar14) {
    uVar3 = 0;
    param_2 = uVar9;
  }
  else {
    uVar3 = 9;
  }
  *(uint *)(unaff_r7 + 0x10) = param_2;
  *(undefined4 *)(unaff_r7 + 0x18) = uVar3;
  if (bVar14) {
    uVar9 = 9;
  }
  else {
    uVar9 = 0;
  }
  if (puVar6 == (undefined *)0xffffffff) {
    *(uint *)(unaff_r7 + 0xc) = uVar9;
    *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x2c;
    FUN_0c14bd84(unaff_r7 + 0x2c,unaff_r8);
    piVar13 = (int *)FUN_0c151908(*(undefined4 *)(unaff_r7 + 0x1c),0x200f7174);
    uVar3 = (**(code **)(*piVar13 + 0x1c))(piVar13,0x20);
    *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
    FUN_0c150fa0(*(undefined4 *)(unaff_r7 + 0x1c));
    *(undefined4 *)(unaff_r8 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x14);
    uVar9 = *(uint *)(unaff_r7 + 0xc);
  }
  else {
    *(uint *)(unaff_r7 + 0x14) = (uint)puVar6 & 0xff;
    *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x2c;
  }
code_r0x0c7ab398:
  if (unaff_r9 == (int *)0x0) {
code_r0x0c7ab420:
    iVar1 = *(int *)(*(int *)(unaff_r7 + 0x38) + -0xc) + unaff_r7 + 0x38;
    FUN_0c14bd94(iVar1,*(uint *)(iVar1 + 0x10) | 5);
  }
  else {
    iVar1 = *(int *)(unaff_r8 + 0xc);
    *(int *)(unaff_r7 + 0xc) = iVar1;
    if (iVar1 < 10) {
      if ((uVar9 == 0) ||
         (iVar1 = (**(code **)(*unaff_r9 + 0x30))(unaff_r9,0x2cc8ae6c,9), iVar1 == 9))
      goto code_r0x0c7ab544;
      goto code_r0x0c7ab420;
    }
    if (uVar9 != 0) {
      param_1 = (**(code **)(*unaff_r9 + 0x30))(unaff_r9,0x2cc8ae6c,9);
FUN_0c7ab3be:
      if (param_1 != 9) goto code_r0x0c7ab420;
      iVar1 = *(int *)(unaff_r7 + 0xc);
    }
    iVar2 = iVar1 + -9;
    if (iVar2 < 0xb) {
      *(char *)(unaff_r7 + 0x2c) = (char)iVar2 * '\x02';
      iVar1 = unaff_r7 + 0x2d;
    }
    else {
      uVar8 = iVar1 + 7U & 0xfffffff0;
      *(int *)(unaff_r7 + 8) = iVar2;
      *(uint *)(unaff_r7 + 0xc) = uVar8;
      iVar1 = FUN_0c689664(uVar8);
      iVar2 = *(int *)(unaff_r7 + 8);
      *(int *)(unaff_r7 + 0x30) = iVar2;
      *(int *)(unaff_r7 + 0x34) = iVar1;
      *(uint *)(unaff_r7 + 0x2c) = *(uint *)(unaff_r7 + 0xc) | 1;
    }
    uVar3 = *(undefined4 *)(unaff_r7 + 0x14);
    *(int *)(unaff_r7 + 0x14) = iVar2;
    iVar1 = func_0x0c4c8980(iVar1,uVar3);
    iVar2 = 0;
    iVar7 = *(int *)(unaff_r7 + 0x14);
    *(undefined1 *)(iVar1 + iVar7) = 0;
    *(int *)(unaff_r7 + 0x14) = iVar7;
    bVar14 = (int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0;
    if (bVar14) {
      iVar2 = *(int *)(unaff_r7 + 0x34);
    }
    if (!bVar14) {
      iVar2 = unaff_r7 + 0x2d;
    }
    iVar1 = (**(code **)(*unaff_r9 + 0x30))(unaff_r9,iVar2);
    uVar9 = (uint)*(byte *)(unaff_r7 + 0x2c);
    if (*(int *)(unaff_r7 + 0x14) != iVar1) {
FUN_0c7ab410:
      if ((int)(uVar9 << 0x1f) < 0) {
        param_1 = *(int *)(unaff_r7 + 0x34);
        param_2 = *(uint *)(unaff_r7 + 0x2c) & 0xfffffffe;
FUN_0c7ab41c:
        FUN_0c688864(param_1,param_2);
      }
      goto code_r0x0c7ab420;
    }
    if ((int)(uVar9 << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x34),*(uint *)(unaff_r7 + 0x2c) & 0xfffffffe);
    }
code_r0x0c7ab544:
    if (*(int *)(unaff_r7 + 0x18) == 0) {
      *(undefined4 *)(unaff_r8 + 0xc) = 0;
    }
    else {
      iVar1 = (**(code **)(*unaff_r9 + 0x30))(unaff_r9,*(undefined4 *)(unaff_r7 + 0x10),9);
      if (iVar1 != 9) goto code_r0x0c7ab420;
      *(undefined4 *)(unaff_r8 + 0xc) = 0;
    }
  }
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x24);
  iVar2 = *(int *)(unaff_r6 + 4);
  iVar1 = func_0x0c4c85b0(iVar2);
  FUN_0c14d9c0(unaff_r7 + 0x24,unaff_r7 + 0x38);
  if (*(char *)(unaff_r7 + 0x24) != '\0') {
    unaff_r8 = unaff_r7 + 0x38 + *(int *)(*(int *)(unaff_r7 + 0x38) + -0xc);
    uVar8 = *(uint *)(unaff_r8 + 4);
    *(int *)(unaff_r7 + 0xc) = iVar2 + iVar1;
    iVar7 = iVar2 + iVar1;
    if ((uVar8 & 0xb0) != 0x20) {
      iVar7 = iVar2;
    }
    uVar8 = *(uint *)(unaff_r8 + 0x4c);
    *(int *)(unaff_r7 + 0x14) = iVar7;
    *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r8 + 0x18);
    if (uVar8 == 0xffffffff) {
      FUN_0c14bd84(*(undefined4 *)(unaff_r7 + 0x1c),unaff_r8);
      piVar13 = (int *)FUN_0c151908(*(undefined4 *)(unaff_r7 + 0x1c),0x200f7174);
      uVar3 = (**(code **)(*piVar13 + 0x1c))(piVar13,0x20);
      *(undefined4 *)(unaff_r7 + 0x10) = uVar3;
      FUN_0c150fa0(*(undefined4 *)(unaff_r7 + 0x1c));
      *(undefined4 *)(unaff_r8 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x10);
    }
    else {
      *(uint *)(unaff_r7 + 0x10) = uVar8 & 0xff;
    }
    if (*(int *)(unaff_r7 + 0x18) != 0) {
      iVar10 = *(int *)(unaff_r8 + 0xc);
      iVar7 = *(int *)(unaff_r7 + 0x14) - iVar2;
      if (iVar1 < iVar10) {
        if (0 < iVar7) {
          *(int *)(unaff_r7 + 4) = iVar10;
          iVar10 = **(int **)(unaff_r7 + 0x18);
          *(int *)(unaff_r7 + 8) = iVar7;
          iVar2 = (**(code **)(iVar10 + 0x30))(*(int **)(unaff_r7 + 0x18),iVar2);
          iVar10 = *(int *)(unaff_r7 + 4);
          if (iVar2 != *(int *)(unaff_r7 + 8)) goto code_r0x0c7ab112;
        }
        iVar10 = iVar10 - iVar1;
        if (iVar10 < 0xb) {
          *(char *)(unaff_r7 + 0x2c) = (char)iVar10 * '\x02';
          iVar1 = unaff_r7 + 0x2d;
        }
        else {
          uVar8 = iVar10 + 0x10U & 0xfffffff0;
          iVar1 = FUN_0c689664(uVar8);
          *(int *)(unaff_r7 + 0x30) = iVar10;
          *(int *)(unaff_r7 + 0x34) = iVar1;
          *(uint *)(unaff_r7 + 0x2c) = uVar8 | 1;
        }
        uVar15 = func_0x0c4c8980(iVar1,*(undefined4 *)(unaff_r7 + 0x10),iVar10);
        iVar1 = (int)((ulonglong)uVar15 >> 0x20);
        *(undefined1 *)((int)uVar15 + iVar10) = 0;
        bVar14 = (int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0;
        if (bVar14) {
          iVar1 = *(int *)(unaff_r7 + 0x34);
        }
        if (!bVar14) {
          iVar1 = unaff_r7 + 0x2d;
        }
        iVar1 = (**(code **)(**(int **)(unaff_r7 + 0x18) + 0x30))
                          (*(int **)(unaff_r7 + 0x18),iVar1,iVar10);
        uVar9 = (uint)*(byte *)(unaff_r7 + 0x2c);
        if (iVar1 != iVar10) {
          if ((int)(uVar9 << 0x1f) < 0) {
            FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x34),*(uint *)(unaff_r7 + 0x2c) & 0xfffffffe);
          }
          goto code_r0x0c7ab112;
        }
code_r0x0c7ab438:
        if ((int)(uVar9 << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x34),*(uint *)(unaff_r7 + 0x2c) & 0xfffffffe);
        }
      }
      else if (0 < iVar7) {
        *(int *)(unaff_r7 + 0x10) = iVar7;
        iVar1 = (**(code **)(**(int **)(unaff_r7 + 0x18) + 0x30))(*(int **)(unaff_r7 + 0x18),iVar2);
        if (iVar1 != *(int *)(unaff_r7 + 0x10)) goto code_r0x0c7ab112;
      }
      iVar1 = *(int *)(unaff_r7 + 0xc) - *(int *)(unaff_r7 + 0x14);
      if ((iVar1 < 1) ||
         (iVar2 = (**(code **)(**(int **)(unaff_r7 + 0x18) + 0x30))
                            (*(int **)(unaff_r7 + 0x18),*(int *)(unaff_r7 + 0x14),iVar1),
         iVar1 == iVar2)) {
        *(undefined4 *)(unaff_r8 + 0xc) = 0;
        goto code_r0x0c7ab128;
      }
    }
code_r0x0c7ab112:
    iVar1 = *(int *)(*(int *)(unaff_r7 + 0x38) + -0xc) + unaff_r7 + 0x38;
    FUN_0c14bd94(iVar1,*(uint *)(iVar1 + 0x10) | 5);
  }
code_r0x0c7ab128:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x24);
  FUN_0c14d9c0(unaff_r7 + 0x24,unaff_r7 + 0x38);
  if (*(char *)(unaff_r7 + 0x24) == '\0') goto code_r0x0c7ab224;
  iVar1 = *(int *)(*(int *)(unaff_r7 + 0x38) + -0xc) + unaff_r7 + 0x38;
  uVar8 = *(uint *)(iVar1 + 0x4c);
  bVar14 = (*(uint *)(iVar1 + 4) & 0xb0) == 0x20;
  if (bVar14) {
    unaff_r8 = 0xb;
  }
  uVar3 = 0x2cc8ae83;
  if (!bVar14) {
    uVar3 = 0x2cc8ae78;
  }
  *(undefined4 *)(unaff_r7 + 0x10) = uVar3;
  if (bVar14) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0xb;
    unaff_r8 = 0;
  }
  piVar13 = *(int **)(iVar1 + 0x18);
  *(undefined4 *)(unaff_r7 + 0x18) = uVar3;
  if (uVar8 == 0xffffffff) {
    FUN_0c14bd84(*(undefined4 *)(unaff_r7 + 0x1c),iVar1);
    piVar5 = (int *)FUN_0c151908(*(undefined4 *)(unaff_r7 + 0x1c),0x200f7174);
    uVar3 = (**(code **)(*piVar5 + 0x1c))(piVar5,0x20);
    *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
    FUN_0c150fa0(*(undefined4 *)(unaff_r7 + 0x1c));
    *(undefined4 *)(iVar1 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x14);
  }
  else {
    *(uint *)(unaff_r7 + 0x14) = uVar8 & 0xff;
  }
  if (piVar13 == (int *)0x0) {
code_r0x0c7ab20e:
    iVar1 = *(int *)(*(int *)(unaff_r7 + 0x38) + -0xc) + unaff_r7 + 0x38;
    FUN_0c14bd94(iVar1,*(uint *)(iVar1 + 0x10) | 5);
  }
  else {
    iVar2 = *(int *)(iVar1 + 0xc);
    if (iVar2 < 0xc) {
      if ((unaff_r8 == 0) ||
         (iVar2 = (**(code **)(*piVar13 + 0x30))(piVar13,0x2cc8ae78,0xb), iVar2 == 0xb))
      goto code_r0x0c7ab582;
      goto code_r0x0c7ab20e;
    }
    if (unaff_r8 != 0) {
      iVar7 = *piVar13;
      *(int *)(unaff_r7 + 0xc) = iVar2;
      iVar7 = (**(code **)(iVar7 + 0x30))(piVar13,0x2cc8ae78,0xb);
      iVar2 = *(int *)(unaff_r7 + 0xc);
      if (iVar7 != 0xb) goto code_r0x0c7ab20e;
    }
    iVar7 = iVar2 + -0xb;
    if (iVar7 < 0xb) {
      *(char *)(unaff_r7 + 0x2c) = (char)iVar7 * '\x02';
      iVar2 = unaff_r7 + 0x2d;
    }
    else {
      uVar8 = iVar2 + 5U & 0xfffffff0;
      *(int *)(unaff_r7 + 0xc) = iVar7;
      iVar2 = FUN_0c689664(uVar8);
      iVar7 = *(int *)(unaff_r7 + 0xc);
      *(uint *)(unaff_r7 + 0x2c) = uVar8 | 1;
      *(int *)(unaff_r7 + 0x30) = iVar7;
      *(int *)(unaff_r7 + 0x34) = iVar2;
    }
    uVar3 = *(undefined4 *)(unaff_r7 + 0x14);
    *(int *)(unaff_r7 + 0x14) = iVar7;
    iVar2 = func_0x0c4c8980(iVar2,uVar3);
    iVar7 = 0;
    iVar10 = *(int *)(unaff_r7 + 0x14);
    *(undefined1 *)(iVar2 + iVar10) = 0;
    *(int *)(unaff_r7 + 0x14) = iVar10;
    bVar14 = (int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0;
    if (bVar14) {
      iVar7 = *(int *)(unaff_r7 + 0x34);
    }
    if (!bVar14) {
      iVar7 = unaff_r7 + 0x2d;
    }
    iVar2 = (**(code **)(*piVar13 + 0x30))(piVar13,iVar7);
    if (*(int *)(unaff_r7 + 0x14) != iVar2) {
      if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x34),*(uint *)(unaff_r7 + 0x2c) & 0xfffffffe);
      }
      goto code_r0x0c7ab20e;
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x34),*(uint *)(unaff_r7 + 0x2c) & 0xfffffffe);
    }
code_r0x0c7ab582:
    if (*(int *)(unaff_r7 + 0x18) == 0) {
      *(undefined4 *)(iVar1 + 0xc) = 0;
    }
    else {
      iVar2 = (**(code **)(*piVar13 + 0x30))(piVar13,*(undefined4 *)(unaff_r7 + 0x10),0xb);
      if (iVar2 != 0xb) goto code_r0x0c7ab20e;
      *(undefined4 *)(iVar1 + 0xc) = 0;
    }
  }
code_r0x0c7ab224:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x24);
  iVar2 = *(int *)(unaff_r5 + 4);
  iVar1 = func_0x0c4c85b0(iVar2);
  FUN_0c14d9c0(unaff_r7 + 0x24,unaff_r7 + 0x38);
  if (*(char *)(unaff_r7 + 0x24) == '\0') goto code_r0x0c7ab2c2;
  iVar10 = *(int *)(*(int *)(unaff_r7 + 0x38) + -0xc) + unaff_r7 + 0x38;
  uVar8 = *(uint *)(iVar10 + 4);
  *(int *)(unaff_r7 + 0x10) = iVar2 + iVar1;
  iVar7 = iVar2 + iVar1;
  if ((uVar8 & 0xb0) != 0x20) {
    iVar7 = iVar2;
  }
  uVar8 = *(uint *)(iVar10 + 0x4c);
  piVar13 = *(int **)(iVar10 + 0x18);
  *(int *)(unaff_r7 + 0x18) = iVar7;
  if (uVar8 == 0xffffffff) {
    FUN_0c14bd84(*(undefined4 *)(unaff_r7 + 0x1c),iVar10);
    piVar5 = (int *)FUN_0c151908(*(undefined4 *)(unaff_r7 + 0x1c),0x200f7174);
    uVar3 = (**(code **)(*piVar5 + 0x1c))(piVar5,0x20);
    *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
    FUN_0c150fa0(*(undefined4 *)(unaff_r7 + 0x1c));
    *(undefined4 *)(iVar10 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x14);
  }
  else {
    *(uint *)(unaff_r7 + 0x14) = uVar8 & 0xff;
  }
  if (piVar13 != (int *)0x0) {
    iVar11 = *(int *)(iVar10 + 0xc);
    iVar7 = *(int *)(unaff_r7 + 0x18) - iVar2;
    if (iVar1 < iVar11) {
      if (0 < iVar7) {
        iVar4 = *piVar13;
        *(int *)(unaff_r7 + 8) = iVar11;
        pcVar12 = *(code **)(iVar4 + 0x30);
        *(int *)(unaff_r7 + 0xc) = iVar7;
        iVar2 = (*pcVar12)(piVar13,iVar2);
        iVar11 = *(int *)(unaff_r7 + 8);
        if (iVar2 != *(int *)(unaff_r7 + 0xc)) goto code_r0x0c7ab2ac;
      }
      iVar11 = iVar11 - iVar1;
      if (iVar11 < 0xb) {
        *(char *)(unaff_r7 + 0x2c) = (char)iVar11 * '\x02';
        iVar1 = unaff_r7 + 0x2d;
      }
      else {
        uVar8 = iVar11 + 0x10U & 0xfffffff0;
        iVar1 = FUN_0c689664(uVar8);
        *(int *)(unaff_r7 + 0x30) = iVar11;
        *(int *)(unaff_r7 + 0x34) = iVar1;
        *(uint *)(unaff_r7 + 0x2c) = uVar8 | 1;
      }
      uVar15 = func_0x0c4c8980(iVar1,*(undefined4 *)(unaff_r7 + 0x14),iVar11);
      iVar1 = (int)((ulonglong)uVar15 >> 0x20);
      *(undefined1 *)((int)uVar15 + iVar11) = 0;
      bVar14 = (int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0;
      if (bVar14) {
        iVar1 = *(int *)(unaff_r7 + 0x34);
      }
      if (!bVar14) {
        iVar1 = unaff_r7 + 0x2d;
      }
      iVar1 = (**(code **)(*piVar13 + 0x30))(piVar13,iVar1,iVar11);
      if (iVar1 != iVar11) {
        if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x34),*(uint *)(unaff_r7 + 0x2c) & 0xfffffffe);
        }
        goto code_r0x0c7ab2ac;
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x34),*(uint *)(unaff_r7 + 0x2c) & 0xfffffffe);
      }
    }
    else if (0 < iVar7) {
      iVar1 = *piVar13;
      *(int *)(unaff_r7 + 0x14) = iVar7;
      iVar1 = (**(code **)(iVar1 + 0x30))(piVar13,iVar2);
      if (iVar1 != *(int *)(unaff_r7 + 0x14)) goto code_r0x0c7ab2ac;
    }
    iVar1 = *(int *)(unaff_r7 + 0x10) - *(int *)(unaff_r7 + 0x18);
    if ((iVar1 < 1) ||
       (iVar2 = (**(code **)(*piVar13 + 0x30))(piVar13,*(int *)(unaff_r7 + 0x18),iVar1),
       iVar1 == iVar2)) {
      *(undefined4 *)(iVar10 + 0xc) = 0;
      goto code_r0x0c7ab2c2;
    }
  }
code_r0x0c7ab2ac:
  iVar1 = *(int *)(*(int *)(unaff_r7 + 0x38) + -0xc) + unaff_r7 + 0x38;
  FUN_0c14bd94(iVar1,*(uint *)(iVar1 + 0x10) | 5);
code_r0x0c7ab2c2:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x24);
  FUN_0c14e068(*(undefined4 *)(unaff_r7 + 0x1c),unaff_r7 + 0x3c);
  iVar1 = unaff_r7 + 0xe8;
  uVar16 = 1;
  uVar3 = FUN_0c7a70f0();
  iVar2 = (uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f;
  if (iVar2 < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x34),*(uint *)(unaff_r7 + 0x2c) & 0xfffffffe,iVar2,
                 (uint)*(byte *)(unaff_r7 + 0x2c),iVar1,uVar16);
  }
  *(undefined4 *)(unaff_r7 + 0x38) = 0x2ccca628;
  *(undefined4 *)(unaff_r7 + 0x70) = 0x2ccca63c;
  *(undefined4 *)(unaff_r7 + 0x3c) = 0x2ccca4bc;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 100),*(uint *)(unaff_r7 + 0x5c) & 0xfffffffe);
  }
  clearGlobalTimeout(unaff_r7 + 0x3c);
  FUN_0c14d9a8(unaff_r7 + 0x38,0x2ccca610);
  iIK(unaff_r7 + 0x70);
  return uVar3;
}


