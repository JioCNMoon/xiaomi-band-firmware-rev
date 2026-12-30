// FUN_0c60ff70 @ 0xc60ff70  (thumb)

/* WARNING: Instruction at (ram,0x0c6d0694) overlaps instruction at (ram,0x0c6d0692)
    */
/* WARNING: Control flow encountered unimplemented instructions */
/* WARNING: Removing unreachable block (ram,0x0c6d1048) */
/* WARNING: Removing unreachable block (ram,0x0c6d104c) */
/* WARNING: Removing unreachable block (ram,0x0c6d106c) */
/* WARNING: Removing unreachable block (ram,0x0c6d10b4) */
/* WARNING: Type propagation algorithm not settling */

float * FUN_0c60ff70(int *param_1,uint param_2,byte *param_3,float *param_4)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  float fVar8;
  float extraout_r1;
  float *pfVar9;
  uint uVar10;
  uint *puVar11;
  int iVar12;
  float *pfVar13;
  short *psVar14;
  char cVar15;
  byte bVar16;
  undefined4 *puVar17;
  uint *puVar18;
  float fVar19;
  float *pfVar20;
  uint *puVar21;
  uint uVar22;
  undefined4 unaff_r4;
  undefined1 uVar23;
  float fVar24;
  undefined1 *puVar25;
  undefined4 **ppuVar26;
  undefined4 **ppuVar27;
  undefined4 **ppuVar28;
  undefined4 **ppuVar29;
  undefined4 **ppuVar30;
  float *pfVar31;
  int iVar32;
  float *unaff_r9;
  int unaff_r10;
  int iVar33;
  byte *pbVar34;
  float *unaff_r11;
  float *in_r12;
  undefined4 **ppuVar35;
  undefined4 **ppuVar36;
  float *pfVar37;
  undefined1 *puVar38;
  bool bVar39;
  undefined4 in_cr2;
  undefined4 uVar40;
  undefined4 uVar41;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_d0_03;
  undefined8 extraout_d0_04;
  undefined8 uVar42;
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
  float fVar43;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 uVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  undefined4 *in_stack_00000058;
  uint uStack_b0;
  undefined4 *puStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  uint uStack_a0;
  undefined1 auStack_98 [4];
  uint uStack_94;
  undefined4 uStack_90;
  uint *puStack_8c;
  uint uStack_88;
  uint uStack_84;
  uint uStack_80;
  uint uStack_7c;
  uint uStack_78;
  uint uStack_74;
  undefined4 uStack_6c;
  float *pfStack_68;
  float fStack_64;
  undefined1 *puStack_60;
  float *pfStack_5c;
  float *pfStack_58;
  int iStack_54;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  undefined8 uStack_40;
  int *piStack_38;
  uint uStack_34;
  float *pfStack_30;
  float *pfStack_2c;
  float *pfStack_28;
  float *pfStack_24;
  
  pfVar1 = (float *)(uint)*param_3;
  switch(pfVar1) {
  case (float *)0x9:
    *(uint *)(param_3 + 8) = (uint)param_3[8];
    *param_3 = 8;
joined_r0x0c6102d6:
    if (param_2 != 2) goto code_r0x0c60ffca;
    goto code_r0x0c610282;
  case (float *)0xa:
    uVar6 = *(int *)(param_3 + 8) << 0x10 | 9;
    break;
  case (float *)0xb:
    iVar2 = **(int **)(param_1[2] + 0x44);
    pfVar1 = (float *)(*(int *)(param_3 + 8) * 0x18);
    puVar17 = (undefined4 *)(iVar2 + *(int *)(param_3 + 8) * 0x18);
    switch(*(byte *)(puVar17 + 2) & 0x3f) {
    case 0:
      bVar16 = 1;
      goto code_r0x0c6101ec;
    case 1:
      bVar16 = 3;
code_r0x0c6101ec:
      *param_3 = bVar16;
      if (param_2 != 2) goto code_r0x0c60ffca;
code_r0x0c6101f4:
      *param_3 = 2;
      goto LAB_0c6101be;
    default:
      if (param_2 == 2) goto LAB_0c6101be;
      goto code_r0x0c60ffca;
    case 3:
      *param_3 = 6;
      uVar7 = puVar17[1];
      *(undefined4 *)(param_3 + 8) = *puVar17;
      *(undefined4 *)(param_3 + 0xc) = uVar7;
      break;
    case 4:
    case 0x14:
      *param_3 = 7;
      *(undefined4 *)(param_3 + 8) = *(undefined4 *)(iVar2 + (int)pfVar1);
      break;
    case 0x11:
      *param_3 = 2;
      break;
    case 0x13:
      *param_3 = 5;
      uVar7 = puVar17[1];
      *(undefined4 *)(param_3 + 8) = *puVar17;
      *(undefined4 *)(param_3 + 0xc) = uVar7;
    }
    if (param_2 != 2) goto code_r0x0c60ffca;
code_r0x0c6101e4:
    *param_3 = 3;
    goto LAB_0c6101be;
  case (float *)0xc:
    unaff_r9 = (float *)(uint)param_3[10];
    unaff_r10 = (int)*(short *)(param_3 + 8);
    if (unaff_r10 < (int)unaff_r9) {
      iVar2 = FUN_0c61c914(param_1);
      if (iVar2 <= (int)unaff_r9) {
        *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
      }
      iVar2 = FUN_0c61c914(param_1);
      if (iVar2 <= unaff_r10) {
code_r0x0c610074:
        *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
      }
    }
    else {
      iVar2 = FUN_0c61c914(param_1);
      if (iVar2 <= unaff_r10) {
        *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
      }
      iVar2 = FUN_0c61c914(param_1);
      if (iVar2 <= (int)unaff_r9) goto code_r0x0c610074;
    }
    uVar6 = (int)*(short *)(param_3 + 8) << 0x18 | (uint)param_3[10] << 0x10 | 0xc;
    break;
  case (float *)0xd:
    uVar6 = (int)*(short *)(param_3 + 8) << 0x18 | (uint)param_3[10] << 0x10 | 0xb;
    break;
  case (float *)0xe:
    unaff_r9 = (float *)(uint)param_3[10];
    iVar2 = FUN_0c61c914(param_1);
    if (iVar2 <= (int)unaff_r9) {
      *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
    }
    uVar6 = (int)*(short *)(param_3 + 8) << 0x18 | (uint)param_3[10] << 0x10 | 0xd;
    break;
  case (float *)0xf:
    unaff_r9 = (float *)(uint)param_3[10];
    iVar2 = FUN_0c61c914(param_1);
    if (iVar2 <= (int)unaff_r9) {
      *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
    }
    uVar6 = (int)*(short *)(param_3 + 8) << 0x18 | (uint)param_3[10] << 0x10 | 0xe;
    break;
  default:
    if (param_2 != 2) goto code_r0x0c60ffca;
    switch(pfVar1) {
    case (float *)0x1:
    case (float *)0x3:
      goto code_r0x0c6101f4;
    case (float *)0x2:
    case (float *)0x4:
    case (float *)0x5:
    case (float *)0x6:
    case (float *)0x7:
      goto code_r0x0c6101e4;
    case (float *)0x8:
    case (float *)0x11:
      if (pfVar1 == (float *)0x8) goto code_r0x0c610282;
      goto code_r0x0c6100b2;
    case (float *)0x10:
      puVar18 = (uint *)(*(int *)(*param_1 + 0x34) + *(int *)(param_3 + 8) * 4);
      if ((0 < *(int *)(param_3 + 8)) &&
         ((int)((uint)*(byte *)((puVar18[-1] & 0x7f) + 0x2cd476e8) << 0x1b) < 0)) {
        puVar18 = puVar18 + -1;
      }
      *puVar18 = *puVar18 ^ 0x8000;
    }
    goto LAB_0c6101be;
  case (float *)0x12:
  case (float *)0x13:
    iVar2 = *(int *)(param_3 + 8);
    if (pfVar1 == (float *)0x12) {
      *param_3 = 8;
      *(uint *)(param_3 + 8) =
           (uint)(*(int *)(*(int *)(*param_1 + 0x34) + iVar2 * 4) << 0x11) >> 0x18;
      goto joined_r0x0c6102d6;
    }
    pfVar1 = (float *)0x11;
    *(uint *)(*(int *)(*param_1 + 0x34) + iVar2 * 4) =
         *(uint *)(*(int *)(*param_1 + 0x34) + iVar2 * 4) & 0xffffff | 0x2000000;
    *param_3 = 0x11;
    goto joined_r0x0c60ffc6;
  }
  pfVar1 = (float *)FUN_0c60d9bc(param_1,uVar6);
  *(float **)(param_3 + 8) = pfVar1;
  *param_3 = 0x11;
