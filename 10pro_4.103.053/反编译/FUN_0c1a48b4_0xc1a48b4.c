// FUN_0c1a48b4 @ 0xc1a48b4  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int * FUN_0c1a48b4(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                  int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  uint *puVar7;
  undefined4 *puVar8;
  char cVar9;
  byte bVar10;
  int iVar11;
  uint *puVar12;
  uint uVar13;
  uint *puVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  byte *unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  uint uVar17;
  uint *unaff_r7;
  uint uVar18;
  uint uVar19;
  uint unaff_r8;
  undefined1 uVar20;
  uint uVar21;
  uint unaff_r9;
  uint uVar22;
  uint unaff_r10;
  uint unaff_r11;
  int iVar23;
  uint uVar24;
  ulonglong uVar25;
  undefined8 uVar26;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  uint uStack_24;
  
  *unaff_r4 = 6;
  uVar15 = param_4[1];
  *(undefined4 *)(unaff_r4 + 8) = *param_4;
  *(undefined4 *)(unaff_r4 + 0xc) = uVar15;
  switch(unaff_r6) {
  case (int *)0x0:
  case (int *)0x1:
  case (int *)0x2:
  case (int *)0x3:
  case (int *)0x4:
  case (int *)0x5:
  case (int *)0x6:
  case (int *)0x7:
  case (int *)0x8:
  case (int *)0x9:
  case (int *)0xa:
  case (int *)0xb:
    if ((*(int *)(unaff_r4 + 0x10) == *(int *)(unaff_r4 + 0x14)) && (*unaff_r4 - 5 < 2)) {
      return param_1;
    }
    goto code_r0x0c1a2b7c;
  case (int *)0xc:
    FUN_0c1a26dc();
    if (*unaff_r4 == 8) {
      unaff_r6 = *(int **)(unaff_r4 + 8);
      iVar2 = FUN_0c1b0afc();
      uVar13 = (uint)*(byte *)(unaff_r5 + 0xd);
      if (iVar2 <= (int)unaff_r6) {
        uVar17 = uVar13 - 1;
        uVar13 = uVar17 & 0xff;
        *(char *)(unaff_r5 + 0xd) = (char)uVar17;
      }
    }
    else {
      uVar13 = (uint)*(byte *)(unaff_r5 + 0xd);
    }
    uVar13 = uVar13 + 1;
    if (uVar13 <= *(byte *)(*unaff_r5 + 8)) {
LAB_0c1a47c4:
      *(char *)(unaff_r5 + 0xd) = (char)uVar13;
      uVar17 = unaff_r7[3];
      uVar24 = unaff_r7[4];
      uVar18 = unaff_r7[5];
      uVar22 = unaff_r7[6];
      uVar19 = unaff_r7[7];
      uVar21 = unaff_r7[8];
      unaff_r7[9] = unaff_r7[9];
      unaff_r7[8] = unaff_r10;
      unaff_r7[7] = uVar21;
      unaff_r7[6] = uVar19;
      unaff_r7[5] = uVar22;
      unaff_r7[4] = uVar18;
      unaff_r7[3] = uVar24;
      unaff_r7[2] = uVar17;
      FUN_0c1a201c();
      if (*unaff_r4 == 0x10) {
        FUN_0c1a196c();
      }
      iVar2 = *(int *)(unaff_r4 + 0x10);
      iVar3 = *(int *)(unaff_r4 + 0x14);
      if (iVar2 != iVar3) {
        for (; iVar2 != -1; iVar2 = iVar2 + 1 + iVar23) {
          puVar14 = (uint *)(*(int *)(*unaff_r5 + 0x34) + iVar2 * 4);
          if ((iVar2 < 1) ||
             (-1 < (int)((uint)*(byte *)((puVar14[-1] & 0x7f) + 0x2cd760d0) << 0x1b))) {
            uVar17 = *puVar14;
          }
          else {
            uVar17 = puVar14[-1];
          }
          if ((uVar17 & 0x7f) != 0x43) goto LAB_0c1a249e;
          iVar23 = (*(uint *)(*(int *)(*unaff_r5 + 0x34) + iVar2 * 4) >> 7) - 0xffffff;
          if (iVar23 == -1) break;
        }
        do {
          if (iVar3 == -1) goto LAB_0c1a2520;
          puVar14 = (uint *)(*(int *)(*unaff_r5 + 0x34) + iVar3 * 4);
          if ((iVar3 < 1) ||
             (puVar12 = puVar14 + -1,
             -1 < (int)((uint)*(byte *)((puVar14[-1] & 0x7f) + 0x2cd760d0) << 0x1b))) {
            puVar12 = puVar14;
          }
          if ((*puVar12 & 0x7f) != 0x43) goto LAB_0c1a249e;
          iVar2 = (*(uint *)(*(int *)(*unaff_r5 + 0x34) + iVar3 * 4) >> 7) - 0xffffff;
          if (iVar2 == -1) {
            uVar17 = 0xffffffff;
            uVar24 = 0xffffffff;
            goto LAB_0c1a24da;
          }
          iVar3 = iVar3 + 1 + iVar2;
        } while( true );
      }
      goto LAB_0c1a23ca;
    }
    if (uVar13 < 0xff) {
      *(char *)(*unaff_r5 + 8) = (char)uVar13;
      uVar13 = *(byte *)(unaff_r5 + 0xd) + 1;
      goto LAB_0c1a47c4;
    }
    break;
  case (int *)0xd:
  case (int *)0x10:
    if ((*(int *)(unaff_r4 + 0x10) == *(int *)(unaff_r4 + 0x14)) && (*unaff_r4 - 5 < 2)) {
      return param_1;
    }
    piVar4 = (int *)FUN_0c1a139c();
    if (piVar4 != (int *)0x0) {
      return piVar4;
    }
    goto code_r0x0c1a2b7c;
  case (int *)0xe:
  case (int *)0xf:
  case (int *)0x11:
  case (int *)0x12:
    uVar13 = *(uint *)(unaff_r4 + 0xc);
    *unaff_r7 = *(uint *)(unaff_r4 + 8);
    unaff_r7[1] = uVar13;
    if ((*(int *)(unaff_r4 + 0x10) == *(int *)(unaff_r4 + 0x14)) &&
       (uVar13 = unaff_r7[1] + (uint)(0xffffff80 < *unaff_r7),
       uVar13 == 0 && (0xff < *unaff_r7 + 0x7f) <= uVar13)) {
      return param_1;
    }
code_r0x0c1a2b7c:
    unaff_r6 = (int *)unaff_r7[5];
    unaff_r8 = unaff_r7[7];
    unaff_r9 = unaff_r7[8];
    unaff_r7[9] = unaff_r7[9];
    unaff_r7[8] = unaff_r8;
    unaff_r7[7] = unaff_r7[6];
    unaff_r7[6] = (uint)unaff_r6;
    unaff_r7[5] = unaff_r7[4];
    register0x00000054 = (BADSPACEBASE *)(unaff_r7 + 4);
    *(uint *)register0x00000054 = unaff_r7[3];
    bVar10 = *unaff_r4;
    switch(bVar10) {
    case 9:
      unaff_r6 = (int *)(uint)unaff_r4[8];
      *unaff_r4 = 8;
      *(int **)(unaff_r4 + 8) = unaff_r6;
LAB_0c1a2bb0:
      if (*(int *)(unaff_r4 + 0x10) == *(int *)(unaff_r4 + 0x14)) {
        return unaff_r6;
      }
      iVar2 = FUN_0c1b0afc();
      if (iVar2 <= (int)unaff_r6) {
        FUN_0c1a23a8();
        return *(int **)(unaff_r4 + 8);
      }
      break;
    case 10:
      uVar15 = FUN_0c1a1be4();
      *(undefined4 *)(unaff_r4 + 8) = uVar15;
      *unaff_r4 = 0x11;
      FUN_0c1a26dc();
      bVar10 = *unaff_r4;
      goto joined_r0x0c1a2c46;
    case 0xb:
      iVar2 = **(int **)(unaff_r5[2] + 0x44);
      puVar8 = (undefined4 *)(iVar2 + *(int *)(unaff_r4 + 8) * 0x18);
      unaff_r6 = (int *)0xc1a2c90;
      switch(*(byte *)(puVar8 + 2) & 0x3f) {
      case 0:
        *unaff_r4 = 1;
        break;
      case 1:
        *unaff_r4 = 3;
        break;
      case 3:
        *unaff_r4 = 6;
        uVar15 = puVar8[1];
        *(undefined4 *)(unaff_r4 + 8) = *puVar8;
        *(undefined4 *)(unaff_r4 + 0xc) = uVar15;
        break;
      case 4:
      case 0x14:
        *unaff_r4 = 7;
        *(undefined4 *)(unaff_r4 + 8) = *(undefined4 *)(iVar2 + *(int *)(unaff_r4 + 8) * 0x18);
        break;
      case 0x11:
        *unaff_r4 = 2;
        break;
      case 0x13:
        *unaff_r4 = 5;
        uVar15 = puVar8[1];
        *(undefined4 *)(unaff_r4 + 8) = *puVar8;
        *(undefined4 *)(unaff_r4 + 0xc) = uVar15;
      }
      break;
    case 0xc:
      unaff_r6 = (int *)(uint)unaff_r4[10];
      unaff_r8 = (uint)*(short *)(unaff_r4 + 8);
      if ((int)unaff_r8 < (int)unaff_r6) {
        iVar2 = FUN_0c1b0afc();
        if (iVar2 <= (int)unaff_r6) {
          *(char *)(unaff_r5 + 0xd) = (char)unaff_r5[0xd] + -1;
        }
        iVar2 = FUN_0c1b0afc();
        if (iVar2 <= (int)unaff_r8) {
LAB_0c1a2d0a:
          *(char *)(unaff_r5 + 0xd) = (char)unaff_r5[0xd] + -1;
        }
      }
      else {
        iVar2 = FUN_0c1b0afc();
        if (iVar2 <= (int)unaff_r8) {
          *(char *)(unaff_r5 + 0xd) = (char)unaff_r5[0xd] + -1;
        }
        iVar2 = FUN_0c1b0afc();
        if (iVar2 <= (int)unaff_r6) goto LAB_0c1a2d0a;
      }
      uVar15 = FUN_0c1a1be4();
      *(undefined4 *)(unaff_r4 + 8) = uVar15;
      *unaff_r4 = 0x11;
      break;
    case 0xd:
      uVar15 = FUN_0c1a1be4();
      *(undefined4 *)(unaff_r4 + 8) = uVar15;
      *unaff_r4 = 0x11;
      break;
    case 0xe:
      unaff_r6 = (int *)(uint)unaff_r4[10];
      iVar2 = FUN_0c1b0afc();
      if (iVar2 <= (int)unaff_r6) {
        *(char *)(unaff_r5 + 0xd) = (char)unaff_r5[0xd] + -1;
      }
      uVar15 = FUN_0c1a1be4();
      *(undefined4 *)(unaff_r4 + 8) = uVar15;
      *unaff_r4 = 0x11;
      break;
    case 0xf:
      unaff_r6 = (int *)(uint)unaff_r4[10];
      iVar2 = FUN_0c1b0afc();
      if (iVar2 <= (int)unaff_r6) {
        *(char *)(unaff_r5 + 0xd) = (char)unaff_r5[0xd] + -1;
      }
      uVar15 = FUN_0c1a1be4();
      *(undefined4 *)(unaff_r4 + 8) = uVar15;
      *unaff_r4 = 0x11;
      break;
    default:
      if (bVar10 == 8) {
        unaff_r6 = *(int **)(unaff_r4 + 8);
        goto LAB_0c1a2bb0;
      }
      break;
    case 0x12:
    case 0x13:
      iVar2 = *(int *)(unaff_r4 + 8);
      if (bVar10 == 0x12) {
        *unaff_r4 = 8;
        unaff_r6 = (int *)((uint)(*(int *)(*(int *)(*unaff_r5 + 0x34) + iVar2 * 4) << 0x11) >> 0x18)
        ;
        *(int **)(unaff_r4 + 8) = unaff_r6;
        goto LAB_0c1a2bb0;
      }
      *(uint *)(*(int *)(*unaff_r5 + 0x34) + iVar2 * 4) =
           *(uint *)(*(int *)(*unaff_r5 + 0x34) + iVar2 * 4) & 0xffffff | 0x2000000;
      *unaff_r4 = 0x11;
    }
    FUN_0c1a26dc();
    bVar10 = *unaff_r4;
joined_r0x0c1a2c46:
    if (bVar10 == 8) {
      unaff_r6 = *(int **)(unaff_r4 + 8);
      iVar2 = FUN_0c1b0afc();
      uVar13 = (uint)*(byte *)(unaff_r5 + 0xd);
      if (iVar2 <= (int)unaff_r6) {
        uVar17 = uVar13 - 1;
        uVar13 = uVar17 & 0xff;
        *(char *)(unaff_r5 + 0xd) = (char)uVar17;
      }
    }
    else {
      uVar13 = (uint)*(byte *)(unaff_r5 + 0xd);
    }
    uVar13 = uVar13 + 1;
    if (uVar13 <= *(byte *)(*unaff_r5 + 8)) {
LAB_0c1a2bee:
      *(char *)(unaff_r5 + 0xd) = (char)uVar13;
      FUN_0c1a23a8();
      return *(int **)(unaff_r4 + 8);
    }
    if (uVar13 < 0xff) {
      *(char *)(*unaff_r5 + 8) = (char)uVar13;
      uVar13 = *(byte *)(unaff_r5 + 0xd) + 1;
      goto LAB_0c1a2bee;
    }
    uVar24 = 0xc1a2e33;
    uVar25 = FUN_0c1ac7e8(unaff_r5[2],0x2cbbcf9c);
    puVar14 = *(uint **)register0x00000054;
    puVar12 = (uint *)unaff_r7[5];
    uVar17 = unaff_r7[7];
    uVar13 = unaff_r7[6];
    goto FUN_0c1a2e38;
  case (int *)0x13:
    unaff_r7[9] = unaff_r7[9];
    unaff_r7[8] = unaff_r7[7];
    unaff_r7[7] = unaff_r7[6];
    unaff_r7[6] = unaff_r7[5];
    unaff_r7[5] = unaff_r7[4];
    unaff_r7[4] = unaff_r7[3];
    uVar13 = (uint)*unaff_r4;
    switch(uVar13) {
    case 9:
      *(uint *)(unaff_r4 + 8) = (uint)unaff_r4[8];
      *unaff_r4 = 8;
      FUN_0c1a2530();
      goto LAB_0c1a3bb4;
    case 10:
      uVar15 = FUN_0c1a1be4();
      *(undefined4 *)(unaff_r4 + 8) = uVar15;
      *unaff_r4 = 0x11;
      FUN_0c1a2530();
      goto LAB_0c1a3bb4;
    case 0xb:
      iVar2 = **(int **)(unaff_r5[2] + 0x44);
      puVar8 = (undefined4 *)(iVar2 + *(int *)(unaff_r4 + 8) * 0x18);
      switch(*(byte *)(puVar8 + 2) & 0x3f) {
      case 0:
        *unaff_r4 = 1;
        goto LAB_0c1a3c1a;
      case 1:
        *unaff_r4 = 3;
        goto LAB_0c1a3c1a;
      default:
        goto FUN_0c1a3bd6;
      case 3:
        *unaff_r4 = 6;
        uVar15 = puVar8[1];
        *(undefined4 *)(unaff_r4 + 8) = *puVar8;
        *(undefined4 *)(unaff_r4 + 0xc) = uVar15;
        break;
      case 4:
      case 0x14:
        *unaff_r4 = 7;
        *(undefined4 *)(unaff_r4 + 8) = *(undefined4 *)(iVar2 + *(int *)(unaff_r4 + 8) * 0x18);
        break;
      case 0x11:
        *unaff_r4 = 2;
        break;
      case 0x13:
        *unaff_r4 = 5;
        uVar15 = puVar8[1];
        *(undefined4 *)(unaff_r4 + 8) = *puVar8;
        *(undefined4 *)(unaff_r4 + 0xc) = uVar15;
      }
      goto LAB_0c1a3bb4;
    case 0xc:
      uVar13 = (uint)unaff_r4[10];
      iVar2 = (int)*(short *)(unaff_r4 + 8);
      if (iVar2 < (int)uVar13) {
        iVar3 = FUN_0c1b0afc();
        if (iVar3 <= (int)uVar13) {
          *(char *)(unaff_r5 + 0xd) = (char)unaff_r5[0xd] + -1;
        }
        iVar3 = FUN_0c1b0afc();
        if (iVar3 <= iVar2) {
LAB_0c1a3d5e:
          *(char *)(unaff_r5 + 0xd) = (char)unaff_r5[0xd] + -1;
        }
      }
      else {
        iVar3 = FUN_0c1b0afc();
        if (iVar3 <= iVar2) {
          *(char *)(unaff_r5 + 0xd) = (char)unaff_r5[0xd] + -1;
        }
        iVar2 = FUN_0c1b0afc();
        if (iVar2 <= (int)uVar13) goto LAB_0c1a3d5e;
      }
      uVar15 = FUN_0c1a1be4();
      *(undefined4 *)(unaff_r4 + 8) = uVar15;
      *unaff_r4 = 0x11;
      break;
    case 0xd:
      uVar15 = FUN_0c1a1be4();
      *(undefined4 *)(unaff_r4 + 8) = uVar15;
      *unaff_r4 = 0x11;
      break;
    case 0xe:
      bVar10 = unaff_r4[10];
      iVar2 = FUN_0c1b0afc();
      if (iVar2 <= (int)(uint)bVar10) {
        *(char *)(unaff_r5 + 0xd) = (char)unaff_r5[0xd] + -1;
      }
      uVar15 = FUN_0c1a1be4();
      *(undefined4 *)(unaff_r4 + 8) = uVar15;
      *unaff_r4 = 0x11;
      break;
    case 0xf:
      bVar10 = unaff_r4[10];
      iVar2 = FUN_0c1b0afc();
      if (iVar2 <= (int)(uint)bVar10) {
        *(char *)(unaff_r5 + 0xd) = (char)unaff_r5[0xd] + -1;
      }
      uVar15 = FUN_0c1a1be4();
      *(undefined4 *)(unaff_r4 + 8) = uVar15;
      *unaff_r4 = 0x11;
      FUN_0c1a2530();
      goto LAB_0c1a3bb4;
    default:
      if (uVar13 == 0x10) {
        puVar14 = (uint *)(*(int *)(*unaff_r5 + 0x34) + *(int *)(unaff_r4 + 8) * 4);
        if ((0 < *(int *)(unaff_r4 + 8)) &&
           ((int)((uint)*(byte *)((puVar14[-1] & 0x7f) + 0x2cd760d0) << 0x1b) < 0)) {
          puVar14 = puVar14 + -1;
        }
        *puVar14 = *puVar14 ^ 0x8000;
        goto LAB_0c1a3bb4;
      }
FUN_0c1a3bd6:
      if ((uVar13 < 0x11) && ((uVar13 == 2 || (uVar13 - 4 < 4)))) goto LAB_0c1a3bb4;
      break;
    case 0x12:
    case 0x13:
      iVar2 = *(int *)(unaff_r4 + 8);
      if (uVar13 == 0x12) {
        *unaff_r4 = 8;
        *(uint *)(unaff_r4 + 8) =
             (uint)(*(int *)(*(int *)(*unaff_r5 + 0x34) + iVar2 * 4) << 0x11) >> 0x18;
      }
      else {
        *(uint *)(*(int *)(*unaff_r5 + 0x34) + iVar2 * 4) =
             *(uint *)(*(int *)(*unaff_r5 + 0x34) + iVar2 * 4) & 0xffffff | 0x2000000;
        *unaff_r4 = 0x11;
      }
    }
LAB_0c1a3c1a:
    FUN_0c1a2530();
LAB_0c1a3bb4:
    FUN_0c1a196c();
    unaff_r5[5] = unaff_r5[4];
    piVar4 = (int *)FUN_0c1a14f0();
    unaff_r4[0x10] = 0xff;
    unaff_r4[0x11] = 0xff;
    unaff_r4[0x12] = 0xff;
    unaff_r4[0x13] = 0xff;
    return piVar4;
  case (int *)0x14:
    FUN_0c1a26dc();
    bVar10 = *unaff_r4;
    if (((bVar10 != 3) && (bVar10 != 0x10)) && (bVar10 != 1)) {
      FUN_0c1a2530();
    }
    FUN_0c1a196c();
    unaff_r5[5] = unaff_r5[4];
    piVar4 = (int *)FUN_0c1a14f0();
    unaff_r4[0x14] = 0xff;
    unaff_r4[0x15] = 0xff;
    unaff_r4[0x16] = 0xff;
    unaff_r4[0x17] = 0xff;
    return piVar4;
  default:
    return param_1;
  }
  uVar24 = 0xc1a49d7;
  uVar25 = FUN_0c1ac7e8(unaff_r5[2],0x2cbbcf9c);
  iVar2 = param_5;
  uVar13 = (uint)(uVar25 >> 0x20);
  piVar6 = (int *)uVar25;
  puVar14 = (uint *)*unaff_r7;
  puVar12 = (uint *)unaff_r7[1];
  uVar17 = unaff_r7[3];
  uStack_24 = unaff_r7[2];
  piVar4 = piVar6;
  switch((char)*puVar12) {
  case '\t':
    puVar12[2] = (uint)(byte)puVar12[2];
    *(char *)puVar12 = '\b';
    goto FUN_0c1a4a46;
  case '\n':
    uVar18 = puVar12[2] << 0x10 | 9;
    break;
  case '\v':
    piVar4 = (int *)**(int **)(piVar6[2] + 0x44);
    puVar7 = (uint *)(piVar4 + puVar12[2] * 6);
    switch((byte)puVar7[2] & 0x3f) {
    case 0:
      *(char *)puVar12 = '\x01';
      break;
    case 1:
      *(char *)puVar12 = '\x03';
      break;
    case 3:
      *(char *)puVar12 = '\x06';
      uVar18 = puVar7[1];
      puVar12[2] = *puVar7;
      puVar12[3] = uVar18;
      break;
    case 4:
    case 0x14:
      *(char *)puVar12 = '\a';
      puVar12[2] = piVar4[puVar12[2] * 6];
      break;
    case 0x11:
      *(char *)puVar12 = '\x02';
      break;
    case 0x13:
      *(char *)puVar12 = '\x05';
      uVar18 = puVar7[1];
      puVar12[2] = *puVar7;
      puVar12[3] = uVar18;
    }
    goto FUN_0c1a4a46;
  case '\f':
    uVar18 = (uint)*(byte *)((int)puVar12 + 10);
    iVar3 = (int)(short)puVar12[2];
    if (iVar3 < (int)uVar18) {
      iVar23 = FUN_0c1b0afc();
      if (iVar23 <= (int)uVar18) {
        *(char *)(piVar6 + 0xd) = (char)piVar6[0xd] + -1;
      }
      iVar23 = FUN_0c1b0afc(piVar6);
      if (iVar23 <= iVar3) {
code_r0x0c1a4bfe:
        *(char *)(piVar6 + 0xd) = (char)piVar6[0xd] + -1;
      }
    }
    else {
      iVar23 = FUN_0c1b0afc();
      if (iVar23 <= iVar3) {
        *(char *)(piVar6 + 0xd) = (char)piVar6[0xd] + -1;
      }
      iVar3 = FUN_0c1b0afc(piVar6);
      if (iVar3 <= (int)uVar18) goto code_r0x0c1a4bfe;
    }
    uVar18 = (int)(short)puVar12[2] << 0x18 | (uint)*(byte *)((int)puVar12 + 10) << 0x10 | 0xc;
    break;
  case '\r':
    uVar18 = (int)(short)puVar12[2] << 0x18 | (uint)*(byte *)((int)puVar12 + 10) << 0x10 | 0xb;
    break;
  case '\x0e':
    bVar10 = *(byte *)((int)puVar12 + 10);
    iVar3 = FUN_0c1b0afc();
    if (iVar3 <= (int)(uint)bVar10) {
      *(char *)(piVar6 + 0xd) = (char)piVar6[0xd] + -1;
    }
    uVar18 = (int)(short)puVar12[2] << 0x18 | (uint)*(byte *)((int)puVar12 + 10) << 0x10 | 0xd;
    break;
  case '\x0f':
    bVar10 = *(byte *)((int)puVar12 + 10);
    iVar3 = FUN_0c1b0afc();
    if (iVar3 <= (int)(uint)bVar10) {
      *(char *)(piVar6 + 0xd) = (char)piVar6[0xd] + -1;
    }
    uVar18 = (int)(short)puVar12[2] << 0x18 | (uint)*(byte *)((int)puVar12 + 10) << 0x10 | 0xe;
    break;
  default:
    goto FUN_0c1a4a46;
  case '\x12':
  case '\x13':
    uVar18 = puVar12[2];
    if ((char)*puVar12 == '\x12') {
      *(char *)puVar12 = '\b';
      puVar12[2] = (uint)(*(int *)(*(int *)(*piVar6 + 0x34) + uVar18 * 4) << 0x11) >> 0x18;
    }
    else {
      *(uint *)(*(int *)(*piVar6 + 0x34) + uVar18 * 4) =
           *(uint *)(*(int *)(*piVar6 + 0x34) + uVar18 * 4) & 0xffffff | 0x2000000;
      *(char *)puVar12 = '\x11';
      piVar4 = (int *)0x11;
    }
    goto FUN_0c1a4a46;
  }
  piVar4 = (int *)FUN_0c1a1be4(piVar6,uVar18);
  puVar12[2] = (uint)piVar4;
  *(char *)puVar12 = '\x11';
