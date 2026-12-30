// FUN_0c6102e8 @ 0xc6102e8  (thumb)

/* WARNING: Instruction at (ram,0x0c6d0694) overlaps instruction at (ram,0x0c6d0692)
    */
/* WARNING: Control flow encountered unimplemented instructions */
/* WARNING: Removing unreachable block (ram,0x0c6d1048) */
/* WARNING: Removing unreachable block (ram,0x0c6d104c) */
/* WARNING: Removing unreachable block (ram,0x0c6d106c) */
/* WARNING: Removing unreachable block (ram,0x0c6d10b4) */
/* WARNING: Type propagation algorithm not settling */

float * FUN_0c6102e8(float *param_1,float *param_2,float *param_3,undefined4 param_4,
                    undefined4 param_5)

{
  int iVar1;
  float fVar2;
  float *pfVar3;
  int *piVar4;
  float *pfVar5;
  float extraout_r1;
  float *pfVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  short *psVar12;
  char cVar13;
  byte bVar14;
  float fVar15;
  float *pfVar16;
  uint *puVar17;
  uint uVar18;
  undefined1 uVar19;
  int unaff_r6;
  int iVar20;
  float *unaff_r7;
  undefined4 **ppuVar21;
  undefined4 **ppuVar22;
  undefined4 **ppuVar23;
  undefined4 **ppuVar24;
  undefined4 **ppuVar25;
  undefined1 *puVar26;
  float *unaff_r8;
  float *pfVar27;
  int iVar28;
  int iVar29;
  undefined4 *puVar30;
  float *unaff_r9;
  float *pfVar31;
  int unaff_r10;
  byte *pbVar32;
  float *unaff_r11;
  float *in_r12;
  undefined4 **ppuVar33;
  undefined4 **ppuVar34;
  float *in_lr;
  float *pfVar35;
  undefined1 *puVar36;
  bool bVar37;
  undefined4 in_cr2;
  undefined4 uVar38;
  undefined4 uVar39;
  undefined4 uVar40;
  undefined8 in_d0;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_d0_03;
  float in_s13;
  float extraout_s13;
  float extraout_s13_00;
  float extraout_s13_01;
  float extraout_s13_02;
  float extraout_s13_03;
  float extraout_s13_04;
  float in_s14;
  float extraout_s14;
  float extraout_s14_00;
  float extraout_s14_01;
  float extraout_s14_02;
  float extraout_s14_03;
  float extraout_s14_04;
  float fVar41;
  int in_s15;
  float fVar42;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 uVar43;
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
  float *pfStack_44;
  undefined1 *puStack_40;
  undefined4 *puStack_28;
  undefined4 *puStack_24;
  float *pfStack_20;
  
  ppuVar34 = &puStack_28;
  ppuVar33 = &puStack_28;
  ppuVar21 = &puStack_28;
  ppuVar22 = &puStack_28;
  ppuVar24 = &puStack_28;
  ppuVar25 = &puStack_28;
  ppuVar23 = &puStack_28;
  pfVar6 = (float *)(uint)*(byte *)param_3;
  fVar2 = (float)unaff_d8;
  pfVar27 = param_1;
  pfVar3 = param_1;
  pfVar5 = param_2;
  pfVar31 = unaff_r9;
  pfVar35 = in_lr;
  switch(pfVar6) {
  case (float *)0x9:
    *(byte *)param_3 = 8;
    param_3[2] = (float)(uint)*(byte *)(param_3 + 2);
    pfVar27 = unaff_r8;
    break;
  case (float *)0xa:
    pfVar35 = (float *)&UNK_0c610465;
    uVar43 = FUN_0c60d9bc(param_1,(int)param_3[2] << 0x10 | 9);
    param_3[2] = (float)(float *)uVar43;
    *(byte *)param_3 = 0x11;
    pfVar3 = (float *)uVar43;
    pfVar5 = (float *)((ulonglong)uVar43 >> 0x20);
    pfVar27 = unaff_r8;
    in_d0 = extraout_d0_01;
    in_s13 = extraout_s13_01;
    in_s14 = extraout_s14_01;
    break;
  case (float *)0xb:
    pfVar27 = (float *)**(undefined4 **)((int)param_1[2] + 0x44);
    in_r12 = (float *)((int)param_3[2] * 0x18);
    pfVar16 = pfVar27 + (int)param_3[2] * 6;
    pfVar5 = (float *)(*(byte *)(pfVar16 + 2) & 0x3f);
    pfVar3 = pfVar27;
    switch(pfVar5) {
    case (float *)0x0:
      goto FUN_0c6d077c;
    case (float *)0x1:
      ppuVar33 = (undefined4 **)&stack0xffffffd0;
      unaff_r9 = pfVar16;
      goto FUN_0c6d070e;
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
      param_3 = (float *)((uint)param_3 >> 10);
      uVar40 = FUN_0c36f0d8(in_s14 / (float)in_d0);
      uVar38 = FUN_0c695c7c(unaff_r7,0x100);
      unaff_d10 = CONCAT44(uVar40,uVar38);
      in_d0 = FUN_0c695c7c(unaff_r7,0x100);
      in_s14 = 0.0;
      goto FUN_0c6d036e;
    case (float *)0x3:
      func_0x0cbcc73c();
      fVar2 = extraout_r1;
      in_s13 = extraout_s13_04;
      goto code_r0x0c6d0698;
    case (float *)0x4:
    case (float *)0x14:
      in_s13 = (float)(longlong)in_s15;
      in_r12 = pfVar16;
      goto code_r0x0c6d0690;
    case (float *)0x11:
                    /* WARNING: Unimplemented instruction - Truncating control flow here */
      halt_unimplemented();
    case (float *)0x13:
      goto FUN_0c6d070e;
    default:
      goto LAB_0c61033c;
    }
  case (float *)0xc:
    pfVar27 = (float *)(uint)*(byte *)((int)param_3 + 10);
    pfVar31 = (float *)(int)*(short *)(param_3 + 2);
    if ((int)pfVar31 < (int)pfVar27) {
      iVar1 = FUN_0c61c914();
      if (iVar1 <= (int)pfVar27) {
        *(char *)(param_1 + 0xd) = *(char *)(param_1 + 0xd) + -1;
      }
      iVar1 = FUN_0c61c914(param_1);
      if (iVar1 <= (int)pfVar31) {
code_r0x0c6103b8:
        *(char *)(param_1 + 0xd) = *(char *)(param_1 + 0xd) + -1;
      }
    }
    else {
      iVar1 = FUN_0c61c914();
      if (iVar1 <= (int)pfVar31) {
        *(char *)(param_1 + 0xd) = *(char *)(param_1 + 0xd) + -1;
      }
      iVar1 = FUN_0c61c914(param_1);
      if (iVar1 <= (int)pfVar27) goto code_r0x0c6103b8;
    }
    pfVar35 = (float *)&UNK_0c6103d9;
    uVar43 = FUN_0c60d9bc(param_1,(int)*(short *)(param_3 + 2) << 0x18 |
                                  (uint)*(byte *)((int)param_3 + 10) << 0x10 | 0xc);
    param_3[2] = (float)(float *)uVar43;
    *(byte *)param_3 = 0x11;
    pfVar3 = (float *)uVar43;
    pfVar5 = (float *)((ulonglong)uVar43 >> 0x20);
    in_d0 = extraout_d0;
    in_s13 = extraout_s13;
    in_s14 = extraout_s14;
    break;
  case (float *)0xd:
    pfVar35 = (float *)&UNK_0c6103f5;
    uVar43 = FUN_0c60d9bc(param_1,(int)*(short *)(param_3 + 2) << 0x18 |
                                  (uint)*(byte *)((int)param_3 + 10) << 0x10 | 0xb);
    param_3[2] = (float)(float *)uVar43;
    *(byte *)param_3 = 0x11;
    pfVar3 = (float *)uVar43;
    pfVar5 = (float *)((ulonglong)uVar43 >> 0x20);
    pfVar27 = unaff_r8;
    in_d0 = extraout_d0_00;
    in_s13 = extraout_s13_00;
    in_s14 = extraout_s14_00;
    break;
  case (float *)0xe:
    bVar14 = *(byte *)((int)param_3 + 10);
    iVar1 = FUN_0c61c914();
    if (iVar1 <= (int)(uint)bVar14) {
      *(char *)(param_1 + 0xd) = *(char *)(param_1 + 0xd) + -1;
    }
    pfVar35 = (float *)&UNK_0c610499;
    uVar43 = FUN_0c60d9bc(param_1,(int)*(short *)(param_3 + 2) << 0x18 |
                                  (uint)*(byte *)((int)param_3 + 10) << 0x10 | 0xd);
    param_3[2] = (float)(float *)uVar43;
    *(byte *)param_3 = 0x11;
    pfVar3 = (float *)uVar43;
    pfVar5 = (float *)((ulonglong)uVar43 >> 0x20);
    pfVar27 = (float *)(uint)bVar14;
    in_d0 = extraout_d0_02;
    in_s13 = extraout_s13_02;
    in_s14 = extraout_s14_02;
    break;
  case (float *)0xf:
    bVar14 = *(byte *)((int)param_3 + 10);
    iVar1 = FUN_0c61c914();
    if (iVar1 <= (int)(uint)bVar14) {
      *(char *)(param_1 + 0xd) = *(char *)(param_1 + 0xd) + -1;
    }
    pfVar35 = (float *)&UNK_0c6104cd;
    uVar43 = FUN_0c60d9bc(param_1,(int)*(short *)(param_3 + 2) << 0x18 |
                                  (uint)*(byte *)((int)param_3 + 10) << 0x10 | 0xe);
    param_3[2] = (float)(float *)uVar43;
    *(byte *)param_3 = 0x11;
    pfVar3 = (float *)uVar43;
    pfVar5 = (float *)((ulonglong)uVar43 >> 0x20);
    pfVar27 = (float *)(uint)bVar14;
    in_d0 = extraout_d0_03;
    in_s13 = extraout_s13_03;
    in_s14 = extraout_s14_03;
    break;
  default:
LAB_0c61033c:
    switch(param_2) {
    case (float *)0x0:
    case (float *)0x1:
    case (float *)0x2:
    case (float *)0x3:
    case (float *)0x4:
    case (float *)0x5:
    case (float *)0x6:
    case (float *)0x7:
    case (float *)0x8:
    case (float *)0x9:
    case (float *)0xa:
    case (float *)0xb:
      if ((param_3[4] == param_3[5]) && (*(byte *)param_3 - 5 < 2)) {
        return pfVar27;
      }
      break;
    case (float *)0xc:
      FUN_0c60e4b4(param_1,param_3);
      if (*(byte *)param_3 == 8) {
        param_2 = (float *)param_3[2];
        iVar1 = FUN_0c61c914(param_1);
        uVar8 = (uint)*(byte *)(param_1 + 0xd);
        if (iVar1 <= (int)param_2) {
          uVar9 = uVar8 - 1;
          uVar8 = uVar9 & 0xff;
          *(char *)(param_1 + 0xd) = (char)uVar9;
        }
      }
      else {
        uVar8 = (uint)*(byte *)(param_1 + 0xd);
      }
      puVar17 = (uint *)*param_1;
      puVar7 = (uint *)(uVar8 + 1);
      if (puVar7 <= (uint *)(uint)(byte)puVar17[2]) {
code_r0x0c6105aa:
        *(char *)(param_1 + 0xd) = (char)puVar7;
        pfVar3 = (float *)FUN_0c60e174(param_1,param_3,((uint)puVar7 & 0xff) - 1);
        return pfVar3;
      }
      if (puVar7 < (uint *)0xff) {
        *(byte *)(puVar17 + 2) = (byte)puVar7;
        puVar7 = (uint *)(*(byte *)(param_1 + 0xd) + 1);
        goto code_r0x0c6105aa;
      }
      uVar43 = FUN_0c61865c(param_1[2],0x2cc04c48);
      pfVar27 = (float *)uVar43;
      puStack_40 = (undefined1 *)&puStack_28;
      pfStack_44 = param_2;
      pfStack_48 = param_1;
      uStack_4c = 0x900f04f;
      ppuVar34 = (undefined4 **)&uStack_90;
      puVar26 = auStack_78;
      puStack_6c = (uint *)(uint)((ulonglong)uVar43 >> 0x20);
      pfVar3 = pfVar27;
      switch((byte)*puVar17) {
      case 9:
        *(byte *)puVar17 = 8;
        puVar17[2] = (uint)(byte)puVar17[2];
        break;
      case 10:
        pfVar3 = (float *)FUN_0c60d9bc(pfVar27,puVar17[2] << 0x10 | 9);
        puVar17[2] = (uint)pfVar3;
        *(byte *)puVar17 = 0x11;
        break;
      case 0xb:
        pfVar5 = (float *)**(undefined4 **)((int)pfVar27[2] + 0x44);
        pfVar3 = (float *)(puVar17[2] * 0x18);
        pfVar31 = (float *)(*(byte *)(pfVar5 + puVar17[2] * 6 + 2) & 0x3f);
        switch(pfVar31) {
        case (float *)0x0:
          pfVar3 = (float *)FUN_0c6d0ed4(pfVar31);
          return pfVar3;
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
          pfVar3 = (float *)(uint)*(byte *)(pfVar3 + 2);
          fVar2 = extraout_s14_04;
          goto code_r0x0c6d0828;
        case (float *)0x3:
          uStack_70._0_2_ = CONCAT11((char)puVar26,(undefined1)uStack_70);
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
        pfVar27[0xff] = fVar2;
        iVar1 = iRam200e0ef0;
        uVar8 = puVar17[7];
        pfVar3 = (float *)bthci_receive(iRam200e0ef0,iRam200e0ef0 + 4,0x3fc);
        *(float *)(iVar1 + 0x3fc) = (float)(longlong)(int)uVar8;
FUN_0c6d0fe4:
        return pfVar3;
      case 0xc:
        uVar8 = (uint)*(byte *)((int)puVar17 + 10);
        iVar1 = (int)(short)puVar17[2];
        if (iVar1 < (int)uVar8) {
          iVar29 = FUN_0c61c914();
          if (iVar29 <= (int)uVar8) {
            *(char *)(pfVar27 + 0xd) = *(char *)(pfVar27 + 0xd) + -1;
          }
          iVar29 = FUN_0c61c914(pfVar27);
          if (iVar29 <= iVar1) {
code_r0x0c610a02:
            *(char *)(pfVar27 + 0xd) = *(char *)(pfVar27 + 0xd) + -1;
          }
        }
        else {
          iVar29 = FUN_0c61c914();
          if (iVar29 <= iVar1) {
            *(char *)(pfVar27 + 0xd) = *(char *)(pfVar27 + 0xd) + -1;
          }
          iVar1 = FUN_0c61c914(pfVar27);
          if (iVar1 <= (int)uVar8) goto code_r0x0c610a02;
        }
        pfVar3 = (float *)FUN_0c60d9bc(pfVar27,(int)(short)puVar17[2] << 0x18 |
                                               (uint)*(byte *)((int)puVar17 + 10) << 0x10 | 0xc);
        puVar17[2] = (uint)pfVar3;
        *(byte *)puVar17 = 0x11;
        break;
      case 0xd:
        pfVar3 = (float *)FUN_0c60d9bc(pfVar27,(int)(short)puVar17[2] << 0x18 |
                                               (uint)*(byte *)((int)puVar17 + 10) << 0x10 | 0xb);
        puVar17[2] = (uint)pfVar3;
        *(byte *)puVar17 = 0x11;
        break;
      case 0xe:
        bVar14 = *(byte *)((int)puVar17 + 10);
        iVar1 = FUN_0c61c914();
        if (iVar1 <= (int)(uint)bVar14) {
          *(char *)(pfVar27 + 0xd) = *(char *)(pfVar27 + 0xd) + -1;
        }
        pfVar3 = (float *)FUN_0c60d9bc(pfVar27,(int)(short)puVar17[2] << 0x18 |
                                               (uint)*(byte *)((int)puVar17 + 10) << 0x10 | 0xd);
        puVar17[2] = (uint)pfVar3;
        *(byte *)puVar17 = 0x11;
        break;
      case 0xf:
        bVar14 = *(byte *)((int)puVar17 + 10);
        iVar1 = FUN_0c61c914();
        if (iVar1 <= (int)(uint)bVar14) {
          *(char *)(pfVar27 + 0xd) = *(char *)(pfVar27 + 0xd) + -1;
        }
        pfVar3 = (float *)FUN_0c60d9bc(pfVar27,(int)(short)puVar17[2] << 0x18 |
                                               (uint)*(byte *)((int)puVar17 + 10) << 0x10 | 0xe);
        puVar17[2] = (uint)pfVar3;
        *(byte *)puVar17 = 0x11;
        break;
      case 0x12:
      case 0x13:
        uVar8 = puVar17[2];
        if ((byte)*puVar17 == 0x12) {
          *(byte *)puVar17 = 8;
          puVar17[2] = (uint)(*(int *)(*(int *)((int)*pfVar27 + 0x34) + uVar8 * 4) << 0x11) >> 0x18;
        }
        else {
          *(uint *)(*(int *)((int)*pfVar27 + 0x34) + uVar8 * 4) =
               *(uint *)(*(int *)((int)*pfVar27 + 0x34) + uVar8 * 4) & 0xffffff | 0x2000000;
          *(byte *)puVar17 = 0x11;
          pfVar3 = (float *)0x11;
        }
      }
LAB_0c61082a:
      if ((puStack_6c < 0xc) &&
         (pfVar3 = (float *)FUN_0c60d548(pfVar27,puStack_6c,puVar7,puVar17), pfVar3 != (float *)0x0)
         ) {
        return pfVar3;
      }
      switch(puStack_6c) {
      case (uint *)0x0:
      case (uint *)0x2:
        if ((puVar7[4] == puVar7[5]) && ((byte)*puVar7 - 5 < 2)) {
          uStack_68 = *puVar7;
          uStack_64 = puVar7[1];
          uStack_60 = puVar7[2];
          uStack_5c = puVar7[3];
          uStack_58 = puVar7[4];
          uStack_54 = puVar7[5];
          uVar8 = puVar17[1];
          uVar9 = puVar17[2];
          uVar18 = puVar17[3];
          *puVar7 = *puVar17;
          puVar7[1] = uVar8;
          puVar7[2] = uVar9;
          puVar7[3] = uVar18;
          uVar8 = puVar17[5];
          puVar7[4] = puVar17[4];
          puVar7[5] = uVar8;
          uVar8 = 1;
          *puVar17 = uStack_68;
          puVar17[1] = uStack_64;
          puVar17[2] = uStack_60;
          puVar17[3] = uStack_5c;
          puVar17[4] = uStack_58;
          puVar17[5] = uStack_54;
        }
        else {
          uVar8 = 0;
        }
        if ((((puStack_6c == (uint *)0x0) && (uStack_80 = (uint)(byte)*puVar17, uStack_80 == 6)) &&
            (puVar17[4] == puVar17[5])) &&
           (uStack_90 = puVar17[2] + 0x7f, uVar9 = puVar17[3] + (uint)(0xffffff80 < puVar17[2]),
           uVar9 == 0 && (0xff < uStack_90) <= uVar9)) {
          puStack_88 = puStack_28;
          uStack_84 = 0x2f;
          puStack_8c = (undefined4 *)uVar8;
          pfVar3 = (float *)FUN_0c60eda8(pfVar27,puVar7,puVar17,0x15);
        }
        else {
          puStack_8c = puStack_28;
          uStack_90 = uVar8;
          pfVar3 = (float *)FUN_0c60ef00(pfVar27,puStack_6c,puVar7,puVar17);
        }
        break;
      case (uint *)0x1:
        if (((byte)*puVar17 == 6) && (puVar17[4] == puVar17[5])) {
          uVar8 = puVar17[2];
          uVar18 = puVar17[3];
          uVar9 = uVar18 + (0xffffff80 < uVar8);
          if ((uVar9 == 0 && (0xff < uVar8 + 0x7f) <= uVar9) &&
             (uStack_90 = 0x7f - uVar8,
             -(uint)(0x7f < uVar8) == uVar18 &&
             (uint)(0xff < uStack_90) <= -(uint)(0x7f < uVar8) - uVar18)) {
            puStack_8c = (undefined4 *)0x0;
            puStack_88 = puStack_28;
            uStack_84 = 0x2f;
            uStack_80 = 7;
            pfVar3 = (float *)FUN_0c60eda8(pfVar27,puVar7,puVar17,0x15);
            *(uint *)(*(int *)((int)*pfVar27 + 0x34) + ((int)pfVar27[4] + 0x3fffffff) * 4) =
                 *(uint *)(*(int *)((int)*pfVar27 + 0x34) + ((int)pfVar27[4] + 0x3fffffff) * 4) &
                 0xff00ffff | (uVar8 + 0x7f) * 0x10000;
            return pfVar3;
          }
        }
      case (uint *)0x3:
      case (uint *)0x4:
      case (uint *)0x5:
      case (uint *)0x6:
        uStack_90 = 0;
        puStack_8c = puStack_28;
        pfVar3 = (float *)FUN_0c60ef00(pfVar27,puStack_6c,puVar7,puVar17);
        break;
      case (uint *)0x7:
      case (uint *)0x8:
      case (uint *)0x9:
        if (((byte)*puVar7 == 6) && (iVar1 = FUN_0c60f55c(pfVar27,puVar7), iVar1 != 0)) {
          uStack_68 = *puVar7;
          uStack_64 = puVar7[1];
          uStack_60 = puVar7[2];
          uStack_5c = puVar7[3];
          uStack_58 = puVar7[4];
          uStack_54 = puVar7[5];
          uVar8 = puVar17[1];
          uVar9 = puVar17[2];
          uVar18 = puVar17[3];
          *puVar7 = *puVar17;
          puVar7[1] = uVar8;
          puVar7[2] = uVar9;
          puVar7[3] = uVar18;
          uVar8 = puVar17[5];
          puVar7[4] = puVar17[4];
          puVar7[5] = uVar8;
          puStack_8c = (undefined4 *)0x1;
          *puVar17 = uStack_68;
          puVar17[1] = uStack_64;
          puVar17[2] = uStack_60;
          puVar17[3] = uStack_5c;
          puVar17[4] = uStack_58;
          puVar17[5] = uStack_54;
        }
        else {
          if (((byte)*puVar17 != 6) || (iVar1 = FUN_0c60f55c(pfVar27,puVar17), iVar1 == 0)) {
            uStack_90 = FUN_0c60e950(pfVar27,puVar17);
            uStack_80 = (int)puStack_6c + 6U & 0xff;
            puStack_88 = puStack_28;
            uStack_84 = 0x2e;
            puStack_8c = (undefined4 *)0x0;
            pfVar3 = (float *)FUN_0c60eda8(pfVar27,puVar7,puVar17,(int)puStack_6c + 0x22U & 0xff);
            return pfVar3;
          }
          puStack_8c = (undefined4 *)0x0;
        }
        uStack_90 = puVar17[2];
        uStack_80 = (int)puStack_6c + 6U & 0xff;
        puStack_88 = puStack_28;
        uStack_84 = 0x30;
        pfVar3 = (float *)FUN_0c60eda8(pfVar27,puVar7,puVar17,(int)puStack_6c + 0x16U & 0xff);
        break;
      case (uint *)0xa:
        puVar10 = puStack_6c;
        if (((byte)*puVar7 == 6) && (puVar10 = (uint *)puVar7[4], puVar10 == (uint *)puVar7[5])) {
          puVar10 = (uint *)puVar7[2];
          uStack_90 = (int)puVar10 + 0x7f;
          uVar8 = puVar7[3] + (uint)(0xffffff80 < puVar10);
          if (uVar8 == 0 && (0xff < uStack_90) <= uVar8) {
            uStack_68 = *puVar7;
            uStack_64 = puVar7[1];
            uStack_60 = puVar7[2];
            uStack_5c = puVar7[3];
            uStack_58 = puVar7[4];
            uStack_54 = puVar7[5];
            uVar8 = puVar17[1];
            uVar9 = puVar17[2];
            uVar18 = puVar17[3];
            puStack_6c = puVar17 + 4;
            *puVar7 = *puVar17;
            puVar7[1] = uVar8;
            puVar7[2] = uVar9;
            puVar7[3] = uVar18;
            uVar8 = puVar17[5];
            puVar7[4] = *puStack_6c;
            puVar7[5] = uVar8;
            *puVar17 = uStack_68;
            puVar17[1] = uStack_64;
            puVar17[2] = uStack_60;
            puVar17[3] = uStack_5c;
            *puStack_6c = uStack_58;
            puVar17[5] = uStack_54;
            uStack_80 = 0x10;
            uStack_84 = 0x2f;
            puStack_88 = puStack_28;
            puStack_8c = (undefined4 *)0x1;
            pfVar3 = (float *)FUN_0c60eda8(pfVar27,puVar7,puVar17,0x21);
            return pfVar3;
          }
        }
        if (((byte)*puVar17 == 6) && (puVar10 = (uint *)puVar17[4], puVar10 == (uint *)puVar17[5]))
        {
          uVar8 = puVar17[2];
          puVar10 = (uint *)puVar17[3];
          uVar9 = (int)puVar10 + (uint)(0xffffff80 < uVar8);
          if (uVar9 == 0 && (0xff < uVar8 + 0x7f) <= uVar9) {
            uStack_90 = 0x7f - uVar8;
            uVar9 = -(int)puVar10 - (uint)(0x7f < uVar8);
            puVar10 = (uint *)(uVar9 - (0xff >= uStack_90));
            if (uVar9 == 0 && (0xff < uStack_90) <= uVar9) {
              puStack_8c = (undefined4 *)0x0;
              puStack_88 = puStack_28;
              uStack_84 = 0x2f;
              uStack_80 = 0x10;
              pfVar3 = (float *)FUN_0c60eda8(pfVar27,puVar7,puVar17,0x20);
              *(uint *)(*(int *)((int)*pfVar27 + 0x34) + ((int)pfVar27[4] + 0x3fffffff) * 4) =
                   *(uint *)(*(int *)((int)*pfVar27 + 0x34) + ((int)pfVar27[4] + 0x3fffffff) * 4) &
                   0xff00ffff | (uVar8 + 0x7f) * 0x10000;
              return pfVar3;
            }
          }
        }
        uStack_90 = FUN_0c60e950(pfVar27,puVar17,puVar10);
        uStack_80 = 0x10;
        uVar40 = 0x2c;
        goto code_r0x0c610bb6;
      case (uint *)0xb:
        puVar10 = puStack_6c;
        if (((byte)*puVar17 == 6) && (puVar10 = (uint *)puVar17[4], puVar10 == (uint *)puVar17[5]))
        {
          uStack_90 = puVar17[2] + 0x7f;
          uVar8 = puVar17[3] + (uint)(0xffffff80 < puVar17[2]);
          puVar10 = (uint *)(uVar8 - (0xff >= uStack_90));
          if (uVar8 == 0 && (0xff < uStack_90) <= uVar8) {
            puStack_88 = puStack_28;
            uStack_84 = 0x2f;
            uStack_80 = 0x11;
            puStack_8c = (undefined4 *)0x0;
            pfVar3 = (float *)FUN_0c60eda8(pfVar27,puVar7,puVar17,0x20);
            return pfVar3;
          }
        }
        uStack_90 = FUN_0c60e950(pfVar27,puVar17,puVar10);
        uStack_80 = 0x11;
        uVar40 = 0x2d;
code_r0x0c610bb6:
        puStack_8c = (undefined4 *)0x0;
        uStack_84 = 0x2e;
        puStack_88 = puStack_28;
        pfVar3 = (float *)FUN_0c60eda8(pfVar27,puVar7,puVar17,uVar40);
        return pfVar3;
      case (uint *)0xc:
        FUN_0c60e4b4(pfVar27,puVar17);
        if ((byte)*puVar17 == 8) {
          uVar9 = puVar17[2];
          iVar1 = FUN_0c61c914(pfVar27);
          uVar8 = (uint)*(byte *)(pfVar27 + 0xd);
          if (iVar1 <= (int)uVar9) {
            uVar9 = uVar8 - 1;
            uVar8 = uVar9 & 0xff;
            *(char *)(pfVar27 + 0xd) = (char)uVar9;
          }
        }
        else {
          uVar8 = (uint)*(byte *)(pfVar27 + 0xd);
        }
        uVar8 = uVar8 + 1;
        if (*(byte *)((int)*pfVar27 + 8) < uVar8) {
          if (0xfe < uVar8) {
            uVar43 = FUN_0c61865c(pfVar27[2],0x2cc04c48);
            iVar1 = (int)((ulonglong)uVar43 >> 0x20);
            piVar4 = (int *)uVar43;
            iVar20 = *piVar4;
            iVar28 = piVar4[4] + -1;
            iVar29 = (int)*(char *)(*(int *)(iVar20 + 0x40) + iVar28);
            if (iVar29 == -0x80) {
              iVar29 = iVar1 - piVar4[6];
              if (iVar29 < 0) {
                iVar29 = -iVar29;
              }
              iVar11 = piVar4[9] + -1;
              piVar4[9] = iVar11;
              if (0x7f < iVar29) {
                bVar14 = 0x79;
                goto LAB_0c6111e4;
              }
              *(undefined1 *)((int)piVar4 + 0x35) = 0x7a;
            }
            else {
              iVar29 = piVar4[6] - iVar29;
              piVar4[6] = iVar29;
              uVar8 = iVar1 - iVar29;
              bVar14 = *(char *)((int)piVar4 + 0x35) - 1;
              if ((int)((uVar8 ^ (int)uVar8 >> 0x1f) - ((int)uVar8 >> 0x1f)) < 0x80) {
                if (bVar14 < 0x79) {
                  uVar19 = (undefined1)uVar8;
                  goto LAB_0c6111b2;
                }
                iVar11 = piVar4[9];
              }
              else {
                iVar11 = piVar4[9];
LAB_0c6111e4:
                *(byte *)((int)piVar4 + 0x35) = bVar14;
              }
            }
            uVar19 = 0x80;
            iVar29 = FUN_0c618770(*(undefined4 *)(piVar4[2] + 0x34),*(undefined4 *)(iVar20 + 0x44),
                                  iVar11,iVar20 + 0x24,8,0x1fffffff,0x2cb4dfe4);
            *(int *)(iVar20 + 0x44) = iVar29;
            *(int *)(iVar29 + piVar4[9] * 8) = iVar28;
            iVar29 = *(int *)(iVar20 + 0x44);
            iVar11 = piVar4[9];
            piVar4[9] = iVar11 + 1;
            *(int *)(iVar29 + iVar11 * 8 + 4) = iVar1;
            *(undefined1 *)((int)piVar4 + 0x35) = 0;
LAB_0c6111b2:
            pfVar3 = (float *)FUN_0c618770(*(undefined4 *)(piVar4[2] + 0x34),
                                           *(undefined4 *)(iVar20 + 0x40),iVar28,iVar20 + 0x18,1,
                                           0x7fffffff,0x2cc04c24);
            *(float **)(iVar20 + 0x40) = pfVar3;
            *(undefined1 *)((int)pfVar3 + iVar28) = uVar19;
            piVar4[6] = iVar1;
            return pfVar3;
          }
          *(char *)((int)*pfVar27 + 8) = (char)uVar8;
          uVar8 = *(byte *)(pfVar27 + 0xd) + 1;
        }
        *(char *)(pfVar27 + 0xd) = (char)uVar8;
        pfVar3 = (float *)FUN_0c60e174(pfVar27,puVar17,(uVar8 & 0xff) - 1);
        if ((int)pfVar27[5] < (int)pfVar27[4]) {
          iVar29 = *(int *)((int)*pfVar27 + 0x34);
          iVar1 = (int)pfVar27[4] + 0x3fffffff;
          uVar8 = *(uint *)(iVar29 + iVar1 * 4);
          if ((uVar8 & 0x7f) == 0x35) {
            uVar9 = uVar8 << 8;
            if ((byte)*puVar17 == 8) {
              uVar8 = puVar17[2];
              pfVar3 = (float *)FUN_0c61c914(pfVar27);
              if ((int)pfVar3 <= (int)uVar8) {
                *(char *)(pfVar27 + 0xd) = *(char *)(pfVar27 + 0xd) + -1;
              }
              uVar8 = *(uint *)(iVar29 + iVar1 * 4);
            }
            *(uint *)(iVar29 + iVar1 * 4) =
                 uVar8 & 0xff00807f | (puVar7[2] & 0xff) << 7 | ((uVar9 >> 0x18) + 1 & 0xff) << 0x10
            ;
            return pfVar3;
          }
        }
        FUN_0c60d9bc(pfVar27,puVar7[2] << 7 | 0x20035);
        if (((byte)*puVar17 == 8) &&
           (uVar8 = puVar17[2], iVar1 = FUN_0c61c914(pfVar27), iVar1 <= (int)uVar8)) {
          *(char *)(pfVar27 + 0xd) = *(char *)(pfVar27 + 0xd) + -1;
        }
        iVar1 = (int)*(char *)(*(int *)((int)*pfVar27 + 0x40) + (int)pfVar27[4] + -1);
        if (iVar1 == -0x80) {
          cVar13 = 'y';
          pfVar27[9] = (float)((int)pfVar27[9] + -1);
        }
        else {
          pfVar27[6] = (float)((int)pfVar27[6] - iVar1);
          cVar13 = *(char *)((int)pfVar27 + 0x35) + -1;
        }
        *(char *)((int)pfVar27 + 0x35) = cVar13;
        pfVar3 = (float *)FUN_0c60cfcc(pfVar27,*pfVar27,puStack_28);
        break;
      case (uint *)0xd:
      case (uint *)0x10:
        if ((byte)*puVar7 != 8) {
          uStack_68 = *puVar7;
          uStack_64 = puVar7[1];
          uStack_60 = puVar7[2];
          uStack_5c = puVar7[3];
          uStack_58 = puVar7[4];
          uStack_54 = puVar7[5];
          uVar8 = puVar17[1];
          uVar9 = puVar17[2];
          uVar18 = puVar17[3];
          *puVar7 = *puVar17;
          puVar7[1] = uVar8;
          puVar7[2] = uVar9;
          puVar7[3] = uVar18;
          uVar8 = puVar17[5];
          puVar7[4] = puVar17[4];
          puVar7[5] = uVar8;
          *puVar17 = uStack_68;
          puVar17[1] = uStack_64;
          puVar17[2] = uStack_60;
          puVar17[3] = uStack_5c;
          puVar17[4] = uStack_58;
          puVar17[5] = uStack_54;
        }
        iVar1 = FUN_0c60e950(pfVar27,puVar7);
        if ((byte)*puVar17 == 6) {
          uVar8 = 0;
          uStack_68 = puVar17[2];
          uStack_64 = puVar17[3];
code_r0x0c610e26:
          if ((puVar17[4] != puVar17[5]) ||
             (uStack_70 = uStack_68 + 0x7f, uVar9 = uStack_64 + (0xffffff80 < uStack_68),
             uVar9 != 0 || uVar9 < (0xff < uStack_70))) goto code_r0x0c610b06;
          uStack_74 = 0x3d;
        }
        else {
          if (((byte)*puVar17 == 5) &&
             (iVar29 = FUN_0c62002c((int)*(undefined8 *)(puVar17 + 2),&uStack_68,0), iVar29 != 0)) {
            uVar8 = 0x1000000;
            goto code_r0x0c610e26;
          }
          uVar8 = 0;
code_r0x0c610b06:
          iVar29 = FUN_0c60f55c(pfVar27,puVar17);
          if (iVar29 == 0) {
            uStack_70 = FUN_0c60e950(pfVar27,puVar17);
            uStack_74 = 0x39;
          }
          else {
            uStack_74 = 0x3c;
            uStack_70 = puVar17[2];
          }
        }
        if ((byte)*puVar7 == 8) {
          uVar9 = puVar7[2];
          if ((byte)*puVar17 == 8) goto code_r0x0c611044;
          uVar18 = 0xffffffff;
code_r0x0c611018:
          if ((int)uVar9 <= (int)uVar18) goto code_r0x0c610b34;
          iVar29 = FUN_0c61c914(pfVar27);
          if (iVar29 <= (int)uVar9) {
            *(char *)(pfVar27 + 0xd) = *(char *)(pfVar27 + 0xd) + -1;
          }
          iVar29 = FUN_0c61c914(pfVar27);
          if (iVar29 <= (int)uVar18) goto code_r0x0c610b52;
        }
        else {
          if ((byte)*puVar17 == 8) {
            uVar9 = 0xffffffff;
code_r0x0c611044:
            uVar18 = puVar17[2];
            goto code_r0x0c611018;
          }
          uVar18 = 0xffffffff;
          uVar9 = 0xffffffff;
code_r0x0c610b34:
          iVar29 = FUN_0c61c914(pfVar27);
          if (iVar29 <= (int)uVar18) {
            *(char *)(pfVar27 + 0xd) = *(char *)(pfVar27 + 0xd) + -1;
          }
          iVar29 = FUN_0c61c914(pfVar27);
          if (iVar29 <= (int)uVar9) {
code_r0x0c610b52:
            *(char *)(pfVar27 + 0xd) = *(char *)(pfVar27 + 0xd) + -1;
          }
        }
        FUN_0c60d9bc(pfVar27,iVar1 << 7 | (uint)(puStack_6c == (uint *)0xd) << 0xf | uStack_74 |
                             uVar8 | uStack_70 << 0x10);
        pfVar3 = (float *)FUN_0c60d9bc(pfVar27,0x7fffff38);
        puVar7[2] = (uint)pfVar3;
        *(byte *)puVar7 = 0x10;
        break;
      case (uint *)0xe:
      case (uint *)0xf:
        pfVar3 = (float *)FUN_0c60ec0c(pfVar27,(int)puStack_6c + 0x2cU & 0xff,puVar7,puVar17);
        break;
      case (uint *)0x11:
      case (uint *)0x12:
        puStack_6c = (uint *)((int)puStack_6c + 0x29);
        uStack_68 = *puVar7;
        uStack_64 = puVar7[1];
        uStack_60 = puVar7[2];
        uStack_5c = puVar7[3];
        uStack_58 = puVar7[4];
        uStack_54 = puVar7[5];
        uVar8 = puVar17[1];
        uVar9 = puVar17[2];
        uVar18 = puVar17[3];
        *puVar7 = *puVar17;
        puVar7[1] = uVar8;
        puVar7[2] = uVar9;
        puVar7[3] = uVar18;
        uVar8 = puVar17[5];
        puVar7[4] = puVar17[4];
        puVar7[5] = uVar8;
        *puVar17 = uStack_68;
        puVar17[1] = uStack_64;
        puVar17[2] = uStack_60;
        puVar17[3] = uStack_5c;
        puVar17[4] = uStack_58;
        puVar17[5] = uStack_54;
        pfVar3 = (float *)FUN_0c60ec0c(pfVar27,(uint)puStack_6c & 0xff,puVar7,puVar17);
        break;
      case (uint *)0x13:
        FUN_0c60d74c(pfVar27,puVar17 + 5,puVar7[5]);
        uVar8 = puVar17[1];
        uVar9 = puVar17[2];
        uVar18 = puVar17[3];
        *puVar7 = *puVar17;
        puVar7[1] = uVar8;
        puVar7[2] = uVar9;
        puVar7[3] = uVar18;
        pfVar3 = (float *)puVar17[4];
        uVar8 = puVar17[5];
        puVar7[4] = (uint)pfVar3;
        puVar7[5] = uVar8;
        break;
      case (uint *)0x14:
        FUN_0c60d74c(pfVar27,puVar17 + 4,puVar7[4]);
        uVar8 = puVar17[1];
        uVar9 = puVar17[2];
        uVar18 = puVar17[3];
        *puVar7 = *puVar17;
        puVar7[1] = uVar8;
        puVar7[2] = uVar9;
        puVar7[3] = uVar18;
        pfVar3 = (float *)puVar17[4];
        uVar8 = puVar17[5];
        puVar7[4] = (uint)pfVar3;
        puVar7[5] = uVar8;
      }
      return pfVar3;
    case (float *)0xd:
    case (float *)0x10:
      if ((param_3[4] == param_3[5]) && (*(byte *)param_3 - 5 < 2)) {
        return pfVar27;
      }
      pfVar3 = (float *)FUN_0c60d17c(param_1,param_3);
      if (pfVar3 != (float *)0x0) {
        return pfVar3;
      }
      break;
    case (float *)0xe:
    case (float *)0xf:
    case (float *)0x11:
    case (float *)0x12:
      if (pfVar6 == (float *)0x6) {
        puStack_28 = (undefined4 *)param_3[2];
        puStack_24 = (undefined4 *)param_3[3];
      }
      else if ((pfVar6 != (float *)0x5) ||
              (pfVar27 = (float *)FUN_0c62002c((int)*(undefined8 *)(param_3 + 2),&puStack_28,0),
              pfVar27 == (float *)0x0)) break;
      if ((param_3[4] == param_3[5]) &&
         (uVar8 = (int)puStack_24 + (uint)((undefined4 *)0xffffff80 < puStack_28),
         uVar8 == 0 && ((undefined1 *)0xff < (undefined1 *)((int)puStack_28 + 0x7fU)) <= uVar8)) {
        return pfVar27;
      }
      break;
    case (float *)0x13:
      pfVar3 = (float *)FUN_0c60f948(param_1,param_3);
      return pfVar3;
    case (float *)0x14:
      FUN_0c60e4b4(param_1,param_3);
      bVar14 = *(byte *)param_3;
      if (bVar14 != 3) {
        if (bVar14 == 0x10) {
          fVar2 = param_3[2];
          goto code_r0x0c6105e6;
        }
        if (bVar14 != 1) {
          fVar2 = (float)FUN_0c60e2fc(param_1,param_3,1);
          goto code_r0x0c6105e6;
        }
      }
      fVar2 = -NAN;
code_r0x0c6105e6:
      FUN_0c60d74c(param_1,param_3 + 4,fVar2);
      fVar2 = param_3[5];
      param_1[5] = param_1[4];
      pfVar3 = (float *)FUN_0c60d2d0(param_1,fVar2,param_1[4]);
      param_3[5] = -NAN;
      return pfVar3;
    default:
      return pfVar27;
    }
    pfVar3 = (float *)FUN_0c60e950(param_1,param_3);
    return pfVar3;
  case (float *)0x12:
  case (float *)0x13:
    fVar15 = param_3[2];
    if (pfVar6 == (float *)0x12) {
      *(byte *)param_3 = 8;
      param_3[2] = (float)((uint)(*(int *)(*(int *)((int)*param_1 + 0x34) + (int)fVar15 * 4) << 0x11
                                 ) >> 0x18);
      pfVar27 = unaff_r8;
    }
    else {
      pfVar5 = *(float **)((int)*param_1 + 0x34);
      pfVar5[(int)fVar15] = (float)((uint)pfVar5[(int)fVar15] & 0xffffff | 0x2000000);
      *(byte *)param_3 = 0x11;
      pfVar27 = unaff_r8;
    }
  }
  pfVar16 = (float *)&UNK_0c610404;
  unaff_r7 = unaff_r11;
  switch(param_2) {
  case (float *)0x0:
  case (float *)0x1:
  case (float *)0x2:
  case (float *)0x3:
  case (float *)0x4:
  case (float *)0x5:
  case (float *)0x6:
  case (float *)0x7:
  case (float *)0x8:
  case (float *)0x9:
  case (float *)0xa:
  case (float *)0xb:
FUN_0c6d036e:
    do {
      fVar15 = *unaff_r7;
      unaff_r7 = unaff_r7 + 1;
      fVar15 = fVar15 - (float)in_d0;
      in_s14 = in_s14 + fVar15 * fVar15;
    } while (unaff_r7 != pfVar16);
FUN_0c6d037e:
    uVar40 = FUN_0c36f0d8(in_s14 / 255.0);
    uVar38 = FUN_0c695c7c(unaff_r7,0x100);
    fVar15 = (float)FUN_0c695c7c(unaff_r7,0x100);
    fVar41 = 0.0;
    do {
      fVar42 = *unaff_r7;
      unaff_r7 = unaff_r7 + 1;
      fVar41 = fVar41 + (fVar42 - fVar15) * (fVar42 - fVar15);
    } while (unaff_r7 != (float *)(unaff_r6 + 0xc00));
    uVar39 = FUN_0c36f0d8(fVar41 / 255.0);
    unaff_d11 = CONCAT44(uVar39,uVar40);
    uVar40 = FUN_0c695c7c(0x2013276c,0x100);
    fVar15 = (float)FUN_0c695c7c(0x2013276c,0x100);
    fVar41 = 0.0;
    pfVar3 = (float *)0x2013276c;
    do {
      fVar42 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      fVar41 = fVar41 + (fVar42 - fVar15) * (fVar42 - fVar15);
    } while ((undefined4 **)pfVar3 != &puStack_28);
    uVar39 = FUN_0c36f0d8(fVar41 / 255.0);
    unaff_d12 = CONCAT44(uVar38,uVar39);
    if ((int)((uint)(fVar2 < 1e-08) << 0x1f) < 0) {
      iVar1 = (int)cRam2cd5489b;
      pfStack_20 = (float *)FUN_0c67ddfc();
      puStack_28 = (undefined4 *)0x2cc1fd58;
      FUN_0c36f218(3,0x2cc1fd58,0x2cc1fd60,iVar1);
      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar2 + 1e-08);
    }
    unaff_d13 = CONCAT44(0x322bcc77,uVar40);
    if ((int)((uint)((float)((ulonglong)unaff_d10 >> 0x20) < 1e-08) << 0x1f) < 0) {
code_r0x0c6d05f8:
      unaff_r11 = (float *)(int)cRam2cd5489b;
      pfStack_20 = (float *)FUN_0c67ddfc((int)((ulonglong)unaff_d10 >> 0x20));
      ppuVar24 = (undefined4 **)0x2cc1fd58;
FUN_0c6d060c:
      puStack_28 = ppuVar24;
      FUN_0c36f218(3,ppuVar24,0x2cc1fd80,unaff_r11);
      unaff_d10 = CONCAT44((float)((ulonglong)unaff_d10 >> 0x20) +
                           (float)((ulonglong)unaff_d13 >> 0x20),(int)unaff_d10);
    }
    fVar2 = (float)unaff_d11;
    if ((int)((uint)(fVar2 < 1e-08) << 0x1f) < 0) {
      iVar1 = (int)cRam2cd5489b;
      pfStack_20 = (float *)FUN_0c67ddfc(fVar2);
      puStack_28 = (undefined4 *)0x2cc1fd58;
      FUN_0c36f218(3,0x2cc1fd58,0x2cc1fda0,iVar1);
      unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),fVar2 + 1e-08);
    }
    unaff_d13 = CONCAT44(0x322bcc77,(int)unaff_d13);
    fVar2 = (float)((ulonglong)unaff_d11 >> 0x20);
    if ((int)((uint)(fVar2 < 1e-08) << 0x1f) < 0) {
      unaff_r11 = (float *)(int)cRam2cd5489b;
      pfVar3 = (float *)FUN_0c67ddfc(fVar2);
      ppuVar22 = (undefined4 **)0x2cc1fd58;
FUN_0c6d057e:
      puStack_28 = ppuVar22;
      pfStack_20 = pfVar3;
      FUN_0c36f218(3,ppuVar22,0x2cc1fdc0,unaff_r11);
      unaff_d11 = CONCAT44((float)((ulonglong)unaff_d11 >> 0x20) +
                           (float)((ulonglong)unaff_d13 >> 0x20),(int)unaff_d11);
    }
    unaff_d13 = CONCAT44(0x322bcc77,(int)unaff_d13);
    if ((int)((uint)((float)unaff_d12 < 1e-08) << 0x1f) < 0) {
      pfVar16 = (float *)(int)cRam2cd5489b;
      pfStack_20 = (float *)FUN_0c67ddfc((float)unaff_d12);
      ppuVar21 = (undefined4 **)0x2cc1fd58;
FUN_0c6d055c:
      puStack_28 = ppuVar21;
      FUN_0c36f218(3,ppuVar21,0x2cc1fde0,pfVar16);
      unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                           (float)unaff_d12 + (float)((ulonglong)unaff_d13 >> 0x20));
    }
    iVar1 = 0x20131b7c;
    do {
      fVar2 = *param_1;
      param_1 = param_1 + 1;
      *unaff_r9 = (fVar2 - (float)((ulonglong)unaff_d8 >> 0x20)) / (float)unaff_d8;
      unaff_r9 = unaff_r9 + 1;
      fVar2 = *unaff_r8;
      unaff_r8 = unaff_r8 + 1;
      *(float *)(iVar1 + -0x10) =
           (fVar2 - (float)((ulonglong)unaff_d9 >> 0x20)) / (float)((ulonglong)unaff_d10 >> 0x20);
      *(float *)(iVar1 + -0xc) = (*param_3 - (float)unaff_d10) / (float)unaff_d11;
      *(float *)(iVar1 + -8) =
           (param_3[0x100] - (float)((ulonglong)unaff_d12 >> 0x20)) /
           (float)((ulonglong)unaff_d11 >> 0x20);
      fVar2 = *pfVar31;
      pfVar31 = pfVar31 + 1;
      *(float *)(iVar1 + -4) = (fVar2 - (float)unaff_d13) / (float)unaff_d12;
      iVar1 = iVar1 + 0x10;
      param_3 = param_3 + 1;
    } while (param_2 != param_1);
    puStack_24 = in_stack_00000078 + 1;
    puStack_28 = in_stack_00000078;
    FUN_0c6d387c(in_stack_00000078 + 3,0x2013176c,0x20131b6c,param_5);
    uVar40 = FUN_0c6cf28c(*in_stack_00000078,in_stack_00000078 + 3,0x42);
    *in_stack_00000078 = uVar40;
    return in_lr;
  case (float *)0xc:
    goto FUN_0c6d057e;
  case (float *)0xd:
  case (float *)0x10:
    goto FUN_0c6d055c;
  case (float *)0xe:
  case (float *)0xf:
  case (float *)0x11:
  case (float *)0x12:
    goto FUN_0c6d037e;
  case (float *)0x13:
    goto FUN_0c6d060c;
  case (float *)0x14:
    if (!SBORROW4((int)param_2,0x14)) {
code_r0x0c6d0690:
      unaff_r9 = (float *)((int)pfVar5 * (int)pfVar16);
      fVar2 = (float)((int)pfVar5 << 2);
      param_2 = param_1;
      ppuVar23 = &puStack_28;
      unaff_r8 = pfVar27;
      goto code_r0x0c6d0698;
    }
    ppuVar23 = (undefined4 **)0x6c;
    fVar2 = param_3[1];
    param_1 = (float *)param_3[4];
    param_2 = (float *)param_3[5];
    param_3 = (float *)0x0;
    pfVar3 = (float *)0x13;
    if (SBORROW4((int)param_1,(int)param_1)) {
code_r0x0c6d06ac:
      do {
        unaff_r9 = pfVar31;
        pfVar5 = pfVar3;
        pfVar31 = unaff_r9;
        if ((int)in_r12 < 1) goto code_r0x0c6d06e8;
        pfVar3 = (float *)0x0;
        fVar15 = 0.0;
        pfVar6 = (float *)(unaff_r10 + (int)pfVar5);
        do {
          pfVar3 = (float *)((int)pfVar3 + 1);
          fVar15 = fVar15 + *pfVar6;
          pfVar6 = (float *)((int)pfVar6 + (int)fVar2);
        } while (in_r12 != pfVar3);
        pfVar35 = (float *)((int)pfVar35 + 1);
        *pfVar5 = fVar15 / in_s13;
        pfVar3 = pfVar5 + 1;
      } while (param_3 != pfVar35);
      goto code_r0x0c6d06dc;
    }
    coprocessor_loadlong(0xc,in_cr2,pfVar27 + -0xc1);
    coprocessor_storelong(0xc,in_cr2,0x20004917);
    coprocessor_storelong(0xc,in_cr2,0x20004c1b);
    coprocessor_store(0xc,in_cr2,0x20004c1b);
    goto code_r0x0c6d05f8;
  default:
    return pfVar3;
  }