joined_r0x0c60ffc6:
  if (param_2 != 2) {
code_r0x0c60ffca:
    if (param_2 < 3) {
      pfVar1 = (float *)FUN_0c60d548(param_1,param_2 + 0xc,param_3,0x2cd47430);
      if (pfVar1 != (float *)0x0) {
        return pfVar1;
      }
    }
    else if (param_2 != 3) {
      return pfVar1;
    }
    iVar2 = FUN_0c60e950(param_1,param_3);
    if ((*param_3 == 8) &&
       (iVar33 = *(int *)(param_3 + 8), iVar3 = FUN_0c61c914(param_1), iVar3 <= iVar33)) {
      *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
    }
    uVar7 = FUN_0c60d9bc(param_1,param_2 + 0x31 & 0xff | iVar2 << 0x10);
    *(undefined4 *)(param_3 + 8) = uVar7;
    *param_3 = 0x11;
    iVar2 = (int)*(char *)(*(int *)(*param_1 + 0x40) + param_1[4] + -1);
    if (iVar2 == -0x80) {
      cVar15 = 'y';
      param_1[9] = param_1[9] + -1;
    }
    else {
      param_1[6] = param_1[6] - iVar2;
      cVar15 = *(char *)((int)param_1 + 0x35) + -1;
    }
    *(char *)((int)param_1 + 0x35) = cVar15;
    pfVar1 = (float *)FUN_0c60cfcc(param_1,*param_1,param_4);
    return pfVar1;
  }
