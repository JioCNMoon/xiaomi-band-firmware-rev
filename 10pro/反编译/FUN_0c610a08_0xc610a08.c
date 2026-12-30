// FUN_0c610a08 @ 0xc610a08  (thumb)

void FUN_0c610a08(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined1 in_r3;
  char cVar8;
  byte bVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 uVar12;
  char *unaff_r4;
  int iVar13;
  int iVar14;
  undefined1 uVar15;
  undefined4 *puVar16;
  int *unaff_r6;
  int unaff_r7;
  byte *unaff_r10;
  undefined8 uVar17;
  
  *(undefined1 *)(unaff_r6 + 0xd) = in_r3;
  uVar2 = FUN_0c60d9bc();
  *(undefined4 *)(unaff_r4 + 8) = uVar2;
  *unaff_r4 = '\x11';
  if ((*(uint *)(unaff_r7 + 0xc) < 0xc) && (iVar1 = FUN_0c60d548(), iVar1 != 0)) {
    return;
  }
  switch(*(undefined4 *)(unaff_r7 + 0xc)) {
  case 0:
  case 2:
    if ((*(int *)(unaff_r10 + 0x10) == *(int *)(unaff_r10 + 0x14)) && (*unaff_r10 - 5 < 2)) {
      uVar2 = *(undefined4 *)(unaff_r10 + 4);
      uVar5 = *(undefined4 *)(unaff_r10 + 8);
      uVar10 = *(undefined4 *)(unaff_r10 + 0xc);
      *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)unaff_r10;
      *(undefined4 *)(unaff_r7 + 0x14) = uVar2;
      *(undefined4 *)(unaff_r7 + 0x18) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x1c) = uVar10;
      uVar2 = *(undefined4 *)(unaff_r10 + 0x14);
      *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r10 + 0x10);
      *(undefined4 *)(unaff_r7 + 0x24) = uVar2;
      uVar2 = *(undefined4 *)(unaff_r4 + 4);
      uVar5 = *(undefined4 *)(unaff_r4 + 8);
      uVar10 = *(undefined4 *)(unaff_r4 + 0xc);
      *(undefined4 *)unaff_r10 = *(undefined4 *)unaff_r4;
      *(undefined4 *)(unaff_r10 + 4) = uVar2;
      *(undefined4 *)(unaff_r10 + 8) = uVar5;
      *(undefined4 *)(unaff_r10 + 0xc) = uVar10;
      uVar2 = *(undefined4 *)(unaff_r4 + 0x14);
      *(undefined4 *)(unaff_r10 + 0x10) = *(undefined4 *)(unaff_r4 + 0x10);
      *(undefined4 *)(unaff_r10 + 0x14) = uVar2;
      uVar2 = *(undefined4 *)(unaff_r7 + 0x14);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x18);
      uVar10 = *(undefined4 *)(unaff_r7 + 0x1c);
      *(undefined4 *)unaff_r4 = *(undefined4 *)(unaff_r7 + 0x10);
      *(undefined4 *)(unaff_r4 + 4) = uVar2;
      *(undefined4 *)(unaff_r4 + 8) = uVar5;
      *(undefined4 *)(unaff_r4 + 0xc) = uVar10;
      uVar2 = *(undefined4 *)(unaff_r7 + 0x24);
      *(undefined4 *)(unaff_r4 + 0x10) = *(undefined4 *)(unaff_r7 + 0x20);
      *(undefined4 *)(unaff_r4 + 0x14) = uVar2;
    }
    if ((((*(int *)(unaff_r7 + 0xc) == 0) && (*unaff_r4 == '\x06')) &&
        (*(int *)(unaff_r4 + 0x10) == *(int *)(unaff_r4 + 0x14))) &&
       (uVar6 = *(int *)(unaff_r4 + 0xc) + (uint)(0xffffff80 < *(uint *)(unaff_r4 + 8)),
       uVar6 == 0 && (0xff < *(uint *)(unaff_r4 + 8) + 0x7f) <= uVar6)) {
      FUN_0c60eda8();
    }
    else {
      FUN_0c60ef00();
    }
    break;
  case 1:
    if ((*unaff_r4 == '\x06') && (*(int *)(unaff_r4 + 0x10) == *(int *)(unaff_r4 + 0x14))) {
      uVar6 = *(uint *)(unaff_r4 + 8);
      iVar1 = *(int *)(unaff_r4 + 0xc);
      uVar11 = iVar1 + (uint)(0xffffff80 < uVar6);
      if ((uVar11 == 0 && (0xff < uVar6 + 0x7f) <= uVar11) &&
         (-(uint)(0x7f < uVar6) == iVar1 &&
          (uint)(0xff < 0x7f - uVar6) <= -(uint)(0x7f < uVar6) - iVar1)) {
        FUN_0c60eda8();
        *(uint *)(*(int *)(*unaff_r6 + 0x34) + (unaff_r6[4] + 0x3fffffff) * 4) =
             *(uint *)(*(int *)(*unaff_r6 + 0x34) + (unaff_r6[4] + 0x3fffffff) * 4) & 0xff00ffff |
             (uVar6 + 0x7f) * 0x10000;
        return;
      }
    }
  case 3:
  case 4:
  case 5:
  case 6:
    FUN_0c60ef00();
    break;
  case 7:
  case 8:
  case 9:
    if ((*unaff_r10 == 6) && (iVar1 = FUN_0c60f55c(), iVar1 != 0)) {
      uVar2 = *(undefined4 *)(unaff_r10 + 4);
      uVar5 = *(undefined4 *)(unaff_r10 + 8);
      uVar10 = *(undefined4 *)(unaff_r10 + 0xc);
      *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)unaff_r10;
      *(undefined4 *)(unaff_r7 + 0x14) = uVar2;
      *(undefined4 *)(unaff_r7 + 0x18) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x1c) = uVar10;
      uVar2 = *(undefined4 *)(unaff_r10 + 0x14);
      *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r10 + 0x10);
      *(undefined4 *)(unaff_r7 + 0x24) = uVar2;
      uVar2 = *(undefined4 *)(unaff_r4 + 4);
      uVar5 = *(undefined4 *)(unaff_r4 + 8);
      uVar10 = *(undefined4 *)(unaff_r4 + 0xc);
      *(undefined4 *)unaff_r10 = *(undefined4 *)unaff_r4;
      *(undefined4 *)(unaff_r10 + 4) = uVar2;
      *(undefined4 *)(unaff_r10 + 8) = uVar5;
      *(undefined4 *)(unaff_r10 + 0xc) = uVar10;
      uVar2 = *(undefined4 *)(unaff_r4 + 0x14);
      *(undefined4 *)(unaff_r10 + 0x10) = *(undefined4 *)(unaff_r4 + 0x10);
      *(undefined4 *)(unaff_r10 + 0x14) = uVar2;
      uVar2 = *(undefined4 *)(unaff_r7 + 0x14);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x18);
      uVar10 = *(undefined4 *)(unaff_r7 + 0x1c);
      *(undefined4 *)unaff_r4 = *(undefined4 *)(unaff_r7 + 0x10);
      *(undefined4 *)(unaff_r4 + 4) = uVar2;
      *(undefined4 *)(unaff_r4 + 8) = uVar5;
      *(undefined4 *)(unaff_r4 + 0xc) = uVar10;
      uVar2 = *(undefined4 *)(unaff_r7 + 0x24);
      *(undefined4 *)(unaff_r4 + 0x10) = *(undefined4 *)(unaff_r7 + 0x20);
      *(undefined4 *)(unaff_r4 + 0x14) = uVar2;
    }
    else if ((*unaff_r4 != '\x06') || (iVar1 = FUN_0c60f55c(), iVar1 == 0)) {
      FUN_0c60e950();
      FUN_0c60eda8();
      return;
    }
    FUN_0c60eda8();
    break;
  case 10:
    if (((*unaff_r10 != 6) || (*(int *)(unaff_r10 + 0x10) != *(int *)(unaff_r10 + 0x14))) ||
       (uVar6 = *(int *)(unaff_r10 + 0xc) + (uint)(0xffffff80 < *(uint *)(unaff_r10 + 8)),
       uVar6 != 0 || uVar6 < (0xff < *(uint *)(unaff_r10 + 8) + 0x7f))) {
      if ((*unaff_r4 == '\x06') && (*(int *)(unaff_r4 + 0x10) == *(int *)(unaff_r4 + 0x14))) {
        uVar6 = *(uint *)(unaff_r4 + 8);
        iVar1 = *(int *)(unaff_r4 + 0xc);
        uVar11 = iVar1 + (uint)(0xffffff80 < uVar6);
        if ((uVar11 == 0 && (0xff < uVar6 + 0x7f) <= uVar11) &&
           (-(uint)(0x7f < uVar6) == iVar1 &&
            (uint)(0xff < 0x7f - uVar6) <= -(uint)(0x7f < uVar6) - iVar1)) {
          FUN_0c60eda8();
          *(uint *)(*(int *)(*unaff_r6 + 0x34) + (unaff_r6[4] + 0x3fffffff) * 4) =
               *(uint *)(*(int *)(*unaff_r6 + 0x34) + (unaff_r6[4] + 0x3fffffff) * 4) & 0xff00ffff |
               (uVar6 + 0x7f) * 0x10000;
          return;
        }
      }
      FUN_0c60e950();
code_r0x0c610bb6:
      FUN_0c60eda8();
      return;
    }
    uVar2 = *(undefined4 *)(unaff_r10 + 4);
    uVar5 = *(undefined4 *)(unaff_r10 + 8);
    uVar10 = *(undefined4 *)(unaff_r10 + 0xc);
    *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)unaff_r10;
    *(undefined4 *)(unaff_r7 + 0x14) = uVar2;
    *(undefined4 *)(unaff_r7 + 0x18) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x1c) = uVar10;
    uVar2 = *(undefined4 *)(unaff_r10 + 0x14);
    *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r10 + 0x10);
    *(undefined4 *)(unaff_r7 + 0x24) = uVar2;
    uVar2 = *(undefined4 *)unaff_r4;
    uVar5 = *(undefined4 *)(unaff_r4 + 4);
    uVar10 = *(undefined4 *)(unaff_r4 + 8);
    uVar12 = *(undefined4 *)(unaff_r4 + 0xc);
    *(char **)(unaff_r7 + 0xc) = unaff_r4 + 0x10;
    *(undefined4 *)unaff_r10 = uVar2;
    *(undefined4 *)(unaff_r10 + 4) = uVar5;
    *(undefined4 *)(unaff_r10 + 8) = uVar10;
    *(undefined4 *)(unaff_r10 + 0xc) = uVar12;
    puVar16 = *(undefined4 **)(unaff_r7 + 0xc);
    uVar2 = puVar16[1];
    *(undefined4 *)(unaff_r10 + 0x10) = *puVar16;
    *(undefined4 *)(unaff_r10 + 0x14) = uVar2;
    uVar2 = *(undefined4 *)(unaff_r7 + 0x14);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x18);
    uVar10 = *(undefined4 *)(unaff_r7 + 0x1c);
    *(undefined4 *)unaff_r4 = *(undefined4 *)(unaff_r7 + 0x10);
    *(undefined4 *)(unaff_r4 + 4) = uVar2;
    *(undefined4 *)(unaff_r4 + 8) = uVar5;
    *(undefined4 *)(unaff_r4 + 0xc) = uVar10;
    uVar2 = *(undefined4 *)(unaff_r7 + 0x24);
    *puVar16 = *(undefined4 *)(unaff_r7 + 0x20);
    puVar16[1] = uVar2;
    FUN_0c60eda8();
    break;
  case 0xb:
    if (((*unaff_r4 != '\x06') || (*(int *)(unaff_r4 + 0x10) != *(int *)(unaff_r4 + 0x14))) ||
       (uVar6 = *(int *)(unaff_r4 + 0xc) + (uint)(0xffffff80 < *(uint *)(unaff_r4 + 8)),
       uVar6 != 0 || uVar6 < (0xff < *(uint *)(unaff_r4 + 8) + 0x7f))) {
      FUN_0c60e950();
      goto code_r0x0c610bb6;
    }
    FUN_0c60eda8();
    break;
  case 0xc:
    FUN_0c60e4b4();
    if (*unaff_r4 == '\b') {
      iVar13 = *(int *)(unaff_r4 + 8);
      iVar1 = FUN_0c61c914();
      uVar6 = (uint)*(byte *)(unaff_r6 + 0xd);
      if (iVar1 <= iVar13) {
        uVar11 = uVar6 - 1;
        uVar6 = uVar11 & 0xff;
        *(char *)(unaff_r6 + 0xd) = (char)uVar11;
      }
    }
    else {
      uVar6 = (uint)*(byte *)(unaff_r6 + 0xd);
    }
    uVar6 = uVar6 + 1;
    if (*(byte *)(*unaff_r6 + 8) < uVar6) {
      if (0xfe < uVar6) {
        uVar17 = FUN_0c61865c(unaff_r6[2],0x2cc04c48);
        iVar1 = (int)((ulonglong)uVar17 >> 0x20);
        piVar4 = (int *)uVar17;
        iVar3 = *piVar4;
        iVar14 = piVar4[4] + -1;
        iVar13 = (int)*(char *)(*(int *)(iVar3 + 0x40) + iVar14);
        if (iVar13 == -0x80) {
          iVar13 = iVar1 - piVar4[6];
          if (iVar13 < 0) {
            iVar13 = -iVar13;
          }
          iVar7 = piVar4[9] + -1;
          piVar4[9] = iVar7;
          if (0x7f < iVar13) {
            bVar9 = 0x79;
            goto LAB_0c6111e4;
          }
          *(undefined1 *)((int)piVar4 + 0x35) = 0x7a;
        }
        else {
          iVar13 = piVar4[6] - iVar13;
          piVar4[6] = iVar13;
          uVar6 = iVar1 - iVar13;
          bVar9 = *(char *)((int)piVar4 + 0x35) - 1;
          if ((int)((uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f)) < 0x80) {
            if (bVar9 < 0x79) {
              uVar15 = (undefined1)uVar6;
              goto LAB_0c6111b2;
            }
            iVar7 = piVar4[9];
          }
          else {
            iVar7 = piVar4[9];
LAB_0c6111e4:
            *(byte *)((int)piVar4 + 0x35) = bVar9;
          }
        }
        uVar15 = 0x80;
        iVar13 = FUN_0c618770(*(undefined4 *)(piVar4[2] + 0x34),*(undefined4 *)(iVar3 + 0x44),iVar7,
                              iVar3 + 0x24,8,0x1fffffff,0x2cb4dfe4);
        *(int *)(iVar3 + 0x44) = iVar13;
        *(int *)(iVar13 + piVar4[9] * 8) = iVar14;
        iVar13 = *(int *)(iVar3 + 0x44);
        iVar7 = piVar4[9];
        piVar4[9] = iVar7 + 1;
        *(int *)(iVar13 + iVar7 * 8 + 4) = iVar1;
        *(undefined1 *)((int)piVar4 + 0x35) = 0;
LAB_0c6111b2:
        iVar13 = FUN_0c618770(*(undefined4 *)(piVar4[2] + 0x34),*(undefined4 *)(iVar3 + 0x40),iVar14
                              ,iVar3 + 0x18,1,0x7fffffff,0x2cc04c24);
        *(int *)(iVar3 + 0x40) = iVar13;
        *(undefined1 *)(iVar13 + iVar14) = uVar15;
        piVar4[6] = iVar1;
        return;
      }
      *(char *)(*unaff_r6 + 8) = (char)uVar6;
      uVar6 = *(byte *)(unaff_r6 + 0xd) + 1;
    }
    *(char *)(unaff_r6 + 0xd) = (char)uVar6;
    FUN_0c60e174();
    if (unaff_r6[5] < unaff_r6[4]) {
      iVar13 = *(int *)(*unaff_r6 + 0x34);
      iVar1 = unaff_r6[4] + 0x3fffffff;
      uVar6 = *(uint *)(iVar13 + iVar1 * 4);
      if ((uVar6 & 0x7f) == 0x35) {
        uVar11 = uVar6 << 8;
        if (*unaff_r4 == '\b') {
          iVar14 = *(int *)(unaff_r4 + 8);
          iVar3 = FUN_0c61c914();
          if (iVar3 <= iVar14) {
            *(char *)(unaff_r6 + 0xd) = (char)unaff_r6[0xd] + -1;
          }
          uVar6 = *(uint *)(iVar13 + iVar1 * 4);
        }
        *(uint *)(iVar13 + iVar1 * 4) =
             uVar6 & 0xff00807f | (*(uint *)(unaff_r10 + 8) & 0xff) << 7 |
             ((uVar11 >> 0x18) + 1 & 0xff) << 0x10;
        return;
      }
    }
    FUN_0c60d9bc();
    if ((*unaff_r4 == '\b') &&
       (iVar13 = *(int *)(unaff_r4 + 8), iVar1 = FUN_0c61c914(), iVar1 <= iVar13)) {
      *(char *)(unaff_r6 + 0xd) = (char)unaff_r6[0xd] + -1;
    }
    iVar1 = (int)*(char *)(*(int *)(*unaff_r6 + 0x40) + unaff_r6[4] + -1);
    if (iVar1 == -0x80) {
      cVar8 = 'y';
      unaff_r6[9] = unaff_r6[9] + -1;
    }
    else {
      unaff_r6[6] = unaff_r6[6] - iVar1;
      cVar8 = *(char *)((int)unaff_r6 + 0x35) + -1;
    }
    *(char *)((int)unaff_r6 + 0x35) = cVar8;
    FUN_0c60cfcc();
    break;
  case 0xd:
  case 0x10:
    if (*unaff_r10 != 8) {
      uVar2 = *(undefined4 *)(unaff_r10 + 4);
      uVar5 = *(undefined4 *)(unaff_r10 + 8);
      uVar10 = *(undefined4 *)(unaff_r10 + 0xc);
      *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)unaff_r10;
      *(undefined4 *)(unaff_r7 + 0x14) = uVar2;
      *(undefined4 *)(unaff_r7 + 0x18) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x1c) = uVar10;
      uVar2 = *(undefined4 *)(unaff_r10 + 0x14);
      *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r10 + 0x10);
      *(undefined4 *)(unaff_r7 + 0x24) = uVar2;
      uVar2 = *(undefined4 *)(unaff_r4 + 4);
      uVar5 = *(undefined4 *)(unaff_r4 + 8);
      uVar10 = *(undefined4 *)(unaff_r4 + 0xc);
      *(undefined4 *)unaff_r10 = *(undefined4 *)unaff_r4;
      *(undefined4 *)(unaff_r10 + 4) = uVar2;
      *(undefined4 *)(unaff_r10 + 8) = uVar5;
      *(undefined4 *)(unaff_r10 + 0xc) = uVar10;
      uVar2 = *(undefined4 *)(unaff_r4 + 0x14);
      *(undefined4 *)(unaff_r10 + 0x10) = *(undefined4 *)(unaff_r4 + 0x10);
      *(undefined4 *)(unaff_r10 + 0x14) = uVar2;
      uVar2 = *(undefined4 *)(unaff_r7 + 0x14);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x18);
      uVar10 = *(undefined4 *)(unaff_r7 + 0x1c);
      *(undefined4 *)unaff_r4 = *(undefined4 *)(unaff_r7 + 0x10);
      *(undefined4 *)(unaff_r4 + 4) = uVar2;
      *(undefined4 *)(unaff_r4 + 8) = uVar5;
      *(undefined4 *)(unaff_r4 + 0xc) = uVar10;
      uVar2 = *(undefined4 *)(unaff_r7 + 0x24);
      *(undefined4 *)(unaff_r4 + 0x10) = *(undefined4 *)(unaff_r7 + 0x20);
      *(undefined4 *)(unaff_r4 + 0x14) = uVar2;
    }
    FUN_0c60e950();
    if (*unaff_r4 == '\x06') {
      uVar2 = *(undefined4 *)(unaff_r4 + 0xc);
      *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r4 + 8);
      *(undefined4 *)(unaff_r7 + 0x14) = uVar2;
