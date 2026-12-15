// FUN_0c1a4500 @ 0xc1a4500  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint * FUN_0c1a4500(uint *param_1,uint *param_2,byte *param_3)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  undefined4 uVar4;
  uint *puVar5;
  undefined4 uVar6;
  int *piVar7;
  uint *puVar8;
  undefined4 *puVar9;
  char *pcVar10;
  int iVar11;
  char cVar12;
  byte bVar13;
  uint uVar14;
  int iVar15;
  undefined4 uVar16;
  int iVar17;
  uint *unaff_r4;
  uint *unaff_r5;
  uint uVar18;
  uint *unaff_r6;
  uint *unaff_r7;
  uint *unaff_r8;
  uint *puVar19;
  undefined1 uVar20;
  uint *unaff_r9;
  uint *puVar21;
  uint uVar22;
  uint *unaff_r10;
  uint uVar23;
  uint *unaff_r11;
  int iVar24;
  uint **ppuVar25;
  uint *puVar26;
  undefined8 uVar27;
  ulonglong uVar28;
  uint uStack_74;
  uint uStack_70;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  uint *puStack_4c;
  uint *puStack_48;
  uint *puStack_44;
  uint *puStack_28;
  uint *puStack_24;
  uint *in_stack_ffffffe0;
  
  bVar13 = *param_3;
  puVar3 = param_1;
  puVar19 = unaff_r8;
  puVar21 = unaff_r9;
  switch(bVar13) {
  case 9:
    *param_3 = 8;
    *(uint *)(param_3 + 8) = (uint)param_3[8];
    break;
  case 10:
    puVar3 = (uint *)FUN_0c1a1be4(param_1,*(int *)(param_3 + 8) << 0x10 | 9);
    *(uint **)(param_3 + 8) = puVar3;
    *param_3 = 0x11;
    break;
  case 0xb:
    puVar3 = (uint *)**(int **)(param_1[2] + 0x44);
    puVar5 = puVar3 + *(int *)(param_3 + 8) * 6;
    switch((byte)puVar5[2] & 0x3f) {
    case 0:
      *param_3 = 1;
      break;
    case 1:
      *param_3 = 3;
      break;
    default:
      goto FUN_0c1a4554;
    case 3:
      *param_3 = 6;
      uVar14 = puVar5[1];
      *(uint *)(param_3 + 8) = *puVar5;
      *(uint *)(param_3 + 0xc) = uVar14;
      switch(param_2) {
      case (uint *)0x0:
      case (uint *)0x1:
      case (uint *)0x2:
      case (uint *)0x3:
      case (uint *)0x4:
      case (uint *)0x5:
      case (uint *)0x6:
      case (uint *)0x7:
      case (uint *)0x8:
      case (uint *)0x9:
      case (uint *)0xa:
      case (uint *)0xb:
        goto FUN_0c1a4586;
      case (uint *)0xc:
        goto FUN_0c1a4798;
      case (uint *)0xd:
      case (uint *)0x10:
        goto FUN_0c1a4668;
      case (uint *)0xe:
      case (uint *)0xf:
      case (uint *)0x11:
      case (uint *)0x12:
        goto FUN_0c1a483a;
      case (uint *)0x13:
        goto FUN_0c1a3b58;
      case (uint *)0x14:
        goto FUN_0c1a47dc;
      default:
        goto LAB_0c1a4596;
      }
    case 4:
    case 0x14:
      *param_3 = 7;
      *(uint *)(param_3 + 8) = puVar3[*(int *)(param_3 + 8) * 6];
      break;
    case 0x11:
      *param_3 = 2;
      break;
    case 0x13:
      *param_3 = 5;
      uVar27 = *(undefined8 *)puVar5;
      *(undefined8 *)(param_3 + 8) = uVar27;
      switch(param_2) {
      case (uint *)0x0:
      case (uint *)0x1:
      case (uint *)0x2:
      case (uint *)0x3:
      case (uint *)0x4:
      case (uint *)0x5:
      case (uint *)0x6:
      case (uint *)0x7:
      case (uint *)0x8:
      case (uint *)0x9:
      case (uint *)0xa:
      case (uint *)0xb:
        goto FUN_0c1a4586;
      case (uint *)0xc:
        goto FUN_0c1a4798;
      case (uint *)0xd:
      case (uint *)0x10:
        goto FUN_0c1a4668;
      case (uint *)0xe:
      case (uint *)0xf:
      case (uint *)0x11:
      case (uint *)0x12:
        goto FUN_0c1a488e;
      case (uint *)0x13:
        goto FUN_0c1a3b58;
      case (uint *)0x14:
        goto FUN_0c1a47dc;
      default:
        goto LAB_0c1a4596;
      }
    }
    break;
  case 0xc:
    puVar19 = (uint *)(uint)param_3[10];
    puVar21 = (uint *)(int)*(short *)(param_3 + 8);
    if ((int)puVar21 < (int)puVar19) {
      iVar15 = FUN_0c1b0afc();
      if (iVar15 <= (int)puVar19) {
        *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
      }
      iVar15 = FUN_0c1b0afc(param_1);
      if (iVar15 <= (int)puVar21) {
code_r0x0c1a45c8:
        *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
      }
    }
    else {
      iVar15 = FUN_0c1b0afc();
      if (iVar15 <= (int)puVar21) {
        *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
      }
      iVar15 = FUN_0c1b0afc(param_1);
      if (iVar15 <= (int)puVar19) goto code_r0x0c1a45c8;
    }
    puVar3 = (uint *)FUN_0c1a1be4(param_1,(int)*(short *)(param_3 + 8) << 0x18 |
                                          (uint)param_3[10] << 0x10 | 0xc);
    *(uint **)(param_3 + 8) = puVar3;
    *param_3 = 0x11;
    break;
  case 0xd:
    puVar3 = (uint *)FUN_0c1a1be4(param_1,(int)*(short *)(param_3 + 8) << 0x18 |
                                          (uint)param_3[10] << 0x10 | 0xb);
    *(uint **)(param_3 + 8) = puVar3;
    *param_3 = 0x11;
    break;
  case 0xe:
    bVar13 = param_3[10];
    iVar15 = FUN_0c1b0afc();
    if (iVar15 <= (int)(uint)bVar13) {
      *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
    }
    puVar3 = (uint *)FUN_0c1a1be4(param_1,(int)*(short *)(param_3 + 8) << 0x18 |
                                          (uint)param_3[10] << 0x10 | 0xd);
    *(uint **)(param_3 + 8) = puVar3;
    *param_3 = 0x11;
    puVar19 = (uint *)(uint)bVar13;
    break;
  case 0xf:
    bVar13 = param_3[10];
    iVar15 = FUN_0c1b0afc();
    if (iVar15 <= (int)(uint)bVar13) {
      *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
    }
    puVar3 = (uint *)FUN_0c1a1be4(param_1,(int)*(short *)(param_3 + 8) << 0x18 |
                                          (uint)param_3[10] << 0x10 | 0xe);
    *(uint **)(param_3 + 8) = puVar3;
    *param_3 = 0x11;
    puVar19 = (uint *)(uint)bVar13;
    break;
  default:
FUN_0c1a4554:
    switch(param_2) {
    case (uint *)0x0:
    case (uint *)0x1:
    case (uint *)0x2:
    case (uint *)0x3:
    case (uint *)0x4:
    case (uint *)0x5:
    case (uint *)0x6:
    case (uint *)0x7:
    case (uint *)0x8:
    case (uint *)0x9:
    case (uint *)0xa:
    case (uint *)0xb:
      goto FUN_0c1a4586;
    case (uint *)0xc:
      goto FUN_0c1a4798;
    case (uint *)0xd:
    case (uint *)0x10:
      goto FUN_0c1a4668;
    case (uint *)0xe:
    case (uint *)0xf:
    case (uint *)0x11:
    case (uint *)0x12:
      if (bVar13 == 6) {
FUN_0c1a483a:
        puStack_28 = *(uint **)(param_3 + 8);
        puStack_24 = *(uint **)(param_3 + 0xc);
        goto code_r0x0c1a4842;
      }
      if (bVar13 == 5) {
        uVar27 = *(undefined8 *)(param_3 + 8);
FUN_0c1a488e:
        puVar3 = (uint *)FUN_0c1b4240((int)uVar27,&puStack_28,0);
        if (puVar3 != (uint *)0x0) {
code_r0x0c1a4842:
          if ((*(int *)(param_3 + 0x10) == *(int *)(param_3 + 0x14)) &&
             (pcVar10 = (char *)((int)puStack_24 + (uint)((uint *)0xffffff80 < puStack_28)),
             pcVar10 == (char *)0x0 &&
             (char *)(uint)((byte *)0xff < (byte *)((int)puStack_28 + 0x7f)) <= pcVar10)) {
            return puVar3;
          }
        }
      }
      goto code_r0x0c1a2b7c;
    case (uint *)0x13:
      goto FUN_0c1a3b58;
    case (uint *)0x14:
      goto FUN_0c1a47dc;
    default:
      goto LAB_0c1a4596;
    }
  case 0x12:
  case 0x13:
    iVar15 = *(int *)(param_3 + 8);
    if (bVar13 == 0x12) {
      *param_3 = 8;
      *(uint *)(param_3 + 8) =
           (uint)(*(int *)(*(int *)(*param_1 + 0x34) + iVar15 * 4) << 0x11) >> 0x18;
    }
    else {
      *(uint *)(*(int *)(*param_1 + 0x34) + iVar15 * 4) =
           *(uint *)(*(int *)(*param_1 + 0x34) + iVar15 * 4) & 0xffffff | 0x2000000;
      *param_3 = 0x11;
    }
  }
  switch(param_2) {
  case (uint *)0x0:
  case (uint *)0x1:
  case (uint *)0x2:
  case (uint *)0x3:
  case (uint *)0x4:
  case (uint *)0x5:
  case (uint *)0x6:
  case (uint *)0x7:
  case (uint *)0x8:
  case (uint *)0x9:
  case (uint *)0xa:
  case (uint *)0xb:
FUN_0c1a4586:
    if ((*(int *)(param_3 + 0x10) == *(int *)(param_3 + 0x14)) && (*param_3 - 5 < 2)) {
      return puVar3;
    }
  case (uint *)0xe:
  case (uint *)0xf:
  case (uint *)0x11:
  case (uint *)0x12:
code_r0x0c1a2b7c:
    ppuVar25 = (uint **)&stack0xffffffe8;
    bVar13 = *param_3;
    puVar21 = unaff_r6;
    switch(bVar13) {
    case 9:
      puVar21 = (uint *)(uint)param_3[8];
      *param_3 = 8;
      *(uint **)(param_3 + 8) = puVar21;
LAB_0c1a2bb0:
      if (*(int *)(param_3 + 0x10) == *(int *)(param_3 + 0x14)) {
        return puVar21;
      }
      iVar15 = FUN_0c1b0afc(param_1);
      if (iVar15 <= (int)puVar21) {
        FUN_0c1a23a8(param_1,param_3,*(undefined4 *)(param_3 + 8));
        return *(uint **)(param_3 + 8);
      }
      break;
    case 10:
      uVar4 = FUN_0c1a1be4(param_1,*(int *)(param_3 + 8) << 0x10 | 9);
      *(undefined4 *)(param_3 + 8) = uVar4;
      *param_3 = 0x11;
      FUN_0c1a26dc(param_1,param_3);
      bVar13 = *param_3;
      puVar19 = unaff_r8;
      goto joined_r0x0c1a2c46;
    case 0xb:
      iVar15 = **(int **)(param_1[2] + 0x44);
      puVar9 = (undefined4 *)(iVar15 + *(int *)(param_3 + 8) * 0x18);
      puVar21 = (uint *)0xc1a2c90;
      switch(*(byte *)(puVar9 + 2) & 0x3f) {
      case 0:
        *param_3 = 1;
        break;
      case 1:
        *param_3 = 3;
        break;
      case 3:
        *param_3 = 6;
        uVar4 = puVar9[1];
        *(undefined4 *)(param_3 + 8) = *puVar9;
        *(undefined4 *)(param_3 + 0xc) = uVar4;
        break;
      case 4:
      case 0x14:
        *param_3 = 7;
        *(undefined4 *)(param_3 + 8) = *(undefined4 *)(iVar15 + *(int *)(param_3 + 8) * 0x18);
        break;
      case 0x11:
        *param_3 = 2;
        break;
      case 0x13:
        *param_3 = 5;
        uVar4 = puVar9[1];
        *(undefined4 *)(param_3 + 8) = *puVar9;
        *(undefined4 *)(param_3 + 0xc) = uVar4;
      }
      break;
    case 0xc:
      puVar21 = (uint *)(uint)param_3[10];
      unaff_r8 = (uint *)(int)*(short *)(param_3 + 8);
      if ((int)unaff_r8 < (int)puVar21) {
        iVar15 = FUN_0c1b0afc();
        if (iVar15 <= (int)puVar21) {
          *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
        }
        iVar15 = FUN_0c1b0afc(param_1);
        if (iVar15 <= (int)unaff_r8) {
LAB_0c1a2d0a:
          *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
        }
      }
      else {
        iVar15 = FUN_0c1b0afc();
        if (iVar15 <= (int)unaff_r8) {
          *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
        }
        iVar15 = FUN_0c1b0afc(param_1);
        if (iVar15 <= (int)puVar21) goto LAB_0c1a2d0a;
      }
      uVar4 = FUN_0c1a1be4(param_1,(int)*(short *)(param_3 + 8) << 0x18 | (uint)param_3[10] << 0x10
                                   | 0xc);
      *(undefined4 *)(param_3 + 8) = uVar4;
      *param_3 = 0x11;
      break;
    case 0xd:
      uVar4 = FUN_0c1a1be4(param_1,(int)*(short *)(param_3 + 8) << 0x18 | (uint)param_3[10] << 0x10
                                   | 0xb);
      *(undefined4 *)(param_3 + 8) = uVar4;
      *param_3 = 0x11;
      break;
    case 0xe:
      bVar13 = param_3[10];
      iVar15 = FUN_0c1b0afc();
      if (iVar15 <= (int)(uint)bVar13) {
        *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
      }
      uVar4 = FUN_0c1a1be4(param_1,(int)*(short *)(param_3 + 8) << 0x18 | (uint)param_3[10] << 0x10
                                   | 0xd);
      *(undefined4 *)(param_3 + 8) = uVar4;
      *param_3 = 0x11;
      puVar21 = (uint *)(uint)bVar13;
      break;
    case 0xf:
      bVar13 = param_3[10];
      iVar15 = FUN_0c1b0afc();
      if (iVar15 <= (int)(uint)bVar13) {
        *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
      }
      uVar4 = FUN_0c1a1be4(param_1,(int)*(short *)(param_3 + 8) << 0x18 | (uint)param_3[10] << 0x10
                                   | 0xe);
      *(undefined4 *)(param_3 + 8) = uVar4;
      *param_3 = 0x11;
      puVar21 = (uint *)(uint)bVar13;
      break;
    default:
      if (bVar13 == 8) {
        puVar21 = *(uint **)(param_3 + 8);
        goto LAB_0c1a2bb0;
      }
      break;
    case 0x12:
    case 0x13:
      iVar15 = *(int *)(param_3 + 8);
      if (bVar13 == 0x12) {
        *param_3 = 8;
        puVar21 = (uint *)((uint)(*(int *)(*(int *)(*param_1 + 0x34) + iVar15 * 4) << 0x11) >> 0x18)
        ;
        *(uint **)(param_3 + 8) = puVar21;
        goto LAB_0c1a2bb0;
      }
      *(uint *)(*(int *)(*param_1 + 0x34) + iVar15 * 4) =
           *(uint *)(*(int *)(*param_1 + 0x34) + iVar15 * 4) & 0xffffff | 0x2000000;
      *param_3 = 0x11;
    }
    FUN_0c1a26dc(param_1,param_3);
    bVar13 = *param_3;
    puVar19 = unaff_r8;
joined_r0x0c1a2c46:
    if (bVar13 == 8) {
      puVar21 = *(uint **)(param_3 + 8);
      iVar15 = FUN_0c1b0afc(param_1);
      uVar14 = (uint)(byte)param_1[0xd];
      if (iVar15 <= (int)puVar21) {
        uVar18 = uVar14 - 1;
        uVar14 = uVar18 & 0xff;
        *(char *)(param_1 + 0xd) = (char)uVar18;
      }
    }
    else {
      uVar14 = (uint)(byte)param_1[0xd];
    }
    uVar14 = uVar14 + 1;
    if (uVar14 <= *(byte *)(*param_1 + 8)) {
LAB_0c1a2bee:
      *(char *)(param_1 + 0xd) = (char)uVar14;
      FUN_0c1a23a8(param_1,param_3,(uVar14 & 0xff) - 1);
      return *(uint **)(param_3 + 8);
    }
    if (uVar14 < 0xff) {
      *(char *)(*param_1 + 8) = (char)uVar14;
      uVar14 = (byte)param_1[0xd] + 1;
      goto LAB_0c1a2bee;
    }
    puVar26 = (uint *)0xc1a2e33;
    uVar28 = FUN_0c1ac7e8(param_1[2],0x2cbbcf9c);
    puVar3 = unaff_r4;
    unaff_r4 = unaff_r7;
    goto FUN_0c1a2e38;
  case (uint *)0xc:
FUN_0c1a4798:
    unaff_r9 = puVar21;
    FUN_0c1a26dc(param_1,param_3);
    if (*param_3 == 8) {
      param_2 = *(uint **)(param_3 + 8);
      iVar15 = FUN_0c1b0afc(param_1);
      uVar14 = (uint)(byte)param_1[0xd];
      if (iVar15 <= (int)param_2) {
        uVar18 = uVar14 - 1;
        uVar14 = uVar18 & 0xff;
        *(char *)(param_1 + 0xd) = (char)uVar18;
      }
    }
    else {
      uVar14 = (uint)(byte)param_1[0xd];
    }
    uVar14 = uVar14 + 1;
    if (uVar14 <= *(byte *)(*param_1 + 8)) {
code_r0x0c1a47c4:
      *(char *)(param_1 + 0xd) = (char)uVar14;
      iVar15 = (uVar14 & 0xff) - 1;
      FUN_0c1a201c();
      if (*param_3 == 0x10) {
        FUN_0c1a196c(param_1,param_3 + 0x10,*(undefined4 *)(param_3 + 8));
      }
      iVar2 = *(int *)(param_3 + 0x10);
      iVar17 = *(int *)(param_3 + 0x14);
      if (iVar2 != iVar17) {
        for (; iVar2 != -1; iVar2 = iVar2 + 1 + iVar24) {
          puVar19 = (uint *)(*(int *)(*param_1 + 0x34) + iVar2 * 4);
          if ((iVar2 < 1) ||
             (-1 < (int)((uint)*(byte *)((puVar19[-1] & 0x7f) + 0x2cd760d0) << 0x1b))) {
            uVar14 = *puVar19;
          }
          else {
            uVar14 = puVar19[-1];
          }
          if ((uVar14 & 0x7f) != 0x43) goto LAB_0c1a249e;
          iVar24 = (*(uint *)(*(int *)(*param_1 + 0x34) + iVar2 * 4) >> 7) - 0xffffff;
          if (iVar24 == -1) break;
        }
        do {
          if (iVar17 == -1) goto LAB_0c1a2520;
          puVar19 = (uint *)(*(int *)(*param_1 + 0x34) + iVar17 * 4);
          if ((iVar17 < 1) ||
             (puVar3 = puVar19 + -1,
             -1 < (int)((uint)*(byte *)((puVar19[-1] & 0x7f) + 0x2cd760d0) << 0x1b))) {
            puVar3 = puVar19;
          }
          if ((*puVar3 & 0x7f) != 0x43) goto LAB_0c1a249e;
          iVar2 = (*(uint *)(*(int *)(*param_1 + 0x34) + iVar17 * 4) >> 7) - 0xffffff;
          if (iVar2 == -1) {
            puVar19 = (uint *)0xffffffff;
            puVar3 = (uint *)0xffffffff;
            goto LAB_0c1a24da;
          }
          iVar17 = iVar17 + 1 + iVar2;
        } while( true );
      }
      goto LAB_0c1a23ca;
    }
    if (uVar14 < 0xff) {
      *(char *)(*param_1 + 8) = (char)uVar14;
      uVar14 = (byte)param_1[0xd] + 1;
      goto code_r0x0c1a47c4;
    }
    break;
  case (uint *)0xd:
  case (uint *)0x10:
FUN_0c1a4668:
    if ((*(int *)(param_3 + 0x10) == *(int *)(param_3 + 0x14)) && (*param_3 - 5 < 2)) {
      return puVar3;
    }
    puVar19 = (uint *)FUN_0c1a139c(param_1,param_3);
    if (puVar19 != (uint *)0x0) {
      return puVar19;
    }
    goto code_r0x0c1a2b7c;
  case (uint *)0x13:
FUN_0c1a3b58:
    uVar14 = (uint)*param_3;
    switch(uVar14) {
    case 9:
      *(uint *)(param_3 + 8) = (uint)param_3[8];
      *param_3 = 8;
      uVar4 = FUN_0c1a2530(param_1,param_3,0);
      goto LAB_0c1a3bb4;
    case 10:
      uVar4 = FUN_0c1a1be4(param_1,*(int *)(param_3 + 8) << 0x10 | 9);
      *(undefined4 *)(param_3 + 8) = uVar4;
      *param_3 = 0x11;
      uVar4 = FUN_0c1a2530(param_1,param_3,0);
      goto LAB_0c1a3bb4;
    case 0xb:
      iVar15 = **(int **)(param_1[2] + 0x44);
      puVar9 = (undefined4 *)(iVar15 + *(int *)(param_3 + 8) * 0x18);
      switch(*(byte *)(puVar9 + 2) & 0x3f) {
      case 0:
        *param_3 = 1;
        goto LAB_0c1a3c1a;
      case 1:
        *param_3 = 3;
        goto LAB_0c1a3c1a;
      default:
        goto FUN_0c1a3bd6;
      case 3:
        *param_3 = 6;
        uVar4 = puVar9[1];
        *(undefined4 *)(param_3 + 8) = *puVar9;
        *(undefined4 *)(param_3 + 0xc) = uVar4;
        break;
      case 4:
      case 0x14:
        *param_3 = 7;
        *(undefined4 *)(param_3 + 8) = *(undefined4 *)(iVar15 + *(int *)(param_3 + 8) * 0x18);
        break;
      case 0x11:
        *param_3 = 2;
        break;
      case 0x13:
        *param_3 = 5;
        uVar4 = puVar9[1];
        *(undefined4 *)(param_3 + 8) = *puVar9;
        *(undefined4 *)(param_3 + 0xc) = uVar4;
      }
LAB_0c1a3be4:
      uVar4 = 0xffffffff;
      goto LAB_0c1a3bb4;
    case 0xc:
      uVar14 = (uint)param_3[10];
      iVar15 = (int)*(short *)(param_3 + 8);
      if (iVar15 < (int)uVar14) {
        iVar2 = FUN_0c1b0afc();
        if (iVar2 <= (int)uVar14) {
          *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
        }
        iVar2 = FUN_0c1b0afc(param_1);
        if (iVar2 <= iVar15) {
LAB_0c1a3d5e:
          *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
        }
      }
      else {
        iVar2 = FUN_0c1b0afc();
        if (iVar2 <= iVar15) {
          *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
        }
        iVar15 = FUN_0c1b0afc(param_1);
        if (iVar15 <= (int)uVar14) goto LAB_0c1a3d5e;
      }
      uVar4 = FUN_0c1a1be4(param_1,(int)*(short *)(param_3 + 8) << 0x18 | (uint)param_3[10] << 0x10
                                   | 0xc);
      *(undefined4 *)(param_3 + 8) = uVar4;
      *param_3 = 0x11;
      break;
    case 0xd:
      uVar4 = FUN_0c1a1be4(param_1,(int)*(short *)(param_3 + 8) << 0x18 | (uint)param_3[10] << 0x10
                                   | 0xb);
      *(undefined4 *)(param_3 + 8) = uVar4;
      *param_3 = 0x11;
      break;
    case 0xe:
      bVar13 = param_3[10];
      iVar15 = FUN_0c1b0afc();
      if (iVar15 <= (int)(uint)bVar13) {
        *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
      }
      uVar4 = FUN_0c1a1be4(param_1,(int)*(short *)(param_3 + 8) << 0x18 | (uint)param_3[10] << 0x10
                                   | 0xd);
      *(undefined4 *)(param_3 + 8) = uVar4;
      *param_3 = 0x11;
      break;
    case 0xf:
      bVar13 = param_3[10];
      iVar15 = FUN_0c1b0afc();
      if (iVar15 <= (int)(uint)bVar13) {
        *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
      }
      uVar4 = FUN_0c1a1be4(param_1,(int)*(short *)(param_3 + 8) << 0x18 | (uint)param_3[10] << 0x10
                                   | 0xe);
      *(undefined4 *)(param_3 + 8) = uVar4;
      *param_3 = 0x11;
      uVar4 = FUN_0c1a2530(param_1,param_3,0);
      goto LAB_0c1a3bb4;
    default:
      if (uVar14 == 0x10) {
        puVar19 = (uint *)(*(int *)(*param_1 + 0x34) + *(int *)(param_3 + 8) * 4);
        if ((0 < *(int *)(param_3 + 8)) &&
           ((int)((uint)*(byte *)((puVar19[-1] & 0x7f) + 0x2cd760d0) << 0x1b) < 0)) {
          puVar19 = puVar19 + -1;
        }
        *puVar19 = *puVar19 ^ 0x8000;
        uVar4 = *(undefined4 *)(param_3 + 8);
        goto LAB_0c1a3bb4;
      }
FUN_0c1a3bd6:
      if ((uVar14 < 0x11) && ((uVar14 == 2 || (uVar14 - 4 < 4)))) goto LAB_0c1a3be4;
      break;
    case 0x12:
    case 0x13:
      iVar15 = *(int *)(param_3 + 8);
      if (uVar14 == 0x12) {
        *param_3 = 8;
        *(uint *)(param_3 + 8) =
             (uint)(*(int *)(*(int *)(*param_1 + 0x34) + iVar15 * 4) << 0x11) >> 0x18;
      }
      else {
        *(uint *)(*(int *)(*param_1 + 0x34) + iVar15 * 4) =
             *(uint *)(*(int *)(*param_1 + 0x34) + iVar15 * 4) & 0xffffff | 0x2000000;
        *param_3 = 0x11;
      }
    }
LAB_0c1a3c1a:
    uVar4 = FUN_0c1a2530(param_1,param_3,0);
LAB_0c1a3bb4:
    FUN_0c1a196c(param_1,param_3 + 0x14,uVar4);
    uVar4 = *(undefined4 *)(param_3 + 0x10);
    param_1[5] = param_1[4];
    puVar19 = (uint *)FUN_0c1a14f0(param_1,uVar4,param_1[4]);
    param_3[0x10] = 0xff;
    param_3[0x11] = 0xff;
    param_3[0x12] = 0xff;
    param_3[0x13] = 0xff;
    return puVar19;
  case (uint *)0x14:
FUN_0c1a47dc:
    FUN_0c1a26dc(param_1,param_3);
    bVar13 = *param_3;
    if (bVar13 != 3) {
      if (bVar13 == 0x10) {
        uVar4 = *(undefined4 *)(param_3 + 8);
        goto code_r0x0c1a4800;
      }
      if (bVar13 != 1) {
        uVar4 = FUN_0c1a2530(param_1,param_3,1);
        goto code_r0x0c1a4800;
      }
    }
    uVar4 = 0xffffffff;
code_r0x0c1a4800:
    FUN_0c1a196c(param_1,param_3 + 0x10,uVar4);
    uVar4 = *(undefined4 *)(param_3 + 0x14);
    param_1[5] = param_1[4];
    puVar19 = (uint *)FUN_0c1a14f0(param_1,uVar4,param_1[4]);
    param_3[0x14] = 0xff;
    param_3[0x15] = 0xff;
    param_3[0x16] = 0xff;
    param_3[0x17] = 0xff;
    return puVar19;
  default:
LAB_0c1a4596:
    return puVar3;
  }
  puVar26 = (uint *)&UNK_0c1a49d7;
  uVar28 = FUN_0c1ac7e8(param_1[2],0x2cbbcf9c);
  unaff_r5 = puStack_24;
  puVar3 = puStack_28;
  uVar14 = (uint)(uVar28 >> 0x20);
  puVar5 = (uint *)uVar28;
  puStack_44 = param_2;
  puStack_48 = param_1;
  puVar21 = puVar5;
  puStack_4c = in_stack_ffffffe0;
  switch((char)*puStack_24) {
  case '\t':
    puStack_24[2] = (uint)(byte)puStack_24[2];
    *(char *)puStack_24 = '\b';
    goto FUN_0c1a4a46;
  case '\n':
    uVar18 = puStack_24[2] << 0x10 | 9;
    break;
  case '\v':
    puVar21 = (uint *)**(int **)(puVar5[2] + 0x44);
    puVar8 = puVar21 + puStack_24[2] * 6;
    switch((byte)puVar8[2] & 0x3f) {
    case 0:
      *(char *)puStack_24 = '\x01';
      break;
    case 1:
      *(char *)puStack_24 = '\x03';
      break;
    case 3:
      *(char *)puStack_24 = '\x06';
      uVar18 = puVar8[1];
      puStack_24[2] = *puVar8;
      puStack_24[3] = uVar18;
      break;
    case 4:
    case 0x14:
      *(char *)puStack_24 = '\a';
      puStack_24[2] = puVar21[puStack_24[2] * 6];
      break;
    case 0x11:
      *(char *)puStack_24 = '\x02';
      break;
    case 0x13:
      *(char *)puStack_24 = '\x05';
      uVar18 = puVar8[1];
      puStack_24[2] = *puVar8;
      puStack_24[3] = uVar18;
    }
    goto FUN_0c1a4a46;
  case '\f':
    uVar18 = (uint)*(byte *)((int)puStack_24 + 10);
    iVar15 = (int)(short)puStack_24[2];
    if (iVar15 < (int)uVar18) {
      iVar2 = FUN_0c1b0afc();
      if (iVar2 <= (int)uVar18) {
        *(char *)(puVar5 + 0xd) = (char)puVar5[0xd] + -1;
      }
      iVar2 = FUN_0c1b0afc(puVar5);
      if (iVar2 <= iVar15) {
code_r0x0c1a4bfe:
        *(char *)(puVar5 + 0xd) = (char)puVar5[0xd] + -1;
      }
    }
    else {
      iVar2 = FUN_0c1b0afc();
      if (iVar2 <= iVar15) {
        *(char *)(puVar5 + 0xd) = (char)puVar5[0xd] + -1;
      }
      iVar15 = FUN_0c1b0afc(puVar5);
      if (iVar15 <= (int)uVar18) goto code_r0x0c1a4bfe;
    }
    uVar18 = (int)(short)unaff_r5[2] << 0x18 | (uint)*(byte *)((int)unaff_r5 + 10) << 0x10 | 0xc;
    break;
  case '\r':
    uVar18 = (int)(short)puStack_24[2] << 0x18 | (uint)*(byte *)((int)puStack_24 + 10) << 0x10 | 0xb
    ;
    break;
  case '\x0e':
    bVar13 = *(byte *)((int)puStack_24 + 10);
    iVar15 = FUN_0c1b0afc();
    if (iVar15 <= (int)(uint)bVar13) {
      *(char *)(puVar5 + 0xd) = (char)puVar5[0xd] + -1;
    }
    uVar18 = (int)(short)unaff_r5[2] << 0x18 | (uint)*(byte *)((int)unaff_r5 + 10) << 0x10 | 0xd;
    break;
  case '\x0f':
    bVar13 = *(byte *)((int)puStack_24 + 10);
    iVar15 = FUN_0c1b0afc();
    if (iVar15 <= (int)(uint)bVar13) {
      *(char *)(puVar5 + 0xd) = (char)puVar5[0xd] + -1;
    }
    uVar18 = (int)(short)unaff_r5[2] << 0x18 | (uint)*(byte *)((int)unaff_r5 + 10) << 0x10 | 0xe;
    break;
  default:
    goto FUN_0c1a4a46;
  case '\x12':
  case '\x13':
    uVar18 = puStack_24[2];
    if ((char)*puStack_24 == '\x12') {
      *(char *)puStack_24 = '\b';
      puStack_24[2] = (uint)(*(int *)(*(int *)(*puVar5 + 0x34) + uVar18 * 4) << 0x11) >> 0x18;
    }
    else {
      *(uint *)(*(int *)(*puVar5 + 0x34) + uVar18 * 4) =
           *(uint *)(*(int *)(*puVar5 + 0x34) + uVar18 * 4) & 0xffffff | 0x2000000;
      *(char *)puStack_24 = '\x11';
      puVar21 = (uint *)0x11;
    }
    goto FUN_0c1a4a46;
  }
  puVar21 = (uint *)FUN_0c1a1be4(puVar5,uVar18);
  unaff_r5[2] = (uint)puVar21;
  *(char *)unaff_r5 = '\x11';
