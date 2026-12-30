// FUN_0c6100b8 @ 0xc6100b8  (thumb)

/* WARNING: Instruction at (ram,0x0c6d0694) overlaps instruction at (ram,0x0c6d0692)
    */
/* WARNING: Control flow encountered unimplemented instructions */
/* WARNING: Removing unreachable block (ram,0x0c6d1048) */
/* WARNING: Removing unreachable block (ram,0x0c6d104c) */
/* WARNING: Removing unreachable block (ram,0x0c6d106c) */
/* WARNING: Removing unreachable block (ram,0x0c6d10b4) */
/* WARNING: Type propagation algorithm not settling */

float * FUN_0c6100b8(undefined4 param_1,undefined4 param_2,int param_3,int param_4,
                    undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  int *piVar4;
  uint uVar5;
  float fVar6;
  float extraout_r1;
  float *pfVar7;
  float *pfVar8;
  uint *puVar9;
  uint uVar10;
  uint *puVar11;
  int iVar12;
  float *pfVar13;
  short *psVar14;
  char cVar15;
  byte bVar16;
  float fVar17;
  float *pfVar18;
  uint *puVar19;
  uint uVar20;
  char *unaff_r4;
  undefined1 uVar21;
  int unaff_r5;
  int unaff_r6;
  int iVar22;
  float fVar23;
  int iVar24;
  undefined1 *puVar25;
  float *unaff_r7;
  undefined4 **ppuVar26;
  undefined4 **ppuVar27;
  undefined4 **ppuVar28;
  undefined4 **ppuVar29;
  undefined4 **ppuVar30;
  float *unaff_r8;
  float *pfVar31;
  int iVar32;
  undefined4 *puVar33;
  float *unaff_r9;
  float *pfVar34;
  int unaff_r10;
  byte *pbVar35;
  float *unaff_r11;
  float *in_r12;
  undefined4 **ppuVar36;
  undefined4 **ppuVar37;
  float *pfVar38;
  float *pfVar39;
  undefined1 *puVar40;
  bool bVar41;
  undefined4 in_cr2;
  undefined4 uVar42;
  undefined4 uVar43;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_d0_03;
  undefined8 extraout_d0_04;
  undefined8 uVar44;
  float extraout_s13;
  float extraout_s13_00;
  float extraout_s13_01;
  float extraout_s13_02;
  float extraout_s13_03;
  float extraout_s13_04;
  float extraout_s13_05;
  float extraout_s14;
  float extraout_s14_00;
  float extraout_s14_01;
  float extraout_s14_02;
  float extraout_s14_03;
  float extraout_s14_04;
  float extraout_s14_05;
  int extraout_s15;
  float fVar45;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 uVar46;
  undefined8 uVar47;
  undefined8 uVar48;
  undefined4 *in_stack_00000078;
  uint uStack_90;
  undefined4 *puStack_8c;
  undefined4 *puStack_88;
  undefined4 uStack_84;
  uint uStack_80;
  undefined1 auStack_78 [4];
  uint uStack_74;
  undefined4 uStack_70;
  uint *puStack_6c;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  undefined4 uStack_4c;
  float *pfStack_48;
  float fStack_44;
  undefined1 *puStack_40;
  undefined4 *puStack_28;
  undefined4 *puStack_24;
  undefined8 uStack_20;
  
  pfVar7 = (float *)(param_3 + 1);
  if ((int)pfVar7 <= (int)(uint)*(byte *)(param_4 + 8)) {
LAB_0c6100ce:
    *(char *)(unaff_r5 + 0x34) = (char)pfVar7;
    FUN_0c60dde8();
    if ((*unaff_r4 == '\b') &&
       (iVar22 = *(int *)(unaff_r4 + 8), iVar2 = FUN_0c61c914(), iVar2 <= iVar22)) {
      *(char *)(unaff_r5 + 0x34) = *(char *)(unaff_r5 + 0x34) + -1;
    }
    uVar1 = FUN_0c60d9bc();
    *(undefined4 *)(unaff_r4 + 8) = uVar1;
    *unaff_r4 = '\x11';
    uVar1 = *(undefined4 *)(unaff_r4 + 0x10);
    *(undefined4 *)(unaff_r4 + 0x10) = *(undefined4 *)(unaff_r4 + 0x14);
    *(undefined4 *)(unaff_r4 + 0x14) = uVar1;
    uVar1 = FUN_0c60d258();
    pfVar7 = (float *)FUN_0c60d258(uVar1,*(undefined4 *)(unaff_r4 + 0x10));
    return pfVar7;
  }
  if ((int)pfVar7 < 0xff) {
    *(char *)(param_4 + 8) = (char)pfVar7;
    pfVar7 = (float *)(*(byte *)(unaff_r5 + 0x34) + 1);
    goto LAB_0c6100ce;
  }
  pfVar38 = (float *)0xc6102e5;
  uVar46 = FUN_0c61865c(*(undefined4 *)(unaff_r5 + 8),0x2cc04c48);
  fVar23 = (float)((ulonglong)uVar46 >> 0x20);
  pfVar13 = (float *)uVar46;
  uStack_20._4_4_ = &UNK_0c6d036f;
  ppuVar37 = &puStack_28;
  ppuVar36 = &puStack_28;
  ppuVar26 = &puStack_28;
  ppuVar27 = &puStack_28;
  ppuVar29 = &puStack_28;
  ppuVar30 = &puStack_28;
  ppuVar28 = &puStack_28;
  pfVar8 = (float *)(uint)*(byte *)pfVar7;
  fVar45 = (float)unaff_d8;
  pfVar31 = pfVar13;
  pfVar34 = unaff_r9;
  pfVar39 = pfVar38;
  uVar44 = extraout_d0;
  fVar3 = extraout_s13;
  fVar6 = extraout_s14;
  uVar47 = uVar46;
  switch(pfVar8) {
  case (float *)0x9:
    *(byte *)pfVar7 = 8;
    pfVar7[2] = (float)(uint)*(byte *)(pfVar7 + 2);
    pfVar31 = unaff_r8;
    break;
  case (float *)0xa:
    pfVar39 = (float *)&UNK_0c610465;
    uVar47 = FUN_0c60d9bc(pfVar13,(int)pfVar7[2] << 0x10 | 9);
    pfVar7[2] = (float)uVar47;
    *(byte *)pfVar7 = 0x11;
    pfVar31 = unaff_r8;
    uVar44 = extraout_d0_02;
    fVar3 = extraout_s13_02;
    fVar6 = extraout_s14_02;
    break;
  case (float *)0xb:
    pfVar31 = (float *)**(undefined4 **)((int)pfVar13[2] + 0x44);
    in_r12 = (float *)((int)pfVar7[2] * 0x18);
    pfVar18 = pfVar31 + (int)pfVar7[2] * 6;
    uVar5 = *(byte *)(pfVar18 + 2) & 0x3f;
    switch(uVar5) {
    case 0:
      goto FUN_0c6d077c;
    case 1:
      ppuVar36 = (undefined4 **)&stack0xffffffd0;
      unaff_r9 = pfVar18;
      goto FUN_0c6d070e;
    case 2:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x12:
      pfVar7 = (float *)((uint)pfVar7 >> 10);
      uVar1 = FUN_0c36f0d8(extraout_s14 / (float)extraout_d0);
      uVar42 = FUN_0c695c7c(unaff_r7,0x100);
      unaff_d10 = CONCAT44(uVar1,uVar42);
      uVar44 = FUN_0c695c7c(unaff_r7,0x100);
      fVar6 = 0.0;
      goto FUN_0c6d036e;
    case 3:
      func_0x0cbcc73c();
      fVar6 = extraout_r1;
      fVar3 = extraout_s13_05;
      goto code_r0x0c6d0698;
    case 4:
    case 0x14:
      fVar3 = (float)(longlong)extraout_s15;
      in_r12 = pfVar18;
      goto code_r0x0c6d0690;
    case 0x11:
                    /* WARNING: Unimplemented instruction - Truncating control flow here */
      halt_unimplemented();
    case 0x13:
      goto FUN_0c6d070e;
    default:
      goto LAB_0c61033c;
    }
  case (float *)0xc:
    pfVar31 = (float *)(uint)*(byte *)((int)pfVar7 + 10);
    pfVar34 = (float *)(int)*(short *)(pfVar7 + 2);
    if ((int)pfVar34 < (int)pfVar31) {
      iVar2 = FUN_0c61c914();
      if (iVar2 <= (int)pfVar31) {
        *(char *)(pfVar13 + 0xd) = *(char *)(pfVar13 + 0xd) + -1;
      }
      iVar2 = FUN_0c61c914(pfVar13);
      if (iVar2 <= (int)pfVar34) {
code_r0x0c6103b8:
        *(char *)(pfVar13 + 0xd) = *(char *)(pfVar13 + 0xd) + -1;
      }
    }
    else {
      iVar2 = FUN_0c61c914();
      if (iVar2 <= (int)pfVar34) {
        *(char *)(pfVar13 + 0xd) = *(char *)(pfVar13 + 0xd) + -1;
      }
      iVar2 = FUN_0c61c914(pfVar13);
      if (iVar2 <= (int)pfVar31) goto code_r0x0c6103b8;
    }
    pfVar39 = (float *)&UNK_0c6103d9;
    uVar47 = FUN_0c60d9bc(pfVar13,(int)*(short *)(pfVar7 + 2) << 0x18 |
                                  (uint)*(byte *)((int)pfVar7 + 10) << 0x10 | 0xc);
    pfVar7[2] = (float)uVar47;
    *(byte *)pfVar7 = 0x11;
    uVar44 = extraout_d0_00;
    fVar3 = extraout_s13_00;
    fVar6 = extraout_s14_00;
    break;
  case (float *)0xd:
    pfVar39 = (float *)&UNK_0c6103f5;
    uVar47 = FUN_0c60d9bc(pfVar13,(int)*(short *)(pfVar7 + 2) << 0x18 |
                                  (uint)*(byte *)((int)pfVar7 + 10) << 0x10 | 0xb);
    pfVar7[2] = (float)uVar47;
    *(byte *)pfVar7 = 0x11;
    pfVar31 = unaff_r8;
    uVar44 = extraout_d0_01;
    fVar3 = extraout_s13_01;
    fVar6 = extraout_s14_01;
    break;
  case (float *)0xe:
    bVar16 = *(byte *)((int)pfVar7 + 10);
    iVar2 = FUN_0c61c914();
    if (iVar2 <= (int)(uint)bVar16) {
      *(char *)(pfVar13 + 0xd) = *(char *)(pfVar13 + 0xd) + -1;
    }
    pfVar39 = (float *)&UNK_0c610499;
    uVar47 = FUN_0c60d9bc(pfVar13,(int)*(short *)(pfVar7 + 2) << 0x18 |
                                  (uint)*(byte *)((int)pfVar7 + 10) << 0x10 | 0xd);
    pfVar7[2] = (float)uVar47;
    *(byte *)pfVar7 = 0x11;
    pfVar31 = (float *)(uint)bVar16;
    uVar44 = extraout_d0_03;
    fVar3 = extraout_s13_03;
    fVar6 = extraout_s14_03;
    break;
  case (float *)0xf:
    bVar16 = *(byte *)((int)pfVar7 + 10);
    iVar2 = FUN_0c61c914();
    if (iVar2 <= (int)(uint)bVar16) {
      *(char *)(pfVar13 + 0xd) = *(char *)(pfVar13 + 0xd) + -1;
    }
    pfVar39 = (float *)&UNK_0c6104cd;
    uVar47 = FUN_0c60d9bc(pfVar13,(int)*(short *)(pfVar7 + 2) << 0x18 |
                                  (uint)*(byte *)((int)pfVar7 + 10) << 0x10 | 0xe);
    pfVar7[2] = (float)uVar47;
    *(byte *)pfVar7 = 0x11;
    pfVar31 = (float *)(uint)bVar16;
    uVar44 = extraout_d0_04;
    fVar3 = extraout_s13_04;
    fVar6 = extraout_s14_04;
    break;
  default:
LAB_0c61033c:
    switch(fVar23) {
    case 0.0:
    case 1.4013e-45:
    case 2.8026e-45:
    case 4.2039e-45:
    case 5.60519e-45:
    case 7.00649e-45:
    case 8.40779e-45:
    case 9.80909e-45:
    case 1.12104e-44:
    case 1.26117e-44:
    case 1.4013e-44:
    case 1.54143e-44:
      if ((pfVar7[4] == pfVar7[5]) && (*(byte *)pfVar7 - 5 < 2)) {
        return pfVar31;
      }
      break;
    case 1.68156e-44:
      FUN_0c60e4b4(pfVar13,pfVar7);
      if (*(byte *)pfVar7 == 8) {
        fVar23 = pfVar7[2];
        iVar2 = FUN_0c61c914(pfVar13);
        uVar5 = (uint)*(byte *)(pfVar13 + 0xd);
        if (iVar2 <= (int)fVar23) {
          uVar10 = uVar5 - 1;
          uVar5 = uVar10 & 0xff;
          *(char *)(pfVar13 + 0xd) = (char)uVar10;
        }
      }
      else {
        uVar5 = (uint)*(byte *)(pfVar13 + 0xd);
      }
      puVar19 = (uint *)*pfVar13;
      puVar9 = (uint *)(uVar5 + 1);
      if (puVar9 <= (uint *)(uint)(byte)puVar19[2]) {
code_r0x0c6105aa:
        *(char *)(pfVar13 + 0xd) = (char)puVar9;
        pfVar7 = (float *)FUN_0c60e174(pfVar13,pfVar7,((uint)puVar9 & 0xff) - 1);
        return pfVar7;
      }
      if (puVar9 < (uint *)0xff) {
        *(byte *)(puVar19 + 2) = (byte)puVar9;
        puVar9 = (uint *)(*(byte *)(pfVar13 + 0xd) + 1);
        goto code_r0x0c6105aa;
      }
      uVar47 = FUN_0c61865c(pfVar13[2],0x2cc04c48);
      pfVar31 = (float *)uVar47;
      puStack_40 = (undefined1 *)&puStack_28;
      fStack_44 = fVar23;
      pfStack_48 = pfVar13;
      uStack_4c = 0x900f04f;
      ppuVar37 = (undefined4 **)&uStack_90;
      puVar25 = auStack_78;
      puStack_6c = (uint *)(uint)((ulonglong)uVar47 >> 0x20);
      pfVar7 = pfVar31;
      switch((byte)*puVar19) {
      case 9:
        *(byte *)puVar19 = 8;
        puVar19[2] = (uint)(byte)puVar19[2];
        break;
      case 10:
        pfVar7 = (float *)FUN_0c60d9bc(pfVar31,puVar19[2] << 0x10 | 9);
        puVar19[2] = (uint)pfVar7;
        *(byte *)puVar19 = 0x11;
        break;
      case 0xb:
        pfVar34 = (float *)**(undefined4 **)((int)pfVar31[2] + 0x44);
        pfVar7 = (float *)(puVar19[2] * 0x18);
        pfVar39 = (float *)(*(byte *)(pfVar34 + puVar19[2] * 6 + 2) & 0x3f);
        switch(pfVar39) {
        case (float *)0x0:
          pfVar7 = (float *)FUN_0c6d0ed4(pfVar39);
          return pfVar7;
        case (float *)0x1:
          break;
        case (float *)0x2:
        case (float *)0x5:
        case (float *)0x6:
        case (float *)0x7:
        case (float *)0x8:
        case (float *)0x9:
        case (float *)0xa:
        case (float *)0xb:
        case (float *)0xc:
        case (float *)0xd:
        case (float *)0xe:
        case (float *)0xf:
        case (float *)0x10:
        case (float *)0x12:
          pfVar7 = (float *)(uint)*(byte *)(pfVar7 + 2);
          fVar3 = extraout_s14_05;
          goto code_r0x0c6d0828;
        case (float *)0x3:
          uStack_70._0_2_ = CONCAT11((char)puVar25,(undefined1)uStack_70);
          break;
        case (float *)0x4:
        case (float *)0x14:
          break;
        case (float *)0x11:
          break;
        case (float *)0x13:
          goto FUN_0c6d0fe4;
        default:
          goto LAB_0c61082a;
        }
        pfVar31[0xff] = fVar45;
        iVar2 = iRam200e0ef0;
        uVar5 = puVar19[7];
        pfVar7 = (float *)bthci_receive(iRam200e0ef0,iRam200e0ef0 + 4,0x3fc);
        *(float *)(iVar2 + 0x3fc) = (float)(longlong)(int)uVar5;
FUN_0c6d0fe4:
        return pfVar7;
      case 0xc:
        uVar5 = (uint)*(byte *)((int)puVar19 + 10);
        iVar2 = (int)(short)puVar19[2];
        if (iVar2 < (int)uVar5) {
          iVar22 = FUN_0c61c914();
          if (iVar22 <= (int)uVar5) {
            *(char *)(pfVar31 + 0xd) = *(char *)(pfVar31 + 0xd) + -1;
          }
          iVar22 = FUN_0c61c914(pfVar31);
          if (iVar22 <= iVar2) {
code_r0x0c610a02:
            *(char *)(pfVar31 + 0xd) = *(char *)(pfVar31 + 0xd) + -1;
          }
        }
        else {
          iVar22 = FUN_0c61c914();
          if (iVar22 <= iVar2) {
            *(char *)(pfVar31 + 0xd) = *(char *)(pfVar31 + 0xd) + -1;
          }
          iVar2 = FUN_0c61c914(pfVar31);
          if (iVar2 <= (int)uVar5) goto code_r0x0c610a02;
        }
        pfVar7 = (float *)FUN_0c60d9bc(pfVar31,(int)(short)puVar19[2] << 0x18 |
                                               (uint)*(byte *)((int)puVar19 + 10) << 0x10 | 0xc);
        puVar19[2] = (uint)pfVar7;
        *(byte *)puVar19 = 0x11;
        break;
      case 0xd:
        pfVar7 = (float *)FUN_0c60d9bc(pfVar31,(int)(short)puVar19[2] << 0x18 |
                                               (uint)*(byte *)((int)puVar19 + 10) << 0x10 | 0xb);
        puVar19[2] = (uint)pfVar7;
        *(byte *)puVar19 = 0x11;
        break;
      case 0xe:
        bVar16 = *(byte *)((int)puVar19 + 10);
        iVar2 = FUN_0c61c914();
        if (iVar2 <= (int)(uint)bVar16) {
          *(char *)(pfVar31 + 0xd) = *(char *)(pfVar31 + 0xd) + -1;
        }
        pfVar7 = (float *)FUN_0c60d9bc(pfVar31,(int)(short)puVar19[2] << 0x18 |
                                               (uint)*(byte *)((int)puVar19 + 10) << 0x10 | 0xd);
        puVar19[2] = (uint)pfVar7;
        *(byte *)puVar19 = 0x11;
        break;
      case 0xf:
        bVar16 = *(byte *)((int)puVar19 + 10);
        iVar2 = FUN_0c61c914();
        if (iVar2 <= (int)(uint)bVar16) {
          *(char *)(pfVar31 + 0xd) = *(char *)(pfVar31 + 0xd) + -1;
        }
        pfVar7 = (float *)FUN_0c60d9bc(pfVar31,(int)(short)puVar19[2] << 0x18 |
                                               (uint)*(byte *)((int)puVar19 + 10) << 0x10 | 0xe);
        puVar19[2] = (uint)pfVar7;
        *(byte *)puVar19 = 0x11;
        break;
      case 0x12:
      case 0x13:
        uVar5 = puVar19[2];
        if ((byte)*puVar19 == 0x12) {
          *(byte *)puVar19 = 8;
          puVar19[2] = (uint)(*(int *)(*(int *)((int)*pfVar31 + 0x34) + uVar5 * 4) << 0x11) >> 0x18;
        }
        else {
          *(uint *)(*(int *)((int)*pfVar31 + 0x34) + uVar5 * 4) =
               *(uint *)(*(int *)((int)*pfVar31 + 0x34) + uVar5 * 4) & 0xffffff | 0x2000000;
          *(byte *)puVar19 = 0x11;
          pfVar7 = (float *)0x11;
        }
      }
LAB_0c61082a:
      if ((puStack_6c < 0xc) &&
         (pfVar7 = (float *)FUN_0c60d548(pfVar31,puStack_6c,puVar9,puVar19), pfVar7 != (float *)0x0)
         ) {
        return pfVar7;
      }
      switch(puStack_6c) {
      case (uint *)0x0:
      case (uint *)0x2:
        if ((puVar9[4] == puVar9[5]) && ((byte)*puVar9 - 5 < 2)) {
          uStack_68 = *puVar9;
          uStack_64 = puVar9[1];
          uStack_60 = puVar9[2];
          uStack_5c = puVar9[3];
          uStack_58 = puVar9[4];
          uStack_54 = puVar9[5];
          uVar5 = puVar19[1];
          uVar10 = puVar19[2];
          uVar20 = puVar19[3];
          *puVar9 = *puVar19;
          puVar9[1] = uVar5;
          puVar9[2] = uVar10;
          puVar9[3] = uVar20;
          uVar5 = puVar19[5];
          puVar9[4] = puVar19[4];
          puVar9[5] = uVar5;
          uVar5 = 1;
          *puVar19 = uStack_68;
          puVar19[1] = uStack_64;
          puVar19[2] = uStack_60;
          puVar19[3] = uStack_5c;
          puVar19[4] = uStack_58;
          puVar19[5] = uStack_54;
        }
        else {
          uVar5 = 0;
        }
        if ((((puStack_6c == (uint *)0x0) && (uStack_80 = (uint)(byte)*puVar19, uStack_80 == 6)) &&
            (puVar19[4] == puVar19[5])) &&
           (uStack_90 = puVar19[2] + 0x7f, uVar10 = puVar19[3] + (uint)(0xffffff80 < puVar19[2]),
           uVar10 == 0 && (0xff < uStack_90) <= uVar10)) {
          puStack_88 = puStack_28;
          uStack_84 = 0x2f;
          puStack_8c = (undefined4 *)uVar5;
          pfVar7 = (float *)FUN_0c60eda8(pfVar31,puVar9,puVar19,0x15);
        }
        else {
          puStack_8c = puStack_28;
          uStack_90 = uVar5;
          pfVar7 = (float *)FUN_0c60ef00(pfVar31,puStack_6c,puVar9,puVar19);
        }
        break;
      case (uint *)0x1:
        if (((byte)*puVar19 == 6) && (puVar19[4] == puVar19[5])) {
          uVar5 = puVar19[2];
          uVar20 = puVar19[3];
          uVar10 = uVar20 + (0xffffff80 < uVar5);
          if ((uVar10 == 0 && (0xff < uVar5 + 0x7f) <= uVar10) &&
             (uStack_90 = 0x7f - uVar5,
             -(uint)(0x7f < uVar5) == uVar20 &&
             (uint)(0xff < uStack_90) <= -(uint)(0x7f < uVar5) - uVar20)) {
            puStack_8c = (undefined4 *)0x0;
            puStack_88 = puStack_28;
            uStack_84 = 0x2f;
            uStack_80 = 7;
            pfVar7 = (float *)FUN_0c60eda8(pfVar31,puVar9,puVar19,0x15);
            *(uint *)(*(int *)((int)*pfVar31 + 0x34) + ((int)pfVar31[4] + 0x3fffffff) * 4) =
                 *(uint *)(*(int *)((int)*pfVar31 + 0x34) + ((int)pfVar31[4] + 0x3fffffff) * 4) &
                 0xff00ffff | (uVar5 + 0x7f) * 0x10000;
            return pfVar7;
          }
        }
      case (uint *)0x3:
      case (uint *)0x4:
      case (uint *)0x5:
      case (uint *)0x6:
        uStack_90 = 0;
        puStack_8c = puStack_28;
        pfVar7 = (float *)FUN_0c60ef00(pfVar31,puStack_6c,puVar9,puVar19);
        break;
      case (uint *)0x7:
      case (uint *)0x8:
      case (uint *)0x9:
        if (((byte)*puVar9 == 6) && (iVar2 = FUN_0c60f55c(pfVar31,puVar9), iVar2 != 0)) {
          uStack_68 = *puVar9;
          uStack_64 = puVar9[1];
          uStack_60 = puVar9[2];
          uStack_5c = puVar9[3];
          uStack_58 = puVar9[4];
          uStack_54 = puVar9[5];
          uVar5 = puVar19[1];
          uVar10 = puVar19[2];
          uVar20 = puVar19[3];
          *puVar9 = *puVar19;
          puVar9[1] = uVar5;
          puVar9[2] = uVar10;
          puVar9[3] = uVar20;
          uVar5 = puVar19[5];
          puVar9[4] = puVar19[4];
          puVar9[5] = uVar5;
          puStack_8c = (undefined4 *)0x1;
          *puVar19 = uStack_68;
          puVar19[1] = uStack_64;
          puVar19[2] = uStack_60;
          puVar19[3] = uStack_5c;
          puVar19[4] = uStack_58;
          puVar19[5] = uStack_54;
        }
        else {
          if (((byte)*puVar19 != 6) || (iVar2 = FUN_0c60f55c(pfVar31,puVar19), iVar2 == 0)) {
            uStack_90 = FUN_0c60e950(pfVar31,puVar19);
            uStack_80 = (int)puStack_6c + 6U & 0xff;
            puStack_88 = puStack_28;
            uStack_84 = 0x2e;
            puStack_8c = (undefined4 *)0x0;
            pfVar7 = (float *)FUN_0c60eda8(pfVar31,puVar9,puVar19,(int)puStack_6c + 0x22U & 0xff);
            return pfVar7;
          }
          puStack_8c = (undefined4 *)0x0;
        }
        uStack_90 = puVar19[2];
        uStack_80 = (int)puStack_6c + 6U & 0xff;
        puStack_88 = puStack_28;
        uStack_84 = 0x30;
        pfVar7 = (float *)FUN_0c60eda8(pfVar31,puVar9,puVar19,(int)puStack_6c + 0x16U & 0xff);
        break;
      case (uint *)0xa:
        puVar11 = puStack_6c;
        if (((byte)*puVar9 == 6) && (puVar11 = (uint *)puVar9[4], puVar11 == (uint *)puVar9[5])) {
          puVar11 = (uint *)puVar9[2];
          uStack_90 = (int)puVar11 + 0x7f;
          uVar5 = puVar9[3] + (uint)(0xffffff80 < puVar11);
          if (uVar5 == 0 && (0xff < uStack_90) <= uVar5) {
            uStack_68 = *puVar9;
            uStack_64 = puVar9[1];
            uStack_60 = puVar9[2];
            uStack_5c = puVar9[3];
            uStack_58 = puVar9[4];
            uStack_54 = puVar9[5];
            uVar5 = puVar19[1];
            uVar10 = puVar19[2];
            uVar20 = puVar19[3];
            puStack_6c = puVar19 + 4;
            *puVar9 = *puVar19;
            puVar9[1] = uVar5;
            puVar9[2] = uVar10;
            puVar9[3] = uVar20;
            uVar5 = puVar19[5];
            puVar9[4] = *puStack_6c;
            puVar9[5] = uVar5;
            *puVar19 = uStack_68;
            puVar19[1] = uStack_64;
            puVar19[2] = uStack_60;
            puVar19[3] = uStack_5c;
            *puStack_6c = uStack_58;
            puVar19[5] = uStack_54;
            uStack_80 = 0x10;
            uStack_84 = 0x2f;
            puStack_88 = puStack_28;
            puStack_8c = (undefined4 *)0x1;
            pfVar7 = (float *)FUN_0c60eda8(pfVar31,puVar9,puVar19,0x21);
            return pfVar7;
          }
        }
        if (((byte)*puVar19 == 6) && (puVar11 = (uint *)puVar19[4], puVar11 == (uint *)puVar19[5]))
        {
          uVar5 = puVar19[2];
          puVar11 = (uint *)puVar19[3];
          uVar10 = (int)puVar11 + (uint)(0xffffff80 < uVar5);
          if (uVar10 == 0 && (0xff < uVar5 + 0x7f) <= uVar10) {
            uStack_90 = 0x7f - uVar5;
            uVar10 = -(int)puVar11 - (uint)(0x7f < uVar5);
            puVar11 = (uint *)(uVar10 - (0xff >= uStack_90));
            if (uVar10 == 0 && (0xff < uStack_90) <= uVar10) {
              puStack_8c = (undefined4 *)0x0;
              puStack_88 = puStack_28;
              uStack_84 = 0x2f;
              uStack_80 = 0x10;
              pfVar7 = (float *)FUN_0c60eda8(pfVar31,puVar9,puVar19,0x20);
              *(uint *)(*(int *)((int)*pfVar31 + 0x34) + ((int)pfVar31[4] + 0x3fffffff) * 4) =
                   *(uint *)(*(int *)((int)*pfVar31 + 0x34) + ((int)pfVar31[4] + 0x3fffffff) * 4) &
                   0xff00ffff | (uVar5 + 0x7f) * 0x10000;
              return pfVar7;
            }
          }
        }
        uStack_90 = FUN_0c60e950(pfVar31,puVar19,puVar11);
        uStack_80 = 0x10;
        uVar1 = 0x2c;
        goto code_r0x0c610bb6;
      case (uint *)0xb:
        puVar11 = puStack_6c;
        if (((byte)*puVar19 == 6) && (puVar11 = (uint *)puVar19[4], puVar11 == (uint *)puVar19[5]))
        {
          uStack_90 = puVar19[2] + 0x7f;
          uVar5 = puVar19[3] + (uint)(0xffffff80 < puVar19[2]);
          puVar11 = (uint *)(uVar5 - (0xff >= uStack_90));
          if (uVar5 == 0 && (0xff < uStack_90) <= uVar5) {
            puStack_88 = puStack_28;
            uStack_84 = 0x2f;
            uStack_80 = 0x11;
            puStack_8c = (undefined4 *)0x0;
            pfVar7 = (float *)FUN_0c60eda8(pfVar31,puVar9,puVar19,0x20);
            return pfVar7;
          }
        }
        uStack_90 = FUN_0c60e950(pfVar31,puVar19,puVar11);
        uStack_80 = 0x11;
        uVar1 = 0x2d;
code_r0x0c610bb6:
        puStack_8c = (undefined4 *)0x0;
        uStack_84 = 0x2e;
        puStack_88 = puStack_28;
        pfVar7 = (float *)FUN_0c60eda8(pfVar31,puVar9,puVar19,uVar1);
        return pfVar7;
      case (uint *)0xc:
        FUN_0c60e4b4(pfVar31,puVar19);
        if ((byte)*puVar19 == 8) {
          uVar10 = puVar19[2];
          iVar2 = FUN_0c61c914(pfVar31);
          uVar5 = (uint)*(byte *)(pfVar31 + 0xd);
          if (iVar2 <= (int)uVar10) {
            uVar10 = uVar5 - 1;
            uVar5 = uVar10 & 0xff;
            *(char *)(pfVar31 + 0xd) = (char)uVar10;
          }
        }
        else {
          uVar5 = (uint)*(byte *)(pfVar31 + 0xd);
        }
        uVar5 = uVar5 + 1;
        if (*(byte *)((int)*pfVar31 + 8) < uVar5) {
          if (0xfe < uVar5) {
            uVar47 = FUN_0c61865c(pfVar31[2],0x2cc04c48);
            iVar2 = (int)((ulonglong)uVar47 >> 0x20);
            piVar4 = (int *)uVar47;
            iVar24 = *piVar4;
            iVar32 = piVar4[4] + -1;
            iVar22 = (int)*(char *)(*(int *)(iVar24 + 0x40) + iVar32);
            if (iVar22 == -0x80) {
              iVar22 = iVar2 - piVar4[6];
              if (iVar22 < 0) {
                iVar22 = -iVar22;
              }
              iVar12 = piVar4[9] + -1;
              piVar4[9] = iVar12;
              if (0x7f < iVar22) {
                bVar16 = 0x79;
                goto LAB_0c6111e4;
              }
              *(undefined1 *)((int)piVar4 + 0x35) = 0x7a;
            }
            else {
              iVar22 = piVar4[6] - iVar22;
              piVar4[6] = iVar22;
              uVar5 = iVar2 - iVar22;
              bVar16 = *(char *)((int)piVar4 + 0x35) - 1;
              if ((int)((uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f)) < 0x80) {
                if (bVar16 < 0x79) {
                  uVar21 = (undefined1)uVar5;
                  goto LAB_0c6111b2;
                }
                iVar12 = piVar4[9];
              }
              else {
                iVar12 = piVar4[9];
LAB_0c6111e4:
                *(byte *)((int)piVar4 + 0x35) = bVar16;
              }
            }
            uVar21 = 0x80;
            iVar22 = FUN_0c618770(*(undefined4 *)(piVar4[2] + 0x34),*(undefined4 *)(iVar24 + 0x44),
                                  iVar12,iVar24 + 0x24,8,0x1fffffff,0x2cb4dfe4);
            *(int *)(iVar24 + 0x44) = iVar22;
            *(int *)(iVar22 + piVar4[9] * 8) = iVar32;
            iVar22 = *(int *)(iVar24 + 0x44);
            iVar12 = piVar4[9];
            piVar4[9] = iVar12 + 1;
            *(int *)(iVar22 + iVar12 * 8 + 4) = iVar2;
            *(undefined1 *)((int)piVar4 + 0x35) = 0;
LAB_0c6111b2:
            pfVar7 = (float *)FUN_0c618770(*(undefined4 *)(piVar4[2] + 0x34),
                                           *(undefined4 *)(iVar24 + 0x40),iVar32,iVar24 + 0x18,1,
                                           0x7fffffff,0x2cc04c24);
            *(float **)(iVar24 + 0x40) = pfVar7;
            *(undefined1 *)((int)pfVar7 + iVar32) = uVar21;
            piVar4[6] = iVar2;
            return pfVar7;
          }
          *(char *)((int)*pfVar31 + 8) = (char)uVar5;
          uVar5 = *(byte *)(pfVar31 + 0xd) + 1;
        }
        *(char *)(pfVar31 + 0xd) = (char)uVar5;
        pfVar7 = (float *)FUN_0c60e174(pfVar31,puVar19,(uVar5 & 0xff) - 1);
        if ((int)pfVar31[5] < (int)pfVar31[4]) {
          iVar22 = *(int *)((int)*pfVar31 + 0x34);
          iVar2 = (int)pfVar31[4] + 0x3fffffff;
          uVar5 = *(uint *)(iVar22 + iVar2 * 4);
          if ((uVar5 & 0x7f) == 0x35) {
            uVar10 = uVar5 << 8;
            if ((byte)*puVar19 == 8) {
              uVar5 = puVar19[2];
              pfVar7 = (float *)FUN_0c61c914(pfVar31);
              if ((int)pfVar7 <= (int)uVar5) {
                *(char *)(pfVar31 + 0xd) = *(char *)(pfVar31 + 0xd) + -1;
              }
              uVar5 = *(uint *)(iVar22 + iVar2 * 4);
            }
            *(uint *)(iVar22 + iVar2 * 4) =
                 uVar5 & 0xff00807f | (puVar9[2] & 0xff) << 7 |
                 ((uVar10 >> 0x18) + 1 & 0xff) << 0x10;
            return pfVar7;
          }
        }
        FUN_0c60d9bc(pfVar31,puVar9[2] << 7 | 0x20035);
        if (((byte)*puVar19 == 8) &&
           (uVar5 = puVar19[2], iVar2 = FUN_0c61c914(pfVar31), iVar2 <= (int)uVar5)) {
          *(char *)(pfVar31 + 0xd) = *(char *)(pfVar31 + 0xd) + -1;
        }
        iVar2 = (int)*(char *)(*(int *)((int)*pfVar31 + 0x40) + (int)pfVar31[4] + -1);
        if (iVar2 == -0x80) {
          cVar15 = 'y';
          pfVar31[9] = (float)((int)pfVar31[9] + -1);
        }
        else {
          pfVar31[6] = (float)((int)pfVar31[6] - iVar2);
          cVar15 = *(char *)((int)pfVar31 + 0x35) + -1;
        }
        *(char *)((int)pfVar31 + 0x35) = cVar15;
        pfVar7 = (float *)FUN_0c60cfcc(pfVar31,*pfVar31,puStack_28);
        break;
      case (uint *)0xd:
      case (uint *)0x10:
        if ((byte)*puVar9 != 8) {
          uStack_68 = *puVar9;
          uStack_64 = puVar9[1];
          uStack_60 = puVar9[2];
          uStack_5c = puVar9[3];
          uStack_58 = puVar9[4];
          uStack_54 = puVar9[5];
          uVar5 = puVar19[1];
          uVar10 = puVar19[2];
          uVar20 = puVar19[3];
          *puVar9 = *puVar19;
          puVar9[1] = uVar5;
          puVar9[2] = uVar10;
          puVar9[3] = uVar20;
          uVar5 = puVar19[5];
          puVar9[4] = puVar19[4];
          puVar9[5] = uVar5;
          *puVar19 = uStack_68;
          puVar19[1] = uStack_64;
          puVar19[2] = uStack_60;
          puVar19[3] = uStack_5c;
          puVar19[4] = uStack_58;
          puVar19[5] = uStack_54;
        }
        iVar2 = FUN_0c60e950(pfVar31,puVar9);
        if ((byte)*puVar19 == 6) {
          uVar5 = 0;
          uStack_68 = puVar19[2];
          uStack_64 = puVar19[3];
code_r0x0c610e26:
          if ((puVar19[4] != puVar19[5]) ||
             (uStack_70 = uStack_68 + 0x7f, uVar10 = uStack_64 + (0xffffff80 < uStack_68),
             uVar10 != 0 || uVar10 < (0xff < uStack_70))) goto code_r0x0c610b06;
          uStack_74 = 0x3d;
        }
        else {
          if (((byte)*puVar19 == 5) &&
             (iVar22 = FUN_0c62002c((int)*(undefined8 *)(puVar19 + 2),&uStack_68,0), iVar22 != 0)) {
            uVar5 = 0x1000000;
            goto code_r0x0c610e26;
          }
          uVar5 = 0;
code_r0x0c610b06:
          iVar22 = FUN_0c60f55c(pfVar31,puVar19);
          if (iVar22 == 0) {
            uStack_70 = FUN_0c60e950(pfVar31,puVar19);
            uStack_74 = 0x39;
          }
          else {
            uStack_74 = 0x3c;
            uStack_70 = puVar19[2];
          }
        }
        if ((byte)*puVar9 == 8) {
          uVar10 = puVar9[2];
          if ((byte)*puVar19 == 8) goto code_r0x0c611044;
          uVar20 = 0xffffffff;
code_r0x0c611018:
          if ((int)uVar10 <= (int)uVar20) goto code_r0x0c610b34;
          iVar22 = FUN_0c61c914(pfVar31);
          if (iVar22 <= (int)uVar10) {
            *(char *)(pfVar31 + 0xd) = *(char *)(pfVar31 + 0xd) + -1;
          }
          iVar22 = FUN_0c61c914(pfVar31);
          if (iVar22 <= (int)uVar20) goto code_r0x0c610b52;
        }
        else {
          if ((byte)*puVar19 == 8) {
            uVar10 = 0xffffffff;
code_r0x0c611044:
            uVar20 = puVar19[2];
            goto code_r0x0c611018;
          }
          uVar20 = 0xffffffff;
          uVar10 = 0xffffffff;
code_r0x0c610b34:
          iVar22 = FUN_0c61c914(pfVar31);
          if (iVar22 <= (int)uVar20) {
            *(char *)(pfVar31 + 0xd) = *(char *)(pfVar31 + 0xd) + -1;
          }
          iVar22 = FUN_0c61c914(pfVar31);
          if (iVar22 <= (int)uVar10) {
code_r0x0c610b52:
            *(char *)(pfVar31 + 0xd) = *(char *)(pfVar31 + 0xd) + -1;
          }
        }
        FUN_0c60d9bc(pfVar31,iVar2 << 7 | (uint)(puStack_6c == (uint *)0xd) << 0xf | uStack_74 |
                             uVar5 | uStack_70 << 0x10);
        pfVar7 = (float *)FUN_0c60d9bc(pfVar31,0x7fffff38);
        puVar9[2] = (uint)pfVar7;
        *(byte *)puVar9 = 0x10;
        break;
      case (uint *)0xe:
      case (uint *)0xf:
        pfVar7 = (float *)FUN_0c60ec0c(pfVar31,(int)puStack_6c + 0x2cU & 0xff,puVar9,puVar19);
        break;
      case (uint *)0x11:
      case (uint *)0x12:
        puStack_6c = (uint *)((int)puStack_6c + 0x29);
        uStack_68 = *puVar9;
        uStack_64 = puVar9[1];
        uStack_60 = puVar9[2];
        uStack_5c = puVar9[3];
        uStack_58 = puVar9[4];
        uStack_54 = puVar9[5];
        uVar5 = puVar19[1];
        uVar10 = puVar19[2];
        uVar20 = puVar19[3];
        *puVar9 = *puVar19;
        puVar9[1] = uVar5;
        puVar9[2] = uVar10;
        puVar9[3] = uVar20;
        uVar5 = puVar19[5];
        puVar9[4] = puVar19[4];
        puVar9[5] = uVar5;
        *puVar19 = uStack_68;
        puVar19[1] = uStack_64;
        puVar19[2] = uStack_60;
        puVar19[3] = uStack_5c;
        puVar19[4] = uStack_58;
        puVar19[5] = uStack_54;
        pfVar7 = (float *)FUN_0c60ec0c(pfVar31,(uint)puStack_6c & 0xff,puVar9,puVar19);
        break;
      case (uint *)0x13:
        FUN_0c60d74c(pfVar31,puVar19 + 5,puVar9[5]);
        uVar5 = puVar19[1];
        uVar10 = puVar19[2];
        uVar20 = puVar19[3];
        *puVar9 = *puVar19;
        puVar9[1] = uVar5;
        puVar9[2] = uVar10;
        puVar9[3] = uVar20;
        pfVar7 = (float *)puVar19[4];
        uVar5 = puVar19[5];
        puVar9[4] = (uint)pfVar7;
        puVar9[5] = uVar5;
        break;
      case (uint *)0x14:
        FUN_0c60d74c(pfVar31,puVar19 + 4,puVar9[4]);
        uVar5 = puVar19[1];
        uVar10 = puVar19[2];
        uVar20 = puVar19[3];
        *puVar9 = *puVar19;
        puVar9[1] = uVar5;
        puVar9[2] = uVar10;
        puVar9[3] = uVar20;
        pfVar7 = (float *)puVar19[4];
        uVar5 = puVar19[5];
        puVar9[4] = (uint)pfVar7;
        puVar9[5] = uVar5;
      }
      return pfVar7;
    case 1.82169e-44:
    case 2.24208e-44:
      if ((pfVar7[4] == pfVar7[5]) && (*(byte *)pfVar7 - 5 < 2)) {
        return pfVar31;
      }
      pfVar31 = (float *)FUN_0c60d17c(pfVar13,pfVar7);
      if (pfVar31 != (float *)0x0) {
        return pfVar31;
      }
      break;
    case 1.96182e-44:
    case 2.10195e-44:
    case 2.38221e-44:
    case 2.52234e-44:
      if (pfVar8 == (float *)0x6) {
        puStack_28 = (undefined4 *)pfVar7[2];
        puStack_24 = (undefined4 *)pfVar7[3];
      }
      else if ((pfVar8 != (float *)0x5) ||
              (pfVar31 = (float *)FUN_0c62002c((int)*(undefined8 *)(pfVar7 + 2),&puStack_28,0),
              pfVar31 == (float *)0x0)) break;
      if ((pfVar7[4] == pfVar7[5]) &&
         (uVar5 = (int)puStack_24 + (uint)((undefined4 *)0xffffff80 < puStack_28),
         uVar5 == 0 && ((undefined1 *)0xff < (undefined1 *)((int)puStack_28 + 0x7fU)) <= uVar5)) {
        return pfVar31;
      }
      break;
    case 2.66247e-44:
      pfVar7 = (float *)FUN_0c60f948(pfVar13,pfVar7);
      return pfVar7;
    case 2.8026e-44:
      FUN_0c60e4b4(pfVar13,pfVar7);
      bVar16 = *(byte *)pfVar7;
      if (bVar16 != 3) {
        if (bVar16 == 0x10) {
          fVar3 = pfVar7[2];
          goto code_r0x0c6105e6;
        }
        if (bVar16 != 1) {
          fVar3 = (float)FUN_0c60e2fc(pfVar13,pfVar7,1);
          goto code_r0x0c6105e6;
        }
      }
      fVar3 = -NAN;
code_r0x0c6105e6:
      FUN_0c60d74c(pfVar13,pfVar7 + 4,fVar3);
      fVar3 = pfVar7[5];
      pfVar13[5] = pfVar13[4];
      pfVar31 = (float *)FUN_0c60d2d0(pfVar13,fVar3,pfVar13[4]);
      pfVar7[5] = -NAN;
      return pfVar31;
    default:
      return pfVar31;
    }
    pfVar7 = (float *)FUN_0c60e950(pfVar13,pfVar7);
    return pfVar7;
  case (float *)0x12:
  case (float *)0x13:
    fVar17 = pfVar7[2];
    if (pfVar8 == (float *)0x12) {
      *(byte *)pfVar7 = 8;
      pfVar7[2] = (float)((uint)(*(int *)(*(int *)((int)*pfVar13 + 0x34) + (int)fVar17 * 4) << 0x11)
                         >> 0x18);
      pfVar31 = unaff_r8;
    }
    else {
      iVar2 = *(int *)((int)*pfVar13 + 0x34);
      *(uint *)(iVar2 + (int)fVar17 * 4) = *(uint *)(iVar2 + (int)fVar17 * 4) & 0xffffff | 0x2000000
      ;
      *(byte *)pfVar7 = 0x11;
      pfVar31 = unaff_r8;
      uVar47 = CONCAT44(iVar2,pfVar13);
    }
  }
  uVar48 = CONCAT44(uStack_20._4_4_,(undefined4)uStack_20);
  uVar5 = (uint)((ulonglong)uVar47 >> 0x20);
  pfVar18 = (float *)&UNK_0c610404;
  unaff_r7 = unaff_r11;
  switch(fVar23) {
  case 0.0:
  case 1.4013e-45:
  case 2.8026e-45:
  case 4.2039e-45:
  case 5.60519e-45:
  case 7.00649e-45:
  case 8.40779e-45:
  case 9.80909e-45:
  case 1.12104e-44:
  case 1.26117e-44:
  case 1.4013e-44:
  case 1.54143e-44:
FUN_0c6d036e:
    do {
      fVar3 = *unaff_r7;
      unaff_r7 = unaff_r7 + 1;
      fVar3 = fVar3 - (float)uVar44;
      fVar6 = fVar6 + fVar3 * fVar3;
    } while (unaff_r7 != pfVar18);
FUN_0c6d037e:
    uVar1 = FUN_0c36f0d8(fVar6 / 255.0);
    uVar42 = FUN_0c695c7c(unaff_r7,0x100);
    fVar3 = (float)FUN_0c695c7c(unaff_r7,0x100);
    fVar6 = 0.0;
    do {
      fVar23 = *unaff_r7;
      unaff_r7 = unaff_r7 + 1;
      fVar6 = fVar6 + (fVar23 - fVar3) * (fVar23 - fVar3);
    } while (unaff_r7 != (float *)(unaff_r6 + 0xc00));
    uVar43 = FUN_0c36f0d8(fVar6 / 255.0);
    unaff_d11 = CONCAT44(uVar43,uVar1);
    uVar1 = FUN_0c695c7c(0x2013276c,0x100);
    fVar3 = (float)FUN_0c695c7c(0x2013276c,0x100);
    fVar6 = 0.0;
    pfVar31 = (float *)0x2013276c;
    do {
      fVar23 = *pfVar31;
      pfVar31 = pfVar31 + 1;
      fVar6 = fVar6 + (fVar23 - fVar3) * (fVar23 - fVar3);
    } while ((undefined4 **)pfVar31 != &puStack_28);
    uVar43 = FUN_0c36f0d8(fVar6 / 255.0);
    unaff_d12 = CONCAT44(uVar42,uVar43);
    if ((int)((uint)(fVar45 < 1e-08) << 0x1f) < 0) {
      iVar2 = (int)cRam2cd5489b;
      uStack_20 = FUN_0c67ddfc();
      puStack_28 = (undefined4 *)0x2cc1fd58;
      FUN_0c36f218(3,0x2cc1fd58,0x2cc1fd60,iVar2);
      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar45 + 1e-08);
    }
    unaff_d13 = CONCAT44(0x322bcc77,uVar1);
    if ((int)((uint)((float)((ulonglong)unaff_d10 >> 0x20) < 1e-08) << 0x1f) < 0) {
code_r0x0c6d05f8:
      unaff_r11 = (float *)(int)cRam2cd5489b;
      uVar48 = FUN_0c67ddfc((int)((ulonglong)unaff_d10 >> 0x20));
      ppuVar29 = (undefined4 **)0x2cc1fd58;
FUN_0c6d060c:
      puStack_28 = ppuVar29;
      uStack_20 = uVar48;
      FUN_0c36f218(3,ppuVar29,0x2cc1fd80,unaff_r11);
      unaff_d10 = CONCAT44((float)((ulonglong)unaff_d10 >> 0x20) +
                           (float)((ulonglong)unaff_d13 >> 0x20),(int)unaff_d10);
    }
    fVar3 = (float)unaff_d11;
    if ((int)((uint)(fVar3 < 1e-08) << 0x1f) < 0) {
      iVar2 = (int)cRam2cd5489b;
      uVar47 = FUN_0c67ddfc(fVar3);
      puStack_28 = (undefined4 *)0x2cc1fd58;
      uStack_20 = uVar47;
      FUN_0c36f218(3,0x2cc1fd58,0x2cc1fda0,iVar2);
      unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),fVar3 + 1e-08);
    }
    unaff_d13 = CONCAT44(0x322bcc77,(int)unaff_d13);
    fVar3 = (float)((ulonglong)unaff_d11 >> 0x20);
    if ((int)((uint)(fVar3 < 1e-08) << 0x1f) < 0) {
      unaff_r11 = (float *)(int)cRam2cd5489b;
      uVar47 = FUN_0c67ddfc(fVar3);
      ppuVar27 = (undefined4 **)0x2cc1fd58;
FUN_0c6d057e:
      puStack_28 = ppuVar27;
      uStack_20 = uVar47;
      FUN_0c36f218(3,ppuVar27,0x2cc1fdc0,unaff_r11);
      unaff_d11 = CONCAT44((float)((ulonglong)unaff_d11 >> 0x20) +
                           (float)((ulonglong)unaff_d13 >> 0x20),(int)unaff_d11);
    }
    unaff_d13 = CONCAT44(0x322bcc77,(int)unaff_d13);
    if ((int)((uint)((float)unaff_d12 < 1e-08) << 0x1f) < 0) {
      pfVar18 = (float *)(int)cRam2cd5489b;
      uVar48 = FUN_0c67ddfc((float)unaff_d12);
      ppuVar26 = (undefined4 **)0x2cc1fd58;
FUN_0c6d055c:
      puStack_28 = ppuVar26;
      uStack_20 = uVar48;
      FUN_0c36f218(3,ppuVar26,0x2cc1fde0,pfVar18);
      unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                           (float)unaff_d12 + (float)((ulonglong)unaff_d13 >> 0x20));
    }
    pfVar31 = (float *)uVar46;
    iVar2 = 0x20131b7c;
    do {
      fVar3 = *pfVar31;
      pfVar31 = pfVar31 + 1;
      *unaff_r9 = (fVar3 - (float)((ulonglong)unaff_d8 >> 0x20)) / (float)unaff_d8;
      unaff_r9 = unaff_r9 + 1;
      fVar3 = *unaff_r8;
      unaff_r8 = unaff_r8 + 1;
      *(float *)(iVar2 + -0x10) =
           (fVar3 - (float)((ulonglong)unaff_d9 >> 0x20)) / (float)((ulonglong)unaff_d10 >> 0x20);
      *(float *)(iVar2 + -0xc) = (*pfVar7 - (float)unaff_d10) / (float)unaff_d11;
      *(float *)(iVar2 + -8) =
           (pfVar7[0x100] - (float)((ulonglong)unaff_d12 >> 0x20)) /
           (float)((ulonglong)unaff_d11 >> 0x20);
      fVar3 = *pfVar34;
      pfVar34 = pfVar34 + 1;
      *(float *)(iVar2 + -4) = (fVar3 - (float)unaff_d13) / (float)unaff_d12;
      iVar2 = iVar2 + 0x10;
      pfVar7 = pfVar7 + 1;
    } while ((float *)((ulonglong)uVar46 >> 0x20) != pfVar31);
    puStack_24 = in_stack_00000078 + 1;
    puStack_28 = in_stack_00000078;
    FUN_0c6d387c(in_stack_00000078 + 3,0x2013176c,0x20131b6c,param_5);
    uVar1 = FUN_0c6cf28c(*in_stack_00000078,in_stack_00000078 + 3,0x42);
    *in_stack_00000078 = uVar1;
    return pfVar38;
  case 1.68156e-44:
    goto FUN_0c6d057e;
  case 1.82169e-44:
  case 2.24208e-44:
    goto FUN_0c6d055c;
  case 1.96182e-44:
  case 2.10195e-44:
  case 2.38221e-44:
  case 2.52234e-44:
    goto FUN_0c6d037e;
  case 2.66247e-44:
    goto FUN_0c6d060c;
  case 2.8026e-44:
    if (!SBORROW4((int)fVar23,0x14)) {
code_r0x0c6d0690:
      unaff_r9 = (float *)(uVar5 * (int)pfVar18);
      fVar6 = (float)(uVar5 << 2);
      ppuVar28 = &puStack_28;
      unaff_r8 = pfVar31;
      uVar46 = CONCAT44(pfVar13,pfVar13);
      goto code_r0x0c6d0698;
    }
    ppuVar28 = (undefined4 **)0x6c;
    fVar6 = pfVar7[1];
    pfVar8 = pfVar7 + 4;
    uVar46 = *(undefined8 *)pfVar8;
    pfVar7 = (float *)0x0;
    pfVar13 = (float *)0x13;
    uVar47 = *(undefined8 *)pfVar8;
    if (SBORROW4((int)*pfVar8,(int)*pfVar8)) {
code_r0x0c6d06ac:
      do {
        unaff_r9 = pfVar34;
        pfVar8 = pfVar13;
        pfVar34 = unaff_r9;
        if ((int)in_r12 < 1) goto code_r0x0c6d06e8;
        pfVar13 = (float *)0x0;
        fVar23 = 0.0;
        pfVar38 = (float *)(unaff_r10 + (int)pfVar8);
        do {
          pfVar13 = (float *)((int)pfVar13 + 1);
          fVar23 = fVar23 + *pfVar38;
          pfVar38 = (float *)((int)pfVar38 + (int)fVar6);
        } while (in_r12 != pfVar13);
        pfVar39 = (float *)((int)pfVar39 + 1);
        *pfVar8 = fVar23 / fVar3;
        pfVar13 = pfVar8 + 1;
      } while (pfVar7 != pfVar39);
      goto code_r0x0c6d06dc;
    }
    coprocessor_loadlong(0xc,in_cr2,pfVar31 + -0xc1);
    coprocessor_storelong(0xc,in_cr2,0x20004917);
    coprocessor_storelong(0xc,in_cr2,0x20004c1b);
    coprocessor_store(0xc,in_cr2,0x20004c1b);
    uStack_20 = uVar48;
    goto code_r0x0c6d05f8;
  default:
    return (float *)uVar47;
  }