code_r0x0c610e26:
      if ((*(int *)(unaff_r4 + 0x10) != *(int *)(unaff_r4 + 0x14)) ||
         (uVar11 = *(uint *)(unaff_r7 + 0x10) + 0x7f,
         uVar6 = *(int *)(unaff_r7 + 0x14) + (uint)(0xffffff80 < *(uint *)(unaff_r7 + 0x10)),
         uVar6 != 0 || uVar6 < (0xff < uVar11))) goto code_r0x0c610b06;
      *(uint *)(unaff_r7 + 8) = uVar11;
      *(undefined4 *)(unaff_r7 + 4) = 0x3d;
    }
    else {
      if ((*unaff_r4 == '\x05') &&
         (iVar1 = FUN_0c62002c((int)*(undefined8 *)(unaff_r4 + 8),unaff_r7 + 0x10,0), iVar1 != 0))
      goto code_r0x0c610e26;
code_r0x0c610b06:
      iVar1 = FUN_0c60f55c();
      if (iVar1 == 0) {
        uVar2 = FUN_0c60e950();
        *(undefined4 *)(unaff_r7 + 4) = 0x39;
        *(undefined4 *)(unaff_r7 + 8) = uVar2;
      }
      else {
        *(undefined4 *)(unaff_r7 + 4) = 0x3c;
        *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r4 + 8);
      }
    }
    if (*unaff_r10 == 8) {
      iVar1 = *(int *)(unaff_r10 + 8);
      if (*unaff_r4 == '\b') goto code_r0x0c611044;
      iVar13 = -1;
code_r0x0c611018:
      if (iVar1 <= iVar13) goto code_r0x0c610b34;
      iVar3 = FUN_0c61c914();
      if (iVar3 <= iVar1) {
        *(char *)(unaff_r6 + 0xd) = (char)unaff_r6[0xd] + -1;
      }
      iVar1 = FUN_0c61c914();
      if (iVar1 <= iVar13) goto code_r0x0c610b52;
    }
    else {
      if (*unaff_r4 == '\b') {
        iVar1 = -1;
code_r0x0c611044:
        iVar13 = *(int *)(unaff_r4 + 8);
        goto code_r0x0c611018;
      }
      iVar13 = -1;
      iVar1 = -1;
code_r0x0c610b34:
      iVar3 = FUN_0c61c914();
      if (iVar3 <= iVar13) {
        *(char *)(unaff_r6 + 0xd) = (char)unaff_r6[0xd] + -1;
      }
      iVar13 = FUN_0c61c914();
      if (iVar13 <= iVar1) {
code_r0x0c610b52:
        *(char *)(unaff_r6 + 0xd) = (char)unaff_r6[0xd] + -1;
      }
    }
    FUN_0c60d9bc();
    uVar2 = FUN_0c60d9bc();
    *(undefined4 *)(unaff_r10 + 8) = uVar2;
    *unaff_r10 = 0x10;
    break;
  case 0xe:
  case 0xf:
    FUN_0c60ec0c();
    break;
  case 0x11:
  case 0x12:
    *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0xc) + 0x29;
    uVar2 = *(undefined4 *)(unaff_r10 + 4);
    uVar5 = *(undefined4 *)(unaff_r10 + 8);
    uVar10 = *(undefined4 *)(unaff_r10 + 0xc);
    *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)unaff_r10;
    *(undefined4 *)(unaff_r7 + 0x14) = uVar2;
    *(undefined4 *)(unaff_r7 + 0x18) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x1c) = uVar10;
    uVar2 = *(undefined4 *)(unaff_r10 + 0x14);
    *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r10 + 0x10);
    *(undefined4 *)(unaff_r7 + 0x24) = uVar2;
    uVar2 = *(undefined4 *)(unaff_r4 + 4);
    uVar5 = *(undefined4 *)(unaff_r4 + 8);
    uVar10 = *(undefined4 *)(unaff_r4 + 0xc);
    *(undefined4 *)unaff_r10 = *(undefined4 *)unaff_r4;
    *(undefined4 *)(unaff_r10 + 4) = uVar2;
    *(undefined4 *)(unaff_r10 + 8) = uVar5;
    *(undefined4 *)(unaff_r10 + 0xc) = uVar10;
    uVar2 = *(undefined4 *)(unaff_r4 + 0x14);
    *(undefined4 *)(unaff_r10 + 0x10) = *(undefined4 *)(unaff_r4 + 0x10);
    *(undefined4 *)(unaff_r10 + 0x14) = uVar2;
    uVar2 = *(undefined4 *)(unaff_r7 + 0x14);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x18);
    uVar10 = *(undefined4 *)(unaff_r7 + 0x1c);
    *(undefined4 *)unaff_r4 = *(undefined4 *)(unaff_r7 + 0x10);
    *(undefined4 *)(unaff_r4 + 4) = uVar2;
    *(undefined4 *)(unaff_r4 + 8) = uVar5;
    *(undefined4 *)(unaff_r4 + 0xc) = uVar10;
    uVar2 = *(undefined4 *)(unaff_r7 + 0x24);
    *(undefined4 *)(unaff_r4 + 0x10) = *(undefined4 *)(unaff_r7 + 0x20);
    *(undefined4 *)(unaff_r4 + 0x14) = uVar2;
    FUN_0c60ec0c();
    break;
  case 0x13:
    FUN_0c60d74c();
    uVar2 = *(undefined4 *)(unaff_r4 + 4);
    uVar5 = *(undefined4 *)(unaff_r4 + 8);
    uVar10 = *(undefined4 *)(unaff_r4 + 0xc);
    *(undefined4 *)unaff_r10 = *(undefined4 *)unaff_r4;
    *(undefined4 *)(unaff_r10 + 4) = uVar2;
    *(undefined4 *)(unaff_r10 + 8) = uVar5;
    *(undefined4 *)(unaff_r10 + 0xc) = uVar10;
    uVar2 = *(undefined4 *)(unaff_r4 + 0x14);
    *(undefined4 *)(unaff_r10 + 0x10) = *(undefined4 *)(unaff_r4 + 0x10);
    *(undefined4 *)(unaff_r10 + 0x14) = uVar2;
    break;
  case 0x14:
    FUN_0c60d74c();
    uVar2 = *(undefined4 *)(unaff_r4 + 4);
    uVar5 = *(undefined4 *)(unaff_r4 + 8);
    uVar10 = *(undefined4 *)(unaff_r4 + 0xc);
    *(undefined4 *)unaff_r10 = *(undefined4 *)unaff_r4;
    *(undefined4 *)(unaff_r10 + 4) = uVar2;
    *(undefined4 *)(unaff_r10 + 8) = uVar5;
    *(undefined4 *)(unaff_r10 + 0xc) = uVar10;
    uVar2 = *(undefined4 *)(unaff_r4 + 0x14);
    *(undefined4 *)(unaff_r10 + 0x10) = *(undefined4 *)(unaff_r4 + 0x10);
    *(undefined4 *)(unaff_r10 + 0x14) = uVar2;
  }
  return;
}