code_r0x0c6d06e8:
  pfVar35 = (float *)((int)pfVar35 + 1);
  *pfVar5 = 0.0 / in_s13;
  pfVar3 = pfVar5 + 1;
  if (param_3 == pfVar35) {
code_r0x0c6d06dc:
    param_2 = (float *)((int)param_2 + 1);
    param_1 = (float *)((int)param_1 + (int)unaff_r9);
    unaff_r8 = pfVar27;
    if (ppuVar23 == (undefined4 **)param_2) {
      return pfVar5 + 1;
    }
code_r0x0c6d0698:
    pfVar35 = (float *)0x0;
    unaff_r10 = ((int)param_1 - (int)param_1 / (int)in_r12) * 4;
    pfVar3 = unaff_r8 + (int)param_1 / (int)in_r12;
    pfVar27 = unaff_r8;
    pfVar31 = unaff_r9;
  }
  goto code_r0x0c6d06ac;
FUN_0c6d070e:
  param_1 = (float *)0x2;
  ppuVar34 = (undefined4 **)((int)ppuVar33 + -0x14c);
  *(float **)((int)ppuVar33 + -0x13c) = pfVar6;
  iVar1 = *(int *)*pfVar27;
  ppuVar25 = (undefined4 **)(uint)*(byte *)((int)ppuVar33 + 0x2c);
  FUN_0c69aa3c(iVar1,pfVar5,(int)(short)unaff_r9,0x2012d764);
  FUN_0c698454(0x2012d764,**(short **)(iVar1 + 0x10) * (short)unaff_r9);
  iVar29 = *(int *)pfVar27[1];
  iVar1 = *(int *)(*(int *)*pfVar27 + 0x10);
  param_3 = (float *)((int)((int)unaff_r9 +
                           (*(short *)(iVar1 + 8) * 2 -
                           (int)*(short *)(iVar1 + 10) * (*(short *)(iVar1 + 4) + -1)) + -1) /
                      (int)*(short *)(iVar1 + 6) + 1);
  FUN_0c69aa3c(iVar29,0x2012d764,(int)(short)param_3,pfVar6);
  pfVar5 = (float *)(uint)**(ushort **)(iVar29 + 0x10);
  pfVar3 = pfVar6;
  param_2 = pfVar27;