code_r0x0c6100b2:
  pfVar1 = (float *)(*(byte *)(param_1 + 0xd) + 1);
  if (pfVar1 <= (float *)(uint)*(byte *)(*param_1 + 8)) {
code_r0x0c6100ce:
    *(char *)(param_1 + 0xd) = (char)pfVar1;
    FUN_0c60dde8(param_1,param_3,((uint)pfVar1 & 0xff) - 1);
    if (*param_3 == 8) {
code_r0x0c610282:
      iVar3 = *(int *)(param_3 + 8);
      iVar2 = FUN_0c61c914(param_1);
      if (iVar2 <= iVar3) {
        *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
      }
    }
    uVar7 = FUN_0c60d9bc(param_1,*(int *)(param_3 + 8) << 0x10 | 0x33);
    *(undefined4 *)(param_3 + 8) = uVar7;
    *param_3 = 0x11;
LAB_0c6101be:
    uVar7 = *(undefined4 *)(param_3 + 0x10);
    *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(param_3 + 0x14);
    *(undefined4 *)(param_3 + 0x14) = uVar7;
    uVar7 = FUN_0c60d258(param_1);
    pfVar1 = (float *)FUN_0c60d258(uVar7,*(undefined4 *)(param_3 + 0x10));
    return pfVar1;
  }
  if (pfVar1 < (float *)0xff) {
    *(char *)(*param_1 + 8) = (char)pfVar1;
    pfVar1 = (float *)(*(byte *)(param_1 + 0xd) + 1);
    goto code_r0x0c6100ce;
  }
  pfVar37 = (float *)&UNK_0c6102e5;
  uVar44 = FUN_0c61865c(param_1[2],0x2cc04c48);
  fVar24 = (float)((ulonglong)uVar44 >> 0x20);
  pfVar13 = (float *)uVar44;
  pfStack_24 = pfVar37;
  pfStack_28 = unaff_r9;
  pfStack_2c = param_4;
  pfStack_30 = (float *)&stack0xffffffe0;
  uStack_34 = param_2;
  piStack_38 = param_1;
  uStack_40._4_4_ = &UNK_0c6d036f;
  ppuVar36 = &puStack_48;
  ppuVar35 = &puStack_48;
  ppuVar26 = &puStack_48;
  ppuVar27 = &puStack_48;
  ppuVar29 = &puStack_48;
  ppuVar30 = &puStack_48;
  ppuVar28 = &puStack_48;
  pfVar9 = (float *)(uint)*(byte *)pfVar1;
  fVar43 = (float)unaff_d8;
  pfVar31 = pfVar13;
  uVar42 = extraout_d0;
  fVar4 = extraout_s13;
  fVar8 = extraout_s14;
  uVar45 = uVar44;
  switch(pfVar9) {
  case (float *)0x9:
    *(byte *)pfVar1 = 8;
    pfVar1[2] = (float)(uint)*(byte *)(pfVar1 + 2);
    pfVar31 = param_4;
    break;
  case (float *)0xa:
    pfVar37 = (float *)&UNK_0c610465;
    uVar45 = FUN_0c60d9bc(pfVar13,(int)pfVar1[2] << 0x10 | 9);
    pfVar1[2] = (float)uVar45;
    *(byte *)pfVar1 = 0x11;
    pfVar31 = param_4;
    uVar42 = extraout_d0_02;
    fVar4 = extraout_s13_02;
    fVar8 = extraout_s14_02;
    break;
  case (float *)0xb:
    pfVar31 = (float *)**(undefined4 **)((int)pfVar13[2] + 0x44);
    in_r12 = (float *)((int)pfVar1[2] * 0x18);
    pfVar20 = pfVar31 + (int)pfVar1[2] * 6;
    uVar6 = *(byte *)(pfVar20 + 2) & 0x3f;
    switch(uVar6) {
    case 0:
      goto FUN_0c6d077c;
    case 1:
      ppuVar35 = (undefined4 **)&stack0xffffffb0;
      unaff_r9 = pfVar20;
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
      pfVar1 = (float *)((uint)pfVar1 >> 10);
      uVar7 = FUN_0c36f0d8(extraout_s14 / (float)extraout_d0);
      unaff_r11 = pfStack_30;
      uVar40 = FUN_0c695c7c(pfStack_30,0x100);
      unaff_d10 = CONCAT44(uVar7,uVar40);
      uVar42 = FUN_0c695c7c(unaff_r11,0x100);
      fVar8 = 0.0;
      goto FUN_0c6d036e;
    case 3:
      func_0x0cbcc73c();
      fVar8 = extraout_r1;
      fVar4 = extraout_s13_05;
      goto code_r0x0c6d0698;
    case 4:
    case 0x14:
      fVar4 = (float)(longlong)extraout_s15;
      in_r12 = pfVar20;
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
    pfVar31 = (float *)(uint)*(byte *)((int)pfVar1 + 10);
    unaff_r9 = (float *)(int)*(short *)(pfVar1 + 2);
    if ((int)unaff_r9 < (int)pfVar31) {
      iVar2 = FUN_0c61c914();
      if (iVar2 <= (int)pfVar31) {
        *(char *)(pfVar13 + 0xd) = *(char *)(pfVar13 + 0xd) + -1;
      }
      iVar2 = FUN_0c61c914(pfVar13);
      if (iVar2 <= (int)unaff_r9) {
code_r0x0c6103b8:
        *(char *)(pfVar13 + 0xd) = *(char *)(pfVar13 + 0xd) + -1;
      }
    }
    else {
      iVar2 = FUN_0c61c914();
      if (iVar2 <= (int)unaff_r9) {
        *(char *)(pfVar13 + 0xd) = *(char *)(pfVar13 + 0xd) + -1;
      }
      iVar2 = FUN_0c61c914(pfVar13);
      if (iVar2 <= (int)pfVar31) goto code_r0x0c6103b8;
    }
    pfVar37 = (float *)&UNK_0c6103d9;
    uVar45 = FUN_0c60d9bc(pfVar13,(int)*(short *)(pfVar1 + 2) << 0x18 |
                                  (uint)*(byte *)((int)pfVar1 + 10) << 0x10 | 0xc);
    pfVar1[2] = (float)uVar45;
    *(byte *)pfVar1 = 0x11;
    uVar42 = extraout_d0_00;
    fVar4 = extraout_s13_00;
    fVar8 = extraout_s14_00;
    break;
  case (float *)0xd:
    pfVar37 = (float *)&UNK_0c6103f5;
    uVar45 = FUN_0c60d9bc(pfVar13,(int)*(short *)(pfVar1 + 2) << 0x18 |
                                  (uint)*(byte *)((int)pfVar1 + 10) << 0x10 | 0xb);
    pfVar1[2] = (float)uVar45;
    *(byte *)pfVar1 = 0x11;
    pfVar31 = param_4;
    uVar42 = extraout_d0_01;
    fVar4 = extraout_s13_01;
    fVar8 = extraout_s14_01;
    break;
  case (float *)0xe:
    bVar16 = *(byte *)((int)pfVar1 + 10);
    iVar2 = FUN_0c61c914();
    if (iVar2 <= (int)(uint)bVar16) {
      *(char *)(pfVar13 + 0xd) = *(char *)(pfVar13 + 0xd) + -1;
    }
    pfVar37 = (float *)&UNK_0c610499;
    uVar45 = FUN_0c60d9bc(pfVar13,(int)*(short *)(pfVar1 + 2) << 0x18 |
                                  (uint)*(byte *)((int)pfVar1 + 10) << 0x10 | 0xd);
    pfVar1[2] = (float)uVar45;
    *(byte *)pfVar1 = 0x11;
    pfVar31 = (float *)(uint)bVar16;
    uVar42 = extraout_d0_03;
    fVar4 = extraout_s13_03;
    fVar8 = extraout_s14_03;
    break;
  case (float *)0xf:
    bVar16 = *(byte *)((int)pfVar1 + 10);
    iVar2 = FUN_0c61c914();
    if (iVar2 <= (int)(uint)bVar16) {
      *(char *)(pfVar13 + 0xd) = *(char *)(pfVar13 + 0xd) + -1;
    }
    pfVar37 = (float *)&UNK_0c6104cd;
    uVar45 = FUN_0c60d9bc(pfVar13,(int)*(short *)(pfVar1 + 2) << 0x18 |
                                  (uint)*(byte *)((int)pfVar1 + 10) << 0x10 | 0xe);
    pfVar1[2] = (float)uVar45;
    *(byte *)pfVar1 = 0x11;
    pfVar31 = (float *)(uint)bVar16;
    uVar42 = extraout_d0_04;
    fVar4 = extraout_s13_04;
    fVar8 = extraout_s14_04;
    break;
  default:
LAB_0c61033c:
    switch(fVar24) {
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
      if ((pfVar1[4] == pfVar1[5]) && (*(byte *)pfVar1 - 5 < 2)) {
        return pfVar31;
      }
      break;
    case 1.68156e-44:
      FUN_0c60e4b4(pfVar13,pfVar1);
      if (*(byte *)pfVar1 == 8) {
        fVar24 = pfVar1[2];
        iVar2 = FUN_0c61c914(pfVar13);
        uVar6 = (uint)*(byte *)(pfVar13 + 0xd);
        if (iVar2 <= (int)fVar24) {
          uVar10 = uVar6 - 1;
          uVar6 = uVar10 & 0xff;
          *(char *)(pfVar13 + 0xd) = (char)uVar10;
        }
      }
      else {
        uVar6 = (uint)*(byte *)(pfVar13 + 0xd);
      }
      puVar21 = (uint *)*pfVar13;
      puVar18 = (uint *)(uVar6 + 1);
      if (puVar18 <= (uint *)(uint)(byte)puVar21[2]) {
code_r0x0c6105aa:
        *(char *)(pfVar13 + 0xd) = (char)puVar18;
        pfVar1 = (float *)FUN_0c60e174(pfVar13,pfVar1,((uint)puVar18 & 0xff) - 1);
        return pfVar1;
      }
      if (puVar18 < (uint *)0xff) {
        *(byte *)(puVar21 + 2) = (byte)puVar18;
        puVar18 = (uint *)(*(byte *)(pfVar13 + 0xd) + 1);
        goto code_r0x0c6105aa;
      }
      uVar45 = FUN_0c61865c(pfVar13[2],0x2cc04c48);
      pfVar31 = (float *)uVar45;
      iStack_54 = unaff_r10;
      pfStack_58 = unaff_r9;
      pfStack_5c = param_4;
      puStack_60 = (undefined1 *)&puStack_48;
      fStack_64 = fVar24;
      pfStack_68 = pfVar13;
      uStack_6c = 0x900f04f;
      ppuVar36 = (undefined4 **)&uStack_b0;
      puVar25 = auStack_98;
      puStack_8c = (uint *)(uint)((ulonglong)uVar45 >> 0x20);
      pfVar1 = pfVar31;
      switch((byte)*puVar21) {
      case 9:
        *(byte *)puVar21 = 8;
        puVar21[2] = (uint)(byte)puVar21[2];
        break;
      case 10:
        pfVar1 = (float *)FUN_0c60d9bc(pfVar31,puVar21[2] << 0x10 | 9);
        puVar21[2] = (uint)pfVar1;
        *(byte *)puVar21 = 0x11;
        break;
      case 0xb:
        pfVar9 = (float *)**(undefined4 **)((int)pfVar31[2] + 0x44);
        pfVar1 = (float *)(puVar21[2] * 0x18);
        pfVar37 = (float *)(*(byte *)(pfVar9 + puVar21[2] * 6 + 2) & 0x3f);
        switch(pfVar37) {
        case (float *)0x0:
          pfVar1 = (float *)FUN_0c6d0ed4(pfVar37);
          return pfVar1;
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
          pfVar1 = (float *)(uint)*(byte *)(pfVar1 + 2);
          fVar4 = extraout_s14_05;
          goto code_r0x0c6d0828;
        case (float *)0x3:
          uStack_90._0_2_ = CONCAT11((char)puVar25,(undefined1)uStack_90);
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
        pfVar31[0xff] = fVar43;
        iVar2 = iRam200e0ef0;
        uVar6 = puVar21[7];
        pfVar1 = (float *)bthci_receive(iRam200e0ef0,iRam200e0ef0 + 4,0x3fc);
        *(float *)(iVar2 + 0x3fc) = (float)(longlong)(int)uVar6;
FUN_0c6d0fe4:
        return pfVar1;
      case 0xc:
        uVar6 = (uint)*(byte *)((int)puVar21 + 10);
        iVar2 = (int)(short)puVar21[2];
        if (iVar2 < (int)uVar6) {
          iVar3 = FUN_0c61c914();
          if (iVar3 <= (int)uVar6) {
            *(char *)(pfVar31 + 0xd) = *(char *)(pfVar31 + 0xd) + -1;
          }
          iVar3 = FUN_0c61c914(pfVar31);
          if (iVar3 <= iVar2) {
code_r0x0c610a02:
            *(char *)(pfVar31 + 0xd) = *(char *)(pfVar31 + 0xd) + -1;
          }
        }
        else {
          iVar3 = FUN_0c61c914();
          if (iVar3 <= iVar2) {
            *(char *)(pfVar31 + 0xd) = *(char *)(pfVar31 + 0xd) + -1;
          }
          iVar2 = FUN_0c61c914(pfVar31);
          if (iVar2 <= (int)uVar6) goto code_r0x0c610a02;
        }
        pfVar1 = (float *)FUN_0c60d9bc(pfVar31,(int)(short)puVar21[2] << 0x18 |
                                               (uint)*(byte *)((int)puVar21 + 10) << 0x10 | 0xc);
        puVar21[2] = (uint)pfVar1;
        *(byte *)puVar21 = 0x11;
        break;
      case 0xd:
        pfVar1 = (float *)FUN_0c60d9bc(pfVar31,(int)(short)puVar21[2] << 0x18 |
                                               (uint)*(byte *)((int)puVar21 + 10) << 0x10 | 0xb);
        puVar21[2] = (uint)pfVar1;
        *(byte *)puVar21 = 0x11;
        break;
      case 0xe:
        bVar16 = *(byte *)((int)puVar21 + 10);
        iVar2 = FUN_0c61c914();
        if (iVar2 <= (int)(uint)bVar16) {
          *(char *)(pfVar31 + 0xd) = *(char *)(pfVar31 + 0xd) + -1;
        }
        pfVar1 = (float *)FUN_0c60d9bc(pfVar31,(int)(short)puVar21[2] << 0x18 |
                                               (uint)*(byte *)((int)puVar21 + 10) << 0x10 | 0xd);
        puVar21[2] = (uint)pfVar1;
        *(byte *)puVar21 = 0x11;
        break;
      case 0xf:
        bVar16 = *(byte *)((int)puVar21 + 10);
        iVar2 = FUN_0c61c914();
        if (iVar2 <= (int)(uint)bVar16) {
          *(char *)(pfVar31 + 0xd) = *(char *)(pfVar31 + 0xd) + -1;
        }
        pfVar1 = (float *)FUN_0c60d9bc(pfVar31,(int)(short)puVar21[2] << 0x18 |
                                               (uint)*(byte *)((int)puVar21 + 10) << 0x10 | 0xe);
        puVar21[2] = (uint)pfVar1;
        *(byte *)puVar21 = 0x11;
        break;
      case 0x12:
      case 0x13:
        uVar6 = puVar21[2];
        if ((byte)*puVar21 == 0x12) {
          *(byte *)puVar21 = 8;
          puVar21[2] = (uint)(*(int *)(*(int *)((int)*pfVar31 + 0x34) + uVar6 * 4) << 0x11) >> 0x18;
        }
        else {
          *(uint *)(*(int *)((int)*pfVar31 + 0x34) + uVar6 * 4) =
               *(uint *)(*(int *)((int)*pfVar31 + 0x34) + uVar6 * 4) & 0xffffff | 0x2000000;
          *(byte *)puVar21 = 0x11;
          pfVar1 = (float *)0x11;
        }
      }
LAB_0c61082a:
      if ((puStack_8c < 0xc) &&
         (pfVar1 = (float *)FUN_0c60d548(pfVar31,puStack_8c,puVar18,puVar21), pfVar1 != (float *)0x0
         )) {
        return pfVar1;
      }
      switch(puStack_8c) {
      case (uint *)0x0:
      case (uint *)0x2:
        if ((puVar18[4] == puVar18[5]) && ((byte)*puVar18 - 5 < 2)) {
          uStack_88 = *puVar18;
          uStack_84 = puVar18[1];
          uStack_80 = puVar18[2];
          uStack_7c = puVar18[3];
          uStack_78 = puVar18[4];
          uStack_74 = puVar18[5];
          uVar6 = puVar21[1];
          uVar10 = puVar21[2];
          uVar22 = puVar21[3];
          *puVar18 = *puVar21;
          puVar18[1] = uVar6;
          puVar18[2] = uVar10;
          puVar18[3] = uVar22;
          uVar6 = puVar21[5];
          puVar18[4] = puVar21[4];
          puVar18[5] = uVar6;
          uVar6 = 1;
          *puVar21 = uStack_88;
          puVar21[1] = uStack_84;
          puVar21[2] = uStack_80;
          puVar21[3] = uStack_7c;
          puVar21[4] = uStack_78;
          puVar21[5] = uStack_74;
        }
        else {
          uVar6 = 0;
        }
        if ((((puStack_8c == (uint *)0x0) && (uStack_a0 = (uint)(byte)*puVar21, uStack_a0 == 6)) &&
            (puVar21[4] == puVar21[5])) &&
           (uStack_b0 = puVar21[2] + 0x7f, uVar10 = puVar21[3] + (uint)(0xffffff80 < puVar21[2]),
           uVar10 == 0 && (0xff < uStack_b0) <= uVar10)) {
          puStack_a8 = puStack_48;
          uStack_a4 = 0x2f;
          puStack_ac = (undefined4 *)uVar6;
          pfVar1 = (float *)FUN_0c60eda8(pfVar31,puVar18,puVar21,0x15);
        }
        else {
          puStack_ac = puStack_48;
          uStack_b0 = uVar6;
          pfVar1 = (float *)FUN_0c60ef00(pfVar31,puStack_8c,puVar18,puVar21);
        }
        break;
      case (uint *)0x1:
        if (((byte)*puVar21 == 6) && (puVar21[4] == puVar21[5])) {
          uVar6 = puVar21[2];
          uVar22 = puVar21[3];
          uVar10 = uVar22 + (0xffffff80 < uVar6);
          if ((uVar10 == 0 && (0xff < uVar6 + 0x7f) <= uVar10) &&
             (uStack_b0 = 0x7f - uVar6,
             -(uint)(0x7f < uVar6) == uVar22 &&
             (uint)(0xff < uStack_b0) <= -(uint)(0x7f < uVar6) - uVar22)) {
            puStack_ac = (undefined4 *)0x0;
            puStack_a8 = puStack_48;
            uStack_a4 = 0x2f;
            uStack_a0 = 7;
            pfVar1 = (float *)FUN_0c60eda8(pfVar31,puVar18,puVar21,0x15);
            *(uint *)(*(int *)((int)*pfVar31 + 0x34) + ((int)pfVar31[4] + 0x3fffffff) * 4) =
                 *(uint *)(*(int *)((int)*pfVar31 + 0x34) + ((int)pfVar31[4] + 0x3fffffff) * 4) &
                 0xff00ffff | (uVar6 + 0x7f) * 0x10000;
            return pfVar1;
          }
        }
      case (uint *)0x3:
      case (uint *)0x4:
      case (uint *)0x5:
      case (uint *)0x6:
        uStack_b0 = 0;
        puStack_ac = puStack_48;
        pfVar1 = (float *)FUN_0c60ef00(pfVar31,puStack_8c,puVar18,puVar21);
        break;
      case (uint *)0x7:
      case (uint *)0x8:
      case (uint *)0x9:
        if (((byte)*puVar18 == 6) && (iVar2 = FUN_0c60f55c(pfVar31,puVar18), iVar2 != 0)) {
          uStack_88 = *puVar18;
          uStack_84 = puVar18[1];
          uStack_80 = puVar18[2];
          uStack_7c = puVar18[3];
          uStack_78 = puVar18[4];
          uStack_74 = puVar18[5];
          uVar6 = puVar21[1];
          uVar10 = puVar21[2];
          uVar22 = puVar21[3];
          *puVar18 = *puVar21;
          puVar18[1] = uVar6;
          puVar18[2] = uVar10;
          puVar18[3] = uVar22;
          uVar6 = puVar21[5];
          puVar18[4] = puVar21[4];
          puVar18[5] = uVar6;
          puStack_ac = (undefined4 *)0x1;
          *puVar21 = uStack_88;
          puVar21[1] = uStack_84;
          puVar21[2] = uStack_80;
          puVar21[3] = uStack_7c;
          puVar21[4] = uStack_78;
          puVar21[5] = uStack_74;
        }
        else {
          if (((byte)*puVar21 != 6) || (iVar2 = FUN_0c60f55c(pfVar31,puVar21), iVar2 == 0)) {
            uStack_b0 = FUN_0c60e950(pfVar31,puVar21);
            uStack_a0 = (int)puStack_8c + 6U & 0xff;
            puStack_a8 = puStack_48;
            uStack_a4 = 0x2e;
            puStack_ac = (undefined4 *)0x0;
            pfVar1 = (float *)FUN_0c60eda8(pfVar31,puVar18,puVar21,(int)puStack_8c + 0x22U & 0xff);
            return pfVar1;
          }
          puStack_ac = (undefined4 *)0x0;
        }
        uStack_b0 = puVar21[2];
        uStack_a0 = (int)puStack_8c + 6U & 0xff;
        puStack_a8 = puStack_48;
        uStack_a4 = 0x30;
        pfVar1 = (float *)FUN_0c60eda8(pfVar31,puVar18,puVar21,(int)puStack_8c + 0x16U & 0xff);
        break;
      case (uint *)0xa:
        puVar11 = puStack_8c;
        if (((byte)*puVar18 == 6) && (puVar11 = (uint *)puVar18[4], puVar11 == (uint *)puVar18[5]))
        {
          puVar11 = (uint *)puVar18[2];
          uStack_b0 = (int)puVar11 + 0x7f;
          uVar6 = puVar18[3] + (uint)(0xffffff80 < puVar11);
          if (uVar6 == 0 && (0xff < uStack_b0) <= uVar6) {
            uStack_88 = *puVar18;
            uStack_84 = puVar18[1];
            uStack_80 = puVar18[2];
            uStack_7c = puVar18[3];
            uStack_78 = puVar18[4];
            uStack_74 = puVar18[5];
            uVar6 = puVar21[1];
            uVar10 = puVar21[2];
            uVar22 = puVar21[3];
            puStack_8c = puVar21 + 4;
            *puVar18 = *puVar21;
            puVar18[1] = uVar6;
            puVar18[2] = uVar10;
            puVar18[3] = uVar22;
            uVar6 = puVar21[5];
            puVar18[4] = *puStack_8c;
            puVar18[5] = uVar6;
            *puVar21 = uStack_88;
            puVar21[1] = uStack_84;
            puVar21[2] = uStack_80;
            puVar21[3] = uStack_7c;
            *puStack_8c = uStack_78;
            puVar21[5] = uStack_74;
            uStack_a0 = 0x10;
            uStack_a4 = 0x2f;
            puStack_a8 = puStack_48;
            puStack_ac = (undefined4 *)0x1;
            pfVar1 = (float *)FUN_0c60eda8(pfVar31,puVar18,puVar21,0x21);
            return pfVar1;
          }
        }
        if (((byte)*puVar21 == 6) && (puVar11 = (uint *)puVar21[4], puVar11 == (uint *)puVar21[5]))
        {
          uVar6 = puVar21[2];
          puVar11 = (uint *)puVar21[3];
          uVar10 = (int)puVar11 + (uint)(0xffffff80 < uVar6);
          if (uVar10 == 0 && (0xff < uVar6 + 0x7f) <= uVar10) {
            uStack_b0 = 0x7f - uVar6;
            uVar10 = -(int)puVar11 - (uint)(0x7f < uVar6);
            puVar11 = (uint *)(uVar10 - (0xff >= uStack_b0));
            if (uVar10 == 0 && (0xff < uStack_b0) <= uVar10) {
              puStack_ac = (undefined4 *)0x0;
              puStack_a8 = puStack_48;
              uStack_a4 = 0x2f;
              uStack_a0 = 0x10;
              pfVar1 = (float *)FUN_0c60eda8(pfVar31,puVar18,puVar21,0x20);
              *(uint *)(*(int *)((int)*pfVar31 + 0x34) + ((int)pfVar31[4] + 0x3fffffff) * 4) =
                   *(uint *)(*(int *)((int)*pfVar31 + 0x34) + ((int)pfVar31[4] + 0x3fffffff) * 4) &
                   0xff00ffff | (uVar6 + 0x7f) * 0x10000;
              return pfVar1;
            }
          }
        }
        uStack_b0 = FUN_0c60e950(pfVar31,puVar21,puVar11);
        uStack_a0 = 0x10;
        uVar7 = 0x2c;
        goto code_r0x0c610bb6;
      case (uint *)0xb:
        puVar11 = puStack_8c;
        if (((byte)*puVar21 == 6) && (puVar11 = (uint *)puVar21[4], puVar11 == (uint *)puVar21[5]))
        {
          uStack_b0 = puVar21[2] + 0x7f;
          uVar6 = puVar21[3] + (uint)(0xffffff80 < puVar21[2]);
          puVar11 = (uint *)(uVar6 - (0xff >= uStack_b0));
          if (uVar6 == 0 && (0xff < uStack_b0) <= uVar6) {
            puStack_a8 = puStack_48;
            uStack_a4 = 0x2f;
            uStack_a0 = 0x11;
            puStack_ac = (undefined4 *)0x0;
            pfVar1 = (float *)FUN_0c60eda8(pfVar31,puVar18,puVar21,0x20);
            return pfVar1;
          }
        }
        uStack_b0 = FUN_0c60e950(pfVar31,puVar21,puVar11);
        uStack_a0 = 0x11;
        uVar7 = 0x2d;
code_r0x0c610bb6:
        puStack_ac = (undefined4 *)0x0;
        uStack_a4 = 0x2e;
        puStack_a8 = puStack_48;
        pfVar1 = (float *)FUN_0c60eda8(pfVar31,puVar18,puVar21,uVar7);
        return pfVar1;
      case (uint *)0xc:
        FUN_0c60e4b4(pfVar31,puVar21);
        if ((byte)*puVar21 == 8) {
          uVar10 = puVar21[2];
          iVar2 = FUN_0c61c914(pfVar31);
          uVar6 = (uint)*(byte *)(pfVar31 + 0xd);
          if (iVar2 <= (int)uVar10) {
            uVar10 = uVar6 - 1;
            uVar6 = uVar10 & 0xff;
            *(char *)(pfVar31 + 0xd) = (char)uVar10;
          }
        }
        else {
          uVar6 = (uint)*(byte *)(pfVar31 + 0xd);
        }
        uVar6 = uVar6 + 1;
        if (*(byte *)((int)*pfVar31 + 8) < uVar6) {
          if (0xfe < uVar6) {
            uVar45 = FUN_0c61865c(pfVar31[2],0x2cc04c48);
            iVar2 = (int)((ulonglong)uVar45 >> 0x20);
            piVar5 = (int *)uVar45;
            iVar33 = *piVar5;
            iVar32 = piVar5[4] + -1;
            iVar3 = (int)*(char *)(*(int *)(iVar33 + 0x40) + iVar32);
            if (iVar3 == -0x80) {
              iVar3 = iVar2 - piVar5[6];
              if (iVar3 < 0) {
                iVar3 = -iVar3;
              }
              iVar12 = piVar5[9] + -1;
              piVar5[9] = iVar12;
              if (0x7f < iVar3) {
                bVar16 = 0x79;
                goto LAB_0c6111e4;
              }
              *(undefined1 *)((int)piVar5 + 0x35) = 0x7a;
            }
            else {
              iVar3 = piVar5[6] - iVar3;
              piVar5[6] = iVar3;
              uVar6 = iVar2 - iVar3;
              bVar16 = *(char *)((int)piVar5 + 0x35) - 1;
              if ((int)((uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f)) < 0x80) {
                if (bVar16 < 0x79) {
                  uVar23 = (undefined1)uVar6;
                  goto LAB_0c6111b2;
                }
                iVar12 = piVar5[9];
              }
              else {
                iVar12 = piVar5[9];
LAB_0c6111e4:
                *(byte *)((int)piVar5 + 0x35) = bVar16;
              }
            }
            uVar23 = 0x80;
            iVar3 = FUN_0c618770(*(undefined4 *)(piVar5[2] + 0x34),*(undefined4 *)(iVar33 + 0x44),
                                 iVar12,iVar33 + 0x24,8,0x1fffffff,0x2cb4dfe4);
            *(int *)(iVar33 + 0x44) = iVar3;
            *(int *)(iVar3 + piVar5[9] * 8) = iVar32;
            iVar3 = *(int *)(iVar33 + 0x44);
            iVar12 = piVar5[9];
            piVar5[9] = iVar12 + 1;
            *(int *)(iVar3 + iVar12 * 8 + 4) = iVar2;
            *(undefined1 *)((int)piVar5 + 0x35) = 0;
LAB_0c6111b2:
            pfVar1 = (float *)FUN_0c618770(*(undefined4 *)(piVar5[2] + 0x34),
                                           *(undefined4 *)(iVar33 + 0x40),iVar32,iVar33 + 0x18,1,
                                           0x7fffffff,0x2cc04c24);
            *(float **)(iVar33 + 0x40) = pfVar1;
            *(undefined1 *)((int)pfVar1 + iVar32) = uVar23;
            piVar5[6] = iVar2;
            return pfVar1;
          }
          *(char *)((int)*pfVar31 + 8) = (char)uVar6;
          uVar6 = *(byte *)(pfVar31 + 0xd) + 1;
        }
        *(char *)(pfVar31 + 0xd) = (char)uVar6;
        pfVar1 = (float *)FUN_0c60e174(pfVar31,puVar21,(uVar6 & 0xff) - 1);
        if ((int)pfVar31[5] < (int)pfVar31[4]) {
          iVar3 = *(int *)((int)*pfVar31 + 0x34);
          iVar2 = (int)pfVar31[4] + 0x3fffffff;
          uVar6 = *(uint *)(iVar3 + iVar2 * 4);
          if ((uVar6 & 0x7f) == 0x35) {
            uVar10 = uVar6 << 8;
            if ((byte)*puVar21 == 8) {
              uVar6 = puVar21[2];
              pfVar1 = (float *)FUN_0c61c914(pfVar31);
              if ((int)pfVar1 <= (int)uVar6) {
                *(char *)(pfVar31 + 0xd) = *(char *)(pfVar31 + 0xd) + -1;
              }
              uVar6 = *(uint *)(iVar3 + iVar2 * 4);
            }
            *(uint *)(iVar3 + iVar2 * 4) =
                 uVar6 & 0xff00807f | (puVar18[2] & 0xff) << 7 |
                 ((uVar10 >> 0x18) + 1 & 0xff) << 0x10;
            return pfVar1;
          }
        }
        FUN_0c60d9bc(pfVar31,puVar18[2] << 7 | 0x20035);
        if (((byte)*puVar21 == 8) &&
           (uVar6 = puVar21[2], iVar2 = FUN_0c61c914(pfVar31), iVar2 <= (int)uVar6)) {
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
        pfVar1 = (float *)FUN_0c60cfcc(pfVar31,*pfVar31,puStack_48);
        break;
      case (uint *)0xd:
      case (uint *)0x10:
        if ((byte)*puVar18 != 8) {
          uStack_88 = *puVar18;
          uStack_84 = puVar18[1];
          uStack_80 = puVar18[2];
          uStack_7c = puVar18[3];
          uStack_78 = puVar18[4];
          uStack_74 = puVar18[5];
          uVar6 = puVar21[1];
          uVar10 = puVar21[2];
          uVar22 = puVar21[3];
          *puVar18 = *puVar21;
          puVar18[1] = uVar6;
          puVar18[2] = uVar10;
          puVar18[3] = uVar22;
          uVar6 = puVar21[5];
          puVar18[4] = puVar21[4];
          puVar18[5] = uVar6;
          *puVar21 = uStack_88;
          puVar21[1] = uStack_84;
          puVar21[2] = uStack_80;
          puVar21[3] = uStack_7c;
          puVar21[4] = uStack_78;
          puVar21[5] = uStack_74;
        }
        iVar2 = FUN_0c60e950(pfVar31,puVar18);
        if ((byte)*puVar21 == 6) {
          uVar6 = 0;
          uStack_88 = puVar21[2];
          uStack_84 = puVar21[3];
code_r0x0c610e26:
          if ((puVar21[4] != puVar21[5]) ||
             (uStack_90 = uStack_88 + 0x7f, uVar10 = uStack_84 + (0xffffff80 < uStack_88),
             uVar10 != 0 || uVar10 < (0xff < uStack_90))) goto code_r0x0c610b06;
          uStack_94 = 0x3d;
        }
        else {
          if (((byte)*puVar21 == 5) &&
             (iVar3 = FUN_0c62002c((int)*(undefined8 *)(puVar21 + 2),&uStack_88,0), iVar3 != 0)) {
            uVar6 = 0x1000000;
            goto code_r0x0c610e26;
          }
          uVar6 = 0;
code_r0x0c610b06:
          iVar3 = FUN_0c60f55c(pfVar31,puVar21);
          if (iVar3 == 0) {
            uStack_90 = FUN_0c60e950(pfVar31,puVar21);
            uStack_94 = 0x39;
          }
          else {
            uStack_94 = 0x3c;
            uStack_90 = puVar21[2];
          }
        }
        if ((byte)*puVar18 == 8) {
          uVar10 = puVar18[2];
          if ((byte)*puVar21 == 8) goto code_r0x0c611044;
          uVar22 = 0xffffffff;
code_r0x0c611018:
          if ((int)uVar10 <= (int)uVar22) goto code_r0x0c610b34;
          iVar3 = FUN_0c61c914(pfVar31);
          if (iVar3 <= (int)uVar10) {
            *(char *)(pfVar31 + 0xd) = *(char *)(pfVar31 + 0xd) + -1;
          }
          iVar3 = FUN_0c61c914(pfVar31);
          if (iVar3 <= (int)uVar22) goto code_r0x0c610b52;
        }
        else {
          if ((byte)*puVar21 == 8) {
            uVar10 = 0xffffffff;
code_r0x0c611044:
            uVar22 = puVar21[2];
            goto code_r0x0c611018;
          }
          uVar22 = 0xffffffff;
          uVar10 = 0xffffffff;
code_r0x0c610b34:
          iVar3 = FUN_0c61c914(pfVar31);
          if (iVar3 <= (int)uVar22) {
            *(char *)(pfVar31 + 0xd) = *(char *)(pfVar31 + 0xd) + -1;
          }
          iVar3 = FUN_0c61c914(pfVar31);
          if (iVar3 <= (int)uVar10) {
code_r0x0c610b52:
            *(char *)(pfVar31 + 0xd) = *(char *)(pfVar31 + 0xd) + -1;
          }
        }
        FUN_0c60d9bc(pfVar31,iVar2 << 7 | (uint)(puStack_8c == (uint *)0xd) << 0xf | uStack_94 |
                             uVar6 | uStack_90 << 0x10);
        pfVar1 = (float *)FUN_0c60d9bc(pfVar31,0x7fffff38);
        puVar18[2] = (uint)pfVar1;
        *(byte *)puVar18 = 0x10;
        break;
      case (uint *)0xe:
      case (uint *)0xf:
        pfVar1 = (float *)FUN_0c60ec0c(pfVar31,(int)puStack_8c + 0x2cU & 0xff,puVar18,puVar21);
        break;
      case (uint *)0x11:
      case (uint *)0x12:
        puStack_8c = (uint *)((int)puStack_8c + 0x29);
        uStack_88 = *puVar18;
        uStack_84 = puVar18[1];
        uStack_80 = puVar18[2];
        uStack_7c = puVar18[3];
        uStack_78 = puVar18[4];
        uStack_74 = puVar18[5];
        uVar6 = puVar21[1];
        uVar10 = puVar21[2];
        uVar22 = puVar21[3];
        *puVar18 = *puVar21;
        puVar18[1] = uVar6;
        puVar18[2] = uVar10;
        puVar18[3] = uVar22;
        uVar6 = puVar21[5];
        puVar18[4] = puVar21[4];
        puVar18[5] = uVar6;
        *puVar21 = uStack_88;
        puVar21[1] = uStack_84;
        puVar21[2] = uStack_80;
        puVar21[3] = uStack_7c;
        puVar21[4] = uStack_78;
        puVar21[5] = uStack_74;
        pfVar1 = (float *)FUN_0c60ec0c(pfVar31,(uint)puStack_8c & 0xff,puVar18,puVar21);
        break;
      case (uint *)0x13:
        FUN_0c60d74c(pfVar31,puVar21 + 5,puVar18[5]);
        uVar6 = puVar21[1];
        uVar10 = puVar21[2];
        uVar22 = puVar21[3];
        *puVar18 = *puVar21;
        puVar18[1] = uVar6;
        puVar18[2] = uVar10;
        puVar18[3] = uVar22;
        pfVar1 = (float *)puVar21[4];
        uVar6 = puVar21[5];
        puVar18[4] = (uint)pfVar1;
        puVar18[5] = uVar6;
        break;
      case (uint *)0x14:
        FUN_0c60d74c(pfVar31,puVar21 + 4,puVar18[4]);
        uVar6 = puVar21[1];
        uVar10 = puVar21[2];
        uVar22 = puVar21[3];
        *puVar18 = *puVar21;
        puVar18[1] = uVar6;
        puVar18[2] = uVar10;
        puVar18[3] = uVar22;
        pfVar1 = (float *)puVar21[4];
        uVar6 = puVar21[5];
        puVar18[4] = (uint)pfVar1;
        puVar18[5] = uVar6;
      }
      return pfVar1;
    case 1.82169e-44:
    case 2.24208e-44:
      if ((pfVar1[4] == pfVar1[5]) && (*(byte *)pfVar1 - 5 < 2)) {
        return pfVar31;
      }
      pfVar31 = (float *)FUN_0c60d17c(pfVar13,pfVar1);
      if (pfVar31 != (float *)0x0) {
        return pfVar31;
      }
      break;
    case 1.96182e-44:
    case 2.10195e-44:
    case 2.38221e-44:
    case 2.52234e-44:
      if (pfVar9 == (float *)0x6) {
        puStack_48 = (undefined4 *)pfVar1[2];
        puStack_44 = (undefined4 *)pfVar1[3];
      }
      else if ((pfVar9 != (float *)0x5) ||
              (pfVar31 = (float *)FUN_0c62002c((int)*(undefined8 *)(pfVar1 + 2),&puStack_48,0),
              pfVar31 == (float *)0x0)) break;
      if ((pfVar1[4] == pfVar1[5]) &&
         (uVar6 = (int)puStack_44 + (uint)((undefined4 *)0xffffff80 < puStack_48),
         uVar6 == 0 && ((undefined1 *)0xff < (undefined1 *)((int)puStack_48 + 0x7fU)) <= uVar6)) {
        return pfVar31;
      }
      break;
    case 2.66247e-44:
      pfVar1 = (float *)FUN_0c60f948(pfVar13,pfVar1);
      return pfVar1;
    case 2.8026e-44:
      FUN_0c60e4b4(pfVar13,pfVar1);
      bVar16 = *(byte *)pfVar1;
      if (bVar16 != 3) {
        if (bVar16 == 0x10) {
          fVar4 = pfVar1[2];
          goto code_r0x0c6105e6;
        }
        if (bVar16 != 1) {
          fVar4 = (float)FUN_0c60e2fc(pfVar13,pfVar1,1);
          goto code_r0x0c6105e6;
        }
      }
      fVar4 = -NAN;
code_r0x0c6105e6:
      FUN_0c60d74c(pfVar13,pfVar1 + 4,fVar4);
      fVar4 = pfVar1[5];
      pfVar13[5] = pfVar13[4];
      pfVar31 = (float *)FUN_0c60d2d0(pfVar13,fVar4,pfVar13[4]);
      pfVar1[5] = -NAN;
      return pfVar31;
    default:
      return pfVar31;
    }
    pfVar1 = (float *)FUN_0c60e950(pfVar13,pfVar1);
    return pfVar1;
  case (float *)0x12:
  case (float *)0x13:
    fVar19 = pfVar1[2];
    if (pfVar9 == (float *)0x12) {
      *(byte *)pfVar1 = 8;
      pfVar1[2] = (float)((uint)(*(int *)(*(int *)((int)*pfVar13 + 0x34) + (int)fVar19 * 4) << 0x11)
                         >> 0x18);
      pfVar31 = param_4;
    }
    else {
      iVar2 = *(int *)((int)*pfVar13 + 0x34);
      *(uint *)(iVar2 + (int)fVar19 * 4) = *(uint *)(iVar2 + (int)fVar19 * 4) & 0xffffff | 0x2000000
      ;
      *(byte *)pfVar1 = 0x11;
      pfVar31 = param_4;
      uVar45 = CONCAT44(iVar2,pfVar13);
    }
  }
  uVar46 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40);
  uVar6 = (uint)((ulonglong)uVar45 >> 0x20);
  pfVar20 = (float *)&UNK_0c610404;
  switch(fVar24) {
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
      fVar4 = *unaff_r11;
      unaff_r11 = unaff_r11 + 1;
      fVar4 = fVar4 - (float)uVar42;
      fVar8 = fVar8 + fVar4 * fVar4;
    } while (unaff_r11 != pfVar20);
FUN_0c6d037e:
    uVar7 = FUN_0c36f0d8(fVar8 / 255.0);
    uVar40 = FUN_0c695c7c(unaff_r11,0x100);
    fVar4 = (float)FUN_0c695c7c(unaff_r11,0x100);
    fVar8 = 0.0;
    do {
      fVar24 = *unaff_r11;
      unaff_r11 = unaff_r11 + 1;
      fVar8 = fVar8 + (fVar24 - fVar4) * (fVar24 - fVar4);
    } while (unaff_r11 != (float *)(uStack_34 + 0xc00));
    uVar41 = FUN_0c36f0d8(fVar8 / 255.0);
    unaff_d11 = CONCAT44(uVar41,uVar7);
    uVar7 = FUN_0c695c7c(0x2013276c,0x100);
    fVar4 = (float)FUN_0c695c7c(0x2013276c,0x100);
    fVar8 = 0.0;
    pfVar31 = (float *)0x2013276c;
    do {
      fVar24 = *pfVar31;
      pfVar31 = pfVar31 + 1;
      fVar8 = fVar8 + (fVar24 - fVar4) * (fVar24 - fVar4);
    } while ((undefined4 **)pfVar31 != &puStack_48);
    uVar41 = FUN_0c36f0d8(fVar8 / 255.0);
    unaff_d12 = CONCAT44(uVar40,uVar41);
    if ((int)((uint)(fVar43 < 1e-08) << 0x1f) < 0) {
      iVar2 = (int)cRam2cd5489b;
      uStack_40 = FUN_0c67ddfc();
      puStack_48 = (undefined4 *)0x2cc1fd58;
      FUN_0c36f218(3,0x2cc1fd58,0x2cc1fd60,iVar2);
      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar43 + 1e-08);
    }
    unaff_d13 = CONCAT44(0x322bcc77,uVar7);
    if ((int)((uint)((float)((ulonglong)unaff_d10 >> 0x20) < 1e-08) << 0x1f) < 0) {
code_r0x0c6d05f8:
      unaff_r11 = (float *)(int)cRam2cd5489b;
      uVar46 = FUN_0c67ddfc((int)((ulonglong)unaff_d10 >> 0x20));
      ppuVar29 = (undefined4 **)0x2cc1fd58;
FUN_0c6d060c:
      puStack_48 = ppuVar29;
      uStack_40 = uVar46;
      FUN_0c36f218(3,ppuVar29,0x2cc1fd80,unaff_r11);
      unaff_d10 = CONCAT44((float)((ulonglong)unaff_d10 >> 0x20) +
                           (float)((ulonglong)unaff_d13 >> 0x20),(int)unaff_d10);
    }
    fVar4 = (float)unaff_d11;
    if ((int)((uint)(fVar4 < 1e-08) << 0x1f) < 0) {
      iVar2 = (int)cRam2cd5489b;
      uVar45 = FUN_0c67ddfc(fVar4);
      puStack_48 = (undefined4 *)0x2cc1fd58;
      uStack_40 = uVar45;
      FUN_0c36f218(3,0x2cc1fd58,0x2cc1fda0,iVar2);
      unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),fVar4 + 1e-08);
    }
    unaff_d13 = CONCAT44(0x322bcc77,(int)unaff_d13);
    fVar4 = (float)((ulonglong)unaff_d11 >> 0x20);
    if ((int)((uint)(fVar4 < 1e-08) << 0x1f) < 0) {
      unaff_r11 = (float *)(int)cRam2cd5489b;
      uVar45 = FUN_0c67ddfc(fVar4);
      ppuVar27 = (undefined4 **)0x2cc1fd58;
FUN_0c6d057e:
      puStack_48 = ppuVar27;
      uStack_40 = uVar45;
      FUN_0c36f218(3,ppuVar27,0x2cc1fdc0,unaff_r11);
      unaff_d11 = CONCAT44((float)((ulonglong)unaff_d11 >> 0x20) +
                           (float)((ulonglong)unaff_d13 >> 0x20),(int)unaff_d11);
    }
    unaff_d13 = CONCAT44(0x322bcc77,(int)unaff_d13);
    if ((int)((uint)((float)unaff_d12 < 1e-08) << 0x1f) < 0) {
      pfVar20 = (float *)(int)cRam2cd5489b;
      uVar46 = FUN_0c67ddfc((float)unaff_d12);
      ppuVar26 = (undefined4 **)0x2cc1fd58;
FUN_0c6d055c:
      puStack_48 = ppuVar26;
      uStack_40 = uVar46;
      FUN_0c36f218(3,ppuVar26,0x2cc1fde0,pfVar20);
      unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                           (float)unaff_d12 + (float)((ulonglong)unaff_d13 >> 0x20));
    }
    pfVar9 = (float *)uVar44;
    pfVar31 = pfStack_28;
    pfVar13 = pfStack_2c;
    iVar2 = 0x20131b7c;
    do {
      fVar4 = *pfVar9;
      pfVar9 = pfVar9 + 1;
      *pfVar31 = (fVar4 - (float)((ulonglong)unaff_d8 >> 0x20)) / (float)unaff_d8;
      pfVar31 = pfVar31 + 1;
      fVar4 = *pfVar13;
      pfVar13 = pfVar13 + 1;
      *(float *)(iVar2 + -0x10) =
           (fVar4 - (float)((ulonglong)unaff_d9 >> 0x20)) / (float)((ulonglong)unaff_d10 >> 0x20);
      *(float *)(iVar2 + -0xc) = (*pfVar1 - (float)unaff_d10) / (float)unaff_d11;
      *(float *)(iVar2 + -8) =
           (pfVar1[0x100] - (float)((ulonglong)unaff_d12 >> 0x20)) /
           (float)((ulonglong)unaff_d11 >> 0x20);
      fVar4 = *unaff_r9;
      unaff_r9 = unaff_r9 + 1;
      *(float *)(iVar2 + -4) = (fVar4 - (float)unaff_d13) / (float)unaff_d12;
      iVar2 = iVar2 + 0x10;
      pfVar1 = pfVar1 + 1;
    } while ((float *)((ulonglong)uVar44 >> 0x20) != pfVar9);
    puStack_44 = in_stack_00000058 + 1;
    puStack_48 = in_stack_00000058;
    FUN_0c6d387c(in_stack_00000058 + 3,0x2013176c,0x20131b6c,unaff_r4);
    uVar7 = FUN_0c6cf28c(*in_stack_00000058,in_stack_00000058 + 3,0x42);
    *in_stack_00000058 = uVar7;
    return pfStack_24;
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
    if (!SBORROW4((int)fVar24,0x14)) {
code_r0x0c6d0690:
      unaff_r9 = (float *)(uVar6 * (int)pfVar20);
      fVar8 = (float)(uVar6 << 2);
      ppuVar28 = &puStack_48;
      param_4 = pfVar31;
      uVar44 = CONCAT44(pfVar13,pfVar13);
      goto code_r0x0c6d0698;
    }
    ppuVar28 = (undefined4 **)0x6c;
    fVar8 = pfVar1[1];
    pfVar9 = pfVar1 + 4;
    uVar44 = *(undefined8 *)pfVar9;
    pfVar1 = (float *)0x0;
    pfVar13 = (float *)0x13;
    param_4 = pfVar31;
    uVar45 = *(undefined8 *)pfVar9;
    if (SBORROW4((int)*pfVar9,(int)*pfVar9)) {
code_r0x0c6d06ac:
      do {
        pfVar31 = pfVar13;
        if ((int)in_r12 < 1) goto code_r0x0c6d06e8;
        pfVar13 = (float *)0x0;
        fVar24 = 0.0;
        pfVar9 = (float *)(unaff_r10 + (int)pfVar31);
        do {
          pfVar13 = (float *)((int)pfVar13 + 1);
          fVar24 = fVar24 + *pfVar9;
          pfVar9 = (float *)((int)pfVar9 + (int)fVar8);
        } while (in_r12 != pfVar13);
        pfVar37 = (float *)((int)pfVar37 + 1);
        *pfVar31 = fVar24 / fVar4;
        pfVar13 = pfVar31 + 1;
      } while (pfVar1 != pfVar37);
      goto code_r0x0c6d06dc;
    }
    coprocessor_loadlong(0xc,in_cr2,pfVar31 + -0xc1);
    coprocessor_storelong(0xc,in_cr2,0x20004917);
    coprocessor_storelong(0xc,in_cr2,0x20004c1b);
    coprocessor_store(0xc,in_cr2,0x20004c1b);
    uStack_40 = uVar46;
    goto code_r0x0c6d05f8;
  default:
    return (float *)uVar45;
  }
