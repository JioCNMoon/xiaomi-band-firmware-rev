// FUN_0c1a4180 @ 0xc1a4180  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint * FUN_0c1a4180(uint *param_1,uint *param_2,byte *param_3,uint *param_4)

{
  uint uVar1;
  uint *puVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  byte bVar10;
  uint uVar11;
  uint *puVar12;
  undefined4 *puVar13;
  uint *puVar14;
  undefined4 uVar15;
  uint *unaff_r4;
  int iVar16;
  uint *unaff_r5;
  uint *unaff_r6;
  uint *puVar17;
  uint *unaff_r7;
  uint *unaff_r8;
  int iVar18;
  undefined1 uVar19;
  uint *unaff_r9;
  uint *puVar20;
  uint uVar21;
  uint *unaff_r10;
  int iVar22;
  uint uVar23;
  uint *unaff_r11;
  uint **ppuVar24;
  uint *in_lr;
  ulonglong uVar25;
  undefined8 uVar26;
  uint uStack_94;
  uint uStack_90;
  uint uStack_88;
  uint uStack_84;
  uint uStack_80;
  uint uStack_7c;
  uint uStack_78;
  uint uStack_74;
  uint *puStack_6c;
  uint *puStack_68;
  uint *puStack_64;
  uint *puStack_48;
  uint *puStack_44;
  uint *puStack_40;
  uint *puStack_38;
  uint *puStack_34;
  
  puVar2 = (uint *)(uint)*param_3;
  puVar12 = unaff_r9;
  switch(puVar2) {
  case (uint *)0x9:
    *(uint *)(param_3 + 8) = (uint)param_3[8];
    *param_3 = 8;
joined_r0x0c1a44ee:
    if (param_2 != (uint *)0x2) goto code_r0x0c1a41da;
    goto code_r0x0c1a449a;
  case (uint *)0xa:
    uVar7 = *(int *)(param_3 + 8) << 0x10 | 9;
    break;
  case (uint *)0xb:
    iVar6 = **(int **)(param_1[2] + 0x44);
    puVar2 = (uint *)(*(int *)(param_3 + 8) * 0x18);
    puVar13 = (undefined4 *)(iVar6 + *(int *)(param_3 + 8) * 0x18);
    switch(*(byte *)(puVar13 + 2) & 0x3f) {
    case 0:
      bVar10 = 1;
      goto code_r0x0c1a4404;
    case 1:
      bVar10 = 3;
code_r0x0c1a4404:
      *param_3 = bVar10;
      if (param_2 == (uint *)0x2) {
code_r0x0c1a440c:
        *param_3 = 2;
        goto LAB_0c1a43d4;
      }
      goto code_r0x0c1a41da;
    default:
      if (param_2 == (uint *)0x2) goto LAB_0c1a43d4;
      goto code_r0x0c1a41da;
    case 3:
      *param_3 = 6;
      uVar5 = puVar13[1];
      *(undefined4 *)(param_3 + 8) = *puVar13;
      *(undefined4 *)(param_3 + 0xc) = uVar5;
      break;
    case 4:
    case 0x14:
      *param_3 = 7;
      *(undefined4 *)(param_3 + 8) = *(undefined4 *)(iVar6 + (int)puVar2);
      break;
    case 0x11:
      *param_3 = 2;
      break;
    case 0x13:
      *param_3 = 5;
      uVar5 = puVar13[1];
      *(undefined4 *)(param_3 + 8) = *puVar13;
      *(undefined4 *)(param_3 + 0xc) = uVar5;
    }
    if (param_2 == (uint *)0x2) {
code_r0x0c1a43fc:
      *param_3 = 3;
      goto LAB_0c1a43d4;
    }
    goto code_r0x0c1a41da;
  case (uint *)0xc:
    puVar12 = (uint *)(uint)param_3[10];
    unaff_r10 = (uint *)(int)*(short *)(param_3 + 8);
    if ((int)unaff_r10 < (int)puVar12) {
      iVar6 = FUN_0c1b0afc(param_1);
      if (iVar6 <= (int)puVar12) {
        *(byte *)(param_1 + 0xd) = (byte)param_1[0xd] - 1;
      }
      iVar6 = FUN_0c1b0afc(param_1);
      if (iVar6 <= (int)unaff_r10) {
code_r0x0c1a428a:
        *(byte *)(param_1 + 0xd) = (byte)param_1[0xd] - 1;
      }
    }
    else {
      iVar6 = FUN_0c1b0afc(param_1);
      if (iVar6 <= (int)unaff_r10) {
        *(byte *)(param_1 + 0xd) = (byte)param_1[0xd] - 1;
      }
      iVar6 = FUN_0c1b0afc(param_1);
      if (iVar6 <= (int)puVar12) goto code_r0x0c1a428a;
    }
    uVar7 = (int)*(short *)(param_3 + 8) << 0x18 | (uint)param_3[10] << 0x10 | 0xc;
    break;
  case (uint *)0xd:
    uVar7 = (int)*(short *)(param_3 + 8) << 0x18 | (uint)param_3[10] << 0x10 | 0xb;
    break;
  case (uint *)0xe:
    bVar10 = param_3[10];
    iVar6 = FUN_0c1b0afc(param_1);
    if (iVar6 <= (int)(uint)bVar10) {
      *(byte *)(param_1 + 0xd) = (byte)param_1[0xd] - 1;
    }
    uVar7 = (int)*(short *)(param_3 + 8) << 0x18 | (uint)param_3[10] << 0x10 | 0xd;
    puVar12 = (uint *)(uint)bVar10;
    break;
  case (uint *)0xf:
    bVar10 = param_3[10];
    iVar6 = FUN_0c1b0afc(param_1);
    if (iVar6 <= (int)(uint)bVar10) {
      *(byte *)(param_1 + 0xd) = (byte)param_1[0xd] - 1;
    }
    uVar7 = (int)*(short *)(param_3 + 8) << 0x18 | (uint)param_3[10] << 0x10 | 0xe;
    puVar12 = (uint *)(uint)bVar10;
    break;
  default:
    if (param_2 != (uint *)0x2) goto code_r0x0c1a41da;
    switch(puVar2) {
    case (uint *)0x1:
    case (uint *)0x3:
      goto code_r0x0c1a440c;
    case (uint *)0x2:
    case (uint *)0x4:
    case (uint *)0x5:
    case (uint *)0x6:
    case (uint *)0x7:
      goto code_r0x0c1a43fc;
    case (uint *)0x8:
    case (uint *)0x11:
      if (puVar2 == (uint *)0x8) goto code_r0x0c1a449a;
      goto code_r0x0c1a42c8;
    case (uint *)0x10:
      puVar2 = (uint *)(*(int *)(*param_1 + 0x34) + *(int *)(param_3 + 8) * 4);
      if ((0 < *(int *)(param_3 + 8)) &&
         ((int)((uint)*(byte *)((puVar2[-1] & 0x7f) + 0x2cd760d0) << 0x1b) < 0)) {
        puVar2 = puVar2 + -1;
      }
      *puVar2 = *puVar2 ^ 0x8000;
    }
    goto LAB_0c1a43d4;
  case (uint *)0x12:
  case (uint *)0x13:
    iVar6 = *(int *)(param_3 + 8);
    if (puVar2 == (uint *)0x12) {
      *param_3 = 8;
      *(uint *)(param_3 + 8) =
           (uint)(*(int *)(*(int *)(*param_1 + 0x34) + iVar6 * 4) << 0x11) >> 0x18;
      goto joined_r0x0c1a44ee;
    }
    puVar2 = (uint *)0x11;
    *(uint *)(*(int *)(*param_1 + 0x34) + iVar6 * 4) =
         *(uint *)(*(int *)(*param_1 + 0x34) + iVar6 * 4) & 0xffffff | 0x2000000;
    *param_3 = 0x11;
    goto joined_r0x0c1a41d6;
  }
  puVar2 = (uint *)FUN_0c1a1be4(param_1,uVar7);
  *(uint **)(param_3 + 8) = puVar2;
  *param_3 = 0x11;
joined_r0x0c1a41d6:
  if (param_2 != (uint *)0x2) {
code_r0x0c1a41da:
    if (param_2 < (uint *)0x3) {
      puVar2 = (uint *)FUN_0c1a1768(param_1,param_2 + 3,param_3,0x2cd75e18);
      if (puVar2 != (uint *)0x0) {
        return puVar2;
      }
    }
    else if (param_2 != (uint *)0x3) {
      return puVar2;
    }
    iVar6 = FUN_0c1a2b7c(param_1,param_3);
    if ((*param_3 == 8) &&
       (iVar22 = *(int *)(param_3 + 8), iVar16 = FUN_0c1b0afc(param_1), iVar16 <= iVar22)) {
      *(byte *)(param_1 + 0xd) = (byte)param_1[0xd] - 1;
    }
    uVar5 = FUN_0c1a1be4(param_1,(uint)((int)param_2 + 0x31) & 0xff | iVar6 << 0x10);
    *(undefined4 *)(param_3 + 8) = uVar5;
    *param_3 = 0x11;
    uVar7 = *param_1;
    iVar6 = (int)*(char *)(*(int *)(uVar7 + 0x40) + param_1[4] + -1);
    if (iVar6 == -0x80) {
      bVar10 = 0x79;
      param_1[9] = param_1[9] - 1;
    }
    else {
      param_1[6] = param_1[6] - iVar6;
      bVar10 = *(byte *)((int)param_1 + 0x35) - 1;
    }
    *(byte *)((int)param_1 + 0x35) = bVar10;
    puVar2 = unaff_r6;
    unaff_r6 = unaff_r7;
    goto FUN_0c1a11ec;
  }
code_r0x0c1a42c8:
  unaff_r9 = puVar12;
  uVar7 = (byte)param_1[0xd] + 1;
  if (uVar7 <= *(byte *)(*param_1 + 8)) {
code_r0x0c1a42e4:
    *(byte *)(param_1 + 0xd) = (byte)uVar7;
    FUN_0c1a201c(param_1,param_3,(uVar7 & 0xff) - 1);
    if (*param_3 == 8) {
code_r0x0c1a449a:
      iVar16 = *(int *)(param_3 + 8);
      iVar6 = FUN_0c1b0afc(param_1);
      if (iVar6 <= iVar16) {
        *(byte *)(param_1 + 0xd) = (byte)param_1[0xd] - 1;
      }
    }
    uVar5 = FUN_0c1a1be4(param_1,*(int *)(param_3 + 8) << 0x10 | 0x33);
    *(undefined4 *)(param_3 + 8) = uVar5;
    *param_3 = 0x11;
LAB_0c1a43d4:
    uVar5 = *(undefined4 *)(param_3 + 0x10);
    *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(param_3 + 0x14);
    *(undefined4 *)(param_3 + 0x14) = uVar5;
    puVar2 = (uint *)FUN_0c1a1478(param_1);
    iVar6 = *(int *)(param_3 + 0x10);
    if (iVar6 != -1) {
      iVar16 = *(int *)(*puVar2 + 0x34);
      do {
        puVar12 = (uint *)(iVar16 + iVar6 * 4);
        if ((iVar6 < 1) ||
           (puVar20 = puVar12 + -1,
           -1 < (int)((uint)*(byte *)((puVar12[-1] & 0x7f) + 0x2cd760d0) << 0x1b))) {
          puVar20 = puVar12;
        }
        uVar7 = *puVar20;
        if ((uVar7 & 0x7f) == 0x43) {
          *puVar20 = uVar7 >> 9 & 0x7f80 | uVar7 & 0x8000 | 0x42;
          iVar16 = *(int *)(*puVar2 + 0x34);
          puVar12 = (uint *)(iVar16 + iVar6 * 4);
        }
        iVar6 = iVar6 + ((*puVar12 >> 7) - 0xfffffe);
      } while ((*puVar12 >> 7 != 0xfffffe) && (iVar6 != -1));
      return puVar2;
    }
    return puVar2;
  }
  if (uVar7 < 0xff) {
    *(char *)(*param_1 + 8) = (char)uVar7;
    uVar7 = (byte)param_1[0xd] + 1;
    goto code_r0x0c1a42e4;
  }
  uVar26 = FUN_0c1ac7e8(param_1[2],0x2cbbcf9c);
  puVar17 = (uint *)((ulonglong)uVar26 >> 0x20);
  puVar12 = (uint *)uVar26;
  bVar10 = (byte)*unaff_r4;
  puVar2 = puVar12;
  unaff_r8 = param_4;
  puVar20 = unaff_r9;
  puStack_38 = param_1;
  puStack_34 = param_2;
  switch(bVar10) {
  case 9:
    *(byte *)unaff_r4 = 8;
    unaff_r4[2] = (uint)(byte)unaff_r4[2];
    break;
  case 10:
    puVar2 = (uint *)FUN_0c1a1be4(puVar12,unaff_r4[2] << 0x10 | 9);
    unaff_r4[2] = (uint)puVar2;
    *(byte *)unaff_r4 = 0x11;
    break;
  case 0xb:
    puVar2 = (uint *)**(int **)(puVar12[2] + 0x44);
    puVar14 = puVar2 + unaff_r4[2] * 6;
    switch((byte)puVar14[2] & 0x3f) {
    case 0:
      *(byte *)unaff_r4 = 1;
      break;
    case 1:
      *(byte *)unaff_r4 = 3;
      break;
    default:
      goto FUN_0c1a4554;
    case 3:
      *(byte *)unaff_r4 = 6;
      uVar7 = puVar14[1];
      unaff_r4[2] = *puVar14;
      unaff_r4[3] = uVar7;
      switch(puVar17) {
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
      *(byte *)unaff_r4 = 7;
      unaff_r4[2] = puVar2[unaff_r4[2] * 6];
      break;
    case 0x11:
      *(byte *)unaff_r4 = 2;
      break;
    case 0x13:
      *(byte *)unaff_r4 = 5;
      uVar26 = *(undefined8 *)puVar14;
      *(undefined8 *)(unaff_r4 + 2) = uVar26;
      switch(puVar17) {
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
    unaff_r8 = (uint *)(uint)*(byte *)((int)unaff_r4 + 10);
    puVar20 = (uint *)(int)(short)unaff_r4[2];
    if ((int)puVar20 < (int)unaff_r8) {
      iVar6 = FUN_0c1b0afc();
      if (iVar6 <= (int)unaff_r8) {
        *(char *)(puVar12 + 0xd) = (char)puVar12[0xd] + -1;
      }
      iVar6 = FUN_0c1b0afc(puVar12);
      if (iVar6 <= (int)puVar20) {
code_r0x0c1a45c8:
        *(char *)(puVar12 + 0xd) = (char)puVar12[0xd] + -1;
      }
    }
    else {
      iVar6 = FUN_0c1b0afc();
      if (iVar6 <= (int)puVar20) {
        *(char *)(puVar12 + 0xd) = (char)puVar12[0xd] + -1;
      }
      iVar6 = FUN_0c1b0afc(puVar12);
      if (iVar6 <= (int)unaff_r8) goto code_r0x0c1a45c8;
    }
    puVar2 = (uint *)FUN_0c1a1be4(puVar12,(int)(short)unaff_r4[2] << 0x18 |
                                          (uint)*(byte *)((int)unaff_r4 + 10) << 0x10 | 0xc);
    unaff_r4[2] = (uint)puVar2;
    *(byte *)unaff_r4 = 0x11;
    break;
  case 0xd:
    puVar2 = (uint *)FUN_0c1a1be4(puVar12,(int)(short)unaff_r4[2] << 0x18 |
                                          (uint)*(byte *)((int)unaff_r4 + 10) << 0x10 | 0xb);
    unaff_r4[2] = (uint)puVar2;
    *(byte *)unaff_r4 = 0x11;
    break;
  case 0xe:
    bVar10 = *(byte *)((int)unaff_r4 + 10);
    iVar6 = FUN_0c1b0afc();
    if (iVar6 <= (int)(uint)bVar10) {
      *(char *)(puVar12 + 0xd) = (char)puVar12[0xd] + -1;
    }
    puVar2 = (uint *)FUN_0c1a1be4(puVar12,(int)(short)unaff_r4[2] << 0x18 |
                                          (uint)*(byte *)((int)unaff_r4 + 10) << 0x10 | 0xd);
    unaff_r4[2] = (uint)puVar2;
    *(byte *)unaff_r4 = 0x11;
    unaff_r8 = (uint *)(uint)bVar10;
    break;
  case 0xf:
    bVar10 = *(byte *)((int)unaff_r4 + 10);
    iVar6 = FUN_0c1b0afc();
    if (iVar6 <= (int)(uint)bVar10) {
      *(char *)(puVar12 + 0xd) = (char)puVar12[0xd] + -1;
    }
    puVar2 = (uint *)FUN_0c1a1be4(puVar12,(int)(short)unaff_r4[2] << 0x18 |
                                          (uint)*(byte *)((int)unaff_r4 + 10) << 0x10 | 0xe);
    unaff_r4[2] = (uint)puVar2;
    *(byte *)unaff_r4 = 0x11;
    unaff_r8 = (uint *)(uint)bVar10;
    break;
  default:
FUN_0c1a4554:
    switch(puVar17) {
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
      if (bVar10 == 6) {
FUN_0c1a483a:
        puStack_48 = (uint *)unaff_r4[2];
        puStack_44 = (uint *)unaff_r4[3];
        goto code_r0x0c1a4842;
      }
      if (bVar10 == 5) {
        uVar26 = *(undefined8 *)(unaff_r4 + 2);
FUN_0c1a488e:
        puVar2 = (uint *)FUN_0c1b4240((int)uVar26,&puStack_48,0);
        if (puVar2 != (uint *)0x0) {
code_r0x0c1a4842:
          if ((unaff_r4[4] == unaff_r4[5]) &&
             (pbVar8 = (byte *)((int)puStack_44 + (uint)((uint *)0xffffff80 < puStack_48)),
             pbVar8 == (byte *)0x0 &&
             (byte *)(uint)((byte *)0xff < (byte *)((int)puStack_48 + 0x7f)) <= pbVar8)) {
            return puVar2;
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
    uVar7 = unaff_r4[2];
    if (bVar10 == 0x12) {
      *(byte *)unaff_r4 = 8;
      unaff_r4[2] = (uint)(*(int *)(*(int *)(*puVar12 + 0x34) + uVar7 * 4) << 0x11) >> 0x18;
    }
    else {
      *(uint *)(*(int *)(*puVar12 + 0x34) + uVar7 * 4) =
           *(uint *)(*(int *)(*puVar12 + 0x34) + uVar7 * 4) & 0xffffff | 0x2000000;
      *(byte *)unaff_r4 = 0x11;
    }
  }
  switch(puVar17) {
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
    if ((unaff_r4[4] == unaff_r4[5]) && ((byte)*unaff_r4 - 5 < 2)) {
      return puVar2;
    }
  case (uint *)0xe:
  case (uint *)0xf:
  case (uint *)0x11:
  case (uint *)0x12:
code_r0x0c1a2b7c:
    puVar17 = puStack_34;
    puStack_34 = puStack_38;
    ppuVar24 = &puStack_38;
    bVar10 = (byte)*unaff_r4;
    puVar20 = puVar17;
    puStack_38 = unaff_r6;
    switch(bVar10) {
    case 9:
      puVar20 = (uint *)(uint)(byte)unaff_r4[2];
      *(byte *)unaff_r4 = 8;
      unaff_r4[2] = (uint)puVar20;
LAB_0c1a2bb0:
      if (unaff_r4[4] == unaff_r4[5]) {
        return puVar20;
      }
      iVar6 = FUN_0c1b0afc(puVar12);
      if (iVar6 <= (int)puVar20) {
        FUN_0c1a23a8(puVar12,unaff_r4,unaff_r4[2]);
        return (uint *)unaff_r4[2];
      }
      break;
    case 10:
      uVar7 = FUN_0c1a1be4(puVar12,unaff_r4[2] << 0x10 | 9);
      unaff_r4[2] = uVar7;
      *(byte *)unaff_r4 = 0x11;
      FUN_0c1a26dc(puVar12,unaff_r4);
      bVar10 = (byte)*unaff_r4;
      unaff_r8 = param_4;
      goto joined_r0x0c1a2c46;
    case 0xb:
      iVar6 = **(int **)(puVar12[2] + 0x44);
      puVar2 = (uint *)(iVar6 + unaff_r4[2] * 0x18);
      puVar20 = (uint *)0xc1a2c90;
      switch((byte)puVar2[2] & 0x3f) {
      case 0:
        *(byte *)unaff_r4 = 1;
        break;
      case 1:
        *(byte *)unaff_r4 = 3;
        break;
      case 3:
        *(byte *)unaff_r4 = 6;
        uVar7 = puVar2[1];
        unaff_r4[2] = *puVar2;
        unaff_r4[3] = uVar7;
        break;
      case 4:
      case 0x14:
        *(byte *)unaff_r4 = 7;
        unaff_r4[2] = *(uint *)(iVar6 + unaff_r4[2] * 0x18);
        break;
      case 0x11:
        *(byte *)unaff_r4 = 2;
        break;
      case 0x13:
        *(byte *)unaff_r4 = 5;
        uVar7 = puVar2[1];
        unaff_r4[2] = *puVar2;
        unaff_r4[3] = uVar7;
      }
      break;
    case 0xc:
      puVar20 = (uint *)(uint)*(byte *)((int)unaff_r4 + 10);
      param_4 = (uint *)(int)(short)unaff_r4[2];
      if ((int)param_4 < (int)puVar20) {
        iVar6 = FUN_0c1b0afc();
        if (iVar6 <= (int)puVar20) {
          *(char *)(puVar12 + 0xd) = (char)puVar12[0xd] + -1;
        }
        iVar6 = FUN_0c1b0afc(puVar12);
        if (iVar6 <= (int)param_4) {
LAB_0c1a2d0a:
          *(char *)(puVar12 + 0xd) = (char)puVar12[0xd] + -1;
        }
      }
      else {
        iVar6 = FUN_0c1b0afc();
        if (iVar6 <= (int)param_4) {
          *(char *)(puVar12 + 0xd) = (char)puVar12[0xd] + -1;
        }
        iVar6 = FUN_0c1b0afc(puVar12);
        if (iVar6 <= (int)puVar20) goto LAB_0c1a2d0a;
      }
      uVar7 = FUN_0c1a1be4(puVar12,(int)(short)unaff_r4[2] << 0x18 |
                                   (uint)*(byte *)((int)unaff_r4 + 10) << 0x10 | 0xc);
      unaff_r4[2] = uVar7;
      *(byte *)unaff_r4 = 0x11;
      break;
    case 0xd:
      uVar7 = FUN_0c1a1be4(puVar12,(int)(short)unaff_r4[2] << 0x18 |
                                   (uint)*(byte *)((int)unaff_r4 + 10) << 0x10 | 0xb);
      unaff_r4[2] = uVar7;
      *(byte *)unaff_r4 = 0x11;
      break;
    case 0xe:
      bVar10 = *(byte *)((int)unaff_r4 + 10);
      iVar6 = FUN_0c1b0afc();
      if (iVar6 <= (int)(uint)bVar10) {
        *(char *)(puVar12 + 0xd) = (char)puVar12[0xd] + -1;
      }
      uVar7 = FUN_0c1a1be4(puVar12,(int)(short)unaff_r4[2] << 0x18 |
                                   (uint)*(byte *)((int)unaff_r4 + 10) << 0x10 | 0xd);
      unaff_r4[2] = uVar7;
      *(byte *)unaff_r4 = 0x11;
      puVar20 = (uint *)(uint)bVar10;
      break;
    case 0xf:
      bVar10 = *(byte *)((int)unaff_r4 + 10);
      iVar6 = FUN_0c1b0afc();
      if (iVar6 <= (int)(uint)bVar10) {
        *(char *)(puVar12 + 0xd) = (char)puVar12[0xd] + -1;
      }
      uVar7 = FUN_0c1a1be4(puVar12,(int)(short)unaff_r4[2] << 0x18 |
                                   (uint)*(byte *)((int)unaff_r4 + 10) << 0x10 | 0xe);
      unaff_r4[2] = uVar7;
      *(byte *)unaff_r4 = 0x11;
      puVar20 = (uint *)(uint)bVar10;
      break;
    default:
      if (bVar10 == 8) {
        puVar20 = (uint *)unaff_r4[2];
        goto LAB_0c1a2bb0;
      }
      break;
    case 0x12:
    case 0x13:
      uVar7 = unaff_r4[2];
      if (bVar10 == 0x12) {
        *(byte *)unaff_r4 = 8;
        puVar20 = (uint *)((uint)(*(int *)(*(int *)(*puVar12 + 0x34) + uVar7 * 4) << 0x11) >> 0x18);
        unaff_r4[2] = (uint)puVar20;
        goto LAB_0c1a2bb0;
      }
      *(uint *)(*(int *)(*puVar12 + 0x34) + uVar7 * 4) =
           *(uint *)(*(int *)(*puVar12 + 0x34) + uVar7 * 4) & 0xffffff | 0x2000000;
      *(byte *)unaff_r4 = 0x11;
    }
    FUN_0c1a26dc(puVar12,unaff_r4);
    bVar10 = (byte)*unaff_r4;
    unaff_r8 = param_4;
joined_r0x0c1a2c46:
    if (bVar10 == 8) {
      puVar20 = (uint *)unaff_r4[2];
      iVar6 = FUN_0c1b0afc(puVar12);
      uVar7 = (uint)(byte)puVar12[0xd];
      if (iVar6 <= (int)puVar20) {
        uVar11 = uVar7 - 1;
        uVar7 = uVar11 & 0xff;
        *(char *)(puVar12 + 0xd) = (char)uVar11;
      }
    }
    else {
      uVar7 = (uint)(byte)puVar12[0xd];
    }
    uVar7 = uVar7 + 1;
    if (uVar7 <= *(byte *)(*puVar12 + 8)) {
LAB_0c1a2bee:
      *(char *)(puVar12 + 0xd) = (char)uVar7;
      FUN_0c1a23a8(puVar12,unaff_r4,(uVar7 & 0xff) - 1);
      return (uint *)unaff_r4[2];
    }
    if (uVar7 < 0xff) {
      *(char *)(*puVar12 + 8) = (char)uVar7;
      uVar7 = (byte)puVar12[0xd] + 1;
      goto LAB_0c1a2bee;
    }
    in_lr = (uint *)0xc1a2e33;
    uVar25 = FUN_0c1ac7e8(puVar12[2],0x2cbbcf9c);
    param_4 = puStack_38;
    puVar2 = puStack_34;
    unaff_r6 = unaff_r7;
    goto FUN_0c1a2e38;
  case (uint *)0xc:
FUN_0c1a4798:
    unaff_r9 = puVar20;
    FUN_0c1a26dc(puVar12,unaff_r4);
    if ((byte)*unaff_r4 == 8) {
      puVar17 = (uint *)unaff_r4[2];
      iVar6 = FUN_0c1b0afc(puVar12);
      uVar7 = (uint)(byte)puVar12[0xd];
      if (iVar6 <= (int)puVar17) {
        uVar11 = uVar7 - 1;
        uVar7 = uVar11 & 0xff;
        *(char *)(puVar12 + 0xd) = (char)uVar11;
      }
    }
    else {
      uVar7 = (uint)(byte)puVar12[0xd];
    }
    uVar7 = uVar7 + 1;
    if (uVar7 <= *(byte *)(*puVar12 + 8)) {
code_r0x0c1a47c4:
      *(char *)(puVar12 + 0xd) = (char)uVar7;
      uVar7 = (uVar7 & 0xff) - 1;
      puStack_38 = puStack_34;
      FUN_0c1a201c();
      if ((byte)*unaff_r4 == 0x10) {
        FUN_0c1a196c(puVar12,unaff_r4 + 4,unaff_r4[2]);
      }
      uVar11 = unaff_r4[4];
      uVar1 = unaff_r4[5];
      if (uVar11 != uVar1) {
        for (; uVar11 != 0xffffffff; uVar11 = uVar11 + 1 + iVar6) {
          puVar2 = (uint *)(*(int *)(*puVar12 + 0x34) + uVar11 * 4);
          if (((int)uVar11 < 1) ||
             (-1 < (int)((uint)*(byte *)((puVar2[-1] & 0x7f) + 0x2cd760d0) << 0x1b))) {
            uVar23 = *puVar2;
          }
          else {
            uVar23 = puVar2[-1];
          }
          if ((uVar23 & 0x7f) != 0x43) goto LAB_0c1a249e;
          iVar6 = (*(uint *)(*(int *)(*puVar12 + 0x34) + uVar11 * 4) >> 7) - 0xffffff;
          if (iVar6 == -1) break;
        }
        do {
          if (uVar1 == 0xffffffff) goto LAB_0c1a2520;
          puVar2 = (uint *)(*(int *)(*puVar12 + 0x34) + uVar1 * 4);
          if (((int)uVar1 < 1) ||
             (puVar20 = puVar2 + -1,
             -1 < (int)((uint)*(byte *)((puVar2[-1] & 0x7f) + 0x2cd760d0) << 0x1b))) {
            puVar20 = puVar2;
          }
          if ((*puVar20 & 0x7f) != 0x43) goto LAB_0c1a249e;
          iVar6 = (*(uint *)(*(int *)(*puVar12 + 0x34) + uVar1 * 4) >> 7) - 0xffffff;
          if (iVar6 == -1) {
            puVar2 = (uint *)0xffffffff;
            puVar20 = (uint *)0xffffffff;
            goto LAB_0c1a24da;
          }
          uVar1 = uVar1 + 1 + iVar6;
        } while( true );
      }
      goto LAB_0c1a23ca;
    }
    if (uVar7 < 0xff) {
      *(char *)(*puVar12 + 8) = (char)uVar7;
      uVar7 = (byte)puVar12[0xd] + 1;
      goto code_r0x0c1a47c4;
    }
    break;
  case (uint *)0xd:
  case (uint *)0x10:
FUN_0c1a4668:
    if ((unaff_r4[4] == unaff_r4[5]) && ((byte)*unaff_r4 - 5 < 2)) {
      return puVar2;
    }
    puVar2 = (uint *)FUN_0c1a139c(puVar12,unaff_r4);
    if (puVar2 != (uint *)0x0) {
      return puVar2;
    }
    goto code_r0x0c1a2b7c;
  case (uint *)0x13:
FUN_0c1a3b58:
    puStack_34 = puStack_38;
    uVar7 = (uint)(byte)*unaff_r4;
    switch(uVar7) {
    case 9:
      unaff_r4[2] = (uint)(byte)unaff_r4[2];
      *(byte *)unaff_r4 = 8;
      uVar7 = FUN_0c1a2530(puVar12,unaff_r4,0);
      goto LAB_0c1a3bb4;
    case 10:
      uVar7 = FUN_0c1a1be4(puVar12,unaff_r4[2] << 0x10 | 9);
      unaff_r4[2] = uVar7;
      *(byte *)unaff_r4 = 0x11;
      uVar7 = FUN_0c1a2530(puVar12,unaff_r4,0);
      goto LAB_0c1a3bb4;
    case 0xb:
      iVar6 = **(int **)(puVar12[2] + 0x44);
      puVar2 = (uint *)(iVar6 + unaff_r4[2] * 0x18);
      switch((byte)puVar2[2] & 0x3f) {
      case 0:
        *(byte *)unaff_r4 = 1;
        goto LAB_0c1a3c1a;
      case 1:
        *(byte *)unaff_r4 = 3;
        goto LAB_0c1a3c1a;
      default:
        goto FUN_0c1a3bd6;
      case 3:
        *(byte *)unaff_r4 = 6;
        uVar7 = puVar2[1];
        unaff_r4[2] = *puVar2;
        unaff_r4[3] = uVar7;
        break;
      case 4:
      case 0x14:
        *(byte *)unaff_r4 = 7;
        unaff_r4[2] = *(uint *)(iVar6 + unaff_r4[2] * 0x18);
        break;
      case 0x11:
        *(byte *)unaff_r4 = 2;
        break;
      case 0x13:
        *(byte *)unaff_r4 = 5;
        uVar7 = puVar2[1];
        unaff_r4[2] = *puVar2;
        unaff_r4[3] = uVar7;
      }
LAB_0c1a3be4:
      uVar7 = 0xffffffff;
      goto LAB_0c1a3bb4;
    case 0xc:
      uVar7 = (uint)*(byte *)((int)unaff_r4 + 10);
      iVar6 = (int)(short)unaff_r4[2];
      if (iVar6 < (int)uVar7) {
        iVar16 = FUN_0c1b0afc();
        if (iVar16 <= (int)uVar7) {
          *(char *)(puVar12 + 0xd) = (char)puVar12[0xd] + -1;
        }
        iVar16 = FUN_0c1b0afc(puVar12);
        if (iVar16 <= iVar6) {
LAB_0c1a3d5e:
          *(char *)(puVar12 + 0xd) = (char)puVar12[0xd] + -1;
        }
      }
      else {
        iVar16 = FUN_0c1b0afc();
        if (iVar16 <= iVar6) {
          *(char *)(puVar12 + 0xd) = (char)puVar12[0xd] + -1;
        }
        iVar6 = FUN_0c1b0afc(puVar12);
        if (iVar6 <= (int)uVar7) goto LAB_0c1a3d5e;
      }
      uVar7 = FUN_0c1a1be4(puVar12,(int)(short)unaff_r4[2] << 0x18 |
                                   (uint)*(byte *)((int)unaff_r4 + 10) << 0x10 | 0xc);
      unaff_r4[2] = uVar7;
      *(byte *)unaff_r4 = 0x11;
      break;
    case 0xd:
      uVar7 = FUN_0c1a1be4(puVar12,(int)(short)unaff_r4[2] << 0x18 |
                                   (uint)*(byte *)((int)unaff_r4 + 10) << 0x10 | 0xb);
      unaff_r4[2] = uVar7;
      *(byte *)unaff_r4 = 0x11;
      break;
    case 0xe:
      bVar10 = *(byte *)((int)unaff_r4 + 10);
      iVar6 = FUN_0c1b0afc();
      if (iVar6 <= (int)(uint)bVar10) {
        *(char *)(puVar12 + 0xd) = (char)puVar12[0xd] + -1;
      }
      uVar7 = FUN_0c1a1be4(puVar12,(int)(short)unaff_r4[2] << 0x18 |
                                   (uint)*(byte *)((int)unaff_r4 + 10) << 0x10 | 0xd);
      unaff_r4[2] = uVar7;
      *(byte *)unaff_r4 = 0x11;
      break;
    case 0xf:
      bVar10 = *(byte *)((int)unaff_r4 + 10);
      iVar6 = FUN_0c1b0afc();
      if (iVar6 <= (int)(uint)bVar10) {
        *(char *)(puVar12 + 0xd) = (char)puVar12[0xd] + -1;
      }
      uVar7 = FUN_0c1a1be4(puVar12,(int)(short)unaff_r4[2] << 0x18 |
                                   (uint)*(byte *)((int)unaff_r4 + 10) << 0x10 | 0xe);
      unaff_r4[2] = uVar7;
      *(byte *)unaff_r4 = 0x11;
      uVar7 = FUN_0c1a2530(puVar12,unaff_r4,0);
      goto LAB_0c1a3bb4;
    default:
      if (uVar7 == 0x10) {
        puVar2 = (uint *)(*(int *)(*puVar12 + 0x34) + unaff_r4[2] * 4);
        if ((0 < (int)unaff_r4[2]) &&
           ((int)((uint)*(byte *)((puVar2[-1] & 0x7f) + 0x2cd760d0) << 0x1b) < 0)) {
          puVar2 = puVar2 + -1;
        }
        *puVar2 = *puVar2 ^ 0x8000;
        uVar7 = unaff_r4[2];
        goto LAB_0c1a3bb4;
      }
FUN_0c1a3bd6:
      if ((uVar7 < 0x11) && ((uVar7 == 2 || (uVar7 - 4 < 4)))) goto LAB_0c1a3be4;
      break;
    case 0x12:
    case 0x13:
      uVar11 = unaff_r4[2];
      if (uVar7 == 0x12) {
        *(byte *)unaff_r4 = 8;
        unaff_r4[2] = (uint)(*(int *)(*(int *)(*puVar12 + 0x34) + uVar11 * 4) << 0x11) >> 0x18;
      }
      else {
        *(uint *)(*(int *)(*puVar12 + 0x34) + uVar11 * 4) =
             *(uint *)(*(int *)(*puVar12 + 0x34) + uVar11 * 4) & 0xffffff | 0x2000000;
        *(byte *)unaff_r4 = 0x11;
      }
    }
LAB_0c1a3c1a:
    uVar7 = FUN_0c1a2530(puVar12,unaff_r4,0);
LAB_0c1a3bb4:
    FUN_0c1a196c(puVar12,unaff_r4 + 5,uVar7);
    uVar7 = unaff_r4[4];
    puVar12[5] = puVar12[4];
    puVar2 = (uint *)FUN_0c1a14f0(puVar12,uVar7,puVar12[4]);
    unaff_r4[4] = 0xffffffff;
    return puVar2;
  case (uint *)0x14:
FUN_0c1a47dc:
    FUN_0c1a26dc(puVar12,unaff_r4);
    bVar10 = (byte)*unaff_r4;
    if (bVar10 != 3) {
      if (bVar10 == 0x10) {
        uVar7 = unaff_r4[2];
        goto code_r0x0c1a4800;
      }
      if (bVar10 != 1) {
        uVar7 = FUN_0c1a2530(puVar12,unaff_r4,1);
        goto code_r0x0c1a4800;
      }
    }
    uVar7 = 0xffffffff;
code_r0x0c1a4800:
    FUN_0c1a196c(puVar12,unaff_r4 + 4,uVar7);
    uVar7 = unaff_r4[5];
    puVar12[5] = puVar12[4];
    puVar2 = (uint *)FUN_0c1a14f0(puVar12,uVar7,puVar12[4]);
    unaff_r4[5] = 0xffffffff;
    return puVar2;
  default:
LAB_0c1a4596:
    return puVar2;
  }
  in_lr = (uint *)&UNK_0c1a49d7;
  uVar25 = FUN_0c1ac7e8(puVar12[2],0x2cbbcf9c);
  puVar2 = puStack_44;
  param_4 = puStack_48;
  uVar7 = (uint)(uVar25 >> 0x20);
  param_1 = (uint *)uVar25;
  puStack_64 = puVar17;
  puStack_68 = puVar12;
  puStack_6c = puStack_40;
  puVar12 = param_1;
  switch((byte)*puStack_44) {
  case 9:
    puStack_44[2] = (uint)(byte)puStack_44[2];
    *(byte *)puStack_44 = 8;
    goto FUN_0c1a4a46;
  case 10:
    uVar11 = puStack_44[2] << 0x10 | 9;
    break;
  case 0xb:
    puVar12 = (uint *)**(undefined4 **)(param_1[2] + 0x44);
    puVar20 = puVar12 + puStack_44[2] * 6;
    switch((byte)puVar20[2] & 0x3f) {
    case 0:
      *(byte *)puStack_44 = 1;
      break;
    case 1:
      *(byte *)puStack_44 = 3;
      break;
    case 3:
      *(byte *)puStack_44 = 6;
      uVar11 = puVar20[1];
      puStack_44[2] = *puVar20;
      puStack_44[3] = uVar11;
      break;
    case 4:
    case 0x14:
      *(byte *)puStack_44 = 7;
      puStack_44[2] = puVar12[puStack_44[2] * 6];
      break;
    case 0x11:
      *(byte *)puStack_44 = 2;
      break;
    case 0x13:
      *(byte *)puStack_44 = 5;
      uVar11 = puVar20[1];
      puStack_44[2] = *puVar20;
      puStack_44[3] = uVar11;
    }
    goto FUN_0c1a4a46;
  case 0xc:
    uVar11 = (uint)*(byte *)((int)puStack_44 + 10);
    iVar6 = (int)(short)puStack_44[2];
    if (iVar6 < (int)uVar11) {
      iVar16 = FUN_0c1b0afc();
      if (iVar16 <= (int)uVar11) {
        *(byte *)(param_1 + 0xd) = (byte)param_1[0xd] - 1;
      }
      iVar16 = FUN_0c1b0afc(param_1);
      if (iVar16 <= iVar6) {
code_r0x0c1a4bfe:
        *(byte *)(param_1 + 0xd) = (byte)param_1[0xd] - 1;
      }
    }
    else {
      iVar16 = FUN_0c1b0afc();
      if (iVar16 <= iVar6) {
        *(byte *)(param_1 + 0xd) = (byte)param_1[0xd] - 1;
      }
      iVar6 = FUN_0c1b0afc(param_1);
      if (iVar6 <= (int)uVar11) goto code_r0x0c1a4bfe;
    }
    uVar11 = (int)(short)puVar2[2] << 0x18 | (uint)*(byte *)((int)puVar2 + 10) << 0x10 | 0xc;
    break;
  case 0xd:
    uVar11 = (int)(short)puStack_44[2] << 0x18 | (uint)*(byte *)((int)puStack_44 + 10) << 0x10 | 0xb
    ;
    break;
  case 0xe:
    bVar10 = *(byte *)((int)puStack_44 + 10);
    iVar6 = FUN_0c1b0afc();
    if (iVar6 <= (int)(uint)bVar10) {
      *(byte *)(param_1 + 0xd) = (byte)param_1[0xd] - 1;
    }
    uVar11 = (int)(short)puVar2[2] << 0x18 | (uint)*(byte *)((int)puVar2 + 10) << 0x10 | 0xd;
    break;
  case 0xf:
    bVar10 = *(byte *)((int)puStack_44 + 10);
    iVar6 = FUN_0c1b0afc();
    if (iVar6 <= (int)(uint)bVar10) {
      *(byte *)(param_1 + 0xd) = (byte)param_1[0xd] - 1;
    }
    uVar11 = (int)(short)puVar2[2] << 0x18 | (uint)*(byte *)((int)puVar2 + 10) << 0x10 | 0xe;
    break;
  default:
    goto FUN_0c1a4a46;
  case 0x12:
  case 0x13:
    uVar11 = puStack_44[2];
    if ((byte)*puStack_44 == 0x12) {
      *(byte *)puStack_44 = 8;
      puStack_44[2] = (uint)(*(int *)(*(int *)(*param_1 + 0x34) + uVar11 * 4) << 0x11) >> 0x18;
    }
    else {
      *(uint *)(*(int *)(*param_1 + 0x34) + uVar11 * 4) =
           *(uint *)(*(int *)(*param_1 + 0x34) + uVar11 * 4) & 0xffffff | 0x2000000;
      *(byte *)puStack_44 = 0x11;
      puVar12 = (uint *)0x11;
    }
    goto FUN_0c1a4a46;
  }
  puVar12 = (uint *)FUN_0c1a1be4(param_1,uVar11);
  puVar2[2] = (uint)puVar12;
  *(byte *)puVar2 = 0x11;
FUN_0c1a4a46:
  if ((uVar25 < 0xc00000000) &&
     (puVar12 = (uint *)FUN_0c1a1768(param_1,uVar7,param_4,puVar2), puVar12 != (uint *)0x0)) {
    return puVar12;
  }
  switch(uVar7) {
  case 0:
  case 2:
    if ((param_4[4] == param_4[5]) && ((byte)*param_4 - 5 < 2)) {
      uStack_88 = *param_4;
      uStack_84 = param_4[1];
      uStack_80 = param_4[2];
      uStack_7c = param_4[3];
      uStack_78 = param_4[4];
      uStack_74 = param_4[5];
      uVar11 = puVar2[1];
      uVar1 = puVar2[2];
      uVar23 = puVar2[3];
      *param_4 = *puVar2;
      param_4[1] = uVar11;
      param_4[2] = uVar1;
      param_4[3] = uVar23;
      uVar11 = puVar2[5];
      param_4[4] = puVar2[4];
      param_4[5] = uVar11;
      uVar5 = 1;
      *puVar2 = uStack_88;
      puVar2[1] = uStack_84;
      puVar2[2] = uStack_80;
      puVar2[3] = uStack_7c;
      puVar2[4] = uStack_78;
      puVar2[5] = uStack_74;
    }
    else {
      uVar5 = 0;
    }
    if ((((uVar7 == 0) && ((byte)*puVar2 == 6)) && (puVar2[4] == puVar2[5])) &&
       (uVar1 = puVar2[2] + 0x7f, uVar11 = puVar2[3] + (uint)(0xffffff80 < puVar2[2]),
       uVar11 == 0 && (0xff < uVar1) <= uVar11)) {
      puVar12 = (uint *)FUN_0c1a2fd4(param_1,param_4,puVar2,0x15,uVar1,uVar5,param_4,0x2f,6);
    }
    else {
      puVar12 = (uint *)FUN_0c1a3134(param_1,uVar7,param_4,puVar2,uVar5,param_4);
    }
    break;
  case 1:
    if (((byte)*puVar2 == 6) && (puVar2[4] == puVar2[5])) {
      uVar11 = puVar2[2];
      uVar23 = puVar2[3];
      uVar1 = uVar23 + (0xffffff80 < uVar11);
      if ((uVar1 == 0 && (0xff < uVar11 + 0x7f) <= uVar1) &&
         (-(uint)(0x7f < uVar11) == uVar23 &&
          (uint)(0xff < 0x7f - uVar11) <= -(uint)(0x7f < uVar11) - uVar23)) {
        puVar2 = (uint *)FUN_0c1a2fd4(param_1,param_4,puVar2,0x15,0x7f - uVar11,0,param_4,0x2f,7);
        *(uint *)(*(int *)(*param_1 + 0x34) + (param_1[4] + 0x3fffffff) * 4) =
             *(uint *)(*(int *)(*param_1 + 0x34) + (param_1[4] + 0x3fffffff) * 4) & 0xff00ffff |
             (uVar11 + 0x7f) * 0x10000;
        return puVar2;
      }
    }
  case 3:
  case 4:
  case 5:
  case 6:
    puVar12 = (uint *)FUN_0c1a3134(param_1,uVar7,param_4,puVar2,0,param_4);
    break;
  case 7:
  case 8:
  case 9:
    if (((byte)*param_4 == 6) && (iVar6 = FUN_0c1a376c(param_1,param_4), iVar6 != 0)) {
      uStack_88 = *param_4;
      uStack_84 = param_4[1];
      uStack_80 = param_4[2];
      uStack_7c = param_4[3];
      uStack_78 = param_4[4];
      uStack_74 = param_4[5];
      uVar11 = puVar2[1];
      uVar1 = puVar2[2];
      uVar23 = puVar2[3];
      *param_4 = *puVar2;
      param_4[1] = uVar11;
      param_4[2] = uVar1;
      param_4[3] = uVar23;
      uVar11 = puVar2[5];
      param_4[4] = puVar2[4];
      param_4[5] = uVar11;
      uVar5 = 1;
      *puVar2 = uStack_88;
      puVar2[1] = uStack_84;
      puVar2[2] = uStack_80;
      puVar2[3] = uStack_7c;
      puVar2[4] = uStack_78;
      puVar2[5] = uStack_74;
    }
    else {
      if (((byte)*puVar2 != 6) || (iVar6 = FUN_0c1a376c(param_1,puVar2), iVar6 == 0)) {
        uVar5 = FUN_0c1a2b7c(param_1,puVar2);
        puVar2 = (uint *)FUN_0c1a2fd4(param_1,param_4,puVar2,uVar7 + 0x22 & 0xff,uVar5,0,param_4,
                                      0x2e,uVar7 + 6 & 0xff);
        return puVar2;
      }
      uVar5 = 0;
    }
    puVar12 = (uint *)FUN_0c1a2fd4(param_1,param_4,puVar2,uVar7 + 0x16 & 0xff,puVar2[2],uVar5,
                                   param_4,0x30,uVar7 + 6 & 0xff);
    break;
  case 10:
    if (((byte)*param_4 == 6) && (uVar7 = param_4[4], uVar7 == param_4[5])) {
      uVar7 = param_4[2];
      uVar11 = param_4[3] + (uint)(0xffffff80 < uVar7);
      if (uVar11 == 0 && (0xff < uVar7 + 0x7f) <= uVar11) {
        uStack_88 = *param_4;
        uStack_84 = param_4[1];
        uStack_80 = param_4[2];
        uStack_7c = param_4[3];
        uStack_78 = param_4[4];
        uStack_74 = param_4[5];
        uVar11 = puVar2[1];
        uVar1 = puVar2[2];
        uVar23 = puVar2[3];
        *param_4 = *puVar2;
        param_4[1] = uVar11;
        param_4[2] = uVar1;
        param_4[3] = uVar23;
        uVar11 = puVar2[5];
        param_4[4] = puVar2[4];
        param_4[5] = uVar11;
        *puVar2 = uStack_88;
        puVar2[1] = uStack_84;
        puVar2[2] = uStack_80;
        puVar2[3] = uStack_7c;
        puVar2[4] = uStack_78;
        puVar2[5] = uStack_74;
        puVar2 = (uint *)FUN_0c1a2fd4(param_1,param_4,puVar2,0x21,uVar7 + 0x7f,1,param_4,0x2f,0x10);
        return puVar2;
      }
    }
    if (((byte)*puVar2 == 6) && (uVar7 = puVar2[4], uVar7 == puVar2[5])) {
      uVar11 = puVar2[2];
      uVar7 = puVar2[3];
      uVar1 = uVar7 + (0xffffff80 < uVar11);
      if (uVar1 == 0 && (0xff < uVar11 + 0x7f) <= uVar1) {
        uVar1 = 0x7f - uVar11;
        uVar23 = -uVar7 - (uint)(0x7f < uVar11);
        uVar7 = uVar23 - (0xff >= uVar1);
        if (uVar23 == 0 && (0xff < uVar1) <= uVar23) {
          puVar2 = (uint *)FUN_0c1a2fd4(param_1,param_4,puVar2,0x20,uVar1,0,param_4,0x2f,0x10);
          *(uint *)(*(int *)(*param_1 + 0x34) + (param_1[4] + 0x3fffffff) * 4) =
               *(uint *)(*(int *)(*param_1 + 0x34) + (param_1[4] + 0x3fffffff) * 4) & 0xff00ffff |
               (uVar11 + 0x7f) * 0x10000;
          return puVar2;
        }
      }
    }
    uVar3 = FUN_0c1a2b7c(param_1,puVar2,uVar7);
    uVar5 = 0x10;
    uVar15 = 0x2c;
    goto code_r0x0c1a4da0;
  case 0xb:
    if (((byte)*puVar2 == 6) && (uVar7 = puVar2[4], uVar7 == puVar2[5])) {
      uVar1 = puVar2[2] + 0x7f;
      uVar11 = puVar2[3] + (uint)(0xffffff80 < puVar2[2]);
      uVar7 = uVar11 - (0xff >= uVar1);
      if (uVar11 == 0 && (0xff < uVar1) <= uVar11) {
        puVar2 = (uint *)FUN_0c1a2fd4(param_1,param_4,puVar2,0x20,uVar1,0,param_4,0x2f,0x11);
        return puVar2;
      }
    }
    uVar3 = FUN_0c1a2b7c(param_1,puVar2,uVar7);
    uVar5 = 0x11;
    uVar15 = 0x2d;
code_r0x0c1a4da0:
    puVar2 = (uint *)FUN_0c1a2fd4(param_1,param_4,puVar2,uVar15,uVar3,0,param_4,0x2e,uVar5);
    return puVar2;
  case 0xc:
    FUN_0c1a26dc(param_1,puVar2);
    if ((byte)*puVar2 == 8) {
      uVar11 = puVar2[2];
      iVar6 = FUN_0c1b0afc(param_1);
      uVar7 = (uint)(byte)param_1[0xd];
      if (iVar6 <= (int)uVar11) {
        uVar11 = uVar7 - 1;
        uVar7 = uVar11 & 0xff;
        *(byte *)(param_1 + 0xd) = (byte)uVar11;
      }
    }
    else {
      uVar7 = (uint)(byte)param_1[0xd];
    }
    uVar7 = uVar7 + 1;
    if (*(byte *)(*param_1 + 8) < uVar7) {
      if (0xfe < uVar7) {
        uVar26 = FUN_0c1ac7e8(param_1[2],0x2cbbcf9c);
        iVar6 = (int)((ulonglong)uVar26 >> 0x20);
        piVar4 = (int *)uVar26;
        iVar22 = *piVar4;
        iVar18 = piVar4[4] + -1;
        iVar16 = (int)*(char *)(*(int *)(iVar22 + 0x40) + iVar18);
        if (iVar16 == -0x80) {
          iVar16 = iVar6 - piVar4[6];
          if (iVar16 < 0) {
            iVar16 = -iVar16;
          }
          iVar9 = piVar4[9] + -1;
          piVar4[9] = iVar9;
          if (0x7f < iVar16) {
            bVar10 = 0x79;
            goto LAB_0c1a53d0;
          }
          *(undefined1 *)((int)piVar4 + 0x35) = 0x7a;
        }
        else {
          iVar16 = piVar4[6] - iVar16;
          piVar4[6] = iVar16;
          uVar7 = iVar6 - iVar16;
          bVar10 = *(char *)((int)piVar4 + 0x35) - 1;
          if ((int)((uVar7 ^ (int)uVar7 >> 0x1f) - ((int)uVar7 >> 0x1f)) < 0x80) {
            if (bVar10 < 0x79) {
              uVar19 = (undefined1)uVar7;
              goto LAB_0c1a539e;
            }
            iVar9 = piVar4[9];
          }
          else {
            iVar9 = piVar4[9];
LAB_0c1a53d0:
            *(byte *)((int)piVar4 + 0x35) = bVar10;
          }
        }
        uVar19 = 0x80;
        iVar16 = FUN_0c1ac8fc(*(undefined4 *)(piVar4[2] + 0x34),*(undefined4 *)(iVar22 + 0x44),iVar9
                              ,iVar22 + 0x24,8,0x1fffffff,0x2cbf56a4);
        *(int *)(iVar22 + 0x44) = iVar16;
        *(int *)(iVar16 + piVar4[9] * 8) = iVar18;
        iVar16 = *(int *)(iVar22 + 0x44);
        iVar9 = piVar4[9];
        piVar4[9] = iVar9 + 1;
        *(int *)(iVar16 + iVar9 * 8 + 4) = iVar6;
        *(undefined1 *)((int)piVar4 + 0x35) = 0;
LAB_0c1a539e:
        puVar2 = (uint *)FUN_0c1ac8fc(*(undefined4 *)(piVar4[2] + 0x34),
                                      *(undefined4 *)(iVar22 + 0x40),iVar18,iVar22 + 0x18,1,
                                      0x7fffffff,0x2cbbcf78);
        *(uint **)(iVar22 + 0x40) = puVar2;
        *(undefined1 *)((int)puVar2 + iVar18) = uVar19;
        piVar4[6] = iVar6;
        return puVar2;
      }
      *(char *)(*param_1 + 8) = (char)uVar7;
      uVar7 = (byte)param_1[0xd] + 1;
    }
    *(byte *)(param_1 + 0xd) = (byte)uVar7;
    puVar12 = (uint *)FUN_0c1a23a8(param_1,puVar2,(uVar7 & 0xff) - 1);
    if ((int)param_1[5] < (int)param_1[4]) {
      iVar16 = *(int *)(*param_1 + 0x34);
      iVar6 = param_1[4] + 0x3fffffff;
      uVar7 = *(uint *)(iVar16 + iVar6 * 4);
      if ((uVar7 & 0x7f) == 0x35) {
        uVar11 = uVar7 << 8;
        if ((byte)*puVar2 == 8) {
          uVar7 = puVar2[2];
          puVar12 = (uint *)FUN_0c1b0afc(param_1);
          if ((int)puVar12 <= (int)uVar7) {
            *(byte *)(param_1 + 0xd) = (byte)param_1[0xd] - 1;
          }
          uVar7 = *(uint *)(iVar16 + iVar6 * 4);
        }
        *(uint *)(iVar16 + iVar6 * 4) =
             uVar7 & 0xff00807f | (param_4[2] & 0xff) << 7 | ((uVar11 >> 0x18) + 1 & 0xff) << 0x10;
        return puVar12;
      }
    }
    FUN_0c1a1be4(param_1,param_4[2] << 7 | 0x20035);
    if (((byte)*puVar2 == 8) &&
       (uVar7 = puVar2[2], iVar6 = FUN_0c1b0afc(param_1), iVar6 <= (int)uVar7)) {
      *(byte *)(param_1 + 0xd) = (byte)param_1[0xd] - 1;
    }
    uVar7 = *param_1;
    iVar6 = (int)*(char *)(*(int *)(uVar7 + 0x40) + param_1[4] + -1);
    if (iVar6 == -0x80) {
      bVar10 = 0x79;
      param_1[9] = param_1[9] - 1;
    }
    else {
      param_1[6] = param_1[6] - iVar6;
      bVar10 = *(byte *)((int)param_1 + 0x35) - 1;
    }
    *(byte *)((int)param_1 + 0x35) = bVar10;
    register0x00000054 = (BADSPACEBASE *)&puStack_48;
    unaff_r4 = puStack_6c;
    unaff_r5 = puStack_68;
    puVar2 = puStack_64;
FUN_0c1a11ec:
    *(uint **)((int)register0x00000054 + -4) = in_lr;
    *(uint **)((int)register0x00000054 + -8) = unaff_r9;
    *(uint **)((int)register0x00000054 + -0xc) = unaff_r8;
    *(uint **)((int)register0x00000054 + -0x10) = unaff_r6;
    *(uint **)((int)register0x00000054 + -0x14) = puVar2;
    *(uint **)((int)register0x00000054 + -0x18) = unaff_r5;
    *(uint **)((int)register0x00000054 + -0x1c) = unaff_r4;
    uVar11 = (int)param_4 - param_1[6];
    iVar6 = param_1[4] - 1;
    if (((int)((uVar11 ^ (int)uVar11 >> 0x1f) - ((int)uVar11 >> 0x1f)) < 0x80) &&
       (bVar10 = *(byte *)((int)param_1 + 0x35), *(byte *)((int)param_1 + 0x35) = bVar10 + 1,
       bVar10 < 0x79)) {
      uVar19 = (undefined1)uVar11;
    }
    else {
      uVar5 = *(undefined4 *)(param_1[2] + 0x34);
      *(uint **)((int)register0x00000054 + -0x28) = (uint *)0x2cbf56a4;
      *(undefined4 *)((int)register0x00000054 + -0x30) = 8;
      *(uint **)((int)register0x00000054 + -0x2c) = (uint *)0x1fffffff;
      iVar16 = FUN_0c1ac8fc(uVar5,*(undefined4 *)(uVar7 + 0x44),param_1[9],uVar7 + 0x24);
      uVar19 = 0x80;
      *(int *)(uVar7 + 0x44) = iVar16;
      *(int *)(iVar16 + param_1[9] * 8) = iVar6;
      iVar16 = *(int *)(uVar7 + 0x44);
      uVar11 = param_1[9];
      param_1[9] = uVar11 + 1;
      *(uint **)(iVar16 + uVar11 * 8 + 4) = param_4;
      *(byte *)((int)param_1 + 0x35) = 0;
    }
    uVar5 = *(undefined4 *)(param_1[2] + 0x34);
    *(undefined4 *)((int)register0x00000054 + -0x30) = 1;
    *(uint **)((int)register0x00000054 + -0x2c) = (uint *)0x7fffffff;
    *(uint **)((int)register0x00000054 + -0x28) = (uint *)0x2cbbcf78;
    puVar2 = (uint *)FUN_0c1ac8fc(uVar5,*(undefined4 *)(uVar7 + 0x40),iVar6,uVar7 + 0x18);
    *(uint **)(uVar7 + 0x40) = puVar2;
    *(undefined1 *)((int)puVar2 + iVar6) = uVar19;
    param_1[6] = (uint)param_4;
    return puVar2;
  case 0xd:
  case 0x10:
    if ((byte)*param_4 != 8) {
      uStack_88 = *param_4;
      uStack_84 = param_4[1];
      uStack_80 = param_4[2];
      uStack_7c = param_4[3];
      uStack_78 = param_4[4];
      uStack_74 = param_4[5];
      uVar11 = puVar2[1];
      uVar1 = puVar2[2];
      uVar23 = puVar2[3];
      *param_4 = *puVar2;
      param_4[1] = uVar11;
      param_4[2] = uVar1;
      param_4[3] = uVar23;
      uVar11 = puVar2[5];
      param_4[4] = puVar2[4];
      param_4[5] = uVar11;
      *puVar2 = uStack_88;
      puVar2[1] = uStack_84;
      puVar2[2] = uStack_80;
      puVar2[3] = uStack_7c;
      puVar2[4] = uStack_78;
      puVar2[5] = uStack_74;
    }
    iVar6 = FUN_0c1a2b7c(param_1,param_4);
    if ((byte)*puVar2 == 6) {
      uVar11 = 0;
      uStack_88 = puVar2[2];
      uStack_84 = puVar2[3];
code_r0x0c1a501c:
      if ((puVar2[4] != puVar2[5]) ||
         (uStack_90 = uStack_88 + 0x7f, uVar1 = uStack_84 + (0xffffff80 < uStack_88),
         uVar1 != 0 || uVar1 < (0xff < uStack_90))) goto code_r0x0c1a4cec;
      uStack_94 = 0x3d;
    }
    else {
      if (((byte)*puVar2 == 5) &&
         (iVar16 = FUN_0c1b4240((int)*(undefined8 *)(puVar2 + 2),&uStack_88,0), iVar16 != 0)) {
        uVar11 = 0x1000000;
        goto code_r0x0c1a501c;
      }
      uVar11 = 0;
code_r0x0c1a4cec:
      iVar16 = FUN_0c1a376c(param_1,puVar2);
      if (iVar16 == 0) {
        uStack_90 = FUN_0c1a2b7c(param_1,puVar2);
        uStack_94 = 0x39;
      }
      else {
        uStack_94 = 0x3c;
        uStack_90 = puVar2[2];
      }
    }
    if ((byte)*param_4 == 8) {
      uVar1 = param_4[2];
      if ((byte)*puVar2 == 8) goto code_r0x0c1a5236;
      uVar23 = 0xffffffff;
code_r0x0c1a520a:
      if ((int)uVar1 <= (int)uVar23) goto code_r0x0c1a4d1a;
      iVar16 = FUN_0c1b0afc(param_1);
      if (iVar16 <= (int)uVar1) {
        *(byte *)(param_1 + 0xd) = (byte)param_1[0xd] - 1;
      }
      iVar16 = FUN_0c1b0afc(param_1);
      if (iVar16 <= (int)uVar23) goto code_r0x0c1a4d38;
    }
    else {
      if ((byte)*puVar2 == 8) {
        uVar1 = 0xffffffff;
code_r0x0c1a5236:
        uVar23 = puVar2[2];
        goto code_r0x0c1a520a;
      }
      uVar23 = 0xffffffff;
      uVar1 = 0xffffffff;
code_r0x0c1a4d1a:
      iVar16 = FUN_0c1b0afc(param_1);
      if (iVar16 <= (int)uVar23) {
        *(byte *)(param_1 + 0xd) = (byte)param_1[0xd] - 1;
      }
      iVar16 = FUN_0c1b0afc(param_1);
      if (iVar16 <= (int)uVar1) {
code_r0x0c1a4d38:
        *(byte *)(param_1 + 0xd) = (byte)param_1[0xd] - 1;
      }
    }
    FUN_0c1a1be4(param_1,iVar6 << 7 | (uint)(uVar7 == 0xd) << 0xf | uStack_94 | uVar11 |
                         uStack_90 << 0x10);
    puVar12 = (uint *)FUN_0c1a1be4(param_1,0x7fffff38);
    param_4[2] = (uint)puVar12;
    *(byte *)param_4 = 0x10;
    break;
  case 0xe:
  case 0xf:
    iVar6 = uVar7 + 0x2c;
    goto code_r0x0c1a4c6e;
  case 0x11:
  case 0x12:
    iVar6 = uVar7 + 0x29;
    uStack_88 = *param_4;
    uStack_84 = param_4[1];
    uStack_80 = param_4[2];
    uStack_7c = param_4[3];
    uStack_78 = param_4[4];
    uStack_74 = param_4[5];
    uVar7 = puVar2[1];
    uVar11 = puVar2[2];
    uVar1 = puVar2[3];
    *param_4 = *puVar2;
    param_4[1] = uVar7;
    param_4[2] = uVar11;
    param_4[3] = uVar1;
    uVar7 = puVar2[5];
    param_4[4] = puVar2[4];
    param_4[5] = uVar7;
    *puVar2 = uStack_88;
    puVar2[1] = uStack_84;
    puVar2[2] = uStack_80;
    puVar2[3] = uStack_7c;
    puVar2[4] = uStack_78;
    puVar2[5] = uStack_74;
code_r0x0c1a4c6e:
    uVar25 = CONCAT44(iVar6,param_1) & 0xffffffffff;
    ppuVar24 = &puStack_48;
    puVar17 = puStack_6c;
    puVar12 = puStack_68;
    puVar20 = puStack_64;
FUN_0c1a2e38:
    uVar7 = (uint)(uVar25 >> 0x20);
    iVar6 = (int)uVar25;
    ppuVar24[-1] = in_lr;
    ppuVar24[-2] = unaff_r11;
    ppuVar24[-3] = unaff_r10;
    ppuVar24[-4] = unaff_r9;
    ppuVar24[-5] = unaff_r8;
    ppuVar24[-6] = unaff_r6;
    ppuVar24[-7] = puVar20;
    ppuVar24[-8] = puVar12;
    ppuVar24[-9] = puVar17;
    if ((byte)*puVar2 == 6) {
      uVar11 = 0;
      puVar12 = (uint *)puVar2[3];
      ppuVar24[-0xc] = (uint *)puVar2[2];
      ppuVar24[-0xb] = puVar12;
LAB_0c1a2f3c:
      if (puVar2[4] != puVar2[5]) goto LAB_0c1a2e54;
      uVar1 = (int)ppuVar24[-0xc] + 0x7f;
      uVar23 = (int)ppuVar24[-0xb] + (uint)((uint *)0xffffff80 < ppuVar24[-0xc]);
      if (uVar23 != 0 || uVar23 < (0xff < uVar1)) goto LAB_0c1a2e54;
      puVar12 = (uint *)FUN_0c1a2b7c(iVar6,param_4,puVar2[4],uVar23 - (0xff >= uVar1));
      ppuVar24[-0xd] = puVar12;
      uVar7 = uVar7 + 4 & 0xff;
    }
    else {
      if (((byte)*puVar2 == 5) &&
         (iVar16 = FUN_0c1b4240((int)*(undefined8 *)(puVar2 + 2),ppuVar24 + -0xc,0), iVar16 != 0)) {
        uVar11 = 0x1000000;
        goto LAB_0c1a2f3c;
      }
      uVar11 = 0;
LAB_0c1a2e54:
      if ((byte)*param_4 == 6) {
        puVar12 = (uint *)param_4[3];
        ppuVar24[-0xc] = (uint *)param_4[2];
        ppuVar24[-0xb] = puVar12;
LAB_0c1a2f78:
        if (param_4[4] == param_4[5]) {
          uVar1 = (int)ppuVar24[-0xc] + 0x7f;
          uVar23 = (int)ppuVar24[-0xb] + (uint)((uint *)0xffffff80 < ppuVar24[-0xc]);
          if (uVar23 == 0 && (0xff < uVar1) <= uVar23) {
            puVar12 = (uint *)FUN_0c1a2b7c(iVar6,puVar2,param_4[4],uVar23 - (0xff >= uVar1));
            if (uVar7 == 0x3a) {
              uVar7 = 0x40;
            }
            else {
              uVar7 = 0x41;
            }
            ppuVar24[-0xd] = puVar12;
            goto LAB_0c1a2e76;
          }
        }
      }
      else if (((byte)*param_4 == 5) &&
              (iVar16 = FUN_0c1b4240((int)*(undefined8 *)(param_4 + 2),ppuVar24 + -0xc,0),
              iVar16 != 0)) {
        uVar11 = 0x1000000;
        goto LAB_0c1a2f78;
      }
      puVar12 = (uint *)FUN_0c1a2b7c(iVar6,param_4);
      ppuVar24[-0xd] = puVar12;
      uVar1 = FUN_0c1a2b7c(iVar6,puVar2);
    }
LAB_0c1a2e76:
    if ((byte)*param_4 == 8) {
      uVar23 = param_4[2];
      if ((byte)*puVar2 == 8) goto LAB_0c1a2f2c;
      uVar21 = 0xffffffff;
LAB_0c1a2f04:
      if ((int)uVar23 <= (int)uVar21) goto LAB_0c1a2e8a;
      iVar16 = FUN_0c1b0afc(iVar6);
      if (iVar16 <= (int)uVar23) {
        *(char *)(iVar6 + 0x34) = *(char *)(iVar6 + 0x34) + -1;
      }
      iVar16 = FUN_0c1b0afc(iVar6);
      if ((int)uVar21 < iVar16) goto LAB_0c1a2eb2;
    }
    else {
      if ((byte)*puVar2 == 8) {
        uVar23 = 0xffffffff;
LAB_0c1a2f2c:
        uVar21 = puVar2[2];
        goto LAB_0c1a2f04;
      }
      uVar21 = 0xffffffff;
      uVar23 = 0xffffffff;
LAB_0c1a2e8a:
      iVar16 = FUN_0c1b0afc(iVar6);
      if (iVar16 <= (int)uVar21) {
        *(char *)(iVar6 + 0x34) = *(char *)(iVar6 + 0x34) + -1;
      }
      iVar16 = FUN_0c1b0afc(iVar6);
      if ((int)uVar23 < iVar16) goto LAB_0c1a2eb2;
    }
    *(char *)(iVar6 + 0x34) = *(char *)(iVar6 + 0x34) + -1;
LAB_0c1a2eb2:
    FUN_0c1a1be4(iVar6,uVar11 | uVar7 | uVar1 << 0x10 | (int)ppuVar24[-0xd] << 7 | 0x8000);
    puVar2 = (uint *)FUN_0c1a1be4(iVar6,0x7fffff38);
    param_4[2] = (uint)puVar2;
    *(byte *)param_4 = 0x10;
    return puVar2;
  case 0x13:
    FUN_0c1a196c(param_1,puVar2 + 5,param_4[5]);
    uVar7 = puVar2[1];
    uVar11 = puVar2[2];
    uVar1 = puVar2[3];
    *param_4 = *puVar2;
    param_4[1] = uVar7;
    param_4[2] = uVar11;
    param_4[3] = uVar1;
    puVar12 = (uint *)puVar2[4];
    uVar7 = puVar2[5];
    param_4[4] = (uint)puVar12;
    param_4[5] = uVar7;
    break;
  case 0x14:
    FUN_0c1a196c(param_1,puVar2 + 4,param_4[4]);
    uVar7 = puVar2[1];
    uVar11 = puVar2[2];
    uVar1 = puVar2[3];
    *param_4 = *puVar2;
    param_4[1] = uVar7;
    param_4[2] = uVar11;
    param_4[3] = uVar1;
    puVar12 = (uint *)puVar2[4];
    uVar7 = puVar2[5];
    param_4[4] = (uint)puVar12;
    param_4[5] = uVar7;
  }
  return puVar12;
LAB_0c1a2520:
  puVar2 = (uint *)0xffffffff;
  puVar20 = (uint *)0xffffffff;
  goto LAB_0c1a24da;
LAB_0c1a249e:
  if ((byte)*unaff_r4 == 0x10) {
    uVar5 = 0xffffffff;
  }
  else {
    uVar5 = FUN_0c1a1be4(puVar12,0x7fffff38);
  }
  puVar12[5] = puVar12[4];
  puVar2 = (uint *)FUN_0c1a1be4(puVar12,uVar7 * 0x80 | 6);
  puVar12[5] = puVar12[4];
  puVar20 = (uint *)FUN_0c1a1be4(puVar12,uVar7 * 0x80 | 7);
  puVar12[5] = puVar12[4];
  FUN_0c1a14f0(puVar12,uVar5,puVar12[4]);
LAB_0c1a24da:
  uVar11 = puVar12[4];
  puVar12[5] = uVar11;
  puStack_48 = puVar2;
  FUN_0c1a15c0(puVar12,unaff_r4[5],uVar11,uVar7);
  puStack_48 = puVar20;
  FUN_0c1a15c0(puVar12,unaff_r4[4],uVar11,uVar7);
LAB_0c1a23ca:
  unaff_r4[4] = 0xffffffff;
  unaff_r4[5] = 0xffffffff;
  unaff_r4[2] = uVar7;
  *(byte *)unaff_r4 = 8;
  return (uint *)0xffffffff;
}