FUN_0c6d077c:
  FUN_0c698454(pfVar3,(short)pfVar5 * (short)param_3);
  psVar12 = *(short **)(*(int *)param_2[1] + 0x10);
  iVar1 = (int)((int)param_3 +
               ((int)psVar12[4] * (int)(short)param_1 - (int)psVar12[5] * (psVar12[2] + -1)) + -1) /
          (int)psVar12[3];
  param_1 = (float *)(iVar1 + 1);
  if (ppuVar25 != (undefined4 **)0x0) {
    FUN_0c6d0670(ppuVar34[4],(int)*psVar12,param_1,4);
    if ((int)param_1 < 0) {
      param_1 = (float *)(iVar1 + 4);
    }
    psVar12 = *(short **)(*(int *)param_2[1] + 0x10);
    param_1 = (float *)((int)param_1 >> 2);
  }
  puVar30 = (undefined4 *)param_2[2];
  puVar26 = (undefined1 *)(int)*psVar12;
  ppuVar34[3] = (undefined4 *)param_2[3];
  func_0x0c4c8980(ppuVar34 + 0x12,0,0x100);
  if ((int)param_1 < 1) {
    FUN_0c698508(ppuVar34 + 0x12,(uint)param_1 & 0xffff);
    if (0 < (int)puVar26) {
      puVar17 = (uint *)((int)puVar26 << 2);
      goto code_r0x0c6d0876;
    }
  }
  else {
    pbVar32 = (byte *)ppuVar34[4];
    ppuVar34[5] = (undefined4 *)pbVar32;
    puVar7 = (uint *)(ppuVar34 + 0x12);
    puVar17 = (uint *)((int)puVar26 * 4);
    pfVar3 = (float *)0x0;
    do {
      pfVar27 = pfVar3;
      uVar40 = puVar30[1];
      uVar38 = puVar30[2];
      uVar39 = *puVar30;
      *ppuVar34 = (undefined4 *)puVar26;
      ppuVar34[1] = (undefined4 *)0x1;
      FUN_0c69bf4c(uVar39,uVar40,uVar38,pbVar32,puVar7);
      pbVar32 = pbVar32 + (int)puVar17;
      puVar7 = puVar7 + 1;
      pfVar3 = (float *)((int)pfVar27 + 1);
    } while (param_1 != (float *)((int)pfVar27 + 1));
    FUN_0c698508(ppuVar34 + 0x12,(uint)param_1 & 0xffff);
    fVar2 = 1.0;
    pfVar3 = (float *)0x0;
    pfVar31 = (float *)ppuVar34[5];
    pfVar5 = (float *)(ppuVar34 + 0x12);
code_r0x0c6d0828:
    do {
      bVar37 = pfVar27 != pfVar3;
      *pfVar5 = *pfVar5 + fVar2;
      pfVar5 = pfVar5 + 1;
      pfVar3 = (float *)((int)pfVar3 + 1);
    } while (bVar37);
    if (0 < (int)puVar26) {
      puVar36 = (undefined1 *)0x0;
      do {
        pfVar5 = (float *)0x0;
        pfVar35 = (float *)((int)ppuVar34 + 0x48);
        pfVar3 = pfVar31;
        do {
          fVar2 = *pfVar35;
          pfVar35 = pfVar35 + 1;
          bVar37 = pfVar27 != pfVar5;
          *pfVar3 = *pfVar3 * fVar2;
          pfVar5 = (float *)((int)pfVar5 + 1);
          pfVar3 = (float *)((int)pfVar3 + (int)puVar17);
        } while (bVar37);
        puVar36 = puVar36 + 1;
        pfVar31 = pfVar31 + 1;
      } while (puVar26 != puVar36);
code_r0x0c6d0876:
      puVar7 = (uint *)(ppuVar34 + 6);
      func_0x0c4c8980(ppuVar34 + 0x12,0,0xc0);
      func_0x0c4c8980(puVar7,0,0x30);
      pfVar5 = (float *)ppuVar34[4];
      fVar2 = 0.0;
      pfVar3 = (float *)(ppuVar34 + 0x13);
      pfVar27 = pfVar5;
      puVar36 = (undefined1 *)0x0;
      while( true ) {
        if (0 < (int)param_1) {
          pfVar35 = (float *)0x0;
          pfVar31 = pfVar27;
          do {
            pfVar35 = (float *)((int)pfVar35 + 1);
            fVar2 = fVar2 + *pfVar31;
            pfVar31 = (float *)((int)pfVar31 + (int)puVar17);
          } while (param_1 != pfVar35);
        }
        pfVar3[-1] = fVar2 / (float)(longlong)(int)param_1;
        pfVar27 = pfVar27 + 1;
        if (puVar26 == puVar36 + 1) break;
        fVar2 = *pfVar3;
        pfVar3 = pfVar3 + 1;
        puVar36 = puVar36 + 1;
      }
      puVar30 = ppuVar34[3];
      uVar8 = (int)puVar26 >> 2;
      uVar38 = puVar30[2];
      uVar39 = *puVar30;
      uVar40 = puVar30[1];
      ppuVar34[3] = puVar30;
      *ppuVar34 = (undefined4 *)puVar26;
      ppuVar34[1] = (undefined4 *)uVar8;
      FUN_0c69bf4c(uVar39,uVar40,uVar38,ppuVar34 + 0x12,puVar7);
      FUN_0c698454(puVar7,uVar8 & 0xffff);
      uVar9 = (uint)ppuVar34[3];
      uVar40 = *(undefined4 *)(uVar9 + 0x10);
      uVar38 = *(undefined4 *)(uVar9 + 0x14);
      uVar39 = *(undefined4 *)(uVar9 + 0xc);
      *ppuVar34 = (undefined4 *)uVar8;
      ppuVar34[1] = (undefined4 *)puVar26;
      FUN_0c69bf4c(uVar39,uVar40,uVar38,puVar7,ppuVar34 + 0x12);
      FUN_0c698508(ppuVar34 + 0x12,(uint)puVar26 & 0xffff);
      pfVar3 = (float *)(ppuVar34 + 0x12);
      puVar26 = (undefined1 *)0x0;
      pfVar27 = pfVar3;
      do {
        bVar37 = puVar36 != puVar26;
        *pfVar27 = *pfVar27 + 1.0;
        pfVar27 = pfVar27 + 1;
        puVar26 = puVar26 + 1;
      } while (bVar37);
      if ((int)param_1 < 1) {
        return pfVar3;
      }
      puVar26 = (undefined1 *)0x0;
      do {
        fVar2 = *pfVar3;
        pfVar3 = pfVar3 + 1;
        pfVar31 = (float *)0x0;
        pfVar27 = pfVar5;
        do {
          pfVar31 = (float *)((int)pfVar31 + 1);
          *pfVar27 = *pfVar27 * fVar2;
          pfVar27 = (float *)((int)pfVar27 + (int)puVar17);
        } while (param_1 != pfVar31);
        bVar37 = puVar36 != puVar26;
        puVar26 = puVar26 + 1;
        pfVar5 = pfVar5 + 1;
      } while (bVar37);
      return pfVar3;
    }
  }
  puVar7 = (uint *)(ppuVar34 + 6);
  func_0x0c4c8980(ppuVar34 + 0x12,0,0xc0);
  func_0x0c4c8980(puVar7,0,0x30);
  puVar30 = ppuVar34[3];
  uVar8 = puVar30[2];
  puVar36 = puVar26;
  if ((int)puVar26 < 0) {
    puVar36 = puVar26 + 3;
  }
  uVar9 = (int)puVar36 >> 2;
  uVar38 = *puVar30;
  uVar40 = puVar30[1];
  ppuVar34[3] = (undefined4 *)uVar8;
  *ppuVar34 = (undefined4 *)puVar26;
  ppuVar34[1] = (undefined4 *)uVar9;
  FUN_0c69bf4c(uVar38,uVar40,uVar8,ppuVar34 + 0x12,puVar7);
  FUN_0c698454(puVar7,uVar9 & 0xffff);
  uVar40 = puVar30[4];
  uVar38 = puVar30[5];
  uVar39 = puVar30[3];
  *ppuVar34 = (undefined4 *)uVar9;
  ppuVar34[1] = (undefined4 *)puVar26;
  FUN_0c69bf4c(uVar39,uVar40,uVar38,puVar7,ppuVar34 + 0x12);
  pfVar3 = (float *)FUN_0c698508(ppuVar34 + 0x12,(uint)puVar26 & 0xffff);
  return pfVar3;
}