code_r0x0c6d06e8:
  pfVar39 = (float *)((int)pfVar39 + 1);
  *pfVar8 = 0.0 / fVar3;
  pfVar13 = pfVar8 + 1;
  if (pfVar7 == pfVar39) {
code_r0x0c6d06dc:
    puVar25 = (undefined1 *)((int)((ulonglong)uVar47 >> 0x20) + 1);
    unaff_r8 = pfVar31;
    uVar46 = CONCAT44(puVar25,(undefined *)((int)uVar47 + (int)unaff_r9));
    if (ppuVar28 == (undefined4 **)puVar25) {
      return pfVar8 + 1;
    }
code_r0x0c6d0698:
    iVar2 = (int)uVar46 / (int)in_r12;
    pfVar39 = (float *)0x0;
    unaff_r10 = ((int)uVar46 - iVar2) * 4;
    pfVar13 = unaff_r8 + iVar2;
    pfVar31 = unaff_r8;
    pfVar34 = unaff_r9;
    uVar47 = uVar46;
  }
  goto code_r0x0c6d06ac;
FUN_0c6d070e:
  uVar46 = CONCAT44(pfVar31,2);
  ppuVar37 = (undefined4 **)((int)ppuVar36 + -0x14c);
  *(float **)((int)ppuVar36 + -0x13c) = pfVar8;
  iVar2 = *(int *)*pfVar31;
  ppuVar30 = (undefined4 **)(uint)*(byte *)((int)ppuVar36 + 0x2c);
  FUN_0c69aa3c(iVar2,uVar5,(int)(short)unaff_r9,0x2012d764);
  FUN_0c698454(0x2012d764,**(short **)(iVar2 + 0x10) * (short)unaff_r9);
  iVar22 = *(int *)pfVar31[1];
  iVar2 = *(int *)(*(int *)*pfVar31 + 0x10);
  pfVar7 = (float *)((int)((int)unaff_r9 +
                          (*(short *)(iVar2 + 8) * 2 -
                          (int)*(short *)(iVar2 + 10) * (*(short *)(iVar2 + 4) + -1)) + -1) /
                     (int)*(short *)(iVar2 + 6) + 1);
  FUN_0c69aa3c(iVar22,0x2012d764,(int)(short)pfVar7,pfVar8);
  uVar5 = (uint)**(ushort **)(iVar22 + 0x10);
  pfVar31 = pfVar8;
