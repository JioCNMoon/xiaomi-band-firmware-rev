// FUN_0c1a51c2 @ 0xc1a51c2  (thumb)

void FUN_0c1a51c2(undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  char cVar8;
  byte bVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  char *unaff_r4;
  undefined4 *puVar15;
  uint uVar16;
  int *unaff_r6;
  int unaff_r7;
  undefined1 uVar17;
  int iVar18;
  int unaff_r10;
  byte *unaff_r11;
  undefined8 uVar19;
  
  *unaff_r4 = '\x06';
  uVar14 = param_2[1];
  *(undefined4 *)(unaff_r4 + 8) = *param_2;
  *(undefined4 *)(unaff_r4 + 0xc) = uVar14;
  if ((*(uint *)(unaff_r7 + 0xc) < 0xc) && (iVar3 = FUN_0c1a1768(), iVar3 != 0)) {
    return;
  }
  switch(*(undefined4 *)(unaff_r7 + 0xc)) {
  case 0:
  case 2:
    if ((*(int *)(unaff_r11 + 0x10) == *(int *)(unaff_r11 + 0x14)) && (*unaff_r11 - 5 < 2)) {
      uVar14 = *(undefined4 *)unaff_r11;
      uVar6 = *(undefined4 *)(unaff_r11 + 4);
      uVar12 = *(undefined4 *)(unaff_r11 + 8);
      uVar13 = *(undefined4 *)(unaff_r11 + 0xc);
      *(undefined4 **)(unaff_r7 + 8) = (undefined4 *)(unaff_r7 + 0x10);
      *(undefined4 *)(unaff_r7 + 0x10) = uVar14;
      *(undefined4 *)(unaff_r7 + 0x14) = uVar6;
      *(undefined4 *)(unaff_r7 + 0x18) = uVar12;
      *(undefined4 *)(unaff_r7 + 0x1c) = uVar13;
      uVar14 = *(undefined4 *)(unaff_r11 + 0x14);
      *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r11 + 0x10);
      *(undefined4 *)(unaff_r7 + 0x24) = uVar14;
      uVar14 = *(undefined4 *)(unaff_r4 + 4);
      uVar6 = *(undefined4 *)(unaff_r4 + 8);
      uVar12 = *(undefined4 *)(unaff_r4 + 0xc);
      *(undefined4 *)unaff_r11 = *(undefined4 *)unaff_r4;
      *(undefined4 *)(unaff_r11 + 4) = uVar14;
      *(undefined4 *)(unaff_r11 + 8) = uVar6;
      *(undefined4 *)(unaff_r11 + 0xc) = uVar12;
      puVar15 = *(undefined4 **)(unaff_r7 + 8);
      uVar14 = *(undefined4 *)(unaff_r4 + 0x14);
      *(undefined4 *)(unaff_r11 + 0x10) = *(undefined4 *)(unaff_r4 + 0x10);
      *(undefined4 *)(unaff_r11 + 0x14) = uVar14;
      uVar14 = puVar15[1];
      uVar6 = puVar15[2];
      uVar12 = puVar15[3];
      *(undefined4 *)unaff_r4 = *puVar15;
      *(undefined4 *)(unaff_r4 + 4) = uVar14;
      *(undefined4 *)(unaff_r4 + 8) = uVar6;
      *(undefined4 *)(unaff_r4 + 0xc) = uVar12;
      uVar14 = *(undefined4 *)(unaff_r7 + 0x24);
      *(undefined4 *)(unaff_r4 + 0x10) = *(undefined4 *)(unaff_r7 + 0x20);
      *(undefined4 *)(unaff_r4 + 0x14) = uVar14;
    }
    if ((((*(int *)(unaff_r7 + 0xc) == 0) && (*unaff_r4 == '\x06')) &&
        (*(int *)(unaff_r4 + 0x10) == *(int *)(unaff_r4 + 0x14))) &&
       (uVar5 = *(int *)(unaff_r4 + 0xc) + (uint)(0xffffff80 < *(uint *)(unaff_r4 + 8)),
       uVar5 == 0 && (0xff < *(uint *)(unaff_r4 + 8) + 0x7f) <= uVar5)) {
      FUN_0c1a2fd4();
    }
    else {
      FUN_0c1a3134();
    }
    break;
  case 1:
    if ((*unaff_r4 == '\x06') && (*(int *)(unaff_r4 + 0x10) == *(int *)(unaff_r4 + 0x14))) {
      uVar5 = *(uint *)(unaff_r4 + 8);
      iVar3 = *(int *)(unaff_r4 + 0xc);
      uVar16 = iVar3 + (uint)(0xffffff80 < uVar5);
      if ((uVar16 == 0 && (0xff < uVar5 + 0x7f) <= uVar16) &&
         (-(uint)(0x7f < uVar5) == iVar3 &&
          (uint)(0xff < 0x7f - uVar5) <= -(uint)(0x7f < uVar5) - iVar3)) {
        FUN_0c1a2fd4();
        *(uint *)(*(int *)(*unaff_r6 + 0x34) + (unaff_r6[4] + 0x3fffffff) * 4) =
             *(uint *)(*(int *)(*unaff_r6 + 0x34) + (unaff_r6[4] + 0x3fffffff) * 4) & 0xff00ffff |
             (uVar5 + 0x7f) * 0x10000;
        return;
      }
    }
  case 3:
  case 4:
  case 5:
  case 6:
    FUN_0c1a3134();
    break;
  case 7:
  case 8:
  case 9:
    if ((*unaff_r11 == 6) && (iVar3 = FUN_0c1a376c(), iVar3 != 0)) {
      uVar14 = *(undefined4 *)unaff_r11;
      uVar6 = *(undefined4 *)(unaff_r11 + 4);
      uVar12 = *(undefined4 *)(unaff_r11 + 8);
      uVar13 = *(undefined4 *)(unaff_r11 + 0xc);
      *(undefined4 **)(unaff_r7 + 8) = (undefined4 *)(unaff_r7 + 0x10);
      *(undefined4 *)(unaff_r7 + 0x10) = uVar14;
      *(undefined4 *)(unaff_r7 + 0x14) = uVar6;
      *(undefined4 *)(unaff_r7 + 0x18) = uVar12;
      *(undefined4 *)(unaff_r7 + 0x1c) = uVar13;
      uVar14 = *(undefined4 *)(unaff_r11 + 0x14);
      *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r11 + 0x10);
      *(undefined4 *)(unaff_r7 + 0x24) = uVar14;
      uVar14 = *(undefined4 *)(unaff_r4 + 4);
      uVar6 = *(undefined4 *)(unaff_r4 + 8);
      uVar12 = *(undefined4 *)(unaff_r4 + 0xc);
      *(undefined4 *)unaff_r11 = *(undefined4 *)unaff_r4;
      *(undefined4 *)(unaff_r11 + 4) = uVar14;
      *(undefined4 *)(unaff_r11 + 8) = uVar6;
      *(undefined4 *)(unaff_r11 + 0xc) = uVar12;
      puVar15 = *(undefined4 **)(unaff_r7 + 8);
      uVar14 = *(undefined4 *)(unaff_r4 + 0x14);
      *(undefined4 *)(unaff_r11 + 0x10) = *(undefined4 *)(unaff_r4 + 0x10);
      *(undefined4 *)(unaff_r11 + 0x14) = uVar14;
      uVar14 = puVar15[1];
      uVar6 = puVar15[2];
      uVar12 = puVar15[3];
      *(undefined4 *)unaff_r4 = *puVar15;
      *(undefined4 *)(unaff_r4 + 4) = uVar14;
      *(undefined4 *)(unaff_r4 + 8) = uVar6;
      *(undefined4 *)(unaff_r4 + 0xc) = uVar12;
      uVar14 = *(undefined4 *)(unaff_r7 + 0x24);
      *(undefined4 *)(unaff_r4 + 0x10) = *(undefined4 *)(unaff_r7 + 0x20);
      *(undefined4 *)(unaff_r4 + 0x14) = uVar14;
    }
    else if ((*unaff_r4 != '\x06') || (iVar3 = FUN_0c1a376c(), iVar3 == 0)) {
      FUN_0c1a2b7c();
      FUN_0c1a2fd4();
      return;
    }
    FUN_0c1a2fd4();
    break;
  case 10:
    if (((*unaff_r11 != 6) || (*(int *)(unaff_r11 + 0x10) != *(int *)(unaff_r11 + 0x14))) ||
       (uVar5 = *(int *)(unaff_r11 + 0xc) + (uint)(0xffffff80 < *(uint *)(unaff_r11 + 8)),
       uVar5 != 0 || uVar5 < (0xff < *(uint *)(unaff_r11 + 8) + 0x7f))) {
      if ((*unaff_r4 == '\x06') && (*(int *)(unaff_r4 + 0x10) == *(int *)(unaff_r4 + 0x14))) {
        uVar5 = *(uint *)(unaff_r4 + 8);
        iVar3 = *(int *)(unaff_r4 + 0xc);
        uVar16 = iVar3 + (uint)(0xffffff80 < uVar5);
        if ((uVar16 == 0 && (0xff < uVar5 + 0x7f) <= uVar16) &&
           (-(uint)(0x7f < uVar5) == iVar3 &&
            (uint)(0xff < 0x7f - uVar5) <= -(uint)(0x7f < uVar5) - iVar3)) {
          FUN_0c1a2fd4();
          *(uint *)(*(int *)(*unaff_r6 + 0x34) + (unaff_r6[4] + 0x3fffffff) * 4) =
               *(uint *)(*(int *)(*unaff_r6 + 0x34) + (unaff_r6[4] + 0x3fffffff) * 4) & 0xff00ffff |
               (uVar5 + 0x7f) * 0x10000;
          return;
        }
      }
      FUN_0c1a2b7c();
LAB_0c1a4da0:
      FUN_0c1a2fd4();
      return;
    }
    uVar14 = *(undefined4 *)(unaff_r11 + 4);
    uVar6 = *(undefined4 *)(unaff_r11 + 8);
    uVar12 = *(undefined4 *)(unaff_r11 + 0xc);
    *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)unaff_r11;
    *(undefined4 *)(unaff_r7 + 0x14) = uVar14;
    *(undefined4 *)(unaff_r7 + 0x18) = uVar6;
    *(undefined4 *)(unaff_r7 + 0x1c) = uVar12;
    uVar14 = *(undefined4 *)(unaff_r11 + 0x14);
    *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r11 + 0x10);
    *(undefined4 *)(unaff_r7 + 0x24) = uVar14;
    uVar14 = *(undefined4 *)unaff_r4;
    uVar6 = *(undefined4 *)(unaff_r4 + 4);
    uVar12 = *(undefined4 *)(unaff_r4 + 8);
    uVar13 = *(undefined4 *)(unaff_r4 + 0xc);
    *(char **)(unaff_r7 + 0xc) = unaff_r4 + 0x10;
    *(undefined4 *)unaff_r11 = uVar14;
    *(undefined4 *)(unaff_r11 + 4) = uVar6;
    *(undefined4 *)(unaff_r11 + 8) = uVar12;
    *(undefined4 *)(unaff_r11 + 0xc) = uVar13;
    uVar14 = (*(undefined4 **)(unaff_r7 + 0xc))[1];
    *(undefined4 *)(unaff_r11 + 0x10) = **(undefined4 **)(unaff_r7 + 0xc);
    *(undefined4 *)(unaff_r11 + 0x14) = uVar14;
    uVar14 = *(undefined4 *)(unaff_r7 + 0x14);
    uVar6 = *(undefined4 *)(unaff_r7 + 0x18);
    uVar12 = *(undefined4 *)(unaff_r7 + 0x1c);
    *(undefined4 *)unaff_r4 = *(undefined4 *)(unaff_r7 + 0x10);
    *(undefined4 *)(unaff_r4 + 4) = uVar14;
    *(undefined4 *)(unaff_r4 + 8) = uVar6;
    *(undefined4 *)(unaff_r4 + 0xc) = uVar12;
    uVar14 = *(undefined4 *)(unaff_r7 + 0x24);
    *(undefined4 *)(unaff_r4 + 0x10) = *(undefined4 *)(unaff_r7 + 0x20);
    *(undefined4 *)(unaff_r4 + 0x14) = uVar14;
    FUN_0c1a2fd4();
    break;
  case 0xb:
    if (((*unaff_r4 != '\x06') || (*(int *)(unaff_r4 + 0x10) != *(int *)(unaff_r4 + 0x14))) ||
       (uVar5 = *(int *)(unaff_r4 + 0xc) + (uint)(0xffffff80 < *(uint *)(unaff_r4 + 8)),
       uVar5 != 0 || uVar5 < (0xff < *(uint *)(unaff_r4 + 8) + 0x7f))) {
      FUN_0c1a2b7c();
      goto LAB_0c1a4da0;
    }
    FUN_0c1a2fd4();
    break;
  case 0xc:
    FUN_0c1a26dc();
    if (*unaff_r4 == '\b') {
      iVar18 = *(int *)(unaff_r4 + 8);
      iVar3 = FUN_0c1b0afc();
      uVar5 = (uint)*(byte *)(unaff_r6 + 0xd);
      if (iVar3 <= iVar18) {
        uVar16 = uVar5 - 1;
        uVar5 = uVar16 & 0xff;
        *(char *)(unaff_r6 + 0xd) = (char)uVar16;
      }
    }
    else {
      uVar5 = (uint)*(byte *)(unaff_r6 + 0xd);
    }
    uVar5 = uVar5 + 1;
    if (uVar5 <= *(byte *)(*unaff_r6 + 8)) {
LAB_0c1a4de4:
      *(char *)(unaff_r6 + 0xd) = (char)uVar5;
      FUN_0c1a23a8();
      if (unaff_r6[5] < unaff_r6[4]) {
        iVar18 = *(int *)(*unaff_r6 + 0x34);
        iVar3 = unaff_r6[4] + 0x3fffffff;
        uVar5 = *(uint *)(iVar18 + iVar3 * 4);
        if ((uVar5 & 0x7f) == 0x35) {
          uVar16 = uVar5 << 8;
          if (*unaff_r4 == '\b') {
            iVar10 = *(int *)(unaff_r4 + 8);
            iVar2 = FUN_0c1b0afc();
            if (iVar2 <= iVar10) {
              *(char *)(unaff_r6 + 0xd) = (char)unaff_r6[0xd] + -1;
            }
            uVar5 = *(uint *)(iVar18 + iVar3 * 4);
          }
          *(uint *)(iVar18 + iVar3 * 4) =
               uVar5 & 0xff00807f | (*(uint *)(unaff_r11 + 8) & 0xff) << 7 |
               ((uVar16 >> 0x18) + 1 & 0xff) << 0x10;
          return;
        }
      }
      FUN_0c1a1be4();
      if ((*unaff_r4 == '\b') &&
         (iVar18 = *(int *)(unaff_r4 + 8), iVar3 = FUN_0c1b0afc(), iVar3 <= iVar18)) {
        *(char *)(unaff_r6 + 0xd) = (char)unaff_r6[0xd] + -1;
      }
      iVar18 = *unaff_r6;
      iVar3 = (int)*(char *)(*(int *)(iVar18 + 0x40) + unaff_r6[4] + -1);
      if (iVar3 == -0x80) {
        cVar8 = 'y';
        unaff_r6[9] = unaff_r6[9] + -1;
      }
      else {
        unaff_r6[6] = unaff_r6[6] - iVar3;
        cVar8 = *(char *)((int)unaff_r6 + 0x35) + -1;
      }
      *(char *)((int)unaff_r6 + 0x35) = cVar8;
      *(undefined4 *)(unaff_r7 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x4c);
      *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0x40);
      *(undefined4 *)(unaff_r7 + 0x44) = *(undefined4 *)(unaff_r7 + 0x3c);
      *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0x38);
      *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)(unaff_r7 + 0x34);
      *(undefined4 *)(unaff_r7 + 0x38) = *(undefined4 *)(unaff_r7 + 0x30);
      *(undefined4 *)(unaff_r7 + 0x34) = *(undefined4 *)(unaff_r7 + 0x2c);
      uVar5 = unaff_r10 - unaff_r6[6];
      iVar3 = unaff_r6[4] + -1;
      if (((int)((uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f)) < 0x80) &&
         (bVar9 = *(byte *)((int)unaff_r6 + 0x35), *(byte *)((int)unaff_r6 + 0x35) = bVar9 + 1,
         bVar9 < 0x79)) {
        uVar17 = (undefined1)uVar5;
      }
      else {
        uVar14 = *(undefined4 *)(unaff_r6[2] + 0x34);
        *(undefined4 *)(unaff_r7 + 0x28) = 0x2cbf56a4;
        *(undefined4 *)(unaff_r7 + 0x20) = 8;
        *(undefined4 *)(unaff_r7 + 0x24) = 0x1fffffff;
        iVar2 = FUN_0c1ac8fc(uVar14,*(undefined4 *)(iVar18 + 0x44),unaff_r6[9],iVar18 + 0x24);
        uVar17 = 0x80;
        *(int *)(iVar18 + 0x44) = iVar2;
        *(int *)(iVar2 + unaff_r6[9] * 8) = iVar3;
        iVar2 = *(int *)(iVar18 + 0x44);
        iVar10 = unaff_r6[9];
        unaff_r6[9] = iVar10 + 1;
        *(int *)(iVar2 + iVar10 * 8 + 4) = unaff_r10;
        *(undefined1 *)((int)unaff_r6 + 0x35) = 0;
      }
      uVar14 = *(undefined4 *)(unaff_r6[2] + 0x34);
      *(undefined4 *)(unaff_r7 + 0x20) = 1;
      *(undefined4 *)(unaff_r7 + 0x24) = 0x7fffffff;
      *(undefined4 *)(unaff_r7 + 0x28) = 0x2cbbcf78;
      iVar2 = FUN_0c1ac8fc(uVar14,*(undefined4 *)(iVar18 + 0x40),iVar3,iVar18 + 0x18);
      *(int *)(iVar18 + 0x40) = iVar2;
      *(undefined1 *)(iVar2 + iVar3) = uVar17;
      unaff_r6[6] = unaff_r10;
      return;
    }
    if (uVar5 < 0xff) {
      *(char *)(*unaff_r6 + 8) = (char)uVar5;
      uVar5 = *(byte *)(unaff_r6 + 0xd) + 1;
      goto LAB_0c1a4de4;
    }
    uVar19 = FUN_0c1ac7e8(unaff_r6[2],0x2cbbcf9c);
    iVar3 = (int)((ulonglong)uVar19 >> 0x20);
    piVar4 = (int *)uVar19;
    iVar2 = *piVar4;
    iVar10 = piVar4[4] + -1;
    iVar18 = (int)*(char *)(*(int *)(iVar2 + 0x40) + iVar10);
    if (iVar18 == -0x80) {
      iVar18 = iVar3 - piVar4[6];
      if (iVar18 < 0) {
        iVar18 = -iVar18;
      }
      iVar7 = piVar4[9] + -1;
      piVar4[9] = iVar7;
      if (0x7f < iVar18) {
        bVar9 = 0x79;
        goto LAB_0c1a53d0;
      }
      *(undefined1 *)((int)piVar4 + 0x35) = 0x7a;
    }
    else {
      iVar18 = piVar4[6] - iVar18;
      piVar4[6] = iVar18;
      uVar5 = iVar3 - iVar18;
      bVar9 = *(char *)((int)piVar4 + 0x35) - 1;
      if ((int)((uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f)) < 0x80) {
        if (bVar9 < 0x79) {
          uVar17 = (undefined1)uVar5;
          goto LAB_0c1a539e;
        }
        iVar7 = piVar4[9];
      }
      else {
        iVar7 = piVar4[9];
LAB_0c1a53d0:
        *(byte *)((int)piVar4 + 0x35) = bVar9;
      }
    }
    uVar17 = 0x80;
    iVar18 = FUN_0c1ac8fc(*(undefined4 *)(piVar4[2] + 0x34),*(undefined4 *)(iVar2 + 0x44),iVar7,
                          iVar2 + 0x24,8,0x1fffffff,0x2cbf56a4);
    *(int *)(iVar2 + 0x44) = iVar18;
    *(int *)(iVar18 + piVar4[9] * 8) = iVar10;
    iVar18 = *(int *)(iVar2 + 0x44);
    iVar7 = piVar4[9];
    piVar4[9] = iVar7 + 1;
    *(int *)(iVar18 + iVar7 * 8 + 4) = iVar3;
    *(undefined1 *)((int)piVar4 + 0x35) = 0;
