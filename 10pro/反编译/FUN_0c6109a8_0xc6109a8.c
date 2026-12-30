// FUN_0c6109a8 @ 0xc6109a8  (thumb)

void FUN_0c6109a8(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  char cVar7;
  byte bVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uVar11;
  char *unaff_r4;
  int iVar12;
  undefined1 uVar13;
  undefined4 *puVar14;
  int *unaff_r6;
  int unaff_r7;
  uint uVar15;
  int iVar16;
  byte *unaff_r10;
  undefined8 uVar17;
  
  uVar15 = (uint)(byte)unaff_r4[10];
  iVar16 = (int)*(short *)(unaff_r4 + 8);
  if (iVar16 < (int)uVar15) {
    iVar1 = FUN_0c61c914(param_1,param_1 >> 0x1f,param_3,0);
    if (iVar1 <= (int)uVar15) {
      *(char *)(unaff_r6 + 0xd) = (char)unaff_r6[0xd] + -1;
    }
    iVar1 = FUN_0c61c914();
    if (iVar1 <= iVar16) {
LAB_0c610a02:
      *(char *)(unaff_r6 + 0xd) = (char)unaff_r6[0xd] + -1;
    }
  }
  else {
    iVar1 = FUN_0c61c914(param_1,param_1 >> 0x1f,param_3,0);
    if (iVar1 <= iVar16) {
      *(char *)(unaff_r6 + 0xd) = (char)unaff_r6[0xd] + -1;
    }
    iVar16 = FUN_0c61c914();
    if (iVar16 <= (int)uVar15) goto LAB_0c610a02;
  }
  uVar2 = FUN_0c60d9bc();
  *(undefined4 *)(unaff_r4 + 8) = uVar2;
  *unaff_r4 = '\x11';
  if ((*(uint *)(unaff_r7 + 0xc) < 0xc) && (iVar16 = FUN_0c60d548(), iVar16 != 0)) {
    return;
  }
  switch(*(undefined4 *)(unaff_r7 + 0xc)) {
  case 0:
  case 2:
    if ((*(int *)(unaff_r10 + 0x10) == *(int *)(unaff_r10 + 0x14)) && (*unaff_r10 - 5 < 2)) {
      uVar2 = *(undefined4 *)(unaff_r10 + 4);
      uVar5 = *(undefined4 *)(unaff_r10 + 8);
      uVar9 = *(undefined4 *)(unaff_r10 + 0xc);
      *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)unaff_r10;
      *(undefined4 *)(unaff_r7 + 0x14) = uVar2;
      *(undefined4 *)(unaff_r7 + 0x18) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x1c) = uVar9;
      uVar2 = *(undefined4 *)(unaff_r10 + 0x14);
      *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r10 + 0x10);
      *(undefined4 *)(unaff_r7 + 0x24) = uVar2;
      uVar2 = *(undefined4 *)(unaff_r4 + 4);
      uVar5 = *(undefined4 *)(unaff_r4 + 8);
      uVar9 = *(undefined4 *)(unaff_r4 + 0xc);
      *(undefined4 *)unaff_r10 = *(undefined4 *)unaff_r4;
      *(undefined4 *)(unaff_r10 + 4) = uVar2;
      *(undefined4 *)(unaff_r10 + 8) = uVar5;
      *(undefined4 *)(unaff_r10 + 0xc) = uVar9;
      uVar2 = *(undefined4 *)(unaff_r4 + 0x14);
      *(undefined4 *)(unaff_r10 + 0x10) = *(undefined4 *)(unaff_r4 + 0x10);
      *(undefined4 *)(unaff_r10 + 0x14) = uVar2;
      uVar2 = *(undefined4 *)(unaff_r7 + 0x14);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x18);
      uVar9 = *(undefined4 *)(unaff_r7 + 0x1c);
      *(undefined4 *)unaff_r4 = *(undefined4 *)(unaff_r7 + 0x10);
      *(undefined4 *)(unaff_r4 + 4) = uVar2;
      *(undefined4 *)(unaff_r4 + 8) = uVar5;
      *(undefined4 *)(unaff_r4 + 0xc) = uVar9;
      uVar2 = *(undefined4 *)(unaff_r7 + 0x24);
      *(undefined4 *)(unaff_r4 + 0x10) = *(undefined4 *)(unaff_r7 + 0x20);
      *(undefined4 *)(unaff_r4 + 0x14) = uVar2;
    }
    if ((((*(int *)(unaff_r7 + 0xc) == 0) && (*unaff_r4 == '\x06')) &&
        (*(int *)(unaff_r4 + 0x10) == *(int *)(unaff_r4 + 0x14))) &&
       (uVar15 = *(int *)(unaff_r4 + 0xc) + (uint)(0xffffff80 < *(uint *)(unaff_r4 + 8)),
       uVar15 == 0 && (0xff < *(uint *)(unaff_r4 + 8) + 0x7f) <= uVar15)) {
      FUN_0c60eda8();
    }
    else {
      FUN_0c60ef00();
    }
    break;
  case 1:
    if ((*unaff_r4 == '\x06') && (*(int *)(unaff_r4 + 0x10) == *(int *)(unaff_r4 + 0x14))) {
      uVar15 = *(uint *)(unaff_r4 + 8);
      iVar16 = *(int *)(unaff_r4 + 0xc);
      uVar10 = iVar16 + (uint)(0xffffff80 < uVar15);
      if ((uVar10 == 0 && (0xff < uVar15 + 0x7f) <= uVar10) &&
         (-(uint)(0x7f < uVar15) == iVar16 &&
          (uint)(0xff < 0x7f - uVar15) <= -(uint)(0x7f < uVar15) - iVar16)) {
        FUN_0c60eda8();
        *(uint *)(*(int *)(*unaff_r6 + 0x34) + (unaff_r6[4] + 0x3fffffff) * 4) =
             *(uint *)(*(int *)(*unaff_r6 + 0x34) + (unaff_r6[4] + 0x3fffffff) * 4) & 0xff00ffff |
             (uVar15 + 0x7f) * 0x10000;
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
    if ((*unaff_r10 == 6) && (iVar16 = FUN_0c60f55c(), iVar16 != 0)) {
      uVar2 = *(undefined4 *)(unaff_r10 + 4);
      uVar5 = *(undefined4 *)(unaff_r10 + 8);
      uVar9 = *(undefined4 *)(unaff_r10 + 0xc);
      *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)unaff_r10;
      *(undefined4 *)(unaff_r7 + 0x14) = uVar2;
      *(undefined4 *)(unaff_r7 + 0x18) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x1c) = uVar9;
      uVar2 = *(undefined4 *)(unaff_r10 + 0x14);
      *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r10 + 0x10);
      *(undefined4 *)(unaff_r7 + 0x24) = uVar2;
      uVar2 = *(undefined4 *)(unaff_r4 + 4);
      uVar5 = *(undefined4 *)(unaff_r4 + 8);
      uVar9 = *(undefined4 *)(unaff_r4 + 0xc);
      *(undefined4 *)unaff_r10 = *(undefined4 *)unaff_r4;
      *(undefined4 *)(unaff_r10 + 4) = uVar2;
      *(undefined4 *)(unaff_r10 + 8) = uVar5;
      *(undefined4 *)(unaff_r10 + 0xc) = uVar9;
      uVar2 = *(undefined4 *)(unaff_r4 + 0x14);
      *(undefined4 *)(unaff_r10 + 0x10) = *(undefined4 *)(unaff_r4 + 0x10);
      *(undefined4 *)(unaff_r10 + 0x14) = uVar2;
      uVar2 = *(undefined4 *)(unaff_r7 + 0x14);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x18);
      uVar9 = *(undefined4 *)(unaff_r7 + 0x1c);
      *(undefined4 *)unaff_r4 = *(undefined4 *)(unaff_r7 + 0x10);
      *(undefined4 *)(unaff_r4 + 4) = uVar2;
      *(undefined4 *)(unaff_r4 + 8) = uVar5;
      *(undefined4 *)(unaff_r4 + 0xc) = uVar9;
      uVar2 = *(undefined4 *)(unaff_r7 + 0x24);
      *(undefined4 *)(unaff_r4 + 0x10) = *(undefined4 *)(unaff_r7 + 0x20);
      *(undefined4 *)(unaff_r4 + 0x14) = uVar2;
    }
    else if ((*unaff_r4 != '\x06') || (iVar16 = FUN_0c60f55c(), iVar16 == 0)) {
      FUN_0c60e950();
      FUN_0c60eda8();
      return;
    }
    FUN_0c60eda8();
    break;
  case 10:
    if (((*unaff_r10 != 6) || (*(int *)(unaff_r10 + 0x10) != *(int *)(unaff_r10 + 0x14))) ||
       (uVar15 = *(int *)(unaff_r10 + 0xc) + (uint)(0xffffff80 < *(uint *)(unaff_r10 + 8)),
       uVar15 != 0 || uVar15 < (0xff < *(uint *)(unaff_r10 + 8) + 0x7f))) {
      if ((*unaff_r4 == '\x06') && (*(int *)(unaff_r4 + 0x10) == *(int *)(unaff_r4 + 0x14))) {
        uVar15 = *(uint *)(unaff_r4 + 8);
        iVar16 = *(int *)(unaff_r4 + 0xc);
        uVar10 = iVar16 + (uint)(0xffffff80 < uVar15);
        if ((uVar10 == 0 && (0xff < uVar15 + 0x7f) <= uVar10) &&
           (-(uint)(0x7f < uVar15) == iVar16 &&
            (uint)(0xff < 0x7f - uVar15) <= -(uint)(0x7f < uVar15) - iVar16)) {
          FUN_0c60eda8();
          *(uint *)(*(int *)(*unaff_r6 + 0x34) + (unaff_r6[4] + 0x3fffffff) * 4) =
               *(uint *)(*(int *)(*unaff_r6 + 0x34) + (unaff_r6[4] + 0x3fffffff) * 4) & 0xff00ffff |
               (uVar15 + 0x7f) * 0x10000;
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
    uVar9 = *(undefined4 *)(unaff_r10 + 0xc);
    *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)unaff_r10;
    *(undefined4 *)(unaff_r7 + 0x14) = uVar2;
    *(undefined4 *)(unaff_r7 + 0x18) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x1c) = uVar9;
    uVar2 = *(undefined4 *)(unaff_r10 + 0x14);
    *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r10 + 0x10);
    *(undefined4 *)(unaff_r7 + 0x24) = uVar2;
    uVar2 = *(undefined4 *)unaff_r4;
    uVar5 = *(undefined4 *)(unaff_r4 + 4);
    uVar9 = *(undefined4 *)(unaff_r4 + 8);
    uVar11 = *(undefined4 *)(unaff_r4 + 0xc);
    *(char **)(unaff_r7 + 0xc) = unaff_r4 + 0x10;
    *(undefined4 *)unaff_r10 = uVar2;
    *(undefined4 *)(unaff_r10 + 4) = uVar5;
    *(undefined4 *)(unaff_r10 + 8) = uVar9;
    *(undefined4 *)(unaff_r10 + 0xc) = uVar11;
    puVar14 = *(undefined4 **)(unaff_r7 + 0xc);
    uVar2 = puVar14[1];
    *(undefined4 *)(unaff_r10 + 0x10) = *puVar14;
    *(undefined4 *)(unaff_r10 + 0x14) = uVar2;
    uVar2 = *(undefined4 *)(unaff_r7 + 0x14);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x18);
    uVar9 = *(undefined4 *)(unaff_r7 + 0x1c);
    *(undefined4 *)unaff_r4 = *(undefined4 *)(unaff_r7 + 0x10);
    *(undefined4 *)(unaff_r4 + 4) = uVar2;
    *(undefined4 *)(unaff_r4 + 8) = uVar5;
    *(undefined4 *)(unaff_r4 + 0xc) = uVar9;
    uVar2 = *(undefined4 *)(unaff_r7 + 0x24);
    *puVar14 = *(undefined4 *)(unaff_r7 + 0x20);
    puVar14[1] = uVar2;
    FUN_0c60eda8();
    break;
  case 0xb:
    if (((*unaff_r4 != '\x06') || (*(int *)(unaff_r4 + 0x10) != *(int *)(unaff_r4 + 0x14))) ||
       (uVar15 = *(int *)(unaff_r4 + 0xc) + (uint)(0xffffff80 < *(uint *)(unaff_r4 + 8)),
       uVar15 != 0 || uVar15 < (0xff < *(uint *)(unaff_r4 + 8) + 0x7f))) {
      FUN_0c60e950();
      goto code_r0x0c610bb6;
    }
    FUN_0c60eda8();
    break;
  case 0xc:
    FUN_0c60e4b4();
    if (*unaff_r4 == '\b') {
      iVar1 = *(int *)(unaff_r4 + 8);
      iVar16 = FUN_0c61c914();
      uVar15 = (uint)*(byte *)(unaff_r6 + 0xd);
      if (iVar16 <= iVar1) {
        uVar10 = uVar15 - 1;
        uVar15 = uVar10 & 0xff;
        *(char *)(unaff_r6 + 0xd) = (char)uVar10;
      }
    }
    else {
      uVar15 = (uint)*(byte *)(unaff_r6 + 0xd);
    }
    uVar15 = uVar15 + 1;
    if (*(byte *)(*unaff_r6 + 8) < uVar15) {
      if (0xfe < uVar15) {
        uVar17 = FUN_0c61865c(unaff_r6[2],0x2cc04c48);
        iVar16 = (int)((ulonglong)uVar17 >> 0x20);
        piVar4 = (int *)uVar17;
        iVar3 = *piVar4;
        iVar12 = piVar4[4] + -1;
        iVar1 = (int)*(char *)(*(int *)(iVar3 + 0x40) + iVar12);
        if (iVar1 == -0x80) {
          iVar1 = iVar16 - piVar4[6];
          if (iVar1 < 0) {
            iVar1 = -iVar1;
          }
          iVar6 = piVar4[9] + -1;
          piVar4[9] = iVar6;
          if (0x7f < iVar1) {
            bVar8 = 0x79;
            goto LAB_0c6111e4;
          }
          *(undefined1 *)((int)piVar4 + 0x35) = 0x7a;
        }
        else {
          iVar1 = piVar4[6] - iVar1;
          piVar4[6] = iVar1;
          uVar15 = iVar16 - iVar1;
          bVar8 = *(char *)((int)piVar4 + 0x35) - 1;
          if ((int)((uVar15 ^ (int)uVar15 >> 0x1f) - ((int)uVar15 >> 0x1f)) < 0x80) {
            if (bVar8 < 0x79) {
              uVar13 = (undefined1)uVar15;
              goto LAB_0c6111b2;
            }
            iVar6 = piVar4[9];
          }
          else {
            iVar6 = piVar4[9];
LAB_0c6111e4:
            *(byte *)((int)piVar4 + 0x35) = bVar8;
          }
        }
        uVar13 = 0x80;
        iVar1 = FUN_0c618770(*(undefined4 *)(piVar4[2] + 0x34),*(undefined4 *)(iVar3 + 0x44),iVar6,
                             iVar3 + 0x24,8,0x1fffffff,0x2cb4dfe4);
        *(int *)(iVar3 + 0x44) = iVar1;
        *(int *)(iVar1 + piVar4[9] * 8) = iVar12;
        iVar1 = *(int *)(iVar3 + 0x44);
        iVar6 = piVar4[9];
        piVar4[9] = iVar6 + 1;
        *(int *)(iVar1 + iVar6 * 8 + 4) = iVar16;
        *(undefined1 *)((int)piVar4 + 0x35) = 0;
LAB_0c6111b2:
        iVar1 = FUN_0c618770(*(undefined4 *)(piVar4[2] + 0x34),*(undefined4 *)(iVar3 + 0x40),iVar12,
                             iVar3 + 0x18,1,0x7fffffff,0x2cc04c24);
        *(int *)(iVar3 + 0x40) = iVar1;
        *(undefined1 *)(iVar1 + iVar12) = uVar13;
        piVar4[6] = iVar16;
        return;
      }
      *(char *)(*unaff_r6 + 8) = (char)uVar15;
      uVar15 = *(byte *)(unaff_r6 + 0xd) + 1;
    }
    *(char *)(unaff_r6 + 0xd) = (char)uVar15;
    FUN_0c60e174();
    if (unaff_r6[5] < unaff_r6[4]) {
      iVar1 = *(int *)(*unaff_r6 + 0x34);
      iVar16 = unaff_r6[4] + 0x3fffffff;
      uVar15 = *(uint *)(iVar1 + iVar16 * 4);
      if ((uVar15 & 0x7f) == 0x35) {
        uVar10 = uVar15 << 8;
        if (*unaff_r4 == '\b') {
          iVar12 = *(int *)(unaff_r4 + 8);
          iVar3 = FUN_0c61c914();
          if (iVar3 <= iVar12) {
            *(char *)(unaff_r6 + 0xd) = (char)unaff_r6[0xd] + -1;
          }
          uVar15 = *(uint *)(iVar1 + iVar16 * 4);
        }
        *(uint *)(iVar1 + iVar16 * 4) =
             uVar15 & 0xff00807f | (*(uint *)(unaff_r10 + 8) & 0xff) << 7 |
             ((uVar10 >> 0x18) + 1 & 0xff) << 0x10;
        return;
      }
    }
    FUN_0c60d9bc();
    if ((*unaff_r4 == '\b') &&
       (iVar1 = *(int *)(unaff_r4 + 8), iVar16 = FUN_0c61c914(), iVar16 <= iVar1)) {
      *(char *)(unaff_r6 + 0xd) = (char)unaff_r6[0xd] + -1;
    }
    iVar16 = (int)*(char *)(*(int *)(*unaff_r6 + 0x40) + unaff_r6[4] + -1);
    if (iVar16 == -0x80) {
      cVar7 = 'y';
      unaff_r6[9] = unaff_r6[9] + -1;
    }
    else {
      unaff_r6[6] = unaff_r6[6] - iVar16;
      cVar7 = *(char *)((int)unaff_r6 + 0x35) + -1;
    }
    *(char *)((int)unaff_r6 + 0x35) = cVar7;
    FUN_0c60cfcc();
    break;
  case 0xd:
  case 0x10:
    if (*unaff_r10 != 8) {
      uVar2 = *(undefined4 *)(unaff_r10 + 4);
      uVar5 = *(undefined4 *)(unaff_r10 + 8);
      uVar9 = *(undefined4 *)(unaff_r10 + 0xc);
      *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)unaff_r10;
      *(undefined4 *)(unaff_r7 + 0x14) = uVar2;
      *(undefined4 *)(unaff_r7 + 0x18) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x1c) = uVar9;
      uVar2 = *(undefined4 *)(unaff_r10 + 0x14);
      *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r10 + 0x10);
      *(undefined4 *)(unaff_r7 + 0x24) = uVar2;
      uVar2 = *(undefined4 *)(unaff_r4 + 4);
      uVar5 = *(undefined4 *)(unaff_r4 + 8);
      uVar9 = *(undefined4 *)(unaff_r4 + 0xc);
      *(undefined4 *)unaff_r10 = *(undefined4 *)unaff_r4;
      *(undefined4 *)(unaff_r10 + 4) = uVar2;
      *(undefined4 *)(unaff_r10 + 8) = uVar5;
      *(undefined4 *)(unaff_r10 + 0xc) = uVar9;
      uVar2 = *(undefined4 *)(unaff_r4 + 0x14);
      *(undefined4 *)(unaff_r10 + 0x10) = *(undefined4 *)(unaff_r4 + 0x10);
      *(undefined4 *)(unaff_r10 + 0x14) = uVar2;
      uVar2 = *(undefined4 *)(unaff_r7 + 0x14);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x18);
      uVar9 = *(undefined4 *)(unaff_r7 + 0x1c);
      *(undefined4 *)unaff_r4 = *(undefined4 *)(unaff_r7 + 0x10);
      *(undefined4 *)(unaff_r4 + 4) = uVar2;
      *(undefined4 *)(unaff_r4 + 8) = uVar5;
      *(undefined4 *)(unaff_r4 + 0xc) = uVar9;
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
         (uVar10 = *(uint *)(unaff_r7 + 0x10) + 0x7f,
         uVar15 = *(int *)(unaff_r7 + 0x14) + (uint)(0xffffff80 < *(uint *)(unaff_r7 + 0x10)),
         uVar15 != 0 || uVar15 < (0xff < uVar10))) goto code_r0x0c610b06;
      *(uint *)(unaff_r7 + 8) = uVar10;
      *(undefined4 *)(unaff_r7 + 4) = 0x3d;
    }
    else {
      if ((*unaff_r4 == '\x05') &&
         (iVar16 = FUN_0c62002c((int)*(undefined8 *)(unaff_r4 + 8),unaff_r7 + 0x10,0), iVar16 != 0))
      goto code_r0x0c610e26;
code_r0x0c610b06:
      iVar16 = FUN_0c60f55c();
      if (iVar16 == 0) {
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
      iVar16 = *(int *)(unaff_r10 + 8);
      if (*unaff_r4 == '\b') goto code_r0x0c611044;
      iVar1 = -1;
code_r0x0c611018:
      if (iVar16 <= iVar1) goto code_r0x0c610b34;
      iVar3 = FUN_0c61c914();
      if (iVar3 <= iVar16) {
        *(char *)(unaff_r6 + 0xd) = (char)unaff_r6[0xd] + -1;
      }
      iVar16 = FUN_0c61c914();
      if (iVar16 <= iVar1) goto code_r0x0c610b52;
    }
    else {
      if (*unaff_r4 == '\b') {
        iVar16 = -1;
code_r0x0c611044:
        iVar1 = *(int *)(unaff_r4 + 8);
        goto code_r0x0c611018;
      }
      iVar1 = -1;
      iVar16 = -1;
code_r0x0c610b34:
      iVar3 = FUN_0c61c914();
      if (iVar3 <= iVar1) {
        *(char *)(unaff_r6 + 0xd) = (char)unaff_r6[0xd] + -1;
      }
      iVar1 = FUN_0c61c914();
      if (iVar1 <= iVar16) {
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
    uVar9 = *(undefined4 *)(unaff_r10 + 0xc);
    *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)unaff_r10;
    *(undefined4 *)(unaff_r7 + 0x14) = uVar2;
    *(undefined4 *)(unaff_r7 + 0x18) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x1c) = uVar9;
    uVar2 = *(undefined4 *)(unaff_r10 + 0x14);
    *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r10 + 0x10);
    *(undefined4 *)(unaff_r7 + 0x24) = uVar2;
    uVar2 = *(undefined4 *)(unaff_r4 + 4);
    uVar5 = *(undefined4 *)(unaff_r4 + 8);
    uVar9 = *(undefined4 *)(unaff_r4 + 0xc);
    *(undefined4 *)unaff_r10 = *(undefined4 *)unaff_r4;
    *(undefined4 *)(unaff_r10 + 4) = uVar2;
    *(undefined4 *)(unaff_r10 + 8) = uVar5;
    *(undefined4 *)(unaff_r10 + 0xc) = uVar9;
    uVar2 = *(undefined4 *)(unaff_r4 + 0x14);
    *(undefined4 *)(unaff_r10 + 0x10) = *(undefined4 *)(unaff_r4 + 0x10);
    *(undefined4 *)(unaff_r10 + 0x14) = uVar2;
    uVar2 = *(undefined4 *)(unaff_r7 + 0x14);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x18);
    uVar9 = *(undefined4 *)(unaff_r7 + 0x1c);
    *(undefined4 *)unaff_r4 = *(undefined4 *)(unaff_r7 + 0x10);
    *(undefined4 *)(unaff_r4 + 4) = uVar2;
    *(undefined4 *)(unaff_r4 + 8) = uVar5;
    *(undefined4 *)(unaff_r4 + 0xc) = uVar9;
    uVar2 = *(undefined4 *)(unaff_r7 + 0x24);
    *(undefined4 *)(unaff_r4 + 0x10) = *(undefined4 *)(unaff_r7 + 0x20);
    *(undefined4 *)(unaff_r4 + 0x14) = uVar2;
    FUN_0c60ec0c();
    break;
  case 0x13:
    FUN_0c60d74c();
    uVar2 = *(undefined4 *)(unaff_r4 + 4);
    uVar5 = *(undefined4 *)(unaff_r4 + 8);
    uVar9 = *(undefined4 *)(unaff_r4 + 0xc);
    *(undefined4 *)unaff_r10 = *(undefined4 *)unaff_r4;
    *(undefined4 *)(unaff_r10 + 4) = uVar2;
    *(undefined4 *)(unaff_r10 + 8) = uVar5;
    *(undefined4 *)(unaff_r10 + 0xc) = uVar9;
    uVar2 = *(undefined4 *)(unaff_r4 + 0x14);
    *(undefined4 *)(unaff_r10 + 0x10) = *(undefined4 *)(unaff_r4 + 0x10);
    *(undefined4 *)(unaff_r10 + 0x14) = uVar2;
    break;
  case 0x14:
    FUN_0c60d74c();
    uVar2 = *(undefined4 *)(unaff_r4 + 4);
    uVar5 = *(undefined4 *)(unaff_r4 + 8);
    uVar9 = *(undefined4 *)(unaff_r4 + 0xc);
    *(undefined4 *)unaff_r10 = *(undefined4 *)unaff_r4;
    *(undefined4 *)(unaff_r10 + 4) = uVar2;
    *(undefined4 *)(unaff_r10 + 8) = uVar5;
    *(undefined4 *)(unaff_r10 + 0xc) = uVar9;
    uVar2 = *(undefined4 *)(unaff_r4 + 0x14);
    *(undefined4 *)(unaff_r10 + 0x10) = *(undefined4 *)(unaff_r4 + 0x10);
    *(undefined4 *)(unaff_r10 + 0x14) = uVar2;
  }
  return;
}