FUN_0c6d077c:
  iVar22 = (int)((ulonglong)uVar46 >> 0x20);
  FUN_0c698454(pfVar31,(short)uVar5 * (short)pfVar7);
  psVar14 = *(short **)(**(int **)(iVar22 + 4) + 0x10);
  iVar2 = (int)((int)pfVar7 +
               ((int)psVar14[4] * (int)(short)uVar46 - (int)psVar14[5] * (psVar14[2] + -1)) + -1) /
          (int)psVar14[3];
  pfVar13 = (float *)(iVar2 + 1);
  if (ppuVar30 != (undefined4 **)0x0) {
    FUN_0c6d0670(ppuVar37[4],(int)*psVar14,pfVar13,4);
    if ((int)pfVar13 < 0) {
      pfVar13 = (float *)(iVar2 + 4);
    }
    psVar14 = *(short **)(**(int **)(iVar22 + 4) + 0x10);
    pfVar13 = (float *)((int)pfVar13 >> 2);
  }
  puVar33 = *(undefined4 **)(iVar22 + 8);
  puVar25 = (undefined1 *)(int)*psVar14;
  ppuVar37[3] = (undefined4 *)*(uint *)(iVar22 + 0xc);
  func_0x0c4c8980(ppuVar37 + 0x12,0,0x100);
  if ((int)pfVar13 < 1) {
    FUN_0c698508(ppuVar37 + 0x12,(uint)pfVar13 & 0xffff);
    if (0 < (int)puVar25) {
      puVar19 = (uint *)((int)puVar25 << 2);
      goto code_r0x0c6d0876;
    }
  }
  else {
    pbVar35 = (byte *)ppuVar37[4];
    ppuVar37[5] = (undefined4 *)pbVar35;
    puVar9 = (uint *)(ppuVar37 + 0x12);
    puVar19 = (uint *)((int)puVar25 * 4);
    pfVar7 = (float *)0x0;
    do {
      pfVar31 = pfVar7;
      uVar1 = puVar33[1];
      uVar42 = puVar33[2];
      uVar43 = *puVar33;
      *ppuVar37 = (undefined4 *)puVar25;
      ppuVar37[1] = (undefined4 *)0x1;
      FUN_0c69bf4c(uVar43,uVar1,uVar42,pbVar35,puVar9);
      pbVar35 = pbVar35 + (int)puVar19;
      puVar9 = puVar9 + 1;
      pfVar7 = (float *)((int)pfVar31 + 1);
    } while (pfVar13 != (float *)((int)pfVar31 + 1));
    FUN_0c698508(ppuVar37 + 0x12,(uint)pfVar13 & 0xffff);
    fVar3 = 1.0;
    pfVar7 = (float *)0x0;
    pfVar39 = (float *)ppuVar37[5];
    pfVar34 = (float *)(ppuVar37 + 0x12);
code_r0x0c6d0828:
    do {
      bVar41 = pfVar31 != pfVar7;
      *pfVar34 = *pfVar34 + fVar3;
      pfVar34 = pfVar34 + 1;
      pfVar7 = (float *)((int)pfVar7 + 1);
    } while (bVar41);
    if (0 < (int)puVar25) {
      puVar40 = (undefined1 *)0x0;
      do {
        pfVar34 = (float *)0x0;
        pfVar8 = (float *)((int)ppuVar37 + 0x48);
        pfVar7 = pfVar39;
        do {
          fVar3 = *pfVar8;
          pfVar8 = pfVar8 + 1;
          bVar41 = pfVar31 != pfVar34;
          *pfVar7 = *pfVar7 * fVar3;
          pfVar34 = (float *)((int)pfVar34 + 1);
          pfVar7 = (float *)((int)pfVar7 + (int)puVar19);
        } while (bVar41);
        puVar40 = puVar40 + 1;
        pfVar39 = pfVar39 + 1;
      } while (puVar25 != puVar40);
code_r0x0c6d0876:
      puVar9 = (uint *)(ppuVar37 + 6);
      func_0x0c4c8980(ppuVar37 + 0x12,0,0xc0);
      func_0x0c4c8980(puVar9,0,0x30);
      pfVar34 = (float *)ppuVar37[4];
      fVar3 = 0.0;
      pfVar7 = (float *)(ppuVar37 + 0x13);
      pfVar31 = pfVar34;
      puVar40 = (undefined1 *)0x0;
      while( true ) {
        if (0 < (int)pfVar13) {
          pfVar8 = (float *)0x0;
          pfVar39 = pfVar31;
          do {
            pfVar8 = (float *)((int)pfVar8 + 1);
            fVar3 = fVar3 + *pfVar39;
            pfVar39 = (float *)((int)pfVar39 + (int)puVar19);
          } while (pfVar13 != pfVar8);
        }
        pfVar7[-1] = fVar3 / (float)(longlong)(int)pfVar13;
        pfVar31 = pfVar31 + 1;
        if (puVar25 == puVar40 + 1) break;
        fVar3 = *pfVar7;
        pfVar7 = pfVar7 + 1;
        puVar40 = puVar40 + 1;
      }
      puVar33 = ppuVar37[3];
      uVar5 = (int)puVar25 >> 2;
      uVar42 = puVar33[2];
      uVar43 = *puVar33;
      uVar1 = puVar33[1];
      ppuVar37[3] = puVar33;
      *ppuVar37 = (undefined4 *)puVar25;
      ppuVar37[1] = (undefined4 *)uVar5;
      FUN_0c69bf4c(uVar43,uVar1,uVar42,ppuVar37 + 0x12,puVar9);
      FUN_0c698454(puVar9,uVar5 & 0xffff);
      uVar10 = (uint)ppuVar37[3];
      uVar1 = *(undefined4 *)(uVar10 + 0x10);
      uVar42 = *(undefined4 *)(uVar10 + 0x14);
      uVar43 = *(undefined4 *)(uVar10 + 0xc);
      *ppuVar37 = (undefined4 *)uVar5;
      ppuVar37[1] = (undefined4 *)puVar25;
      FUN_0c69bf4c(uVar43,uVar1,uVar42,puVar9,ppuVar37 + 0x12);
      FUN_0c698508(ppuVar37 + 0x12,(uint)puVar25 & 0xffff);
      pfVar7 = (float *)(ppuVar37 + 0x12);
      puVar25 = (undefined1 *)0x0;
      pfVar31 = pfVar7;
      do {
        bVar41 = puVar40 != puVar25;
        *pfVar31 = *pfVar31 + 1.0;
        pfVar31 = pfVar31 + 1;
        puVar25 = puVar25 + 1;
      } while (bVar41);
      if ((int)pfVar13 < 1) {
        return pfVar7;
      }
      puVar25 = (undefined1 *)0x0;
      do {
        fVar3 = *pfVar7;
        pfVar7 = pfVar7 + 1;
        pfVar39 = (float *)0x0;
        pfVar31 = pfVar34;
        do {
          pfVar39 = (float *)((int)pfVar39 + 1);
          *pfVar31 = *pfVar31 * fVar3;
          pfVar31 = (float *)((int)pfVar31 + (int)puVar19);
        } while (pfVar13 != pfVar39);
        bVar41 = puVar40 != puVar25;
        puVar25 = puVar25 + 1;
        pfVar34 = pfVar34 + 1;
      } while (bVar41);
      return pfVar7;
    }
  }
  puVar9 = (uint *)(ppuVar37 + 6);
  func_0x0c4c8980(ppuVar37 + 0x12,0,0xc0);
  func_0x0c4c8980(puVar9,0,0x30);
  puVar33 = ppuVar37[3];
  uVar5 = puVar33[2];
  puVar40 = puVar25;
  if ((int)puVar25 < 0) {
    puVar40 = puVar25 + 3;
  }
  uVar10 = (int)puVar40 >> 2;
  uVar42 = *puVar33;
  uVar1 = puVar33[1];
  ppuVar37[3] = (undefined4 *)uVar5;
  *ppuVar37 = (undefined4 *)puVar25;
  ppuVar37[1] = (undefined4 *)uVar10;
  FUN_0c69bf4c(uVar42,uVar1,uVar5,ppuVar37 + 0x12,puVar9);
  FUN_0c698454(puVar9,uVar10 & 0xffff);
  uVar1 = puVar33[4];
  uVar42 = puVar33[5];
  uVar43 = puVar33[3];
  *ppuVar37 = (undefined4 *)uVar10;
  ppuVar37[1] = (undefined4 *)puVar25;
  FUN_0c69bf4c(uVar43,uVar1,uVar42,puVar9,ppuVar37 + 0x12);
  pfVar7 = (float *)FUN_0c698508(ppuVar37 + 0x12,(uint)puVar25 & 0xffff);
  return pfVar7;
}