LAB_0c1a539e:
    iVar18 = FUN_0c1ac8fc(*(undefined4 *)(piVar4[2] + 0x34),*(undefined4 *)(iVar2 + 0x40),iVar10,
                          iVar2 + 0x18,1,0x7fffffff,0x2cbbcf78);
    *(int *)(iVar2 + 0x40) = iVar18;
    *(undefined1 *)(iVar18 + iVar10) = uVar17;
    piVar4[6] = iVar3;
    return;
  case 0xd:
  case 0x10:
    if (*unaff_r11 != 8) {
      uVar14 = *(undefined4 *)(unaff_r11 + 4);
      uVar6 = *(undefined4 *)(unaff_r11 + 8);
      uVar12 = *(undefined4 *)(unaff_r11 + 0xc);
      *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)unaff_r11;
      *(undefined4 *)(unaff_r7 + 0x14) = uVar14;
      *(undefined4 *)(unaff_r7 + 0x18) = uVar6;
      *(undefined4 *)(unaff_r7 + 0x1c) = uVar12;
      uVar14 = *(undefined4 *)(unaff_r11 + 0x14);
      *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r11 + 0x10);
      *(undefined4 *)(unaff_r7 + 0x24) = uVar14;
      uVar14 = *(undefined4 *)(unaff_r4 + 4);
      uVar6 = *(undefined4 *)(unaff_r4 + 8);
      uVar12 = *(undefined4 *)(unaff_r4 + 0xc);
      *(undefined4 *)unaff_r11 = *(undefined4 *)unaff_r4;
      *(undefined4 *)(unaff_r11 + 4) = uVar14;
      *(undefined4 *)(unaff_r11 + 8) = uVar6;
      *(undefined4 *)(unaff_r11 + 0xc) = uVar12;
      uVar14 = *(undefined4 *)(unaff_r4 + 0x14);
      *(undefined4 *)(unaff_r11 + 0x10) = *(undefined4 *)(unaff_r4 + 0x10);
      *(undefined4 *)(unaff_r11 + 0x14) = uVar14;
      uVar14 = *(undefined4 *)(unaff_r7 + 0x14);
      uVar6 = *(undefined4 *)(unaff_r7 + 0x18);
      uVar12 = *(undefined4 *)(unaff_r7 + 0x1c);
      *(undefined4 *)unaff_r4 = *(undefined4 *)(unaff_r7 + 0x10);
      *(undefined4 *)(unaff_r4 + 4) = uVar14;
      *(undefined4 *)(unaff_r4 + 8) = uVar6;
      *(undefined4 *)(unaff_r4 + 0xc) = uVar12;
      uVar14 = *(undefined4 *)(unaff_r7 + 0x24);
      *(undefined4 *)(unaff_r4 + 0x10) = *(undefined4 *)(unaff_r7 + 0x20);
      *(undefined4 *)(unaff_r4 + 0x14) = uVar14;
    }
    FUN_0c1a2b7c();
    if (*unaff_r4 == '\x06') {
      uVar14 = *(undefined4 *)(unaff_r4 + 0xc);
      *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r4 + 8);
      *(undefined4 *)(unaff_r7 + 0x14) = uVar14;