code_r0x0c6d06e8:
  pfVar37 = (float *)((int)pfVar37 + 1);
  *pfVar31 = 0.0 / fVar4;
  pfVar13 = pfVar31 + 1;
  if (pfVar1 == pfVar37) {
code_r0x0c6d06dc:
    puVar25 = (undefined1 *)((int)((ulonglong)uVar45 >> 0x20) + 1);
    uVar44 = CONCAT44(puVar25,(undefined *)((int)uVar45 + (int)unaff_r9));
    if (ppuVar28 == (undefined4 **)puVar25) {
      return pfVar31 + 1;
    }
code_r0x0c6d0698:
    iVar2 = (int)uVar44 / (int)in_r12;
    pfVar37 = (float *)0x0;
    unaff_r10 = ((int)uVar44 - iVar2) * 4;
    pfVar13 = param_4 + iVar2;
    uVar45 = uVar44;
  }
  goto code_r0x0c6d06ac;
FUN_0c6d070e:
  uVar44 = CONCAT44(pfVar31,2);
  ppuVar36 = (undefined4 **)((int)ppuVar35 + -0x14c);
  *(float **)((int)ppuVar35 + -0x13c) = pfVar9;
  iVar2 = *(int *)*pfVar31;
  ppuVar30 = (undefined4 **)(uint)*(byte *)((int)ppuVar35 + 0x2c);
  FUN_0c69aa3c(iVar2,uVar6,(int)(short)unaff_r9,0x2012d764);
  FUN_0c698454(0x2012d764,**(short **)(iVar2 + 0x10) * (short)unaff_r9);
  iVar3 = *(int *)pfVar31[1];
  iVar2 = *(int *)(*(int *)*pfVar31 + 0x10);
  pfVar1 = (float *)((int)((int)unaff_r9 +
                          (*(short *)(iVar2 + 8) * 2 -
                          (int)*(short *)(iVar2 + 10) * (*(short *)(iVar2 + 4) + -1)) + -1) /
                     (int)*(short *)(iVar2 + 6) + 1);
  FUN_0c69aa3c(iVar3,0x2012d764,(int)(short)pfVar1,pfVar9);
  uVar6 = (uint)**(ushort **)(iVar3 + 0x10);
  pfVar31 = pfVar9;
