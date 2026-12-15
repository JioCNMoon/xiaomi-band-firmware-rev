// FUN_0c1a4798 @ 0xc1a4798  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c1a4798(void)

{
  int *piVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char cVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  char *unaff_r4;
  undefined4 uVar15;
  int *unaff_r5;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 *unaff_r7;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined1 uVar20;
  undefined4 uVar21;
  uint uVar22;
  undefined4 unaff_r10;
  int iVar23;
  ulonglong uVar24;
  undefined8 uVar25;
  int in_stack_00000000;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  FUN_0c1a26dc();
  if (*unaff_r4 == '\b') {
    iVar14 = *(int *)(unaff_r4 + 8);
    iVar10 = FUN_0c1b0afc();
    uVar5 = (uint)*(byte *)(unaff_r5 + 0xd);
    if (iVar10 <= iVar14) {
      uVar4 = uVar5 - 1;
      uVar5 = uVar4 & 0xff;
      *(char *)(unaff_r5 + 0xd) = (char)uVar4;
    }
  }
  else {
    uVar5 = (uint)*(byte *)(unaff_r5 + 0xd);
  }
  uVar5 = uVar5 + 1;
  if (uVar5 <= *(byte *)(*unaff_r5 + 8)) {
LAB_0c1a47c4:
    *(char *)(unaff_r5 + 0xd) = (char)uVar5;
    uVar15 = unaff_r7[3];
    uVar16 = unaff_r7[4];
    uVar17 = unaff_r7[5];
    uVar18 = unaff_r7[6];
    uVar19 = unaff_r7[7];
    uVar21 = unaff_r7[8];
    unaff_r7[9] = unaff_r7[9];
    unaff_r7[8] = unaff_r10;
    unaff_r7[7] = uVar21;
    unaff_r7[6] = uVar19;
    unaff_r7[5] = uVar18;
    unaff_r7[4] = uVar17;
    unaff_r7[3] = uVar16;
    unaff_r7[2] = uVar15;
    FUN_0c1a201c();
    if (*unaff_r4 == '\x10') {
      FUN_0c1a196c();
    }
    iVar10 = *(int *)(unaff_r4 + 0x10);
    iVar14 = *(int *)(unaff_r4 + 0x14);
    if (iVar10 != iVar14) {
      for (; iVar10 != -1; iVar10 = iVar10 + 1 + iVar23) {
        puVar3 = (uint *)(*(int *)(*unaff_r5 + 0x34) + iVar10 * 4);
        if ((iVar10 < 1) || (-1 < (int)((uint)*(byte *)((puVar3[-1] & 0x7f) + 0x2cd760d0) << 0x1b)))
        {
          uVar4 = *puVar3;
        }
        else {
          uVar4 = puVar3[-1];
        }
        if ((uVar4 & 0x7f) != 0x43) goto LAB_0c1a249e;
        iVar23 = (*(uint *)(*(int *)(*unaff_r5 + 0x34) + iVar10 * 4) >> 7) - 0xffffff;
        if (iVar23 == -1) break;
      }
      do {
        if (iVar14 == -1) goto LAB_0c1a2520;
        puVar3 = (uint *)(*(int *)(*unaff_r5 + 0x34) + iVar14 * 4);
        if ((iVar14 < 1) ||
           (puVar11 = puVar3 + -1,
           -1 < (int)((uint)*(byte *)((puVar3[-1] & 0x7f) + 0x2cd760d0) << 0x1b))) {
          puVar11 = puVar3;
        }
        if ((*puVar11 & 0x7f) != 0x43) goto LAB_0c1a249e;
        iVar10 = (*(uint *)(*(int *)(*unaff_r5 + 0x34) + iVar14 * 4) >> 7) - 0xffffff;
        if (iVar10 == -1) {
          uVar15 = 0xffffffff;
          uVar16 = 0xffffffff;
          goto LAB_0c1a24da;
        }
        iVar14 = iVar14 + 1 + iVar10;
      } while( true );
    }
    goto LAB_0c1a23ca;
  }
  if (uVar5 < 0xff) {
    *(char *)(*unaff_r5 + 8) = (char)uVar5;
    uVar5 = *(byte *)(unaff_r5 + 0xd) + 1;
    goto LAB_0c1a47c4;
  }
  uVar24 = FUN_0c1ac7e8(unaff_r5[2],0x2cbbcf9c);
  uVar5 = (uint)(uVar24 >> 0x20);
  piVar1 = (int *)uVar24;
  puVar3 = (uint *)*unaff_r7;
  puVar11 = (uint *)unaff_r7[1];
  uStack_24 = unaff_r7[2];
  switch((char)*puVar11) {
  case '\t':
    puVar11[2] = (uint)(byte)puVar11[2];
    *(char *)puVar11 = '\b';
    goto FUN_0c1a4a46;
  case '\n':
    uVar4 = puVar11[2] << 0x10 | 9;
    break;
  case '\v':
    iVar10 = **(int **)(piVar1[2] + 0x44);
    puVar2 = (uint *)(iVar10 + puVar11[2] * 0x18);
    switch((byte)puVar2[2] & 0x3f) {
    case 0:
      *(char *)puVar11 = '\x01';
      break;
    case 1:
      *(char *)puVar11 = '\x03';
      break;
    case 3:
      *(char *)puVar11 = '\x06';
      uVar4 = puVar2[1];
      puVar11[2] = *puVar2;
      puVar11[3] = uVar4;
      break;
    case 4:
    case 0x14:
      *(char *)puVar11 = '\a';
      puVar11[2] = *(uint *)(iVar10 + puVar11[2] * 0x18);
      break;
    case 0x11:
      *(char *)puVar11 = '\x02';
      break;
    case 0x13:
      *(char *)puVar11 = '\x05';
      uVar4 = puVar2[1];
      puVar11[2] = *puVar2;
      puVar11[3] = uVar4;
    }
    goto FUN_0c1a4a46;
  case '\f':
    uVar4 = (uint)*(byte *)((int)puVar11 + 10);
    iVar10 = (int)(short)puVar11[2];
    if (iVar10 < (int)uVar4) {
      iVar14 = FUN_0c1b0afc();
      if (iVar14 <= (int)uVar4) {
        *(char *)(piVar1 + 0xd) = (char)piVar1[0xd] + -1;
      }
      iVar14 = FUN_0c1b0afc(piVar1);
      if (iVar14 <= iVar10) {
code_r0x0c1a4bfe:
        *(char *)(piVar1 + 0xd) = (char)piVar1[0xd] + -1;
      }
    }
    else {
      iVar14 = FUN_0c1b0afc();
      if (iVar14 <= iVar10) {
        *(char *)(piVar1 + 0xd) = (char)piVar1[0xd] + -1;
      }
      iVar10 = FUN_0c1b0afc(piVar1);
      if (iVar10 <= (int)uVar4) goto code_r0x0c1a4bfe;
    }
    uVar4 = (int)(short)puVar11[2] << 0x18 | (uint)*(byte *)((int)puVar11 + 10) << 0x10 | 0xc;
    break;
  case '\r':
    uVar4 = (int)(short)puVar11[2] << 0x18 | (uint)*(byte *)((int)puVar11 + 10) << 0x10 | 0xb;
    break;
  case '\x0e':
    bVar8 = *(byte *)((int)puVar11 + 10);
    iVar10 = FUN_0c1b0afc();
    if (iVar10 <= (int)(uint)bVar8) {
      *(char *)(piVar1 + 0xd) = (char)piVar1[0xd] + -1;
    }
    uVar4 = (int)(short)puVar11[2] << 0x18 | (uint)*(byte *)((int)puVar11 + 10) << 0x10 | 0xd;
    break;
  case '\x0f':
    bVar8 = *(byte *)((int)puVar11 + 10);
    iVar10 = FUN_0c1b0afc();
    if (iVar10 <= (int)(uint)bVar8) {
      *(char *)(piVar1 + 0xd) = (char)piVar1[0xd] + -1;
    }
    uVar4 = (int)(short)puVar11[2] << 0x18 | (uint)*(byte *)((int)puVar11 + 10) << 0x10 | 0xe;
    break;
  default:
    goto FUN_0c1a4a46;
  case '\x12':
  case '\x13':
    uVar4 = puVar11[2];
    if ((char)*puVar11 == '\x12') {
      *(char *)puVar11 = '\b';
      puVar11[2] = (uint)(*(int *)(*(int *)(*piVar1 + 0x34) + uVar4 * 4) << 0x11) >> 0x18;
    }
    else {
      *(uint *)(*(int *)(*piVar1 + 0x34) + uVar4 * 4) =
           *(uint *)(*(int *)(*piVar1 + 0x34) + uVar4 * 4) & 0xffffff | 0x2000000;
      *(char *)puVar11 = '\x11';
    }
    goto FUN_0c1a4a46;
  }
  uVar4 = FUN_0c1a1be4(piVar1,uVar4);
  puVar11[2] = uVar4;
  *(char *)puVar11 = '\x11';
FUN_0c1a4a46:
  if ((uVar24 < 0xc00000000) && (iVar10 = FUN_0c1a1768(piVar1,uVar5,puVar3,puVar11), iVar10 != 0)) {
    return;
  }
  switch(uVar5) {
  case 0:
  case 2:
    if ((puVar3[4] == puVar3[5]) && ((byte)*puVar3 - 5 < 2)) {
      uStack_40 = *puVar3;
      uStack_3c = puVar3[1];
      uStack_38 = puVar3[2];
      uStack_34 = puVar3[3];
      uStack_30 = puVar3[4];
      uStack_2c = puVar3[5];
      uVar4 = puVar11[1];
      uVar13 = puVar11[2];
      uVar12 = puVar11[3];
      *puVar3 = *puVar11;
      puVar3[1] = uVar4;
      puVar3[2] = uVar13;
      puVar3[3] = uVar12;
      uVar4 = puVar11[5];
      puVar3[4] = puVar11[4];
      puVar3[5] = uVar4;
      uVar15 = 1;
      *puVar11 = uStack_40;
      puVar11[1] = uStack_3c;
      puVar11[2] = uStack_38;
      puVar11[3] = uStack_34;
      puVar11[4] = uStack_30;
      puVar11[5] = uStack_2c;
    }
    else {
      uVar15 = 0;
    }
    if ((((uVar5 == 0) && ((char)*puVar11 == '\x06')) && (puVar11[4] == puVar11[5])) &&
       (uVar13 = puVar11[2] + 0x7f, uVar4 = puVar11[3] + (uint)(0xffffff80 < puVar11[2]),
       uVar4 == 0 && (0xff < uVar13) <= uVar4)) {
      FUN_0c1a2fd4(piVar1,puVar3,puVar11,0x15,uVar13,uVar15,in_stack_00000000,0x2f,6);
    }
    else {
      FUN_0c1a3134(piVar1,uVar5,puVar3,puVar11,uVar15,in_stack_00000000);
    }
    break;
  case 1:
    if (((char)*puVar11 == '\x06') && (puVar11[4] == puVar11[5])) {
      uVar4 = puVar11[2];
      uVar12 = puVar11[3];
      uVar13 = uVar12 + (0xffffff80 < uVar4);
      if ((uVar13 == 0 && (0xff < uVar4 + 0x7f) <= uVar13) &&
         (-(uint)(0x7f < uVar4) == uVar12 &&
          (uint)(0xff < 0x7f - uVar4) <= -(uint)(0x7f < uVar4) - uVar12)) {
        FUN_0c1a2fd4(piVar1,puVar3,puVar11,0x15,0x7f - uVar4,0,in_stack_00000000,0x2f,7);
        *(uint *)(*(int *)(*piVar1 + 0x34) + (piVar1[4] + 0x3fffffff) * 4) =
             *(uint *)(*(int *)(*piVar1 + 0x34) + (piVar1[4] + 0x3fffffff) * 4) & 0xff00ffff |
             (uVar4 + 0x7f) * 0x10000;
        return;
      }
    }
  case 3:
  case 4:
  case 5:
  case 6:
    FUN_0c1a3134(piVar1,uVar5,puVar3,puVar11,0,in_stack_00000000);
    break;
  case 7:
  case 8:
  case 9:
    if (((byte)*puVar3 == 6) && (iVar10 = FUN_0c1a376c(piVar1,puVar3), iVar10 != 0)) {
      uStack_40 = *puVar3;
      uStack_3c = puVar3[1];
      uStack_38 = puVar3[2];
      uStack_34 = puVar3[3];
      uStack_30 = puVar3[4];
      uStack_2c = puVar3[5];
      uVar4 = puVar11[1];
      uVar13 = puVar11[2];
      uVar12 = puVar11[3];
      *puVar3 = *puVar11;
      puVar3[1] = uVar4;
      puVar3[2] = uVar13;
      puVar3[3] = uVar12;
      uVar4 = puVar11[5];
      puVar3[4] = puVar11[4];
      puVar3[5] = uVar4;
      uVar15 = 1;
      *puVar11 = uStack_40;
      puVar11[1] = uStack_3c;
      puVar11[2] = uStack_38;
      puVar11[3] = uStack_34;
      puVar11[4] = uStack_30;
      puVar11[5] = uStack_2c;
    }
    else {
      if (((char)*puVar11 != '\x06') || (iVar10 = FUN_0c1a376c(piVar1,puVar11), iVar10 == 0)) {
        uVar15 = FUN_0c1a2b7c(piVar1,puVar11);
        FUN_0c1a2fd4(piVar1,puVar3,puVar11,uVar5 + 0x22 & 0xff,uVar15,0,in_stack_00000000,0x2e,
                     uVar5 + 6 & 0xff);
        return;
      }
      uVar15 = 0;
    }
    FUN_0c1a2fd4(piVar1,puVar3,puVar11,uVar5 + 0x16 & 0xff,puVar11[2],uVar15,in_stack_00000000,0x30,
                 uVar5 + 6 & 0xff);
    break;
  case 10:
    if (((byte)*puVar3 == 6) && (uVar5 = puVar3[4], uVar5 == puVar3[5])) {
      uVar5 = puVar3[2];
      uVar4 = puVar3[3] + (uint)(0xffffff80 < uVar5);
      if (uVar4 == 0 && (0xff < uVar5 + 0x7f) <= uVar4) {
        uStack_40 = *puVar3;
        uStack_3c = puVar3[1];
        uStack_38 = puVar3[2];
        uStack_34 = puVar3[3];
        uStack_30 = puVar3[4];
        uStack_2c = puVar3[5];
        uVar4 = puVar11[1];
        uVar13 = puVar11[2];
        uVar12 = puVar11[3];
        *puVar3 = *puVar11;
        puVar3[1] = uVar4;
        puVar3[2] = uVar13;
        puVar3[3] = uVar12;
        uVar4 = puVar11[5];
        puVar3[4] = puVar11[4];
        puVar3[5] = uVar4;
        *puVar11 = uStack_40;
        puVar11[1] = uStack_3c;
        puVar11[2] = uStack_38;
        puVar11[3] = uStack_34;
        puVar11[4] = uStack_30;
        puVar11[5] = uStack_2c;
        FUN_0c1a2fd4(piVar1,puVar3,puVar11,0x21,uVar5 + 0x7f,1,in_stack_00000000,0x2f,0x10);
        return;
      }
    }
    if (((char)*puVar11 == '\x06') && (uVar5 = puVar11[4], uVar5 == puVar11[5])) {
      uVar4 = puVar11[2];
      uVar5 = puVar11[3];
      uVar13 = uVar5 + (0xffffff80 < uVar4);
      if (uVar13 == 0 && (0xff < uVar4 + 0x7f) <= uVar13) {
        uVar13 = 0x7f - uVar4;
        uVar12 = -uVar5 - (uint)(0x7f < uVar4);
        uVar5 = uVar12 - (0xff >= uVar13);
        if (uVar12 == 0 && (0xff < uVar13) <= uVar12) {
          FUN_0c1a2fd4(piVar1,puVar3,puVar11,0x20,uVar13,0,in_stack_00000000,0x2f,0x10);
          *(uint *)(*(int *)(*piVar1 + 0x34) + (piVar1[4] + 0x3fffffff) * 4) =
               *(uint *)(*(int *)(*piVar1 + 0x34) + (piVar1[4] + 0x3fffffff) * 4) & 0xff00ffff |
               (uVar4 + 0x7f) * 0x10000;
          return;
        }
      }
    }
    uVar16 = FUN_0c1a2b7c(piVar1,puVar11,uVar5);
    uVar15 = 0x10;
    uVar17 = 0x2c;
    goto code_r0x0c1a4da0;
  case 0xb:
    if (((char)*puVar11 == '\x06') && (uVar5 = puVar11[4], uVar5 == puVar11[5])) {
      uVar13 = puVar11[2] + 0x7f;
      uVar4 = puVar11[3] + (uint)(0xffffff80 < puVar11[2]);
      uVar5 = uVar4 - (0xff >= uVar13);
      if (uVar4 == 0 && (0xff < uVar13) <= uVar4) {
        FUN_0c1a2fd4(piVar1,puVar3,puVar11,0x20,uVar13,0,in_stack_00000000,0x2f,0x11);
        return;
      }
    }
    uVar16 = FUN_0c1a2b7c(piVar1,puVar11,uVar5);
    uVar15 = 0x11;
    uVar17 = 0x2d;
code_r0x0c1a4da0:
    FUN_0c1a2fd4(piVar1,puVar3,puVar11,uVar17,uVar16,0,in_stack_00000000,0x2e,uVar15);
    return;
  case 0xc:
    FUN_0c1a26dc(piVar1,puVar11);
    if ((char)*puVar11 == '\b') {
      uVar4 = puVar11[2];
      iVar10 = FUN_0c1b0afc(piVar1);
      uVar5 = (uint)*(byte *)(piVar1 + 0xd);
      if (iVar10 <= (int)uVar4) {
        uVar4 = uVar5 - 1;
        uVar5 = uVar4 & 0xff;
        *(char *)(piVar1 + 0xd) = (char)uVar4;
      }
    }
    else {
      uVar5 = (uint)*(byte *)(piVar1 + 0xd);
    }
    uVar5 = uVar5 + 1;
    if (uVar5 <= *(byte *)(*piVar1 + 8)) {
code_r0x0c1a4de4:
      *(char *)(piVar1 + 0xd) = (char)uVar5;
      FUN_0c1a23a8(piVar1,puVar11,(uVar5 & 0xff) - 1);
      if (piVar1[5] < piVar1[4]) {
        iVar14 = *(int *)(*piVar1 + 0x34);
        iVar10 = piVar1[4] + 0x3fffffff;
        uVar5 = *(uint *)(iVar14 + iVar10 * 4);
        if ((uVar5 & 0x7f) == 0x35) {
          uVar4 = uVar5 << 8;
          if ((char)*puVar11 == '\b') {
            uVar5 = puVar11[2];
            iVar23 = FUN_0c1b0afc(piVar1);
            if (iVar23 <= (int)uVar5) {
              *(char *)(piVar1 + 0xd) = (char)piVar1[0xd] + -1;
            }
            uVar5 = *(uint *)(iVar14 + iVar10 * 4);
          }
          *(uint *)(iVar14 + iVar10 * 4) =
               uVar5 & 0xff00807f | (puVar3[2] & 0xff) << 7 | ((uVar4 >> 0x18) + 1 & 0xff) << 0x10;
          return;
        }
      }
      FUN_0c1a1be4(piVar1,puVar3[2] << 7 | 0x20035);
      if (((char)*puVar11 == '\b') &&
         (uVar5 = puVar11[2], iVar10 = FUN_0c1b0afc(piVar1), iVar10 <= (int)uVar5)) {
        *(char *)(piVar1 + 0xd) = (char)piVar1[0xd] + -1;
      }
      iVar14 = *piVar1;
      iVar10 = (int)*(char *)(*(int *)(iVar14 + 0x40) + piVar1[4] + -1);
      if (iVar10 == -0x80) {
        cVar7 = 'y';
        piVar1[9] = piVar1[9] + -1;
      }
      else {
        piVar1[6] = piVar1[6] - iVar10;
        cVar7 = *(char *)((int)piVar1 + 0x35) + -1;
      }
      *(char *)((int)piVar1 + 0x35) = cVar7;
      uVar5 = in_stack_00000000 - piVar1[6];
      iVar10 = piVar1[4] + -1;
      if (((int)((uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f)) < 0x80) &&
         (bVar8 = *(byte *)((int)piVar1 + 0x35), *(byte *)((int)piVar1 + 0x35) = bVar8 + 1,
         bVar8 < 0x79)) {
        uVar20 = (undefined1)uVar5;
      }
      else {
        uStack_28 = 0x2cbf56a4;
        uStack_30 = 8;
        uStack_2c = 0x1fffffff;
        iVar23 = FUN_0c1ac8fc(*(undefined4 *)(piVar1[2] + 0x34),*(undefined4 *)(iVar14 + 0x44),
                              piVar1[9],iVar14 + 0x24);
        uVar20 = 0x80;
        *(int *)(iVar14 + 0x44) = iVar23;
        *(int *)(iVar23 + piVar1[9] * 8) = iVar10;
        iVar23 = *(int *)(iVar14 + 0x44);
        iVar9 = piVar1[9];
        piVar1[9] = iVar9 + 1;
        *(int *)(iVar23 + iVar9 * 8 + 4) = in_stack_00000000;
        *(undefined1 *)((int)piVar1 + 0x35) = 0;
      }
      uStack_30 = 1;
      uStack_2c = 0x7fffffff;
      uStack_28 = 0x2cbbcf78;
      iVar23 = FUN_0c1ac8fc(*(undefined4 *)(piVar1[2] + 0x34),*(undefined4 *)(iVar14 + 0x40),iVar10,
                            iVar14 + 0x18);
      *(int *)(iVar14 + 0x40) = iVar23;
      *(undefined1 *)(iVar23 + iVar10) = uVar20;
      piVar1[6] = in_stack_00000000;
      return;
    }
    if (uVar5 < 0xff) {
      *(char *)(*piVar1 + 8) = (char)uVar5;
      uVar5 = *(byte *)(piVar1 + 0xd) + 1;
      goto code_r0x0c1a4de4;
    }
    uVar25 = FUN_0c1ac7e8(piVar1[2],0x2cbbcf9c);
    iVar10 = (int)((ulonglong)uVar25 >> 0x20);
    piVar1 = (int *)uVar25;
    iVar23 = *piVar1;
    iVar9 = piVar1[4] + -1;
    iVar14 = (int)*(char *)(*(int *)(iVar23 + 0x40) + iVar9);
    if (iVar14 == -0x80) {
      iVar14 = iVar10 - piVar1[6];
      if (iVar14 < 0) {
        iVar14 = -iVar14;
      }
      iVar6 = piVar1[9] + -1;
      piVar1[9] = iVar6;
      if (0x7f < iVar14) {
        bVar8 = 0x79;
        goto LAB_0c1a53d0;
      }
      *(undefined1 *)((int)piVar1 + 0x35) = 0x7a;
    }
    else {
      iVar14 = piVar1[6] - iVar14;
      piVar1[6] = iVar14;
      uVar5 = iVar10 - iVar14;
      bVar8 = *(char *)((int)piVar1 + 0x35) - 1;
      if ((int)((uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f)) < 0x80) {
        if (bVar8 < 0x79) {
          uVar20 = (undefined1)uVar5;
          goto LAB_0c1a539e;
        }
        iVar6 = piVar1[9];
      }
      else {
        iVar6 = piVar1[9];
LAB_0c1a53d0:
        *(byte *)((int)piVar1 + 0x35) = bVar8;
      }
    }
    uVar20 = 0x80;
    iVar14 = FUN_0c1ac8fc(*(undefined4 *)(piVar1[2] + 0x34),*(undefined4 *)(iVar23 + 0x44),iVar6,
                          iVar23 + 0x24,8,0x1fffffff,0x2cbf56a4);
    *(int *)(iVar23 + 0x44) = iVar14;
    *(int *)(iVar14 + piVar1[9] * 8) = iVar9;
    iVar14 = *(int *)(iVar23 + 0x44);
    iVar6 = piVar1[9];
    piVar1[9] = iVar6 + 1;
    *(int *)(iVar14 + iVar6 * 8 + 4) = iVar10;
    *(undefined1 *)((int)piVar1 + 0x35) = 0;
LAB_0c1a539e:
    iVar14 = FUN_0c1ac8fc(*(undefined4 *)(piVar1[2] + 0x34),*(undefined4 *)(iVar23 + 0x40),iVar9,
                          iVar23 + 0x18,1,0x7fffffff,0x2cbbcf78);
    *(int *)(iVar23 + 0x40) = iVar14;
    *(undefined1 *)(iVar14 + iVar9) = uVar20;
    piVar1[6] = iVar10;
    return;
  case 0xd:
  case 0x10:
    if ((byte)*puVar3 != 8) {
      uStack_40 = *puVar3;
      uStack_3c = puVar3[1];
      uStack_38 = puVar3[2];
      uStack_34 = puVar3[3];
      uStack_30 = puVar3[4];
      uStack_2c = puVar3[5];
      uVar4 = puVar11[1];
      uVar13 = puVar11[2];
      uVar12 = puVar11[3];
      *puVar3 = *puVar11;
      puVar3[1] = uVar4;
      puVar3[2] = uVar13;
      puVar3[3] = uVar12;
      uVar4 = puVar11[5];
      puVar3[4] = puVar11[4];
      puVar3[5] = uVar4;
      *puVar11 = uStack_40;
      puVar11[1] = uStack_3c;
      puVar11[2] = uStack_38;
      puVar11[3] = uStack_34;
      puVar11[4] = uStack_30;
      puVar11[5] = uStack_2c;
    }
    iVar10 = FUN_0c1a2b7c(piVar1,puVar3);
    if ((char)*puVar11 == '\x06') {
      uVar4 = 0;
      uStack_40 = puVar11[2];
      uStack_3c = puVar11[3];
code_r0x0c1a501c:
      if ((puVar11[4] != puVar11[5]) ||
         (uStack_48 = uStack_40 + 0x7f, uVar13 = uStack_3c + (0xffffff80 < uStack_40),
         uVar13 != 0 || uVar13 < (0xff < uStack_48))) goto code_r0x0c1a4cec;
      uStack_4c = 0x3d;
    }
    else {
      if (((char)*puVar11 == '\x05') &&
         (iVar14 = FUN_0c1b4240((int)*(undefined8 *)(puVar11 + 2),&uStack_40,0), iVar14 != 0)) {
        uVar4 = 0x1000000;
        goto code_r0x0c1a501c;
      }
      uVar4 = 0;
code_r0x0c1a4cec:
      iVar14 = FUN_0c1a376c(piVar1,puVar11);
      if (iVar14 == 0) {
        uStack_48 = FUN_0c1a2b7c(piVar1,puVar11);
        uStack_4c = 0x39;
      }
      else {
        uStack_4c = 0x3c;
        uStack_48 = puVar11[2];
      }
    }
    if ((byte)*puVar3 == 8) {
      uVar13 = puVar3[2];
      if ((char)*puVar11 == '\b') goto code_r0x0c1a5236;
      uVar12 = 0xffffffff;
code_r0x0c1a520a:
      if ((int)uVar13 <= (int)uVar12) goto code_r0x0c1a4d1a;
      iVar14 = FUN_0c1b0afc(piVar1);
      if (iVar14 <= (int)uVar13) {
        *(char *)(piVar1 + 0xd) = (char)piVar1[0xd] + -1;
      }
      iVar14 = FUN_0c1b0afc(piVar1);
      if (iVar14 <= (int)uVar12) goto code_r0x0c1a4d38;
    }
    else {
      if ((char)*puVar11 == '\b') {
        uVar13 = 0xffffffff;
code_r0x0c1a5236:
        uVar12 = puVar11[2];
        goto code_r0x0c1a520a;
      }
      uVar12 = 0xffffffff;
      uVar13 = 0xffffffff;
code_r0x0c1a4d1a:
      iVar14 = FUN_0c1b0afc(piVar1);
      if (iVar14 <= (int)uVar12) {
        *(char *)(piVar1 + 0xd) = (char)piVar1[0xd] + -1;
      }
      iVar14 = FUN_0c1b0afc(piVar1);
      if (iVar14 <= (int)uVar13) {
code_r0x0c1a4d38:
        *(char *)(piVar1 + 0xd) = (char)piVar1[0xd] + -1;
      }
    }
    FUN_0c1a1be4(piVar1,iVar10 << 7 | (uint)(uVar5 == 0xd) << 0xf | uStack_4c | uVar4 |
                        uStack_48 << 0x10);
    uVar5 = FUN_0c1a1be4(piVar1,0x7fffff38);
    puVar3[2] = uVar5;
    *(byte *)puVar3 = 0x10;
    break;
  case 0xe:
  case 0xf:
    uVar5 = uVar5 + 0x2c;
    goto code_r0x0c1a4c6e;
  case 0x11:
  case 0x12:
    uVar5 = uVar5 + 0x29;
    uStack_40 = *puVar3;
    uStack_3c = puVar3[1];
    uStack_38 = puVar3[2];
    uStack_34 = puVar3[3];
    uStack_30 = puVar3[4];
    uStack_2c = puVar3[5];
    uVar4 = puVar11[1];
    uVar13 = puVar11[2];
    uVar12 = puVar11[3];
    *puVar3 = *puVar11;
    puVar3[1] = uVar4;
    puVar3[2] = uVar13;
    puVar3[3] = uVar12;
    uVar4 = puVar11[5];
    puVar3[4] = puVar11[4];
    puVar3[5] = uVar4;
    *puVar11 = uStack_40;
    puVar11[1] = uStack_3c;
    puVar11[2] = uStack_38;
    puVar11[3] = uStack_34;
    puVar11[4] = uStack_30;
    puVar11[5] = uStack_2c;
code_r0x0c1a4c6e:
    uVar5 = uVar5 & 0xff;
    if ((char)*puVar11 == '\x06') {
      uVar4 = 0;
      uStack_30 = puVar11[2];
      uStack_2c = puVar11[3];
LAB_0c1a2f3c:
      if (puVar11[4] != puVar11[5]) goto LAB_0c1a2e54;
      uVar13 = uStack_30 + 0x7f;
      uVar12 = uStack_2c + (0xffffff80 < uStack_30);
      if (uVar12 != 0 || uVar12 < (0xff < uVar13)) goto LAB_0c1a2e54;
      uStack_34 = FUN_0c1a2b7c(piVar1,puVar3,puVar11[4],uVar12 - (0xff >= uVar13));
      uVar5 = uVar5 + 4 & 0xff;
    }
    else {
      if (((char)*puVar11 == '\x05') &&
         (iVar10 = FUN_0c1b4240((int)*(undefined8 *)(puVar11 + 2),&uStack_30,0), iVar10 != 0)) {
        uVar4 = 0x1000000;
        goto LAB_0c1a2f3c;
      }
      uVar4 = 0;
LAB_0c1a2e54:
      if ((byte)*puVar3 == 6) {
        uStack_30 = puVar3[2];
        uStack_2c = puVar3[3];
LAB_0c1a2f78:
        if (puVar3[4] == puVar3[5]) {
          uVar13 = uStack_30 + 0x7f;
          uVar12 = uStack_2c + (0xffffff80 < uStack_30);
          if (uVar12 == 0 && (0xff < uVar13) <= uVar12) {
            uStack_34 = FUN_0c1a2b7c(piVar1,puVar11,puVar3[4],uVar12 - (0xff >= uVar13));
            if (uVar5 == 0x3a) {
              uVar5 = 0x40;
            }
            else {
              uVar5 = 0x41;
            }
            goto LAB_0c1a2e76;
          }
        }
      }
      else if (((byte)*puVar3 == 5) &&
              (iVar10 = FUN_0c1b4240((int)*(undefined8 *)(puVar3 + 2),&uStack_30,0), iVar10 != 0)) {
        uVar4 = 0x1000000;
        goto LAB_0c1a2f78;
      }
      uStack_34 = FUN_0c1a2b7c(piVar1,puVar3);
      uVar13 = FUN_0c1a2b7c(piVar1,puVar11);
    }
LAB_0c1a2e76:
    if ((byte)*puVar3 == 8) {
      uVar12 = puVar3[2];
      if ((char)*puVar11 == '\b') goto LAB_0c1a2f2c;
      uVar22 = 0xffffffff;
LAB_0c1a2f04:
      if ((int)uVar12 <= (int)uVar22) goto LAB_0c1a2e8a;
      iVar10 = FUN_0c1b0afc(piVar1);
      if (iVar10 <= (int)uVar12) {
        *(char *)(piVar1 + 0xd) = (char)piVar1[0xd] + -1;
      }
      iVar10 = FUN_0c1b0afc(piVar1);
      if ((int)uVar22 < iVar10) goto LAB_0c1a2eb2;
    }
    else {
      if ((char)*puVar11 == '\b') {
        uVar12 = 0xffffffff;
LAB_0c1a2f2c:
        uVar22 = puVar11[2];
        goto LAB_0c1a2f04;
      }
      uVar22 = 0xffffffff;
      uVar12 = 0xffffffff;
LAB_0c1a2e8a:
      iVar10 = FUN_0c1b0afc(piVar1);
      if (iVar10 <= (int)uVar22) {
        *(char *)(piVar1 + 0xd) = (char)piVar1[0xd] + -1;
      }
      iVar10 = FUN_0c1b0afc(piVar1);
      if ((int)uVar12 < iVar10) goto LAB_0c1a2eb2;
    }
    *(char *)(piVar1 + 0xd) = (char)piVar1[0xd] + -1;
LAB_0c1a2eb2:
    FUN_0c1a1be4(piVar1,uVar4 | uVar5 | uVar13 << 0x10 | uStack_34 << 7 | 0x8000);
    uVar5 = FUN_0c1a1be4(piVar1,0x7fffff38);
    puVar3[2] = uVar5;
    *(byte *)puVar3 = 0x10;
    return;
  case 0x13:
    FUN_0c1a196c(piVar1,puVar11 + 5,puVar3[5]);
    uVar5 = puVar11[1];
    uVar4 = puVar11[2];
    uVar13 = puVar11[3];
    *puVar3 = *puVar11;
    puVar3[1] = uVar5;
    puVar3[2] = uVar4;
    puVar3[3] = uVar13;
    uVar5 = puVar11[5];
    puVar3[4] = puVar11[4];
    puVar3[5] = uVar5;
    break;
  case 0x14:
    FUN_0c1a196c(piVar1,puVar11 + 4,puVar3[4]);
    uVar5 = puVar11[1];
    uVar4 = puVar11[2];
    uVar13 = puVar11[3];
    *puVar3 = *puVar11;
    puVar3[1] = uVar5;
    puVar3[2] = uVar4;
    puVar3[3] = uVar13;
    uVar5 = puVar11[5];
    puVar3[4] = puVar11[4];
    puVar3[5] = uVar5;
  }
  return;
LAB_0c1a2520:
  uVar15 = 0xffffffff;
  uVar16 = 0xffffffff;
  goto LAB_0c1a24da;
LAB_0c1a249e:
  if (*unaff_r4 != '\x10') {
    FUN_0c1a1be4();
  }
  unaff_r5[5] = unaff_r5[4];
  uVar15 = FUN_0c1a1be4();
  unaff_r5[5] = unaff_r5[4];
  uVar16 = FUN_0c1a1be4();
  unaff_r5[5] = unaff_r5[4];
  FUN_0c1a14f0();
LAB_0c1a24da:
  iVar10 = unaff_r5[4];
  *unaff_r7 = uVar15;
  unaff_r5[5] = iVar10;
  FUN_0c1a15c0();
  *unaff_r7 = uVar16;
  FUN_0c1a15c0();
LAB_0c1a23ca:
  unaff_r4[0x10] = -1;
  unaff_r4[0x11] = -1;
  unaff_r4[0x12] = -1;
  unaff_r4[0x13] = -1;
  unaff_r4[0x14] = -1;
  unaff_r4[0x15] = -1;
  unaff_r4[0x16] = -1;
  unaff_r4[0x17] = -1;
  *(uint *)(unaff_r4 + 8) = (uVar5 & 0xff) - 1;
  *unaff_r4 = '\b';
  return;
}