LAB_0c1a501c:
      if ((*(int *)(unaff_r4 + 0x10) != *(int *)(unaff_r4 + 0x14)) ||
         (uVar16 = *(uint *)(unaff_r7 + 0x10) + 0x7f,
         uVar5 = *(int *)(unaff_r7 + 0x14) + (uint)(0xffffff80 < *(uint *)(unaff_r7 + 0x10)),
         uVar5 != 0 || uVar5 < (0xff < uVar16))) goto LAB_0c1a4cec;
      *(uint *)(unaff_r7 + 8) = uVar16;
      *(undefined4 *)(unaff_r7 + 4) = 0x3d;
    }
    else {
      if ((*unaff_r4 == '\x05') &&
         (iVar3 = FUN_0c1b4240((int)*(undefined8 *)(unaff_r4 + 8),unaff_r7 + 0x10,0), iVar3 != 0))
      goto LAB_0c1a501c;
LAB_0c1a4cec:
      iVar3 = FUN_0c1a376c();
      if (iVar3 == 0) {
        uVar14 = FUN_0c1a2b7c();
        *(undefined4 *)(unaff_r7 + 4) = 0x39;
        *(undefined4 *)(unaff_r7 + 8) = uVar14;
      }
      else {
        *(undefined4 *)(unaff_r7 + 4) = 0x3c;
        *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r4 + 8);
      }
    }
    if (*unaff_r11 == 8) {
      iVar3 = *(int *)(unaff_r11 + 8);
      if (*unaff_r4 == '\b') goto LAB_0c1a5236;
      iVar18 = -1;
LAB_0c1a520a:
      if (iVar3 <= iVar18) goto LAB_0c1a4d1a;
      iVar2 = FUN_0c1b0afc();
      if (iVar2 <= iVar3) {
        *(char *)(unaff_r6 + 0xd) = (char)unaff_r6[0xd] + -1;
      }
      iVar3 = FUN_0c1b0afc();
      if (iVar3 <= iVar18) goto LAB_0c1a4d38;
    }
    else {
      if (*unaff_r4 == '\b') {
        iVar3 = -1;
LAB_0c1a5236:
        iVar18 = *(int *)(unaff_r4 + 8);
        goto LAB_0c1a520a;
      }
      iVar18 = -1;
      iVar3 = -1;
LAB_0c1a4d1a:
      iVar2 = FUN_0c1b0afc();
      if (iVar2 <= iVar18) {
        *(char *)(unaff_r6 + 0xd) = (char)unaff_r6[0xd] + -1;
      }
      iVar18 = FUN_0c1b0afc();
      if (iVar18 <= iVar3) {
LAB_0c1a4d38:
        *(char *)(unaff_r6 + 0xd) = (char)unaff_r6[0xd] + -1;
      }
    }
    FUN_0c1a1be4();
    uVar14 = FUN_0c1a1be4();
    *(undefined4 *)(unaff_r11 + 8) = uVar14;
    *unaff_r11 = 0x10;
    break;
  case 0xe:
  case 0xf:
    uVar5 = *(int *)(unaff_r7 + 0xc) + 0x2cU & 0xff;
    goto LAB_0c1a4c6e;
  case 0x11:
  case 0x12:
    *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0xc) + 0x29;
    uVar14 = *(undefined4 *)(unaff_r11 + 4);
    uVar6 = *(undefined4 *)(unaff_r11 + 8);
    uVar12 = *(undefined4 *)(unaff_r11 + 0xc);
    *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)unaff_r11;
    *(undefined4 *)(unaff_r7 + 0x14) = uVar14;
    *(undefined4 *)(unaff_r7 + 0x18) = uVar6;
    *(undefined4 *)(unaff_r7 + 0x1c) = uVar12;
    uVar14 = *(undefined4 *)(unaff_r11 + 0x14);
    *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r11 + 0x10);
    *(undefined4 *)(unaff_r7 + 0x24) = uVar14;
    uVar14 = *(undefined4 *)(unaff_r4 + 4);
    uVar6 = *(undefined4 *)(unaff_r4 + 8);
    uVar12 = *(undefined4 *)(unaff_r4 + 0xc);
    *(undefined4 *)unaff_r11 = *(undefined4 *)unaff_r4;
    *(undefined4 *)(unaff_r11 + 4) = uVar14;
    *(undefined4 *)(unaff_r11 + 8) = uVar6;
    *(undefined4 *)(unaff_r11 + 0xc) = uVar12;
    uVar14 = *(undefined4 *)(unaff_r4 + 0x14);
    *(undefined4 *)(unaff_r11 + 0x10) = *(undefined4 *)(unaff_r4 + 0x10);
    *(undefined4 *)(unaff_r11 + 0x14) = uVar14;
    uVar14 = *(undefined4 *)(unaff_r7 + 0x14);
    uVar6 = *(undefined4 *)(unaff_r7 + 0x18);
    uVar12 = *(undefined4 *)(unaff_r7 + 0x1c);
    *(undefined4 *)unaff_r4 = *(undefined4 *)(unaff_r7 + 0x10);
    *(undefined4 *)(unaff_r4 + 4) = uVar14;
    *(undefined4 *)(unaff_r4 + 8) = uVar6;
    *(undefined4 *)(unaff_r4 + 0xc) = uVar12;
    uVar14 = *(undefined4 *)(unaff_r7 + 0x24);
    *(undefined4 *)(unaff_r4 + 0x10) = *(undefined4 *)(unaff_r7 + 0x20);
    *(undefined4 *)(unaff_r4 + 0x14) = uVar14;
    uVar5 = (uint)*(byte *)(unaff_r7 + 0xc);
