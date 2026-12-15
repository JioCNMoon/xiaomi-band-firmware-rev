// FUN_0c1a4554 @ 0xc1a4554  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int * FUN_0c1a4554(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  uint *puVar8;
  undefined4 *puVar9;
  char cVar10;
  byte bVar11;
  int iVar12;
  uint *puVar13;
  uint uVar14;
  uint *puVar15;
  undefined4 uVar16;
  byte *unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  uint uVar17;
  uint *unaff_r7;
  uint uVar18;
  uint unaff_r8;
  uint uVar19;
  undefined1 uVar20;
  uint unaff_r9;
  uint uVar21;
  uint uVar22;
  uint unaff_r10;
  uint uVar23;
  uint unaff_r11;
  int iVar24;
  undefined *puVar25;
  ulonglong uVar26;
  undefined8 uVar27;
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
      uVar14 = (uint)*(byte *)(unaff_r5 + 0xd);
      if (iVar2 <= (int)unaff_r6) {
        uVar17 = uVar14 - 1;
        uVar14 = uVar17 & 0xff;
        *(char *)(unaff_r5 + 0xd) = (char)uVar17;
      }
    }
    else {
      uVar14 = (uint)*(byte *)(unaff_r5 + 0xd);
    }
    uVar14 = uVar14 + 1;
    if (uVar14 <= *(byte *)(*unaff_r5 + 8)) {
code_r0x0c1a47c4:
      *(char *)(unaff_r5 + 0xd) = (char)uVar14;
      uVar17 = unaff_r7[3];
      uVar18 = unaff_r7[4];
      uVar23 = unaff_r7[5];
      uVar22 = unaff_r7[6];
      uVar19 = unaff_r7[7];
      uVar21 = unaff_r7[8];
      unaff_r7[9] = unaff_r7[9];
      unaff_r7[8] = unaff_r10;
      unaff_r7[7] = uVar21;
      unaff_r7[6] = uVar19;
      unaff_r7[5] = uVar22;
      unaff_r7[4] = uVar23;
      unaff_r7[3] = uVar18;
      unaff_r7[2] = uVar17;
      FUN_0c1a201c();
      if (*unaff_r4 == 0x10) {
        FUN_0c1a196c();
      }
      iVar2 = *(int *)(unaff_r4 + 0x10);
      iVar3 = *(int *)(unaff_r4 + 0x14);
      if (iVar2 != iVar3) {
        for (; iVar2 != -1; iVar2 = iVar2 + 1 + iVar24) {
          puVar15 = (uint *)(*(int *)(*unaff_r5 + 0x34) + iVar2 * 4);
          if ((iVar2 < 1) ||
             (-1 < (int)((uint)*(byte *)((puVar15[-1] & 0x7f) + 0x2cd760d0) << 0x1b))) {
            uVar17 = *puVar15;
          }
          else {
            uVar17 = puVar15[-1];
          }
          if ((uVar17 & 0x7f) != 0x43) goto LAB_0c1a249e;
          iVar24 = (*(uint *)(*(int *)(*unaff_r5 + 0x34) + iVar2 * 4) >> 7) - 0xffffff;
          if (iVar24 == -1) break;
        }
        do {
          if (iVar3 == -1) goto LAB_0c1a2520;
          puVar15 = (uint *)(*(int *)(*unaff_r5 + 0x34) + iVar3 * 4);
          if ((iVar3 < 1) ||
             (puVar13 = puVar15 + -1,
             -1 < (int)((uint)*(byte *)((puVar15[-1] & 0x7f) + 0x2cd760d0) << 0x1b))) {
            puVar13 = puVar15;
          }
          if ((*puVar13 & 0x7f) != 0x43) goto LAB_0c1a249e;
          iVar2 = (*(uint *)(*(int *)(*unaff_r5 + 0x34) + iVar3 * 4) >> 7) - 0xffffff;
          if (iVar2 == -1) {
            uVar17 = 0xffffffff;
            uVar18 = 0xffffffff;
            goto LAB_0c1a24da;
          }
          iVar3 = iVar3 + 1 + iVar2;
        } while( true );
      }
      goto LAB_0c1a23ca;
    }
    if (uVar14 < 0xff) {
      *(char *)(*unaff_r5 + 8) = (char)uVar14;
      uVar14 = *(byte *)(unaff_r5 + 0xd) + 1;
      goto code_r0x0c1a47c4;
    }
    break;
  case (int *)0xd:
  case (int *)0x10:
    if ((*(int *)(unaff_r4 + 0x10) == *(int *)(unaff_r4 + 0x14)) && (*unaff_r4 - 5 < 2)) {
      return param_1;
    }
    piVar5 = (int *)FUN_0c1a139c();
    if (piVar5 != (int *)0x0) {
      return piVar5;
    }
    goto code_r0x0c1a2b7c;
  case (int *)0xe:
  case (int *)0xf:
  case (int *)0x11:
  case (int *)0x12:
    if (param_3 == 6) {
      uVar14 = *(uint *)(unaff_r4 + 0xc);
      *unaff_r7 = *(uint *)(unaff_r4 + 8);
      unaff_r7[1] = uVar14;
    }
    else if ((param_3 != 5) ||
            (param_1 = (int *)FUN_0c1b4240((int)*(undefined8 *)(unaff_r4 + 8)),
            param_1 == (int *)0x0)) goto code_r0x0c1a2b7c;
    if ((*(int *)(unaff_r4 + 0x10) == *(int *)(unaff_r4 + 0x14)) &&
       (uVar14 = unaff_r7[1] + (uint)(0xffffff80 < *unaff_r7),
       uVar14 == 0 && (0xff < *unaff_r7 + 0x7f) <= uVar14)) {
LAB_0c1a4596:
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
    bVar11 = *unaff_r4;
    switch(bVar11) {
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
      uVar4 = FUN_0c1a1be4();
      *(undefined4 *)(unaff_r4 + 8) = uVar4;
      *unaff_r4 = 0x11;
      FUN_0c1a26dc();
      bVar11 = *unaff_r4;
      goto joined_r0x0c1a2c46;
    case 0xb:
      iVar2 = **(int **)(unaff_r5[2] + 0x44);
      puVar9 = (undefined4 *)(iVar2 + *(int *)(unaff_r4 + 8) * 0x18);
      unaff_r6 = (int *)0xc1a2c90;
      switch(*(byte *)(puVar9 + 2) & 0x3f) {
      case 0:
        *unaff_r4 = 1;
        break;
      case 1:
        *unaff_r4 = 3;
        break;
      case 3:
        *unaff_r4 = 6;
        uVar4 = puVar9[1];
        *(undefined4 *)(unaff_r4 + 8) = *puVar9;
        *(undefined4 *)(unaff_r4 + 0xc) = uVar4;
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
        uVar4 = puVar9[1];
        *(undefined4 *)(unaff_r4 + 8) = *puVar9;
        *(undefined4 *)(unaff_r4 + 0xc) = uVar4;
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
      uVar4 = FUN_0c1a1be4();
      *(undefined4 *)(unaff_r4 + 8) = uVar4;
      *unaff_r4 = 0x11;
      break;
    case 0xd:
      uVar4 = FUN_0c1a1be4();
      *(undefined4 *)(unaff_r4 + 8) = uVar4;
      *unaff_r4 = 0x11;
      break;
    case 0xe:
      unaff_r6 = (int *)(uint)unaff_r4[10];
      iVar2 = FUN_0c1b0afc();
      if (iVar2 <= (int)unaff_r6) {
        *(char *)(unaff_r5 + 0xd) = (char)unaff_r5[0xd] + -1;
      }
      uVar4 = FUN_0c1a1be4();
      *(undefined4 *)(unaff_r4 + 8) = uVar4;
      *unaff_r4 = 0x11;
      break;
    case 0xf:
      unaff_r6 = (int *)(uint)unaff_r4[10];
      iVar2 = FUN_0c1b0afc();
      if (iVar2 <= (int)unaff_r6) {
        *(char *)(unaff_r5 + 0xd) = (char)unaff_r5[0xd] + -1;
      }
      uVar4 = FUN_0c1a1be4();
      *(undefined4 *)(unaff_r4 + 8) = uVar4;
      *unaff_r4 = 0x11;
      break;
    default:
      if (bVar11 == 8) {
        unaff_r6 = *(int **)(unaff_r4 + 8);
        goto LAB_0c1a2bb0;
      }
      break;
    case 0x12:
    case 0x13:
      iVar2 = *(int *)(unaff_r4 + 8);
      if (bVar11 == 0x12) {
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
    bVar11 = *unaff_r4;
joined_r0x0c1a2c46:
    if (bVar11 == 8) {
      unaff_r6 = *(int **)(unaff_r4 + 8);
      iVar2 = FUN_0c1b0afc();
      uVar14 = (uint)*(byte *)(unaff_r5 + 0xd);
      if (iVar2 <= (int)unaff_r6) {
        uVar17 = uVar14 - 1;
        uVar14 = uVar17 & 0xff;
        *(char *)(unaff_r5 + 0xd) = (char)uVar17;
      }
    }
    else {
      uVar14 = (uint)*(byte *)(unaff_r5 + 0xd);
    }
    uVar14 = uVar14 + 1;
    if (uVar14 <= *(byte *)(*unaff_r5 + 8)) {
LAB_0c1a2bee:
      *(char *)(unaff_r5 + 0xd) = (char)uVar14;
      FUN_0c1a23a8();
      return *(int **)(unaff_r4 + 8);
    }
    if (uVar14 < 0xff) {
      *(char *)(*unaff_r5 + 8) = (char)uVar14;
      uVar14 = *(byte *)(unaff_r5 + 0xd) + 1;
      goto LAB_0c1a2bee;
    }
    puVar25 = (undefined *)0xc1a2e33;
    uVar26 = FUN_0c1ac7e8(unaff_r5[2],0x2cbbcf9c);
    puVar15 = *(uint **)register0x00000054;
    puVar13 = (uint *)unaff_r7[5];
    uVar17 = unaff_r7[7];
    uVar14 = unaff_r7[6];
    goto FUN_0c1a2e38;
  case (int *)0x13:
    unaff_r7[9] = unaff_r7[9];
    unaff_r7[8] = unaff_r7[7];
    unaff_r7[7] = unaff_r7[6];
    unaff_r7[6] = unaff_r7[5];
    unaff_r7[5] = unaff_r7[4];
    unaff_r7[4] = unaff_r7[3];
    uVar14 = (uint)*unaff_r4;
    switch(uVar14) {
    case 9:
      *(uint *)(unaff_r4 + 8) = (uint)unaff_r4[8];
      *unaff_r4 = 8;
      FUN_0c1a2530();
      goto LAB_0c1a3bb4;
    case 10:
      uVar4 = FUN_0c1a1be4();
      *(undefined4 *)(unaff_r4 + 8) = uVar4;
      *unaff_r4 = 0x11;
      FUN_0c1a2530();
      goto LAB_0c1a3bb4;
    case 0xb:
      iVar2 = **(int **)(unaff_r5[2] + 0x44);
      puVar9 = (undefined4 *)(iVar2 + *(int *)(unaff_r4 + 8) * 0x18);
      switch(*(byte *)(puVar9 + 2) & 0x3f) {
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
        uVar4 = puVar9[1];
        *(undefined4 *)(unaff_r4 + 8) = *puVar9;
        *(undefined4 *)(unaff_r4 + 0xc) = uVar4;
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
        uVar4 = puVar9[1];
        *(undefined4 *)(unaff_r4 + 8) = *puVar9;
        *(undefined4 *)(unaff_r4 + 0xc) = uVar4;
      }
      goto LAB_0c1a3bb4;
    case 0xc:
      uVar14 = (uint)unaff_r4[10];
      iVar2 = (int)*(short *)(unaff_r4 + 8);
      if (iVar2 < (int)uVar14) {
        iVar3 = FUN_0c1b0afc();
        if (iVar3 <= (int)uVar14) {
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
        if (iVar2 <= (int)uVar14) goto LAB_0c1a3d5e;
      }
      uVar4 = FUN_0c1a1be4();
      *(undefined4 *)(unaff_r4 + 8) = uVar4;
      *unaff_r4 = 0x11;
      break;
    case 0xd:
      uVar4 = FUN_0c1a1be4();
      *(undefined4 *)(unaff_r4 + 8) = uVar4;
      *unaff_r4 = 0x11;
      break;
    case 0xe:
      bVar11 = unaff_r4[10];
      iVar2 = FUN_0c1b0afc();
      if (iVar2 <= (int)(uint)bVar11) {
        *(char *)(unaff_r5 + 0xd) = (char)unaff_r5[0xd] + -1;
      }
      uVar4 = FUN_0c1a1be4();
      *(undefined4 *)(unaff_r4 + 8) = uVar4;
      *unaff_r4 = 0x11;
      break;
    case 0xf:
      bVar11 = unaff_r4[10];
      iVar2 = FUN_0c1b0afc();
      if (iVar2 <= (int)(uint)bVar11) {
        *(char *)(unaff_r5 + 0xd) = (char)unaff_r5[0xd] + -1;
      }
      uVar4 = FUN_0c1a1be4();
      *(undefined4 *)(unaff_r4 + 8) = uVar4;
      *unaff_r4 = 0x11;
      FUN_0c1a2530();
      goto LAB_0c1a3bb4;
    default:
      if (uVar14 == 0x10) {
        puVar15 = (uint *)(*(int *)(*unaff_r5 + 0x34) + *(int *)(unaff_r4 + 8) * 4);
        if ((0 < *(int *)(unaff_r4 + 8)) &&
           ((int)((uint)*(byte *)((puVar15[-1] & 0x7f) + 0x2cd760d0) << 0x1b) < 0)) {
          puVar15 = puVar15 + -1;
        }
        *puVar15 = *puVar15 ^ 0x8000;
        goto LAB_0c1a3bb4;
      }
FUN_0c1a3bd6:
      if ((uVar14 < 0x11) && ((uVar14 == 2 || (uVar14 - 4 < 4)))) goto LAB_0c1a3bb4;
      break;
    case 0x12:
    case 0x13:
      iVar2 = *(int *)(unaff_r4 + 8);
      if (uVar14 == 0x12) {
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
    piVar5 = (int *)FUN_0c1a14f0();
    unaff_r4[0x10] = 0xff;
    unaff_r4[0x11] = 0xff;
    unaff_r4[0x12] = 0xff;
    unaff_r4[0x13] = 0xff;
    return piVar5;
  case (int *)0x14:
    FUN_0c1a26dc();
    bVar11 = *unaff_r4;
    if (((bVar11 != 3) && (bVar11 != 0x10)) && (bVar11 != 1)) {
      FUN_0c1a2530();
    }
    FUN_0c1a196c();
    unaff_r5[5] = unaff_r5[4];
    piVar5 = (int *)FUN_0c1a14f0();
    unaff_r4[0x14] = 0xff;
    unaff_r4[0x15] = 0xff;
    unaff_r4[0x16] = 0xff;
    unaff_r4[0x17] = 0xff;
    return piVar5;
  default:
    goto LAB_0c1a4596;
  }
  puVar25 = &UNK_0c1a49d7;
  uVar26 = FUN_0c1ac7e8(unaff_r5[2],0x2cbbcf9c);
  iVar2 = param_5;
  uVar14 = (uint)(uVar26 >> 0x20);
  piVar7 = (int *)uVar26;
  puVar15 = (uint *)*unaff_r7;
  puVar13 = (uint *)unaff_r7[1];
  uVar17 = unaff_r7[3];
  uStack_24 = unaff_r7[2];
  piVar5 = piVar7;
  switch((char)*puVar13) {
  case '\t':
    puVar13[2] = (uint)(byte)puVar13[2];
    *(char *)puVar13 = '\b';
    goto FUN_0c1a4a46;
  case '\n':
    uVar18 = puVar13[2] << 0x10 | 9;
    break;
  case '\v':
    piVar5 = (int *)**(int **)(piVar7[2] + 0x44);
    puVar8 = (uint *)(piVar5 + puVar13[2] * 6);
    switch((byte)puVar8[2] & 0x3f) {
    case 0:
      *(char *)puVar13 = '\x01';
      break;
    case 1:
      *(char *)puVar13 = '\x03';
      break;
    case 3:
      *(char *)puVar13 = '\x06';
      uVar18 = puVar8[1];
      puVar13[2] = *puVar8;
      puVar13[3] = uVar18;
      break;
    case 4:
    case 0x14:
      *(char *)puVar13 = '\a';
      puVar13[2] = piVar5[puVar13[2] * 6];
      break;
    case 0x11:
      *(char *)puVar13 = '\x02';
      break;
    case 0x13:
      *(char *)puVar13 = '\x05';
      uVar18 = puVar8[1];
      puVar13[2] = *puVar8;
      puVar13[3] = uVar18;
    }
    goto FUN_0c1a4a46;
  case '\f':
    uVar18 = (uint)*(byte *)((int)puVar13 + 10);
    iVar3 = (int)(short)puVar13[2];
    if (iVar3 < (int)uVar18) {
      iVar24 = FUN_0c1b0afc();
      if (iVar24 <= (int)uVar18) {
        *(char *)(piVar7 + 0xd) = (char)piVar7[0xd] + -1;
      }
      iVar24 = FUN_0c1b0afc(piVar7);
      if (iVar24 <= iVar3) {
code_r0x0c1a4bfe:
        *(char *)(piVar7 + 0xd) = (char)piVar7[0xd] + -1;
      }
    }
    else {
      iVar24 = FUN_0c1b0afc();
      if (iVar24 <= iVar3) {
        *(char *)(piVar7 + 0xd) = (char)piVar7[0xd] + -1;
      }
      iVar3 = FUN_0c1b0afc(piVar7);
      if (iVar3 <= (int)uVar18) goto code_r0x0c1a4bfe;
    }
    uVar18 = (int)(short)puVar13[2] << 0x18 | (uint)*(byte *)((int)puVar13 + 10) << 0x10 | 0xc;
    break;
  case '\r':
    uVar18 = (int)(short)puVar13[2] << 0x18 | (uint)*(byte *)((int)puVar13 + 10) << 0x10 | 0xb;
    break;
  case '\x0e':
    bVar11 = *(byte *)((int)puVar13 + 10);
    iVar3 = FUN_0c1b0afc();
    if (iVar3 <= (int)(uint)bVar11) {
      *(char *)(piVar7 + 0xd) = (char)piVar7[0xd] + -1;
    }
    uVar18 = (int)(short)puVar13[2] << 0x18 | (uint)*(byte *)((int)puVar13 + 10) << 0x10 | 0xd;
    break;
  case '\x0f':
    bVar11 = *(byte *)((int)puVar13 + 10);
    iVar3 = FUN_0c1b0afc();
    if (iVar3 <= (int)(uint)bVar11) {
      *(char *)(piVar7 + 0xd) = (char)piVar7[0xd] + -1;
    }
    uVar18 = (int)(short)puVar13[2] << 0x18 | (uint)*(byte *)((int)puVar13 + 10) << 0x10 | 0xe;
    break;
  default:
    goto FUN_0c1a4a46;
  case '\x12':
  case '\x13':
    uVar18 = puVar13[2];
    if ((char)*puVar13 == '\x12') {
      *(char *)puVar13 = '\b';
      puVar13[2] = (uint)(*(int *)(*(int *)(*piVar7 + 0x34) + uVar18 * 4) << 0x11) >> 0x18;
    }
    else {
      *(uint *)(*(int *)(*piVar7 + 0x34) + uVar18 * 4) =
           *(uint *)(*(int *)(*piVar7 + 0x34) + uVar18 * 4) & 0xffffff | 0x2000000;
      *(char *)puVar13 = '\x11';
      piVar5 = (int *)0x11;
    }
    goto FUN_0c1a4a46;
  }
  piVar5 = (int *)FUN_0c1a1be4(piVar7,uVar18);
  puVar13[2] = (uint)piVar5;
  *(char *)puVar13 = '\x11';
FUN_0c1a4a46:
  if ((uVar26 < 0xc00000000) &&
     (piVar5 = (int *)FUN_0c1a1768(piVar7,uVar14,puVar15,puVar13), piVar5 != (int *)0x0)) {
    return piVar5;
  }
  switch(uVar14) {
  case 0:
  case 2:
    if ((puVar15[4] == puVar15[5]) && ((byte)*puVar15 - 5 < 2)) {
      uStack_40 = *puVar15;
      uStack_3c = puVar15[1];
      uStack_38 = puVar15[2];
      uStack_34 = puVar15[3];
      uStack_30 = puVar15[4];
      uStack_2c = puVar15[5];
      uVar17 = puVar13[1];
      uVar18 = puVar13[2];
      uVar23 = puVar13[3];
      *puVar15 = *puVar13;
      puVar15[1] = uVar17;
      puVar15[2] = uVar18;
      puVar15[3] = uVar23;
      uVar17 = puVar13[5];
      puVar15[4] = puVar13[4];
      puVar15[5] = uVar17;
      uVar4 = 1;
      *puVar13 = uStack_40;
      puVar13[1] = uStack_3c;
      puVar13[2] = uStack_38;
      puVar13[3] = uStack_34;
      puVar13[4] = uStack_30;
      puVar13[5] = uStack_2c;
    }
    else {
      uVar4 = 0;
    }
    if ((((uVar14 == 0) && ((char)*puVar13 == '\x06')) && (puVar13[4] == puVar13[5])) &&
       (uVar18 = puVar13[2] + 0x7f, uVar17 = puVar13[3] + (uint)(0xffffff80 < puVar13[2]),
       uVar17 == 0 && (0xff < uVar18) <= uVar17)) {
      piVar5 = (int *)FUN_0c1a2fd4(piVar7,puVar15,puVar13,0x15,uVar18,uVar4,iVar2,0x2f,6);
    }
    else {
      piVar5 = (int *)FUN_0c1a3134(piVar7,uVar14,puVar15,puVar13,uVar4,iVar2);
    }
    break;
  case 1:
    if (((char)*puVar13 == '\x06') && (puVar13[4] == puVar13[5])) {
      uVar17 = puVar13[2];
      uVar23 = puVar13[3];
      uVar18 = uVar23 + (0xffffff80 < uVar17);
      if ((uVar18 == 0 && (0xff < uVar17 + 0x7f) <= uVar18) &&
         (-(uint)(0x7f < uVar17) == uVar23 &&
          (uint)(0xff < 0x7f - uVar17) <= -(uint)(0x7f < uVar17) - uVar23)) {
        piVar5 = (int *)FUN_0c1a2fd4(piVar7,puVar15,puVar13,0x15,0x7f - uVar17,0,iVar2,0x2f,7);
        *(uint *)(*(int *)(*piVar7 + 0x34) + (piVar7[4] + 0x3fffffff) * 4) =
             *(uint *)(*(int *)(*piVar7 + 0x34) + (piVar7[4] + 0x3fffffff) * 4) & 0xff00ffff |
             (uVar17 + 0x7f) * 0x10000;
        return piVar5;
      }
    }
  case 3:
  case 4:
  case 5:
  case 6:
    piVar5 = (int *)FUN_0c1a3134(piVar7,uVar14,puVar15,puVar13,0,iVar2);
    break;
  case 7:
  case 8:
  case 9:
    if (((byte)*puVar15 == 6) && (iVar3 = FUN_0c1a376c(piVar7,puVar15), iVar3 != 0)) {
      uStack_40 = *puVar15;
      uStack_3c = puVar15[1];
      uStack_38 = puVar15[2];
      uStack_34 = puVar15[3];
      uStack_30 = puVar15[4];
      uStack_2c = puVar15[5];
      uVar17 = puVar13[1];
      uVar18 = puVar13[2];
      uVar23 = puVar13[3];
      *puVar15 = *puVar13;
      puVar15[1] = uVar17;
      puVar15[2] = uVar18;
      puVar15[3] = uVar23;
      uVar17 = puVar13[5];
      puVar15[4] = puVar13[4];
      puVar15[5] = uVar17;
      uVar4 = 1;
      *puVar13 = uStack_40;
      puVar13[1] = uStack_3c;
      puVar13[2] = uStack_38;
      puVar13[3] = uStack_34;
      puVar13[4] = uStack_30;
      puVar13[5] = uStack_2c;
    }
    else {
      if (((char)*puVar13 != '\x06') || (iVar3 = FUN_0c1a376c(piVar7,puVar13), iVar3 == 0)) {
        uVar4 = FUN_0c1a2b7c(piVar7,puVar13);
        piVar5 = (int *)FUN_0c1a2fd4(piVar7,puVar15,puVar13,uVar14 + 0x22 & 0xff,uVar4,0,iVar2,0x2e,
                                     uVar14 + 6 & 0xff);
        return piVar5;
      }
      uVar4 = 0;
    }
    piVar5 = (int *)FUN_0c1a2fd4(piVar7,puVar15,puVar13,uVar14 + 0x16 & 0xff,puVar13[2],uVar4,iVar2,
                                 0x30,uVar14 + 6 & 0xff);
    break;
  case 10:
    if (((byte)*puVar15 == 6) && (uVar14 = puVar15[4], uVar14 == puVar15[5])) {
      uVar14 = puVar15[2];
      uVar17 = puVar15[3] + (uint)(0xffffff80 < uVar14);
      if (uVar17 == 0 && (0xff < uVar14 + 0x7f) <= uVar17) {
        uStack_40 = *puVar15;
        uStack_3c = puVar15[1];
        uStack_38 = puVar15[2];
        uStack_34 = puVar15[3];
        uStack_30 = puVar15[4];
        uStack_2c = puVar15[5];
        uVar17 = puVar13[1];
        uVar18 = puVar13[2];
        uVar23 = puVar13[3];
        *puVar15 = *puVar13;
        puVar15[1] = uVar17;
        puVar15[2] = uVar18;
        puVar15[3] = uVar23;
        uVar17 = puVar13[5];
        puVar15[4] = puVar13[4];
        puVar15[5] = uVar17;
        *puVar13 = uStack_40;
        puVar13[1] = uStack_3c;
        puVar13[2] = uStack_38;
        puVar13[3] = uStack_34;
        puVar13[4] = uStack_30;
        puVar13[5] = uStack_2c;
        piVar5 = (int *)FUN_0c1a2fd4(piVar7,puVar15,puVar13,0x21,uVar14 + 0x7f,1,iVar2,0x2f,0x10);
        return piVar5;
      }
    }
    if (((char)*puVar13 == '\x06') && (uVar14 = puVar13[4], uVar14 == puVar13[5])) {
      uVar17 = puVar13[2];
      uVar14 = puVar13[3];
      uVar18 = uVar14 + (0xffffff80 < uVar17);
      if (uVar18 == 0 && (0xff < uVar17 + 0x7f) <= uVar18) {
        uVar18 = 0x7f - uVar17;
        uVar23 = -uVar14 - (uint)(0x7f < uVar17);
        uVar14 = uVar23 - (0xff >= uVar18);
        if (uVar23 == 0 && (0xff < uVar18) <= uVar23) {
          piVar5 = (int *)FUN_0c1a2fd4(piVar7,puVar15,puVar13,0x20,uVar18,0,iVar2,0x2f,0x10);
          *(uint *)(*(int *)(*piVar7 + 0x34) + (piVar7[4] + 0x3fffffff) * 4) =
               *(uint *)(*(int *)(*piVar7 + 0x34) + (piVar7[4] + 0x3fffffff) * 4) & 0xff00ffff |
               (uVar17 + 0x7f) * 0x10000;
          return piVar5;
        }
      }
    }
    uVar6 = FUN_0c1a2b7c(piVar7,puVar13,uVar14);
    uVar4 = 0x10;
    uVar16 = 0x2c;
    goto code_r0x0c1a4da0;
  case 0xb:
    if (((char)*puVar13 == '\x06') && (uVar14 = puVar13[4], uVar14 == puVar13[5])) {
      uVar18 = puVar13[2] + 0x7f;
      uVar17 = puVar13[3] + (uint)(0xffffff80 < puVar13[2]);
      uVar14 = uVar17 - (0xff >= uVar18);
      if (uVar17 == 0 && (0xff < uVar18) <= uVar17) {
        piVar5 = (int *)FUN_0c1a2fd4(piVar7,puVar15,puVar13,0x20,uVar18,0,iVar2,0x2f,0x11);
        return piVar5;
      }
    }
    uVar6 = FUN_0c1a2b7c(piVar7,puVar13,uVar14);
    uVar4 = 0x11;
    uVar16 = 0x2d;
code_r0x0c1a4da0:
    piVar5 = (int *)FUN_0c1a2fd4(piVar7,puVar15,puVar13,uVar16,uVar6,0,iVar2,0x2e,uVar4);
    return piVar5;
  case 0xc:
    FUN_0c1a26dc(piVar7,puVar13);
    if ((char)*puVar13 == '\b') {
      uVar17 = puVar13[2];
      iVar3 = FUN_0c1b0afc(piVar7);
      uVar14 = (uint)*(byte *)(piVar7 + 0xd);
      if (iVar3 <= (int)uVar17) {
        uVar17 = uVar14 - 1;
        uVar14 = uVar17 & 0xff;
        *(char *)(piVar7 + 0xd) = (char)uVar17;
      }
    }
    else {
      uVar14 = (uint)*(byte *)(piVar7 + 0xd);
    }
    uVar14 = uVar14 + 1;
    if (uVar14 <= *(byte *)(*piVar7 + 8)) {
code_r0x0c1a4de4:
      *(char *)(piVar7 + 0xd) = (char)uVar14;
      piVar5 = (int *)FUN_0c1a23a8(piVar7,puVar13,(uVar14 & 0xff) - 1);
      if (piVar7[5] < piVar7[4]) {
        iVar24 = *(int *)(*piVar7 + 0x34);
        iVar3 = piVar7[4] + 0x3fffffff;
        uVar14 = *(uint *)(iVar24 + iVar3 * 4);
        if ((uVar14 & 0x7f) == 0x35) {
          uVar17 = uVar14 << 8;
          if ((char)*puVar13 == '\b') {
            uVar14 = puVar13[2];
            piVar5 = (int *)FUN_0c1b0afc(piVar7);
            if ((int)piVar5 <= (int)uVar14) {
              *(char *)(piVar7 + 0xd) = (char)piVar7[0xd] + -1;
            }
            uVar14 = *(uint *)(iVar24 + iVar3 * 4);
          }
          *(uint *)(iVar24 + iVar3 * 4) =
               uVar14 & 0xff00807f | (puVar15[2] & 0xff) << 7 |
               ((uVar17 >> 0x18) + 1 & 0xff) << 0x10;
          return piVar5;
        }
      }
      FUN_0c1a1be4(piVar7,puVar15[2] << 7 | 0x20035);
      if (((char)*puVar13 == '\b') &&
         (uVar14 = puVar13[2], iVar3 = FUN_0c1b0afc(piVar7), iVar3 <= (int)uVar14)) {
        *(char *)(piVar7 + 0xd) = (char)piVar7[0xd] + -1;
      }
      iVar24 = *piVar7;
      iVar3 = (int)*(char *)(*(int *)(iVar24 + 0x40) + piVar7[4] + -1);
      if (iVar3 == -0x80) {
        cVar10 = 'y';
        piVar7[9] = piVar7[9] + -1;
      }
      else {
        piVar7[6] = piVar7[6] - iVar3;
        cVar10 = *(char *)((int)piVar7 + 0x35) + -1;
      }
      *(char *)((int)piVar7 + 0x35) = cVar10;
      uVar14 = iVar2 - piVar7[6];
      iVar3 = piVar7[4] + -1;
      if (((int)((uVar14 ^ (int)uVar14 >> 0x1f) - ((int)uVar14 >> 0x1f)) < 0x80) &&
         (bVar11 = *(byte *)((int)piVar7 + 0x35), *(byte *)((int)piVar7 + 0x35) = bVar11 + 1,
         bVar11 < 0x79)) {
        uVar20 = (undefined1)uVar14;
      }
      else {
        uStack_28 = 0x2cbf56a4;
        uStack_30 = 8;
        uStack_2c = 0x1fffffff;
        iVar1 = FUN_0c1ac8fc(*(undefined4 *)(piVar7[2] + 0x34),*(undefined4 *)(iVar24 + 0x44),
                             piVar7[9],iVar24 + 0x24);
        uVar20 = 0x80;
        *(int *)(iVar24 + 0x44) = iVar1;
        *(int *)(iVar1 + piVar7[9] * 8) = iVar3;
        iVar1 = *(int *)(iVar24 + 0x44);
        iVar12 = piVar7[9];
        piVar7[9] = iVar12 + 1;
        *(int *)(iVar1 + iVar12 * 8 + 4) = iVar2;
        *(undefined1 *)((int)piVar7 + 0x35) = 0;
      }
      uStack_30 = 1;
      uStack_2c = 0x7fffffff;
      uStack_28 = 0x2cbbcf78;
      piVar5 = (int *)FUN_0c1ac8fc(*(undefined4 *)(piVar7[2] + 0x34),*(undefined4 *)(iVar24 + 0x40),
                                   iVar3,iVar24 + 0x18);
      *(int **)(iVar24 + 0x40) = piVar5;
      *(undefined1 *)((int)piVar5 + iVar3) = uVar20;
      piVar7[6] = iVar2;
      return piVar5;
    }
    if (uVar14 < 0xff) {
      *(char *)(*piVar7 + 8) = (char)uVar14;
      uVar14 = *(byte *)(piVar7 + 0xd) + 1;
      goto code_r0x0c1a4de4;
    }
    uVar27 = FUN_0c1ac7e8(piVar7[2],0x2cbbcf9c);
    iVar2 = (int)((ulonglong)uVar27 >> 0x20);
    piVar5 = (int *)uVar27;
    iVar24 = *piVar5;
    iVar1 = piVar5[4] + -1;
    iVar3 = (int)*(char *)(*(int *)(iVar24 + 0x40) + iVar1);
    if (iVar3 == -0x80) {
      iVar3 = iVar2 - piVar5[6];
      if (iVar3 < 0) {
        iVar3 = -iVar3;
      }
      iVar12 = piVar5[9] + -1;
      piVar5[9] = iVar12;
      if (0x7f < iVar3) {
        bVar11 = 0x79;
        goto LAB_0c1a53d0;
      }
      *(undefined1 *)((int)piVar5 + 0x35) = 0x7a;
    }
    else {
      iVar3 = piVar5[6] - iVar3;
      piVar5[6] = iVar3;
      uVar14 = iVar2 - iVar3;
      bVar11 = *(char *)((int)piVar5 + 0x35) - 1;
      if ((int)((uVar14 ^ (int)uVar14 >> 0x1f) - ((int)uVar14 >> 0x1f)) < 0x80) {
        if (bVar11 < 0x79) {
          uVar20 = (undefined1)uVar14;
          goto LAB_0c1a539e;
        }
        iVar12 = piVar5[9];
      }
      else {
        iVar12 = piVar5[9];
LAB_0c1a53d0:
        *(byte *)((int)piVar5 + 0x35) = bVar11;
      }
    }
    uVar20 = 0x80;
    iVar3 = FUN_0c1ac8fc(*(undefined4 *)(piVar5[2] + 0x34),*(undefined4 *)(iVar24 + 0x44),iVar12,
                         iVar24 + 0x24,8,0x1fffffff,0x2cbf56a4);
    *(int *)(iVar24 + 0x44) = iVar3;
    *(int *)(iVar3 + piVar5[9] * 8) = iVar1;
    iVar3 = *(int *)(iVar24 + 0x44);
    iVar12 = piVar5[9];
    piVar5[9] = iVar12 + 1;
    *(int *)(iVar3 + iVar12 * 8 + 4) = iVar2;
    *(undefined1 *)((int)piVar5 + 0x35) = 0;
LAB_0c1a539e:
    piVar7 = (int *)FUN_0c1ac8fc(*(undefined4 *)(piVar5[2] + 0x34),*(undefined4 *)(iVar24 + 0x40),
                                 iVar1,iVar24 + 0x18,1,0x7fffffff,0x2cbbcf78);
    *(int **)(iVar24 + 0x40) = piVar7;
    *(undefined1 *)((int)piVar7 + iVar1) = uVar20;
    piVar5[6] = iVar2;
    return piVar7;
  case 0xd:
  case 0x10:
    if ((byte)*puVar15 != 8) {
      uStack_40 = *puVar15;
      uStack_3c = puVar15[1];
      uStack_38 = puVar15[2];
      uStack_34 = puVar15[3];
      uStack_30 = puVar15[4];
      uStack_2c = puVar15[5];
      uVar17 = puVar13[1];
      uVar18 = puVar13[2];
      uVar23 = puVar13[3];
      *puVar15 = *puVar13;
      puVar15[1] = uVar17;
      puVar15[2] = uVar18;
      puVar15[3] = uVar23;
      uVar17 = puVar13[5];
      puVar15[4] = puVar13[4];
      puVar15[5] = uVar17;
      *puVar13 = uStack_40;
      puVar13[1] = uStack_3c;
      puVar13[2] = uStack_38;
      puVar13[3] = uStack_34;
      puVar13[4] = uStack_30;
      puVar13[5] = uStack_2c;
    }
    iVar2 = FUN_0c1a2b7c(piVar7,puVar15);
    if ((char)*puVar13 == '\x06') {
      uVar17 = 0;
      uStack_40 = puVar13[2];
      uStack_3c = puVar13[3];
code_r0x0c1a501c:
      if ((puVar13[4] != puVar13[5]) ||
         (uStack_48 = uStack_40 + 0x7f, uVar18 = uStack_3c + (0xffffff80 < uStack_40),
         uVar18 != 0 || uVar18 < (0xff < uStack_48))) goto code_r0x0c1a4cec;
      uStack_4c = 0x3d;
    }
    else {
      if (((char)*puVar13 == '\x05') &&
         (iVar3 = FUN_0c1b4240((int)*(undefined8 *)(puVar13 + 2),&uStack_40,0), iVar3 != 0)) {
        uVar17 = 0x1000000;
        goto code_r0x0c1a501c;
      }
      uVar17 = 0;
code_r0x0c1a4cec:
      iVar3 = FUN_0c1a376c(piVar7,puVar13);
      if (iVar3 == 0) {
        uStack_48 = FUN_0c1a2b7c(piVar7,puVar13);
        uStack_4c = 0x39;
      }
      else {
        uStack_4c = 0x3c;
        uStack_48 = puVar13[2];
      }
    }
    if ((byte)*puVar15 == 8) {
      uVar18 = puVar15[2];
      if ((char)*puVar13 == '\b') goto code_r0x0c1a5236;
      uVar23 = 0xffffffff;
code_r0x0c1a520a:
      if ((int)uVar18 <= (int)uVar23) goto code_r0x0c1a4d1a;
      iVar3 = FUN_0c1b0afc(piVar7);
      if (iVar3 <= (int)uVar18) {
        *(char *)(piVar7 + 0xd) = (char)piVar7[0xd] + -1;
      }
      iVar3 = FUN_0c1b0afc(piVar7);
      if (iVar3 <= (int)uVar23) goto code_r0x0c1a4d38;
    }
    else {
      if ((char)*puVar13 == '\b') {
        uVar18 = 0xffffffff;
code_r0x0c1a5236:
        uVar23 = puVar13[2];
        goto code_r0x0c1a520a;
      }
      uVar23 = 0xffffffff;
      uVar18 = 0xffffffff;
code_r0x0c1a4d1a:
      iVar3 = FUN_0c1b0afc(piVar7);
      if (iVar3 <= (int)uVar23) {
        *(char *)(piVar7 + 0xd) = (char)piVar7[0xd] + -1;
      }
      iVar3 = FUN_0c1b0afc(piVar7);
      if (iVar3 <= (int)uVar18) {
code_r0x0c1a4d38:
        *(char *)(piVar7 + 0xd) = (char)piVar7[0xd] + -1;
      }
    }
    FUN_0c1a1be4(piVar7,iVar2 << 7 | (uint)(uVar14 == 0xd) << 0xf | uStack_4c | uVar17 |
                        uStack_48 << 0x10);
    piVar5 = (int *)FUN_0c1a1be4(piVar7,0x7fffff38);
    puVar15[2] = (uint)piVar5;
    *(byte *)puVar15 = 0x10;
    break;
  case 0xe:
  case 0xf:
    iVar2 = uVar14 + 0x2c;
    goto code_r0x0c1a4c6e;
  case 0x11:
  case 0x12:
    iVar2 = uVar14 + 0x29;
    uStack_40 = *puVar15;
    uStack_3c = puVar15[1];
    uStack_38 = puVar15[2];
    uStack_34 = puVar15[3];
    uStack_30 = puVar15[4];
    uStack_2c = puVar15[5];
    uVar14 = puVar13[1];
    uVar18 = puVar13[2];
    uVar23 = puVar13[3];
    *puVar15 = *puVar13;
    puVar15[1] = uVar14;
    puVar15[2] = uVar18;
    puVar15[3] = uVar23;
    uVar14 = puVar13[5];
    puVar15[4] = puVar13[4];
    puVar15[5] = uVar14;
    *puVar13 = uStack_40;
    puVar13[1] = uStack_3c;
    puVar13[2] = uStack_38;
    puVar13[3] = uStack_34;
    puVar13[4] = uStack_30;
    puVar13[5] = uStack_2c;
code_r0x0c1a4c6e:
    uVar26 = CONCAT44(iVar2,piVar7) & 0xffffffffff;
    uVar14 = uStack_24;
FUN_0c1a2e38:
    uVar18 = (uint)(uVar26 >> 0x20);
    iVar2 = (int)uVar26;
    *(undefined **)((int)register0x00000054 + -4) = puVar25;
    *(uint *)((int)register0x00000054 + -8) = unaff_r11;
    *(uint *)((int)register0x00000054 + -0xc) = unaff_r10;
    *(uint *)((int)register0x00000054 + -0x10) = unaff_r9;
    *(uint *)((int)register0x00000054 + -0x14) = unaff_r8;
    *(uint *)((int)register0x00000054 + -0x18) = uVar17;
    *(int **)((int)register0x00000054 + -0x1c) = unaff_r6;
    *(int **)((int)register0x00000054 + -0x20) = unaff_r5;
    *(uint *)((int)register0x00000054 + -0x24) = uVar14;
    if ((char)*puVar13 == '\x06') {
      uVar14 = 0;
      uVar17 = puVar13[3];
      *(uint *)((int)register0x00000054 + -0x30) = puVar13[2];
      *(uint *)((int)register0x00000054 + -0x2c) = uVar17;
LAB_0c1a2f3c:
      if (puVar13[4] != puVar13[5]) goto LAB_0c1a2e54;
      uVar17 = *(uint *)((int)register0x00000054 + -0x30) + 0x7f;
      uVar23 = *(uint *)((int)register0x00000054 + -0x2c) +
               (uint)(0xffffff80 < *(uint *)((int)register0x00000054 + -0x30));
      if (uVar23 != 0 || uVar23 < (0xff < uVar17)) goto LAB_0c1a2e54;
      uVar23 = FUN_0c1a2b7c(iVar2,puVar15,puVar13[4],uVar23 - (0xff >= uVar17));
      *(uint *)((int)register0x00000054 + -0x34) = uVar23;
      uVar18 = uVar18 + 4 & 0xff;
    }
    else {
      if (((char)*puVar13 == '\x05') &&
         (iVar3 = FUN_0c1b4240((int)*(undefined8 *)(puVar13 + 2),
                               (uint *)((int)register0x00000054 + -0x30),0), iVar3 != 0)) {
        uVar14 = 0x1000000;
        goto LAB_0c1a2f3c;
      }
      uVar14 = 0;
LAB_0c1a2e54:
      if ((byte)*puVar15 == 6) {
        uVar17 = puVar15[3];
        *(uint *)((int)register0x00000054 + -0x30) = puVar15[2];
        *(uint *)((int)register0x00000054 + -0x2c) = uVar17;
LAB_0c1a2f78:
        if (puVar15[4] == puVar15[5]) {
          uVar17 = *(uint *)((int)register0x00000054 + -0x30) + 0x7f;
          uVar23 = *(uint *)((int)register0x00000054 + -0x2c) +
                   (uint)(0xffffff80 < *(uint *)((int)register0x00000054 + -0x30));
          if (uVar23 == 0 && (0xff < uVar17) <= uVar23) {
            uVar23 = FUN_0c1a2b7c(iVar2,puVar13,puVar15[4],uVar23 - (0xff >= uVar17));
            if (uVar18 == 0x3a) {
              uVar18 = 0x40;
            }
            else {
              uVar18 = 0x41;
            }
            *(uint *)((int)register0x00000054 + -0x34) = uVar23;
            goto LAB_0c1a2e76;
          }
        }
      }
      else if (((byte)*puVar15 == 5) &&
              (iVar3 = FUN_0c1b4240((int)*(undefined8 *)(puVar15 + 2),
                                    (uint *)((int)register0x00000054 + -0x30),0), iVar3 != 0)) {
        uVar14 = 0x1000000;
        goto LAB_0c1a2f78;
      }
      uVar17 = FUN_0c1a2b7c(iVar2,puVar15);
      *(uint *)((int)register0x00000054 + -0x34) = uVar17;
      uVar17 = FUN_0c1a2b7c(iVar2,puVar13);
    }
LAB_0c1a2e76:
    if ((byte)*puVar15 == 8) {
      uVar23 = puVar15[2];
      if ((char)*puVar13 == '\b') goto LAB_0c1a2f2c;
      uVar22 = 0xffffffff;
LAB_0c1a2f04:
      if ((int)uVar23 <= (int)uVar22) goto LAB_0c1a2e8a;
      iVar3 = FUN_0c1b0afc(iVar2);
      if (iVar3 <= (int)uVar23) {
        *(char *)(iVar2 + 0x34) = *(char *)(iVar2 + 0x34) + -1;
      }
      iVar3 = FUN_0c1b0afc(iVar2);
      if ((int)uVar22 < iVar3) goto LAB_0c1a2eb2;
    }
    else {
      if ((char)*puVar13 == '\b') {
        uVar23 = 0xffffffff;
LAB_0c1a2f2c:
        uVar22 = puVar13[2];
        goto LAB_0c1a2f04;
      }
      uVar22 = 0xffffffff;
      uVar23 = 0xffffffff;
LAB_0c1a2e8a:
      iVar3 = FUN_0c1b0afc(iVar2);
      if (iVar3 <= (int)uVar22) {
        *(char *)(iVar2 + 0x34) = *(char *)(iVar2 + 0x34) + -1;
      }
      iVar3 = FUN_0c1b0afc(iVar2);
      if ((int)uVar23 < iVar3) goto LAB_0c1a2eb2;
    }
    *(char *)(iVar2 + 0x34) = *(char *)(iVar2 + 0x34) + -1;
LAB_0c1a2eb2:
    FUN_0c1a1be4(iVar2,uVar14 | uVar18 | uVar17 << 0x10 |
                       *(uint *)((int)register0x00000054 + -0x34) << 7 | 0x8000);
    piVar5 = (int *)FUN_0c1a1be4(iVar2,0x7fffff38);
    puVar15[2] = (uint)piVar5;
    *(byte *)puVar15 = 0x10;
    return piVar5;
  case 0x13:
    FUN_0c1a196c(piVar7,puVar13 + 5,puVar15[5]);
    uVar14 = puVar13[1];
    uVar17 = puVar13[2];
    uVar18 = puVar13[3];
    *puVar15 = *puVar13;
    puVar15[1] = uVar14;
    puVar15[2] = uVar17;
    puVar15[3] = uVar18;
    piVar5 = (int *)puVar13[4];
    uVar14 = puVar13[5];
    puVar15[4] = (uint)piVar5;
    puVar15[5] = uVar14;
    break;
  case 0x14:
    FUN_0c1a196c(piVar7,puVar13 + 4,puVar15[4]);
    uVar14 = puVar13[1];
    uVar17 = puVar13[2];
    uVar18 = puVar13[3];
    *puVar15 = *puVar13;
    puVar15[1] = uVar14;
    puVar15[2] = uVar17;
    puVar15[3] = uVar18;
    piVar5 = (int *)puVar13[4];
    uVar14 = puVar13[5];
    puVar15[4] = (uint)piVar5;
    puVar15[5] = uVar14;
  }
  return piVar5;
LAB_0c1a2520:
  uVar17 = 0xffffffff;
  uVar18 = 0xffffffff;
  goto LAB_0c1a24da;
LAB_0c1a249e:
  if (*unaff_r4 != 0x10) {
    FUN_0c1a1be4();
  }
  unaff_r5[5] = unaff_r5[4];
  uVar17 = FUN_0c1a1be4();
  unaff_r5[5] = unaff_r5[4];
  uVar18 = FUN_0c1a1be4();
  unaff_r5[5] = unaff_r5[4];
  FUN_0c1a14f0();
LAB_0c1a24da:
  iVar2 = unaff_r5[4];
  *unaff_r7 = uVar17;
  unaff_r5[5] = iVar2;
  FUN_0c1a15c0();
  *unaff_r7 = uVar18;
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
  *(uint *)(unaff_r4 + 8) = (uVar14 & 0xff) - 1;
  *unaff_r4 = 8;
  return (int *)0xffffffff;
}