FUN_0c1a4a46:
  if ((uVar28 < 0xc00000000) &&
     (puVar21 = (uint *)FUN_0c1a1768(puVar5,uVar14,puVar3,unaff_r5), puVar21 != (uint *)0x0)) {
    return puVar21;
  }
  switch(uVar14) {
  case 0:
  case 2:
    if ((puVar3[4] == puVar3[5]) && ((byte)*puVar3 - 5 < 2)) {
      uStack_68 = *puVar3;
      uStack_64 = puVar3[1];
      uStack_60 = puVar3[2];
      uStack_5c = puVar3[3];
      uStack_58 = puVar3[4];
      uStack_54 = puVar3[5];
      uVar18 = unaff_r5[1];
      uVar1 = unaff_r5[2];
      uVar23 = unaff_r5[3];
      *puVar3 = *unaff_r5;
      puVar3[1] = uVar18;
      puVar3[2] = uVar1;
      puVar3[3] = uVar23;
      uVar18 = unaff_r5[5];
      puVar3[4] = unaff_r5[4];
      puVar3[5] = uVar18;
      uVar4 = 1;
      *unaff_r5 = uStack_68;
      unaff_r5[1] = uStack_64;
      unaff_r5[2] = uStack_60;
      unaff_r5[3] = uStack_5c;
      unaff_r5[4] = uStack_58;
      unaff_r5[5] = uStack_54;
    }
    else {
      uVar4 = 0;
    }
    if ((((uVar14 == 0) && ((char)*unaff_r5 == '\x06')) && (unaff_r5[4] == unaff_r5[5])) &&
       (uVar1 = unaff_r5[2] + 0x7f, uVar18 = unaff_r5[3] + (uint)(0xffffff80 < unaff_r5[2]),
       uVar18 == 0 && (0xff < uVar1) <= uVar18)) {
      puVar21 = (uint *)FUN_0c1a2fd4(puVar5,puVar3,unaff_r5,0x15,uVar1,uVar4,puVar3,0x2f,6);
    }
    else {
      puVar21 = (uint *)FUN_0c1a3134(puVar5,uVar14,puVar3,unaff_r5,uVar4,puVar3);
    }
    break;
  case 1:
    if (((char)*unaff_r5 == '\x06') && (unaff_r5[4] == unaff_r5[5])) {
      uVar18 = unaff_r5[2];
      uVar23 = unaff_r5[3];
      uVar1 = uVar23 + (0xffffff80 < uVar18);
      if ((uVar1 == 0 && (0xff < uVar18 + 0x7f) <= uVar1) &&
         (-(uint)(0x7f < uVar18) == uVar23 &&
          (uint)(0xff < 0x7f - uVar18) <= -(uint)(0x7f < uVar18) - uVar23)) {
        puVar19 = (uint *)FUN_0c1a2fd4(puVar5,puVar3,unaff_r5,0x15,0x7f - uVar18,0,puVar3,0x2f,7);
        *(uint *)(*(int *)(*puVar5 + 0x34) + (puVar5[4] + 0x3fffffff) * 4) =
             *(uint *)(*(int *)(*puVar5 + 0x34) + (puVar5[4] + 0x3fffffff) * 4) & 0xff00ffff |
             (uVar18 + 0x7f) * 0x10000;
        return puVar19;
      }
    }
  case 3:
  case 4:
  case 5:
  case 6:
    puVar21 = (uint *)FUN_0c1a3134(puVar5,uVar14,puVar3,unaff_r5,0,puVar3);
    break;
  case 7:
  case 8:
  case 9:
    if (((byte)*puVar3 == 6) && (iVar15 = FUN_0c1a376c(puVar5,puVar3), iVar15 != 0)) {
      uStack_68 = *puVar3;
      uStack_64 = puVar3[1];
      uStack_60 = puVar3[2];
      uStack_5c = puVar3[3];
      uStack_58 = puVar3[4];
      uStack_54 = puVar3[5];
      uVar18 = unaff_r5[1];
      uVar1 = unaff_r5[2];
      uVar23 = unaff_r5[3];
      *puVar3 = *unaff_r5;
      puVar3[1] = uVar18;
      puVar3[2] = uVar1;
      puVar3[3] = uVar23;
      uVar18 = unaff_r5[5];
      puVar3[4] = unaff_r5[4];
      puVar3[5] = uVar18;
      uVar4 = 1;
      *unaff_r5 = uStack_68;
      unaff_r5[1] = uStack_64;
      unaff_r5[2] = uStack_60;
      unaff_r5[3] = uStack_5c;
      unaff_r5[4] = uStack_58;
      unaff_r5[5] = uStack_54;
    }
    else {
      if (((char)*unaff_r5 != '\x06') || (iVar15 = FUN_0c1a376c(puVar5,unaff_r5), iVar15 == 0)) {
        uVar4 = FUN_0c1a2b7c(puVar5,unaff_r5);
        puVar19 = (uint *)FUN_0c1a2fd4(puVar5,puVar3,unaff_r5,uVar14 + 0x22 & 0xff,uVar4,0,puVar3,
                                       0x2e,uVar14 + 6 & 0xff);
        return puVar19;
      }
      uVar4 = 0;
    }
    puVar21 = (uint *)FUN_0c1a2fd4(puVar5,puVar3,unaff_r5,uVar14 + 0x16 & 0xff,unaff_r5[2],uVar4,
                                   puVar3,0x30,uVar14 + 6 & 0xff);
    break;
  case 10:
    if (((byte)*puVar3 == 6) && (uVar14 = puVar3[4], uVar14 == puVar3[5])) {
      uVar14 = puVar3[2];
      uVar18 = puVar3[3] + (uint)(0xffffff80 < uVar14);
      if (uVar18 == 0 && (0xff < uVar14 + 0x7f) <= uVar18) {
        uStack_68 = *puVar3;
        uStack_64 = puVar3[1];
        uStack_60 = puVar3[2];
        uStack_5c = puVar3[3];
        uStack_58 = puVar3[4];
        uStack_54 = puVar3[5];
        uVar18 = unaff_r5[1];
        uVar1 = unaff_r5[2];
        uVar23 = unaff_r5[3];
        *puVar3 = *unaff_r5;
        puVar3[1] = uVar18;
        puVar3[2] = uVar1;
        puVar3[3] = uVar23;
        uVar18 = unaff_r5[5];
        puVar3[4] = unaff_r5[4];
        puVar3[5] = uVar18;
        *unaff_r5 = uStack_68;
        unaff_r5[1] = uStack_64;
        unaff_r5[2] = uStack_60;
        unaff_r5[3] = uStack_5c;
        unaff_r5[4] = uStack_58;
        unaff_r5[5] = uStack_54;
        puVar19 = (uint *)FUN_0c1a2fd4(puVar5,puVar3,unaff_r5,0x21,uVar14 + 0x7f,1,puVar3,0x2f,0x10)
        ;
        return puVar19;
      }
    }
    if (((char)*unaff_r5 == '\x06') && (uVar14 = unaff_r5[4], uVar14 == unaff_r5[5])) {
      uVar18 = unaff_r5[2];
      uVar14 = unaff_r5[3];
      uVar1 = uVar14 + (0xffffff80 < uVar18);
      if (uVar1 == 0 && (0xff < uVar18 + 0x7f) <= uVar1) {
        uVar1 = 0x7f - uVar18;
        uVar23 = -uVar14 - (uint)(0x7f < uVar18);
        uVar14 = uVar23 - (0xff >= uVar1);
        if (uVar23 == 0 && (0xff < uVar1) <= uVar23) {
          puVar19 = (uint *)FUN_0c1a2fd4(puVar5,puVar3,unaff_r5,0x20,uVar1,0,puVar3,0x2f,0x10);
          *(uint *)(*(int *)(*puVar5 + 0x34) + (puVar5[4] + 0x3fffffff) * 4) =
               *(uint *)(*(int *)(*puVar5 + 0x34) + (puVar5[4] + 0x3fffffff) * 4) & 0xff00ffff |
               (uVar18 + 0x7f) * 0x10000;
          return puVar19;
        }
      }
    }
    uVar6 = FUN_0c1a2b7c(puVar5,unaff_r5,uVar14);
    uVar4 = 0x10;
    uVar16 = 0x2c;
    goto code_r0x0c1a4da0;
  case 0xb:
    if (((char)*unaff_r5 == '\x06') && (uVar14 = unaff_r5[4], uVar14 == unaff_r5[5])) {
      uVar1 = unaff_r5[2] + 0x7f;
      uVar18 = unaff_r5[3] + (uint)(0xffffff80 < unaff_r5[2]);
      uVar14 = uVar18 - (0xff >= uVar1);
      if (uVar18 == 0 && (0xff < uVar1) <= uVar18) {
        puVar19 = (uint *)FUN_0c1a2fd4(puVar5,puVar3,unaff_r5,0x20,uVar1,0,puVar3,0x2f,0x11);
        return puVar19;
      }
    }
    uVar6 = FUN_0c1a2b7c(puVar5,unaff_r5,uVar14);
    uVar4 = 0x11;
    uVar16 = 0x2d;
code_r0x0c1a4da0:
    puVar19 = (uint *)FUN_0c1a2fd4(puVar5,puVar3,unaff_r5,uVar16,uVar6,0,puVar3,0x2e,uVar4);
    return puVar19;
  case 0xc:
    FUN_0c1a26dc(puVar5,unaff_r5);
    if ((char)*unaff_r5 == '\b') {
      uVar18 = unaff_r5[2];
      iVar15 = FUN_0c1b0afc(puVar5);
      uVar14 = (uint)(byte)puVar5[0xd];
      if (iVar15 <= (int)uVar18) {
        uVar18 = uVar14 - 1;
        uVar14 = uVar18 & 0xff;
        *(char *)(puVar5 + 0xd) = (char)uVar18;
      }
    }
    else {
      uVar14 = (uint)(byte)puVar5[0xd];
    }
    uVar14 = uVar14 + 1;
    if (uVar14 <= *(byte *)(*puVar5 + 8)) {
code_r0x0c1a4de4:
      *(char *)(puVar5 + 0xd) = (char)uVar14;
      puVar19 = (uint *)FUN_0c1a23a8(puVar5,unaff_r5,(uVar14 & 0xff) - 1);
      if ((int)puVar5[5] < (int)puVar5[4]) {
        iVar2 = *(int *)(*puVar5 + 0x34);
        iVar15 = puVar5[4] + 0x3fffffff;
        uVar14 = *(uint *)(iVar2 + iVar15 * 4);
        if ((uVar14 & 0x7f) == 0x35) {
          uVar18 = uVar14 << 8;
          if ((char)*unaff_r5 == '\b') {
            uVar14 = unaff_r5[2];
            puVar19 = (uint *)FUN_0c1b0afc(puVar5);
            if ((int)puVar19 <= (int)uVar14) {
              *(char *)(puVar5 + 0xd) = (char)puVar5[0xd] + -1;
            }
            uVar14 = *(uint *)(iVar2 + iVar15 * 4);
          }
          *(uint *)(iVar2 + iVar15 * 4) =
               uVar14 & 0xff00807f | (puVar3[2] & 0xff) << 7 | ((uVar18 >> 0x18) + 1 & 0xff) << 0x10
          ;
          return puVar19;
        }
      }
      FUN_0c1a1be4(puVar5,puVar3[2] << 7 | 0x20035);
      if (((char)*unaff_r5 == '\b') &&
         (uVar14 = unaff_r5[2], iVar15 = FUN_0c1b0afc(puVar5), iVar15 <= (int)uVar14)) {
        *(char *)(puVar5 + 0xd) = (char)puVar5[0xd] + -1;
      }
      uVar14 = *puVar5;
      iVar15 = (int)*(char *)(*(int *)(uVar14 + 0x40) + puVar5[4] + -1);
      if (iVar15 == -0x80) {
        cVar12 = 'y';
        puVar5[9] = puVar5[9] - 1;
      }
      else {
        puVar5[6] = puVar5[6] - iVar15;
        cVar12 = *(char *)((int)puVar5 + 0x35) + -1;
      }
      *(char *)((int)puVar5 + 0x35) = cVar12;
      puStack_44 = puStack_4c;
      uVar18 = (int)puVar3 - puVar5[6];
      iVar15 = puVar5[4] - 1;
      if (((int)((uVar18 ^ (int)uVar18 >> 0x1f) - ((int)uVar18 >> 0x1f)) < 0x80) &&
         (bVar13 = *(byte *)((int)puVar5 + 0x35), *(byte *)((int)puVar5 + 0x35) = bVar13 + 1,
         bVar13 < 0x79)) {
        uVar20 = (undefined1)uVar18;
      }
      else {
        uStack_50 = 0x2cbf56a4;
        uStack_58 = 8;
        uStack_54 = 0x1fffffff;
        iVar2 = FUN_0c1ac8fc(*(undefined4 *)(puVar5[2] + 0x34),*(undefined4 *)(uVar14 + 0x44),
                             puVar5[9],uVar14 + 0x24);
        uVar20 = 0x80;
        *(int *)(uVar14 + 0x44) = iVar2;
        *(int *)(iVar2 + puVar5[9] * 8) = iVar15;
        iVar2 = *(int *)(uVar14 + 0x44);
        uVar18 = puVar5[9];
        puVar5[9] = uVar18 + 1;
        *(uint **)(iVar2 + uVar18 * 8 + 4) = puVar3;
        *(undefined1 *)((int)puVar5 + 0x35) = 0;
      }
      uStack_58 = 1;
      uStack_54 = 0x7fffffff;
      uStack_50 = 0x2cbbcf78;
      puVar19 = (uint *)FUN_0c1ac8fc(*(undefined4 *)(puVar5[2] + 0x34),
                                     *(undefined4 *)(uVar14 + 0x40),iVar15,uVar14 + 0x18);
      *(uint **)(uVar14 + 0x40) = puVar19;
      *(undefined1 *)((int)puVar19 + iVar15) = uVar20;
      puVar5[6] = (uint)puVar3;
      return puVar19;
    }
    if (uVar14 < 0xff) {
      *(char *)(*puVar5 + 8) = (char)uVar14;
      uVar14 = (byte)puVar5[0xd] + 1;
      goto code_r0x0c1a4de4;
    }
    uVar27 = FUN_0c1ac7e8(puVar5[2],0x2cbbcf9c);
    iVar15 = (int)((ulonglong)uVar27 >> 0x20);
    piVar7 = (int *)uVar27;
    iVar17 = *piVar7;
    iVar24 = piVar7[4] + -1;
    iVar2 = (int)*(char *)(*(int *)(iVar17 + 0x40) + iVar24);
    if (iVar2 == -0x80) {
      iVar2 = iVar15 - piVar7[6];
      if (iVar2 < 0) {
        iVar2 = -iVar2;
      }
      iVar11 = piVar7[9] + -1;
      piVar7[9] = iVar11;
      if (0x7f < iVar2) {
        bVar13 = 0x79;
        goto LAB_0c1a53d0;
      }
      *(undefined1 *)((int)piVar7 + 0x35) = 0x7a;
    }
    else {
      iVar2 = piVar7[6] - iVar2;
      piVar7[6] = iVar2;
      uVar14 = iVar15 - iVar2;
      bVar13 = *(char *)((int)piVar7 + 0x35) - 1;
      if ((int)((uVar14 ^ (int)uVar14 >> 0x1f) - ((int)uVar14 >> 0x1f)) < 0x80) {
        if (bVar13 < 0x79) {
          uVar20 = (undefined1)uVar14;
          goto LAB_0c1a539e;
        }
        iVar11 = piVar7[9];
      }
      else {
        iVar11 = piVar7[9];
LAB_0c1a53d0:
        *(byte *)((int)piVar7 + 0x35) = bVar13;
      }
    }
    uVar20 = 0x80;
    iVar2 = FUN_0c1ac8fc(*(undefined4 *)(piVar7[2] + 0x34),*(undefined4 *)(iVar17 + 0x44),iVar11,
                         iVar17 + 0x24,8,0x1fffffff,0x2cbf56a4);
    *(int *)(iVar17 + 0x44) = iVar2;
    *(int *)(iVar2 + piVar7[9] * 8) = iVar24;
    iVar2 = *(int *)(iVar17 + 0x44);
    iVar11 = piVar7[9];
    piVar7[9] = iVar11 + 1;
    *(int *)(iVar2 + iVar11 * 8 + 4) = iVar15;
    *(undefined1 *)((int)piVar7 + 0x35) = 0;
LAB_0c1a539e:
    puVar19 = (uint *)FUN_0c1ac8fc(*(undefined4 *)(piVar7[2] + 0x34),*(undefined4 *)(iVar17 + 0x40),
                                   iVar24,iVar17 + 0x18,1,0x7fffffff,0x2cbbcf78);
    *(uint **)(iVar17 + 0x40) = puVar19;
    *(undefined1 *)((int)puVar19 + iVar24) = uVar20;
    piVar7[6] = iVar15;
    return puVar19;
  case 0xd:
  case 0x10:
    if ((byte)*puVar3 != 8) {
      uStack_68 = *puVar3;
      uStack_64 = puVar3[1];
      uStack_60 = puVar3[2];
      uStack_5c = puVar3[3];
      uStack_58 = puVar3[4];
      uStack_54 = puVar3[5];
      uVar18 = unaff_r5[1];
      uVar1 = unaff_r5[2];
      uVar23 = unaff_r5[3];
      *puVar3 = *unaff_r5;
      puVar3[1] = uVar18;
      puVar3[2] = uVar1;
      puVar3[3] = uVar23;
      uVar18 = unaff_r5[5];
      puVar3[4] = unaff_r5[4];
      puVar3[5] = uVar18;
      *unaff_r5 = uStack_68;
      unaff_r5[1] = uStack_64;
      unaff_r5[2] = uStack_60;
      unaff_r5[3] = uStack_5c;
      unaff_r5[4] = uStack_58;
      unaff_r5[5] = uStack_54;
    }
    iVar15 = FUN_0c1a2b7c(puVar5,puVar3);
    if ((char)*unaff_r5 == '\x06') {
      uVar18 = 0;
      uStack_68 = unaff_r5[2];
      uStack_64 = unaff_r5[3];
code_r0x0c1a501c:
      if ((unaff_r5[4] != unaff_r5[5]) ||
         (uStack_70 = uStack_68 + 0x7f, uVar1 = uStack_64 + (0xffffff80 < uStack_68),
         uVar1 != 0 || uVar1 < (0xff < uStack_70))) goto code_r0x0c1a4cec;
      uStack_74 = 0x3d;
    }
    else {
      if (((char)*unaff_r5 == '\x05') &&
         (iVar2 = FUN_0c1b4240((int)*(undefined8 *)(unaff_r5 + 2),&uStack_68,0), iVar2 != 0)) {
        uVar18 = 0x1000000;
        goto code_r0x0c1a501c;
      }
      uVar18 = 0;
code_r0x0c1a4cec:
      iVar2 = FUN_0c1a376c(puVar5,unaff_r5);
      if (iVar2 == 0) {
        uStack_70 = FUN_0c1a2b7c(puVar5,unaff_r5);
        uStack_74 = 0x39;
      }
      else {
        uStack_74 = 0x3c;
        uStack_70 = unaff_r5[2];
      }
    }
    if ((byte)*puVar3 == 8) {
      uVar1 = puVar3[2];
      if ((char)*unaff_r5 == '\b') goto code_r0x0c1a5236;
      uVar23 = 0xffffffff;
code_r0x0c1a520a:
      if ((int)uVar1 <= (int)uVar23) goto code_r0x0c1a4d1a;
      iVar2 = FUN_0c1b0afc(puVar5);
      if (iVar2 <= (int)uVar1) {
        *(char *)(puVar5 + 0xd) = (char)puVar5[0xd] + -1;
      }
      iVar2 = FUN_0c1b0afc(puVar5);
      if (iVar2 <= (int)uVar23) goto code_r0x0c1a4d38;
    }
    else {
      if ((char)*unaff_r5 == '\b') {
        uVar1 = 0xffffffff;
code_r0x0c1a5236:
        uVar23 = unaff_r5[2];
        goto code_r0x0c1a520a;
      }
      uVar23 = 0xffffffff;
      uVar1 = 0xffffffff;
code_r0x0c1a4d1a:
      iVar2 = FUN_0c1b0afc(puVar5);
      if (iVar2 <= (int)uVar23) {
        *(char *)(puVar5 + 0xd) = (char)puVar5[0xd] + -1;
      }
      iVar2 = FUN_0c1b0afc(puVar5);
      if (iVar2 <= (int)uVar1) {
code_r0x0c1a4d38:
        *(char *)(puVar5 + 0xd) = (char)puVar5[0xd] + -1;
      }
    }
    FUN_0c1a1be4(puVar5,iVar15 << 7 | (uint)(uVar14 == 0xd) << 0xf | uStack_74 | uVar18 |
                        uStack_70 << 0x10);
    puVar21 = (uint *)FUN_0c1a1be4(puVar5,0x7fffff38);
    puVar3[2] = (uint)puVar21;
    *(byte *)puVar3 = 0x10;
    break;
  case 0xe:
  case 0xf:
    iVar15 = uVar14 + 0x2c;
    goto code_r0x0c1a4c6e;
  case 0x11:
  case 0x12:
    iVar15 = uVar14 + 0x29;
    uStack_68 = *puVar3;
    uStack_64 = puVar3[1];
    uStack_60 = puVar3[2];
    uStack_5c = puVar3[3];
    uStack_58 = puVar3[4];
    uStack_54 = puVar3[5];
    uVar14 = unaff_r5[1];
    uVar18 = unaff_r5[2];
    uVar1 = unaff_r5[3];
    *puVar3 = *unaff_r5;
    puVar3[1] = uVar14;
    puVar3[2] = uVar18;
    puVar3[3] = uVar1;
    uVar14 = unaff_r5[5];
    puVar3[4] = unaff_r5[4];
    puVar3[5] = uVar14;
    *unaff_r5 = uStack_68;
    unaff_r5[1] = uStack_64;
    unaff_r5[2] = uStack_60;
    unaff_r5[3] = uStack_5c;
    unaff_r5[4] = uStack_58;
    unaff_r5[5] = uStack_54;
code_r0x0c1a4c6e:
    uVar28 = CONCAT44(iVar15,puVar5) & 0xffffffffff;
    ppuVar25 = &puStack_28;
    unaff_r6 = puStack_4c;
    param_1 = puStack_48;
    puVar21 = puStack_44;
FUN_0c1a2e38:
    uVar14 = (uint)(uVar28 >> 0x20);
    iVar15 = (int)uVar28;
    ppuVar25[-1] = puVar26;
    ppuVar25[-2] = unaff_r11;
    ppuVar25[-3] = unaff_r10;
    ppuVar25[-4] = unaff_r9;
    ppuVar25[-5] = puVar19;
    ppuVar25[-6] = unaff_r4;
    ppuVar25[-7] = puVar21;
    ppuVar25[-8] = param_1;
    ppuVar25[-9] = unaff_r6;
    if ((char)*unaff_r5 == '\x06') {
      uVar18 = 0;
      puVar19 = (uint *)unaff_r5[3];
      ppuVar25[-0xc] = (uint *)unaff_r5[2];
      ppuVar25[-0xb] = puVar19;
LAB_0c1a2f3c:
      if (unaff_r5[4] != unaff_r5[5]) goto LAB_0c1a2e54;
      uVar1 = (int)ppuVar25[-0xc] + 0x7f;
      uVar23 = (int)ppuVar25[-0xb] + (uint)((uint *)0xffffff80 < ppuVar25[-0xc]);
      if (uVar23 != 0 || uVar23 < (0xff < uVar1)) goto LAB_0c1a2e54;
      puVar19 = (uint *)FUN_0c1a2b7c(iVar15,puVar3,unaff_r5[4],uVar23 - (0xff >= uVar1));
      ppuVar25[-0xd] = puVar19;
      uVar14 = uVar14 + 4 & 0xff;
    }
    else {
      if (((char)*unaff_r5 == '\x05') &&
         (iVar2 = FUN_0c1b4240((int)*(undefined8 *)(unaff_r5 + 2),ppuVar25 + -0xc,0), iVar2 != 0)) {
        uVar18 = 0x1000000;
        goto LAB_0c1a2f3c;
      }
      uVar18 = 0;
LAB_0c1a2e54:
      if ((byte)*puVar3 == 6) {
        puVar19 = (uint *)puVar3[3];
        ppuVar25[-0xc] = (uint *)puVar3[2];
        ppuVar25[-0xb] = puVar19;
LAB_0c1a2f78:
        if (puVar3[4] == puVar3[5]) {
          uVar1 = (int)ppuVar25[-0xc] + 0x7f;
          uVar23 = (int)ppuVar25[-0xb] + (uint)((uint *)0xffffff80 < ppuVar25[-0xc]);
          if (uVar23 == 0 && (0xff < uVar1) <= uVar23) {
            puVar19 = (uint *)FUN_0c1a2b7c(iVar15,unaff_r5,puVar3[4],uVar23 - (0xff >= uVar1));
            if (uVar14 == 0x3a) {
              uVar14 = 0x40;
            }
            else {
              uVar14 = 0x41;
            }
            ppuVar25[-0xd] = puVar19;
            goto LAB_0c1a2e76;
          }
        }
      }
      else if (((byte)*puVar3 == 5) &&
              (iVar2 = FUN_0c1b4240((int)*(undefined8 *)(puVar3 + 2),ppuVar25 + -0xc,0), iVar2 != 0)
              ) {
        uVar18 = 0x1000000;
        goto LAB_0c1a2f78;
      }
      puVar19 = (uint *)FUN_0c1a2b7c(iVar15,puVar3);
      ppuVar25[-0xd] = puVar19;
      uVar1 = FUN_0c1a2b7c(iVar15,unaff_r5);
    }
LAB_0c1a2e76:
    if ((byte)*puVar3 == 8) {
      uVar23 = puVar3[2];
      if ((char)*unaff_r5 == '\b') goto LAB_0c1a2f2c;
      uVar22 = 0xffffffff;
LAB_0c1a2f04:
      if ((int)uVar23 <= (int)uVar22) goto LAB_0c1a2e8a;
      iVar2 = FUN_0c1b0afc(iVar15);
      if (iVar2 <= (int)uVar23) {
        *(char *)(iVar15 + 0x34) = *(char *)(iVar15 + 0x34) + -1;
      }
      iVar2 = FUN_0c1b0afc(iVar15);
      if ((int)uVar22 < iVar2) goto LAB_0c1a2eb2;
    }
    else {
      if ((char)*unaff_r5 == '\b') {
        uVar23 = 0xffffffff;
LAB_0c1a2f2c:
        uVar22 = unaff_r5[2];
        goto LAB_0c1a2f04;
      }
      uVar22 = 0xffffffff;
      uVar23 = 0xffffffff;
LAB_0c1a2e8a:
      iVar2 = FUN_0c1b0afc(iVar15);
      if (iVar2 <= (int)uVar22) {
        *(char *)(iVar15 + 0x34) = *(char *)(iVar15 + 0x34) + -1;
      }
      iVar2 = FUN_0c1b0afc(iVar15);
      if ((int)uVar23 < iVar2) goto LAB_0c1a2eb2;
    }
    *(char *)(iVar15 + 0x34) = *(char *)(iVar15 + 0x34) + -1;
LAB_0c1a2eb2:
    FUN_0c1a1be4(iVar15,uVar18 | uVar14 | uVar1 << 0x10 | (int)ppuVar25[-0xd] << 7 | 0x8000);
    puVar19 = (uint *)FUN_0c1a1be4(iVar15,0x7fffff38);
    puVar3[2] = (uint)puVar19;
    *(byte *)puVar3 = 0x10;
    return puVar19;
  case 0x13:
    FUN_0c1a196c(puVar5,unaff_r5 + 5,puVar3[5]);
    uVar14 = unaff_r5[1];
    uVar18 = unaff_r5[2];
    uVar1 = unaff_r5[3];
    *puVar3 = *unaff_r5;
    puVar3[1] = uVar14;
    puVar3[2] = uVar18;
    puVar3[3] = uVar1;
    puVar21 = (uint *)unaff_r5[4];
    uVar14 = unaff_r5[5];
    puVar3[4] = (uint)puVar21;
    puVar3[5] = uVar14;
    break;
  case 0x14:
    FUN_0c1a196c(puVar5,unaff_r5 + 4,puVar3[4]);
    uVar14 = unaff_r5[1];
    uVar18 = unaff_r5[2];
    uVar1 = unaff_r5[3];
    *puVar3 = *unaff_r5;
    puVar3[1] = uVar14;
    puVar3[2] = uVar18;
    puVar3[3] = uVar1;
    puVar21 = (uint *)unaff_r5[4];
    uVar14 = unaff_r5[5];
    puVar3[4] = (uint)puVar21;
    puVar3[5] = uVar14;
  }
  return puVar21;