LAB_0c1a4c6e:
    *(undefined4 *)(unaff_r7 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x4c);
    *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0x48);
    *(undefined4 *)(unaff_r7 + 0x44) = *(undefined4 *)(unaff_r7 + 0x44);
    *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0x40);
    *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)(unaff_r7 + 0x3c);
    *(undefined4 *)(unaff_r7 + 0x38) = *(undefined4 *)(unaff_r7 + 0x38);
    *(undefined4 *)(unaff_r7 + 0x34) = *(undefined4 *)(unaff_r7 + 0x34);
    *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(unaff_r7 + 0x30);
    *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x2c);
    if (*unaff_r4 == '\x06') {
      uVar16 = 0;
      uVar14 = *(undefined4 *)(unaff_r4 + 0xc);
      *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r4 + 8);
      *(undefined4 *)(unaff_r7 + 0x24) = uVar14;
LAB_0c1a2f3c:
      if (*(int *)(unaff_r4 + 0x10) != *(int *)(unaff_r4 + 0x14)) goto LAB_0c1a2e54;
      uVar1 = *(uint *)(unaff_r7 + 0x20) + 0x7f;
      uVar11 = *(int *)(unaff_r7 + 0x24) + (uint)(0xffffff80 < *(uint *)(unaff_r7 + 0x20));
      if (uVar11 != 0 || uVar11 < (0xff < uVar1)) goto LAB_0c1a2e54;
      uVar14 = FUN_0c1a2b7c(unaff_r6,unaff_r11,*(int *)(unaff_r4 + 0x10),uVar11 - (0xff >= uVar1));
      *(undefined4 *)(unaff_r7 + 0x1c) = uVar14;
      uVar5 = uVar5 + 4 & 0xff;
    }
    else {
      if ((*unaff_r4 == '\x05') &&
         (iVar3 = FUN_0c1b4240((int)*(undefined8 *)(unaff_r4 + 8),unaff_r7 + 0x20,0), iVar3 != 0)) {
        uVar16 = 0x1000000;
        goto LAB_0c1a2f3c;
      }
      uVar16 = 0;
LAB_0c1a2e54:
      if (*unaff_r11 == 6) {
        uVar14 = *(undefined4 *)(unaff_r11 + 0xc);
        *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r11 + 8);
        *(undefined4 *)(unaff_r7 + 0x24) = uVar14;
LAB_0c1a2f78:
        if (*(int *)(unaff_r11 + 0x10) == *(int *)(unaff_r11 + 0x14)) {
          uVar1 = *(uint *)(unaff_r7 + 0x20) + 0x7f;
          uVar11 = *(int *)(unaff_r7 + 0x24) + (uint)(0xffffff80 < *(uint *)(unaff_r7 + 0x20));
          if (uVar11 == 0 && (0xff < uVar1) <= uVar11) {
            uVar14 = FUN_0c1a2b7c(unaff_r6,unaff_r4,*(int *)(unaff_r11 + 0x10),
                                  uVar11 - (0xff >= uVar1));
            if (uVar5 == 0x3a) {
              uVar5 = 0x40;
            }
            else {
              uVar5 = 0x41;
            }
            *(undefined4 *)(unaff_r7 + 0x1c) = uVar14;
            goto LAB_0c1a2e76;
          }
        }
      }
      else if ((*unaff_r11 == 5) &&
              (iVar3 = FUN_0c1b4240((int)*(undefined8 *)(unaff_r11 + 8),unaff_r7 + 0x20,0),
              iVar3 != 0)) {
        uVar16 = 0x1000000;
        goto LAB_0c1a2f78;
      }
      uVar14 = FUN_0c1a2b7c(unaff_r6,unaff_r11);
      *(undefined4 *)(unaff_r7 + 0x1c) = uVar14;
      uVar1 = FUN_0c1a2b7c(unaff_r6,unaff_r4);
    }