FUN_0c1a4a46:
  if ((uVar25 < 0xc00000000) &&
     (piVar4 = (int *)FUN_0c1a1768(piVar6,uVar13,puVar14,puVar12), piVar4 != (int *)0x0)) {
    return piVar4;
  }
  switch(uVar13) {
  case 0:
  case 2:
    if ((puVar14[4] == puVar14[5]) && ((byte)*puVar14 - 5 < 2)) {
      uStack_40 = *puVar14;
      uStack_3c = puVar14[1];
      uStack_38 = puVar14[2];
      uStack_34 = puVar14[3];
      uStack_30 = puVar14[4];
      uStack_2c = puVar14[5];
      uVar17 = puVar12[1];
      uVar24 = puVar12[2];
      uVar18 = puVar12[3];
      *puVar14 = *puVar12;
      puVar14[1] = uVar17;
      puVar14[2] = uVar24;
      puVar14[3] = uVar18;
      uVar17 = puVar12[5];
      puVar14[4] = puVar12[4];
      puVar14[5] = uVar17;
      uVar15 = 1;
      *puVar12 = uStack_40;
      puVar12[1] = uStack_3c;
      puVar12[2] = uStack_38;
      puVar12[3] = uStack_34;
      puVar12[4] = uStack_30;
      puVar12[5] = uStack_2c;
    }
    else {
      uVar15 = 0;
    }
    if ((((uVar13 == 0) && ((char)*puVar12 == '\x06')) && (puVar12[4] == puVar12[5])) &&
       (uVar24 = puVar12[2] + 0x7f, uVar17 = puVar12[3] + (uint)(0xffffff80 < puVar12[2]),
       uVar17 == 0 && (0xff < uVar24) <= uVar17)) {
      piVar4 = (int *)FUN_0c1a2fd4(piVar6,puVar14,puVar12,0x15,uVar24,uVar15,iVar2,0x2f,6);
    }
    else {
      piVar4 = (int *)FUN_0c1a3134(piVar6,uVar13,puVar14,puVar12,uVar15,iVar2);
    }
    break;
  case 1:
    if (((char)*puVar12 == '\x06') && (puVar12[4] == puVar12[5])) {
      uVar17 = puVar12[2];
      uVar18 = puVar12[3];
      uVar24 = uVar18 + (0xffffff80 < uVar17);
      if ((uVar24 == 0 && (0xff < uVar17 + 0x7f) <= uVar24) &&
         (-(uint)(0x7f < uVar17) == uVar18 &&
          (uint)(0xff < 0x7f - uVar17) <= -(uint)(0x7f < uVar17) - uVar18)) {
        piVar4 = (int *)FUN_0c1a2fd4(piVar6,puVar14,puVar12,0x15,0x7f - uVar17,0,iVar2,0x2f,7);
        *(uint *)(*(int *)(*piVar6 + 0x34) + (piVar6[4] + 0x3fffffff) * 4) =
             *(uint *)(*(int *)(*piVar6 + 0x34) + (piVar6[4] + 0x3fffffff) * 4) & 0xff00ffff |
             (uVar17 + 0x7f) * 0x10000;
        return piVar4;
      }
    }
  case 3:
  case 4:
  case 5:
  case 6:
    piVar4 = (int *)FUN_0c1a3134(piVar6,uVar13,puVar14,puVar12,0,iVar2);
    break;
  case 7:
  case 8:
  case 9:
    if (((byte)*puVar14 == 6) && (iVar3 = FUN_0c1a376c(piVar6,puVar14), iVar3 != 0)) {
      uStack_40 = *puVar14;
      uStack_3c = puVar14[1];
      uStack_38 = puVar14[2];
      uStack_34 = puVar14[3];
      uStack_30 = puVar14[4];
      uStack_2c = puVar14[5];
      uVar17 = puVar12[1];
      uVar24 = puVar12[2];
      uVar18 = puVar12[3];
      *puVar14 = *puVar12;
      puVar14[1] = uVar17;
      puVar14[2] = uVar24;
      puVar14[3] = uVar18;
      uVar17 = puVar12[5];
      puVar14[4] = puVar12[4];
      puVar14[5] = uVar17;
      uVar15 = 1;
      *puVar12 = uStack_40;
      puVar12[1] = uStack_3c;
      puVar12[2] = uStack_38;
      puVar12[3] = uStack_34;
      puVar12[4] = uStack_30;
      puVar12[5] = uStack_2c;
    }
    else {
      if (((char)*puVar12 != '\x06') || (iVar3 = FUN_0c1a376c(piVar6,puVar12), iVar3 == 0)) {
        uVar15 = FUN_0c1a2b7c(piVar6,puVar12);
        piVar4 = (int *)FUN_0c1a2fd4(piVar6,puVar14,puVar12,uVar13 + 0x22 & 0xff,uVar15,0,iVar2,0x2e
                                     ,uVar13 + 6 & 0xff);
        return piVar4;
      }
      uVar15 = 0;
    }
    piVar4 = (int *)FUN_0c1a2fd4(piVar6,puVar14,puVar12,uVar13 + 0x16 & 0xff,puVar12[2],uVar15,iVar2
                                 ,0x30,uVar13 + 6 & 0xff);
    break;
  case 10:
    if (((byte)*puVar14 == 6) && (uVar13 = puVar14[4], uVar13 == puVar14[5])) {
      uVar13 = puVar14[2];
      uVar17 = puVar14[3] + (uint)(0xffffff80 < uVar13);
      if (uVar17 == 0 && (0xff < uVar13 + 0x7f) <= uVar17) {
        uStack_40 = *puVar14;
        uStack_3c = puVar14[1];
        uStack_38 = puVar14[2];
        uStack_34 = puVar14[3];
        uStack_30 = puVar14[4];
        uStack_2c = puVar14[5];
        uVar17 = puVar12[1];
        uVar24 = puVar12[2];
        uVar18 = puVar12[3];
        *puVar14 = *puVar12;
        puVar14[1] = uVar17;
        puVar14[2] = uVar24;
        puVar14[3] = uVar18;
        uVar17 = puVar12[5];
        puVar14[4] = puVar12[4];
        puVar14[5] = uVar17;
        *puVar12 = uStack_40;
        puVar12[1] = uStack_3c;
        puVar12[2] = uStack_38;
        puVar12[3] = uStack_34;
        puVar12[4] = uStack_30;
        puVar12[5] = uStack_2c;
        piVar4 = (int *)FUN_0c1a2fd4(piVar6,puVar14,puVar12,0x21,uVar13 + 0x7f,1,iVar2,0x2f,0x10);
        return piVar4;
      }
    }
    if (((char)*puVar12 == '\x06') && (uVar13 = puVar12[4], uVar13 == puVar12[5])) {
      uVar17 = puVar12[2];
      uVar13 = puVar12[3];
      uVar24 = uVar13 + (0xffffff80 < uVar17);
      if (uVar24 == 0 && (0xff < uVar17 + 0x7f) <= uVar24) {
        uVar24 = 0x7f - uVar17;
        uVar18 = -uVar13 - (uint)(0x7f < uVar17);
        uVar13 = uVar18 - (0xff >= uVar24);
        if (uVar18 == 0 && (0xff < uVar24) <= uVar18) {
          piVar4 = (int *)FUN_0c1a2fd4(piVar6,puVar14,puVar12,0x20,uVar24,0,iVar2,0x2f,0x10);
          *(uint *)(*(int *)(*piVar6 + 0x34) + (piVar6[4] + 0x3fffffff) * 4) =
               *(uint *)(*(int *)(*piVar6 + 0x34) + (piVar6[4] + 0x3fffffff) * 4) & 0xff00ffff |
               (uVar17 + 0x7f) * 0x10000;
          return piVar4;
        }
      }
    }
    uVar5 = FUN_0c1a2b7c(piVar6,puVar12,uVar13);
    uVar15 = 0x10;
    uVar16 = 0x2c;
    goto code_r0x0c1a4da0;
  case 0xb:
    if (((char)*puVar12 == '\x06') && (uVar13 = puVar12[4], uVar13 == puVar12[5])) {
      uVar24 = puVar12[2] + 0x7f;
      uVar17 = puVar12[3] + (uint)(0xffffff80 < puVar12[2]);
      uVar13 = uVar17 - (0xff >= uVar24);
      if (uVar17 == 0 && (0xff < uVar24) <= uVar17) {
        piVar4 = (int *)FUN_0c1a2fd4(piVar6,puVar14,puVar12,0x20,uVar24,0,iVar2,0x2f,0x11);
        return piVar4;
      }
    }
    uVar5 = FUN_0c1a2b7c(piVar6,puVar12,uVar13);
    uVar15 = 0x11;
    uVar16 = 0x2d;
code_r0x0c1a4da0:
    piVar4 = (int *)FUN_0c1a2fd4(piVar6,puVar14,puVar12,uVar16,uVar5,0,iVar2,0x2e,uVar15);
    return piVar4;
  case 0xc:
    FUN_0c1a26dc(piVar6,puVar12);
    if ((char)*puVar12 == '\b') {
      uVar17 = puVar12[2];
      iVar3 = FUN_0c1b0afc(piVar6);
      uVar13 = (uint)*(byte *)(piVar6 + 0xd);
      if (iVar3 <= (int)uVar17) {
        uVar17 = uVar13 - 1;
        uVar13 = uVar17 & 0xff;
        *(char *)(piVar6 + 0xd) = (char)uVar17;
      }
    }
    else {
      uVar13 = (uint)*(byte *)(piVar6 + 0xd);
    }
    uVar13 = uVar13 + 1;
    if (uVar13 <= *(byte *)(*piVar6 + 8)) {
code_r0x0c1a4de4:
      *(char *)(piVar6 + 0xd) = (char)uVar13;
      piVar4 = (int *)FUN_0c1a23a8(piVar6,puVar12,(uVar13 & 0xff) - 1);
      if (piVar6[5] < piVar6[4]) {
        iVar23 = *(int *)(*piVar6 + 0x34);
        iVar3 = piVar6[4] + 0x3fffffff;
        uVar13 = *(uint *)(iVar23 + iVar3 * 4);
        if ((uVar13 & 0x7f) == 0x35) {
          uVar17 = uVar13 << 8;
          if ((char)*puVar12 == '\b') {
            uVar13 = puVar12[2];
            piVar4 = (int *)FUN_0c1b0afc(piVar6);
            if ((int)piVar4 <= (int)uVar13) {
              *(char *)(piVar6 + 0xd) = (char)piVar6[0xd] + -1;
            }
            uVar13 = *(uint *)(iVar23 + iVar3 * 4);
          }
          *(uint *)(iVar23 + iVar3 * 4) =
               uVar13 & 0xff00807f | (puVar14[2] & 0xff) << 7 |
               ((uVar17 >> 0x18) + 1 & 0xff) << 0x10;
          return piVar4;
        }
      }
      FUN_0c1a1be4(piVar6,puVar14[2] << 7 | 0x20035);
      if (((char)*puVar12 == '\b') &&
         (uVar13 = puVar12[2], iVar3 = FUN_0c1b0afc(piVar6), iVar3 <= (int)uVar13)) {
        *(char *)(piVar6 + 0xd) = (char)piVar6[0xd] + -1;
      }
      iVar23 = *piVar6;
      iVar3 = (int)*(char *)(*(int *)(iVar23 + 0x40) + piVar6[4] + -1);
      if (iVar3 == -0x80) {
        cVar9 = 'y';
        piVar6[9] = piVar6[9] + -1;
      }
      else {
        piVar6[6] = piVar6[6] - iVar3;
        cVar9 = *(char *)((int)piVar6 + 0x35) + -1;
      }
      *(char *)((int)piVar6 + 0x35) = cVar9;
      uVar13 = iVar2 - piVar6[6];
      iVar3 = piVar6[4] + -1;
      if (((int)((uVar13 ^ (int)uVar13 >> 0x1f) - ((int)uVar13 >> 0x1f)) < 0x80) &&
         (bVar10 = *(byte *)((int)piVar6 + 0x35), *(byte *)((int)piVar6 + 0x35) = bVar10 + 1,
         bVar10 < 0x79)) {
        uVar20 = (undefined1)uVar13;
      }
      else {
        uStack_28 = 0x2cbf56a4;
        uStack_30 = 8;
        uStack_2c = 0x1fffffff;
        iVar1 = FUN_0c1ac8fc(*(undefined4 *)(piVar6[2] + 0x34),*(undefined4 *)(iVar23 + 0x44),
                             piVar6[9],iVar23 + 0x24);
        uVar20 = 0x80;
        *(int *)(iVar23 + 0x44) = iVar1;
        *(int *)(iVar1 + piVar6[9] * 8) = iVar3;
        iVar1 = *(int *)(iVar23 + 0x44);
        iVar11 = piVar6[9];
        piVar6[9] = iVar11 + 1;
        *(int *)(iVar1 + iVar11 * 8 + 4) = iVar2;
        *(undefined1 *)((int)piVar6 + 0x35) = 0;
      }
      uStack_30 = 1;
      uStack_2c = 0x7fffffff;
      uStack_28 = 0x2cbbcf78;
      piVar4 = (int *)FUN_0c1ac8fc(*(undefined4 *)(piVar6[2] + 0x34),*(undefined4 *)(iVar23 + 0x40),
                                   iVar3,iVar23 + 0x18);
      *(int **)(iVar23 + 0x40) = piVar4;
      *(undefined1 *)((int)piVar4 + iVar3) = uVar20;
      piVar6[6] = iVar2;
      return piVar4;
    }
    if (uVar13 < 0xff) {
      *(char *)(*piVar6 + 8) = (char)uVar13;
      uVar13 = *(byte *)(piVar6 + 0xd) + 1;
      goto code_r0x0c1a4de4;
    }
    uVar26 = FUN_0c1ac7e8(piVar6[2],0x2cbbcf9c);
    iVar2 = (int)((ulonglong)uVar26 >> 0x20);
    piVar4 = (int *)uVar26;
    iVar23 = *piVar4;
    iVar1 = piVar4[4] + -1;
    iVar3 = (int)*(char *)(*(int *)(iVar23 + 0x40) + iVar1);
    if (iVar3 == -0x80) {
      iVar3 = iVar2 - piVar4[6];
      if (iVar3 < 0) {
        iVar3 = -iVar3;
      }
      iVar11 = piVar4[9] + -1;
      piVar4[9] = iVar11;
      if (0x7f < iVar3) {
        bVar10 = 0x79;
        goto LAB_0c1a53d0;
      }
      *(undefined1 *)((int)piVar4 + 0x35) = 0x7a;
    }
    else {
      iVar3 = piVar4[6] - iVar3;
      piVar4[6] = iVar3;
      uVar13 = iVar2 - iVar3;
      bVar10 = *(char *)((int)piVar4 + 0x35) - 1;
      if ((int)((uVar13 ^ (int)uVar13 >> 0x1f) - ((int)uVar13 >> 0x1f)) < 0x80) {
        if (bVar10 < 0x79) {
          uVar20 = (undefined1)uVar13;
          goto LAB_0c1a539e;
        }
        iVar11 = piVar4[9];
      }
      else {
        iVar11 = piVar4[9];
LAB_0c1a53d0:
        *(byte *)((int)piVar4 + 0x35) = bVar10;
      }
    }
    uVar20 = 0x80;
    iVar3 = FUN_0c1ac8fc(*(undefined4 *)(piVar4[2] + 0x34),*(undefined4 *)(iVar23 + 0x44),iVar11,
                         iVar23 + 0x24,8,0x1fffffff,0x2cbf56a4);
    *(int *)(iVar23 + 0x44) = iVar3;
    *(int *)(iVar3 + piVar4[9] * 8) = iVar1;
    iVar3 = *(int *)(iVar23 + 0x44);
    iVar11 = piVar4[9];
    piVar4[9] = iVar11 + 1;
    *(int *)(iVar3 + iVar11 * 8 + 4) = iVar2;
    *(undefined1 *)((int)piVar4 + 0x35) = 0;
LAB_0c1a539e:
    piVar6 = (int *)FUN_0c1ac8fc(*(undefined4 *)(piVar4[2] + 0x34),*(undefined4 *)(iVar23 + 0x40),
                                 iVar1,iVar23 + 0x18,1,0x7fffffff,0x2cbbcf78);
    *(int **)(iVar23 + 0x40) = piVar6;
    *(undefined1 *)((int)piVar6 + iVar1) = uVar20;
    piVar4[6] = iVar2;
    return piVar6;
  case 0xd:
  case 0x10:
    if ((byte)*puVar14 != 8) {
      uStack_40 = *puVar14;
      uStack_3c = puVar14[1];
      uStack_38 = puVar14[2];
      uStack_34 = puVar14[3];
      uStack_30 = puVar14[4];
      uStack_2c = puVar14[5];
      uVar17 = puVar12[1];
      uVar24 = puVar12[2];
      uVar18 = puVar12[3];
      *puVar14 = *puVar12;
      puVar14[1] = uVar17;
      puVar14[2] = uVar24;
      puVar14[3] = uVar18;
      uVar17 = puVar12[5];
      puVar14[4] = puVar12[4];
      puVar14[5] = uVar17;
      *puVar12 = uStack_40;
      puVar12[1] = uStack_3c;
      puVar12[2] = uStack_38;
      puVar12[3] = uStack_34;
      puVar12[4] = uStack_30;
      puVar12[5] = uStack_2c;
    }
    iVar2 = FUN_0c1a2b7c(piVar6,puVar14);
    if ((char)*puVar12 == '\x06') {
      uVar17 = 0;
      uStack_40 = puVar12[2];
      uStack_3c = puVar12[3];
code_r0x0c1a501c:
      if ((puVar12[4] != puVar12[5]) ||
         (uStack_48 = uStack_40 + 0x7f, uVar24 = uStack_3c + (0xffffff80 < uStack_40),
         uVar24 != 0 || uVar24 < (0xff < uStack_48))) goto code_r0x0c1a4cec;
      uStack_4c = 0x3d;
    }
    else {
      if (((char)*puVar12 == '\x05') &&
         (iVar3 = FUN_0c1b4240((int)*(undefined8 *)(puVar12 + 2),&uStack_40,0), iVar3 != 0)) {
        uVar17 = 0x1000000;
        goto code_r0x0c1a501c;
      }
      uVar17 = 0;
code_r0x0c1a4cec:
      iVar3 = FUN_0c1a376c(piVar6,puVar12);
      if (iVar3 == 0) {
        uStack_48 = FUN_0c1a2b7c(piVar6,puVar12);
        uStack_4c = 0x39;
      }
      else {
        uStack_4c = 0x3c;
        uStack_48 = puVar12[2];
      }
    }
    if ((byte)*puVar14 == 8) {
      uVar24 = puVar14[2];
      if ((char)*puVar12 == '\b') goto code_r0x0c1a5236;
      uVar18 = 0xffffffff;
code_r0x0c1a520a:
      if ((int)uVar24 <= (int)uVar18) goto code_r0x0c1a4d1a;
      iVar3 = FUN_0c1b0afc(piVar6);
      if (iVar3 <= (int)uVar24) {
        *(char *)(piVar6 + 0xd) = (char)piVar6[0xd] + -1;
      }
      iVar3 = FUN_0c1b0afc(piVar6);
      if (iVar3 <= (int)uVar18) goto code_r0x0c1a4d38;
    }
    else {
      if ((char)*puVar12 == '\b') {
        uVar24 = 0xffffffff;
code_r0x0c1a5236:
        uVar18 = puVar12[2];
        goto code_r0x0c1a520a;
      }
      uVar18 = 0xffffffff;
      uVar24 = 0xffffffff;
code_r0x0c1a4d1a:
      iVar3 = FUN_0c1b0afc(piVar6);
      if (iVar3 <= (int)uVar18) {
        *(char *)(piVar6 + 0xd) = (char)piVar6[0xd] + -1;
      }
      iVar3 = FUN_0c1b0afc(piVar6);
      if (iVar3 <= (int)uVar24) {
code_r0x0c1a4d38:
        *(char *)(piVar6 + 0xd) = (char)piVar6[0xd] + -1;
      }
    }
    FUN_0c1a1be4(piVar6,iVar2 << 7 | (uint)(uVar13 == 0xd) << 0xf | uStack_4c | uVar17 |
                        uStack_48 << 0x10);
    piVar4 = (int *)FUN_0c1a1be4(piVar6,0x7fffff38);
    puVar14[2] = (uint)piVar4;
    *(byte *)puVar14 = 0x10;
    break;
  case 0xe:
  case 0xf:
    iVar2 = uVar13 + 0x2c;
    goto code_r0x0c1a4c6e;
  case 0x11:
  case 0x12:
    iVar2 = uVar13 + 0x29;
    uStack_40 = *puVar14;
    uStack_3c = puVar14[1];
    uStack_38 = puVar14[2];
    uStack_34 = puVar14[3];
    uStack_30 = puVar14[4];
    uStack_2c = puVar14[5];
    uVar13 = puVar12[1];
    uVar18 = puVar12[2];
    uVar22 = puVar12[3];
    *puVar14 = *puVar12;
    puVar14[1] = uVar13;
    puVar14[2] = uVar18;
    puVar14[3] = uVar22;
    uVar13 = puVar12[5];
    puVar14[4] = puVar12[4];
    puVar14[5] = uVar13;
    *puVar12 = uStack_40;
    puVar12[1] = uStack_3c;
    puVar12[2] = uStack_38;
    puVar12[3] = uStack_34;
    puVar12[4] = uStack_30;
    puVar12[5] = uStack_2c;
code_r0x0c1a4c6e:
    uVar25 = CONCAT44(iVar2,piVar6) & 0xffffffffff;
    uVar13 = uStack_24;
FUN_0c1a2e38:
    uVar18 = (uint)(uVar25 >> 0x20);
    iVar2 = (int)uVar25;
    *(uint *)((int)register0x00000054 + -4) = uVar24;
    *(uint *)((int)register0x00000054 + -8) = unaff_r11;
    *(uint *)((int)register0x00000054 + -0xc) = unaff_r10;
    *(uint *)((int)register0x00000054 + -0x10) = unaff_r9;
    *(uint *)((int)register0x00000054 + -0x14) = unaff_r8;
    *(uint *)((int)register0x00000054 + -0x18) = uVar17;
    *(int **)((int)register0x00000054 + -0x1c) = unaff_r6;
    *(int **)((int)register0x00000054 + -0x20) = unaff_r5;
    *(uint *)((int)register0x00000054 + -0x24) = uVar13;
    if ((char)*puVar12 == '\x06') {
      uVar13 = 0;
      uVar17 = puVar12[3];
      *(uint *)((int)register0x00000054 + -0x30) = puVar12[2];
      *(uint *)((int)register0x00000054 + -0x2c) = uVar17;
LAB_0c1a2f3c:
      if (puVar12[4] != puVar12[5]) goto LAB_0c1a2e54;
      uVar17 = *(uint *)((int)register0x00000054 + -0x30) + 0x7f;
      uVar24 = *(uint *)((int)register0x00000054 + -0x2c) +
               (uint)(0xffffff80 < *(uint *)((int)register0x00000054 + -0x30));
      if (uVar24 != 0 || uVar24 < (0xff < uVar17)) goto LAB_0c1a2e54;
      uVar24 = FUN_0c1a2b7c(iVar2,puVar14,puVar12[4],uVar24 - (0xff >= uVar17));
      *(uint *)((int)register0x00000054 + -0x34) = uVar24;
      uVar18 = uVar18 + 4 & 0xff;
    }
    else {
      if (((char)*puVar12 == '\x05') &&
         (iVar3 = FUN_0c1b4240((int)*(undefined8 *)(puVar12 + 2),
                               (uint *)((int)register0x00000054 + -0x30),0), iVar3 != 0)) {
        uVar13 = 0x1000000;
        goto LAB_0c1a2f3c;
      }
      uVar13 = 0;
LAB_0c1a2e54:
      if ((byte)*puVar14 == 6) {
        uVar17 = puVar14[3];
        *(uint *)((int)register0x00000054 + -0x30) = puVar14[2];
        *(uint *)((int)register0x00000054 + -0x2c) = uVar17;
LAB_0c1a2f78:
        if (puVar14[4] == puVar14[5]) {
          uVar17 = *(uint *)((int)register0x00000054 + -0x30) + 0x7f;
          uVar24 = *(uint *)((int)register0x00000054 + -0x2c) +
                   (uint)(0xffffff80 < *(uint *)((int)register0x00000054 + -0x30));
          if (uVar24 == 0 && (0xff < uVar17) <= uVar24) {
            uVar24 = FUN_0c1a2b7c(iVar2,puVar12,puVar14[4],uVar24 - (0xff >= uVar17));
            if (uVar18 == 0x3a) {
              uVar18 = 0x40;
            }
            else {
              uVar18 = 0x41;
            }
            *(uint *)((int)register0x00000054 + -0x34) = uVar24;
            goto LAB_0c1a2e76;
          }
        }
      }
      else if (((byte)*puVar14 == 5) &&
              (iVar3 = FUN_0c1b4240((int)*(undefined8 *)(puVar14 + 2),
                                    (uint *)((int)register0x00000054 + -0x30),0), iVar3 != 0)) {
        uVar13 = 0x1000000;
        goto LAB_0c1a2f78;
      }
      uVar17 = FUN_0c1a2b7c(iVar2,puVar14);
      *(uint *)((int)register0x00000054 + -0x34) = uVar17;
      uVar17 = FUN_0c1a2b7c(iVar2,puVar12);
    }
LAB_0c1a2e76:
    if ((byte)*puVar14 == 8) {
      uVar24 = puVar14[2];
      if ((char)*puVar12 == '\b') goto LAB_0c1a2f2c;
      uVar22 = 0xffffffff;
LAB_0c1a2f04:
      if ((int)uVar24 <= (int)uVar22) goto LAB_0c1a2e8a;
      iVar3 = FUN_0c1b0afc(iVar2);
      if (iVar3 <= (int)uVar24) {
        *(char *)(iVar2 + 0x34) = *(char *)(iVar2 + 0x34) + -1;
      }
      iVar3 = FUN_0c1b0afc(iVar2);
      if ((int)uVar22 < iVar3) goto LAB_0c1a2eb2;
    }
    else {
      if ((char)*puVar12 == '\b') {
        uVar24 = 0xffffffff;
LAB_0c1a2f2c:
        uVar22 = puVar12[2];
        goto LAB_0c1a2f04;
      }
      uVar22 = 0xffffffff;
      uVar24 = 0xffffffff;
LAB_0c1a2e8a:
      iVar3 = FUN_0c1b0afc(iVar2);
      if (iVar3 <= (int)uVar22) {
        *(char *)(iVar2 + 0x34) = *(char *)(iVar2 + 0x34) + -1;
      }
      iVar3 = FUN_0c1b0afc(iVar2);
      if ((int)uVar24 < iVar3) goto LAB_0c1a2eb2;
    }
    *(char *)(iVar2 + 0x34) = *(char *)(iVar2 + 0x34) + -1;
LAB_0c1a2eb2:
    FUN_0c1a1be4(iVar2,uVar13 | uVar18 | uVar17 << 0x10 |
                       *(uint *)((int)register0x00000054 + -0x34) << 7 | 0x8000);
    piVar4 = (int *)FUN_0c1a1be4(iVar2,0x7fffff38);
    puVar14[2] = (uint)piVar4;
    *(byte *)puVar14 = 0x10;
    return piVar4;
  case 0x13:
    FUN_0c1a196c(piVar6,puVar12 + 5,puVar14[5]);
    uVar13 = puVar12[1];
    uVar17 = puVar12[2];
    uVar24 = puVar12[3];
    *puVar14 = *puVar12;
    puVar14[1] = uVar13;
    puVar14[2] = uVar17;
    puVar14[3] = uVar24;
    piVar4 = (int *)puVar12[4];
    uVar13 = puVar12[5];
    puVar14[4] = (uint)piVar4;
    puVar14[5] = uVar13;
    break;
  case 0x14:
    FUN_0c1a196c(piVar6,puVar12 + 4,puVar14[4]);
    uVar13 = puVar12[1];
    uVar17 = puVar12[2];
    uVar24 = puVar12[3];
    *puVar14 = *puVar12;
    puVar14[1] = uVar13;
    puVar14[2] = uVar17;
    puVar14[3] = uVar24;
    piVar4 = (int *)puVar12[4];
    uVar13 = puVar12[5];
    puVar14[4] = (uint)piVar4;
    puVar14[5] = uVar13;
  }
  return piVar4;