LAB_0c1a2520:
  puVar19 = (uint *)0xffffffff;
  puVar3 = (uint *)0xffffffff;
  goto LAB_0c1a24da;
LAB_0c1a249e:
  if (*param_3 == 0x10) {
    uVar4 = 0xffffffff;
  }
  else {
    uVar4 = FUN_0c1a1be4(param_1,0x7fffff38);
  }
  param_1[5] = param_1[4];
  puVar19 = (uint *)FUN_0c1a1be4(param_1,iVar15 * 0x80 | 6);
  param_1[5] = param_1[4];
  puVar3 = (uint *)FUN_0c1a1be4(param_1,iVar15 * 0x80 | 7);
  param_1[5] = param_1[4];
  FUN_0c1a14f0(param_1,uVar4,param_1[4]);
LAB_0c1a24da:
  uVar14 = param_1[4];
  param_1[5] = uVar14;
  puStack_28 = puVar19;
  FUN_0c1a15c0(param_1,*(undefined4 *)(param_3 + 0x14),uVar14,iVar15);
  puStack_28 = puVar3;
  FUN_0c1a15c0(param_1,*(undefined4 *)(param_3 + 0x10),uVar14,iVar15);
LAB_0c1a23ca:
  param_3[0x10] = 0xff;
  param_3[0x11] = 0xff;
  param_3[0x12] = 0xff;
  param_3[0x13] = 0xff;
  param_3[0x14] = 0xff;
  param_3[0x15] = 0xff;
  param_3[0x16] = 0xff;
  param_3[0x17] = 0xff;
  *(int *)(param_3 + 8) = iVar15;
  *param_3 = 8;
  return (uint *)0xffffffff;
}