LAB_0c1a2e76:
    if (*unaff_r11 == 8) {
      iVar3 = *(int *)(unaff_r11 + 8);
      if (*unaff_r4 == '\b') goto LAB_0c1a2f2c;
      iVar18 = -1;
LAB_0c1a2f04:
      if (iVar3 <= iVar18) goto LAB_0c1a2e8a;
      iVar2 = FUN_0c1b0afc(unaff_r6);
      if (iVar2 <= iVar3) {
        *(char *)(unaff_r6 + 0xd) = (char)unaff_r6[0xd] + -1;
      }
      iVar3 = FUN_0c1b0afc(unaff_r6);
      if (iVar18 < iVar3) goto LAB_0c1a2eb2;
    }
    else {
      if (*unaff_r4 == '\b') {
        iVar3 = -1;
LAB_0c1a2f2c:
        iVar18 = *(int *)(unaff_r4 + 8);
        goto LAB_0c1a2f04;
      }
      iVar18 = -1;
      iVar3 = -1;
LAB_0c1a2e8a:
      iVar2 = FUN_0c1b0afc(unaff_r6);
      if (iVar2 <= iVar18) {
        *(char *)(unaff_r6 + 0xd) = (char)unaff_r6[0xd] + -1;
      }
      iVar18 = FUN_0c1b0afc(unaff_r6);
      if (iVar3 < iVar18) goto LAB_0c1a2eb2;
    }
    *(char *)(unaff_r6 + 0xd) = (char)unaff_r6[0xd] + -1;