FUN_0c6d077c:
  iVar3 = (int)((ulonglong)uVar44 >> 0x20);
  FUN_0c698454(pfVar31,(short)uVar6 * (short)pfVar1);
  psVar14 = *(short **)(**(int **)(iVar3 + 4) + 0x10);
  iVar2 = (int)((int)pfVar1 +
               ((int)psVar14[4] * (int)(short)uVar44 - (int)psVar14[5] * (psVar14[2] + -1)) + -1) /
          (int)psVar14[3];
  pfVar13 = (float *)(iVar2 + 1);
  if (ppuVar30 != (undefined4 **)0x0) {
    FUN_0c6d0670(ppuVar36[4],(int)*psVar14,pfVar13,4);
    if ((int)pfVar13 < 0) {
      pfVar13 = (float *)(iVar2 + 4);
    }
    psVar14 = *(short **)(**(int **)(iVar3 + 4) + 0x10);
    pfVar13 = (float *)((int)pfVar13 >> 2);
  }
  puVar17 = *(undefined4 **)(iVar3 + 8);
  puVar25 = (undefined1 *)(int)*psVar14;
  ppuVar36[3] = (undefined4 *)*(uint *)(iVar3 + 0xc);
  func_0x0c4c8980(ppuVar36 + 0x12,0,0x100);
  if ((int)pfVar13 < 1) {
    FUN_0c698508(ppuVar36 + 0x12,(uint)pfVar13 & 0xffff);
    if (0 < (int)puVar25) {
      puVar21 = (uint *)((int)puVar25 << 2);
      goto code_r0x0c6d0876;
    }
  }
  else {
    pbVar34 = (byte *)ppuVar36[4];
    ppuVar36[5] = (undefined4 *)pbVar34;
    puVar18 = (uint *)(ppuVar36 + 0x12);
    puVar21 = (uint *)((int)puVar25 * 4);
    pfVar1 = (float *)0x0;
    do {
      pfVar31 = pfVar1;
      uVar7 = puVar17[1];
      uVar40 = puVar17[2];
      uVar41 = *puVar17;
      *ppuVar36 = (undefined4 *)puVar25;
      ppuVar36[1] = (undefined4 *)0x1;
      FUN_0c69bf4c(uVar41,uVar7,uVar40,pbVar34,puVar18);
      pbVar34 = pbVar34 + (int)puVar21;
      puVar18 = puVar18 + 1;
      pfVar1 = (float *)((int)pfVar31 + 1);
    } while (pfVar13 != (float *)((int)pfVar31 + 1));
    FUN_0c698508(ppuVar36 + 0x12,(uint)pfVar13 & 0xffff);
    fVar4 = 1.0;
    pfVar1 = (float *)0x0;
    pfVar37 = (float *)ppuVar36[5];
    pfVar9 = (float *)(ppuVar36 + 0x12);
code_r0x0c6d0828:
    do {
      bVar39 = pfVar31 != pfVar1;
      *pfVar9 = *pfVar9 + fVar4;
      pfVar9 = pfVar9 + 1;
      pfVar1 = (float *)((int)pfVar1 + 1);
    } while (bVar39);
    if (0 < (int)puVar25) {
      puVar38 = (undefined1 *)0x0;
      do {
        pfVar9 = (float *)0x0;
        pfVar20 = (float *)((int)ppuVar36 + 0x48);
        pfVar1 = pfVar37;
        do {
          fVar4 = *pfVar20;
          pfVar20 = pfVar20 + 1;
          bVar39 = pfVar31 != pfVar9;
          *pfVar1 = *pfVar1 * fVar4;
          pfVar9 = (float *)((int)pfVar9 + 1);
          pfVar1 = (float *)((int)pfVar1 + (int)puVar21);
        } while (bVar39);
        puVar38 = puVar38 + 1;
        pfVar37 = pfVar37 + 1;
      } while (puVar25 != puVar38);
code_r0x0c6d0876:
      puVar18 = (uint *)(ppuVar36 + 6);
      func_0x0c4c8980(ppuVar36 + 0x12,0,0xc0);
      func_0x0c4c8980(puVar18,0,0x30);
      pfVar9 = (float *)ppuVar36[4];
      fVar4 = 0.0;
      pfVar1 = (float *)(ppuVar36 + 0x13);
      pfVar31 = pfVar9;
      puVar38 = (undefined1 *)0x0;
      while( true ) {
        if (0 < (int)pfVar13) {
          pfVar20 = (float *)0x0;
          pfVar37 = pfVar31;
          do {
            pfVar20 = (float *)((int)pfVar20 + 1);
            fVar4 = fVar4 + *pfVar37;
            pfVar37 = (float *)((int)pfVar37 + (int)puVar21);
          } while (pfVar13 != pfVar20);
        }
        pfVar1[-1] = fVar4 / (float)(longlong)(int)pfVar13;
        pfVar31 = pfVar31 + 1;
        if (puVar25 == puVar38 + 1) break;
        fVar4 = *pfVar1;
        pfVar1 = pfVar1 + 1;
        puVar38 = puVar38 + 1;
      }
      puVar17 = ppuVar36[3];
      uVar6 = (int)puVar25 >> 2;
      uVar40 = puVar17[2];
      uVar41 = *puVar17;
      uVar7 = puVar17[1];
      ppuVar36[3] = puVar17;
      *ppuVar36 = (undefined4 *)puVar25;
      ppuVar36[1] = (undefined4 *)uVar6;
      FUN_0c69bf4c(uVar41,uVar7,uVar40,ppuVar36 + 0x12,puVar18);
      FUN_0c698454(puVar18,uVar6 & 0xffff);
      uVar10 = (uint)ppuVar36[3];
      uVar7 = *(undefined4 *)(uVar10 + 0x10);
      uVar40 = *(undefined4 *)(uVar10 + 0x14);
      uVar41 = *(undefined4 *)(uVar10 + 0xc);
      *ppuVar36 = (undefined4 *)uVar6;
      ppuVar36[1] = (undefined4 *)puVar25;
      FUN_0c69bf4c(uVar41,uVar7,uVar40,puVar18,ppuVar36 + 0x12);
      FUN_0c698508(ppuVar36 + 0x12,(uint)puVar25 & 0xffff);
      pfVar1 = (float *)(ppuVar36 + 0x12);
      puVar25 = (undefined1 *)0x0;
      pfVar31 = pfVar1;
      do {
        bVar39 = puVar38 != puVar25;
        *pfVar31 = *pfVar31 + 1.0;
        pfVar31 = pfVar31 + 1;
        puVar25 = puVar25 + 1;
      } while (bVar39);
      if ((int)pfVar13 < 1) {
        return pfVar1;
      }
      puVar25 = (undefined1 *)0x0;
      do {
        fVar4 = *pfVar1;
        pfVar1 = pfVar1 + 1;
        pfVar37 = (float *)0x0;
        pfVar31 = pfVar9;
        do {
          pfVar37 = (float *)((int)pfVar37 + 1);
          *pfVar31 = *pfVar31 * fVar4;
          pfVar31 = (float *)((int)pfVar31 + (int)puVar21);
        } while (pfVar13 != pfVar37);
        bVar39 = puVar38 != puVar25;
        puVar25 = puVar25 + 1;
        pfVar9 = pfVar9 + 1;
      } while (bVar39);
      return pfVar1;
    }
  }
  puVar18 = (uint *)(ppuVar36 + 6);
  func_0x0c4c8980(ppuVar36 + 0x12,0,0xc0);
  func_0x0c4c8980(puVar18,0,0x30);
  puVar17 = ppuVar36[3];
  uVar6 = puVar17[2];
  puVar38 = puVar25;
  if ((int)puVar25 < 0) {
    puVar38 = puVar25 + 3;
  }
  uVar10 = (int)puVar38 >> 2;
  uVar40 = *puVar17;
  uVar7 = puVar17[1];
  ppuVar36[3] = (undefined4 *)uVar6;
  *ppuVar36 = (undefined4 *)puVar25;
  ppuVar36[1] = (undefined4 *)uVar10;
  FUN_0c69bf4c(uVar40,uVar7,uVar6,ppuVar36 + 0x12,puVar18);
  FUN_0c698454(puVar18,uVar10 & 0xffff);
  uVar7 = puVar17[4];
  uVar40 = puVar17[5];
  uVar41 = puVar17[3];
  *ppuVar36 = (undefined4 *)uVar10;
  ppuVar36[1] = (undefined4 *)puVar25;
  FUN_0c69bf4c(uVar41,uVar7,uVar40,puVar18,ppuVar36 + 0x12);
  pfVar1 = (float *)FUN_0c698508(ppuVar36 + 0x12,(uint)puVar25 & 0xffff);
  return pfVar1;
}