LAB_0c1a2520:
  uVar17 = 0xffffffff;
  uVar24 = 0xffffffff;
  goto LAB_0c1a24da;
LAB_0c1a249e:
  if (*unaff_r4 != 0x10) {
    FUN_0c1a1be4();
  }
  unaff_r5[5] = unaff_r5[4];
  uVar17 = FUN_0c1a1be4();
  unaff_r5[5] = unaff_r5[4];
  uVar24 = FUN_0c1a1be4();
  unaff_r5[5] = unaff_r5[4];
  FUN_0c1a14f0();
LAB_0c1a24da:
  iVar2 = unaff_r5[4];
  *unaff_r7 = uVar17;
  unaff_r5[5] = iVar2;
  FUN_0c1a15c0();
  *unaff_r7 = uVar24;
  FUN_0c1a15c0();
LAB_0c1a23ca:
  unaff_r4[0x10] = 0xff;
  unaff_r4[0x11] = 0xff;
  unaff_r4[0x12] = 0xff;
  unaff_r4[0x13] = 0xff;
  unaff_r4[0x14] = 0xff;
  unaff_r4[0x15] = 0xff;
  unaff_r4[0x16] = 0xff;
  unaff_r4[0x17] = 0xff;
  *(uint *)(unaff_r4 + 8) = (uVar13 & 0xff) - 1;
  *unaff_r4 = 8;
  return (int *)0xffffffff;
}