LAB_0c1a2eb2:
    FUN_0c1a1be4(unaff_r6,uVar16 | uVar5 | uVar1 << 0x10 | *(int *)(unaff_r7 + 0x1c) << 7 | 0x8000);
    uVar14 = FUN_0c1a1be4(unaff_r6,0x7fffff38);
    *(undefined4 *)(unaff_r11 + 8) = uVar14;
    *unaff_r11 = 0x10;
    return;
  case 0x13:
    FUN_0c1a196c();
    uVar14 = *(undefined4 *)(unaff_r4 + 4);
    uVar6 = *(undefined4 *)(unaff_r4 + 8);
    uVar12 = *(undefined4 *)(unaff_r4 + 0xc);
    *(undefined4 *)unaff_r11 = *(undefined4 *)unaff_r4;
    *(undefined4 *)(unaff_r11 + 4) = uVar14;
    *(undefined4 *)(unaff_r11 + 8) = uVar6;
    *(undefined4 *)(unaff_r11 + 0xc) = uVar12;
    uVar14 = *(undefined4 *)(unaff_r4 + 0x14);
    *(undefined4 *)(unaff_r11 + 0x10) = *(undefined4 *)(unaff_r4 + 0x10);
    *(undefined4 *)(unaff_r11 + 0x14) = uVar14;
    break;
  case 0x14:
    FUN_0c1a196c();
    uVar14 = *(undefined4 *)(unaff_r4 + 4);
    uVar6 = *(undefined4 *)(unaff_r4 + 8);
    uVar12 = *(undefined4 *)(unaff_r4 + 0xc);
    *(undefined4 *)unaff_r11 = *(undefined4 *)unaff_r4;
    *(undefined4 *)(unaff_r11 + 4) = uVar14;
    *(undefined4 *)(unaff_r11 + 8) = uVar6;
    *(undefined4 *)(unaff_r11 + 0xc) = uVar12;
    uVar14 = *(undefined4 *)(unaff_r4 + 0x14);
    *(undefined4 *)(unaff_r11 + 0x10) = *(undefined4 *)(unaff_r4 + 0x10);
    *(undefined4 *)(unaff_r11 + 0x14) = uVar14;
  }
  return;
}


