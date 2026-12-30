// FUN_0c6176b0 @ 0xc6176b0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c6d7e78) overlaps instruction at (ram,0x0c6d7e76)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_0c6176b0(float param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    float *param_5,float *param_6,undefined4 param_7,undefined4 param_8,uint param_9
                    ,undefined4 param_10,undefined4 param_11,float param_12)

{
  byte bVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  byte *pbVar8;
  char *pcVar9;
  byte *pbVar10;
  undefined *puVar11;
  undefined4 *puVar12;
  char cVar13;
  char cVar14;
  ushort uVar15;
  uint uVar16;
  int iVar17;
  byte *pbVar18;
  float fVar19;
  int *piVar20;
  float *pfVar21;
  int iVar22;
  undefined1 *puVar23;
  float *pfVar24;
  float *pfVar25;
  float *pfVar26;
  float fVar27;
  float *pfVar28;
  char cVar29;
  undefined2 *puVar30;
  int unaff_r8;
  float *pfVar31;
  int *piVar32;
  byte *unaff_r9;
  int *piVar33;
  undefined4 unaff_r11;
  float in_lr;
  undefined4 uVar34;
  undefined4 uVar35;
  float *pfVar36;
  char *pcVar37;
  bool bVar38;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  float extraout_s0_07;
  float extraout_s0_08;
  float extraout_s0_09;
  float extraout_s0_10;
  float extraout_s0_11;
  float extraout_s0_12;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  undefined4 extraout_s2_07;
  undefined4 extraout_s2_08;
  undefined4 extraout_s2_09;
  undefined4 extraout_s2_10;
  undefined4 extraout_s2_11;
  undefined4 extraout_s2_12;
  undefined4 extraout_s2_13;
  undefined4 extraout_s2_14;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined4 extraout_s3_11;
  undefined4 extraout_s3_12;
  undefined4 extraout_s3_13;
  undefined4 extraout_s3_14;
  float fVar39;
  float fVar40;
  float fVar41;
  float in_s15;
  float extraout_s15;
  float extraout_s15_00;
  float extraout_s15_01;
  float extraout_s15_02;
  float extraout_s15_03;
  float extraout_s15_04;
  float extraout_s15_05;
  float extraout_s15_06;
  float extraout_s15_07;
  float extraout_s15_08;
  float extraout_s15_09;
  float extraout_s15_10;
  float extraout_s15_11;
  float extraout_s15_12;
  float extraout_s15_13;
  float extraout_s15_14;
  uint uVar42;
  float fVar43;
  undefined8 unaff_d8;
  ulonglong uVar44;
  undefined8 uVar45;
  float in_stack_0000001c;
  undefined4 in_stack_00000020;
  float in_stack_00000024;
  undefined4 in_stack_00000028;
  int in_stack_0000002c;
  int in_stack_00000030;
  int in_stack_00000034;
  float in_stack_00000038;
  float in_stack_0000003c;
  float in_stack_00000040;
  float in_stack_00000044;
  float in_stack_00000048;
  float in_stack_0000004c;
  float in_stack_00000050;
  float in_stack_00000054;
  undefined4 uStack_48;
  undefined4 uStack_44;
  float *pfStack_40;
  float *pfStack_3c;
  undefined8 uStack_38;
  undefined8 uStack_30;
  int *piStack_28;
  byte bVar46;
  float fStack_4;
  
  *(undefined4 *)((int)param_5[0xf] + 4) = 0;
  pfVar28 = (float *)*param_5;
  fStack_4 = in_lr;
LAB_0c6176c4:
  pfVar7 = param_5;
  if ((int)pfVar28 < 0x7f) {
    if ((int)pfVar28 < 0x2d) {
      if (pfVar28 == (float *)0xffffffff) {
        return (float *)0x121;
      }
      do {
        if (0x1e < (int)pfVar28 - 9U) goto LAB_0c6177ae;
        uVar16 = 1 << ((int)pfVar28 - 9U & 0xff);
        if ((uVar16 & 0x80000d) == 0) {
          if ((uVar16 & 0x42000000) == 0) {
            if ((uVar16 & 0x12) == 0) goto LAB_0c6177ae;
            param_1 = (float)FUN_0c616e0c(param_5);
            pfVar28 = (float *)*param_5;
            param_3 = extraout_s2;
            param_4 = extraout_s3;
            in_s15 = extraout_s15;
            goto LAB_0c6176c4;
          }
          pfVar25 = (float *)param_5[0xf];
          fVar19 = pfVar25[1];
          fVar27 = pfVar25[2];
          fVar5 = (float)((int)fVar19 + 1);
          if ((uint)fVar27 < (uint)fVar5) {
            pbVar18 = (byte *)0x7fffffff;
            if (0x7ffffffe < (uint)fVar27) goto LAB_0c618602;
            fVar5 = (float)FUN_0c61893c(param_5[0xd],*pfVar25,fVar27,(int)fVar27 << 1);
            fVar19 = pfVar25[1];
            pfVar25[2] = (float)((int)fVar27 << 1);
            *pfVar25 = fVar5;
            fVar5 = (float)((int)fVar19 + 1);
            param_1 = extraout_s0_07;
            param_3 = extraout_s2_08;
            param_4 = extraout_s3_08;
            in_s15 = extraout_s15_08;
          }
          piVar20 = (int *)((uint)pfVar28 & 0xff);
          pfVar25[1] = fVar5;
          *(char *)((int)*pfVar25 + (int)fVar19) = (char)pfVar28;
          pbVar18 = *(byte **)param_5[0xe];
          *(byte **)param_5[0xe] = pbVar18 + -1;
          if (pbVar18 == (byte *)0x0) {
            pfVar25 = (float *)FUN_0c623a6c(param_5[0xe]);
            param_1 = extraout_s0_09;
            param_3 = extraout_s2_11;
            param_4 = extraout_s3_11;
            in_s15 = extraout_s15_11;
          }
          else {
            pbVar18 = *(byte **)((int)param_5[0xe] + 4);
            *(byte **)((int)param_5[0xe] + 4) = pbVar18 + 1;
            pfVar25 = (float *)(uint)*pbVar18;
          }
          *param_5 = (float)pfVar25;
          piVar32 = piVar20;
          if (pfVar25 == pfVar28) goto LAB_0c618150;
          piVar33 = (int *)0x7fffffff;
          pfVar7 = param_6;
          pfStack_3c = param_6;
          uStack_38._0_4_ = piVar20;
          goto LAB_0c617b80;
        }
        iVar17 = *(int *)param_5[0xe];
        *(int *)param_5[0xe] = iVar17 + -1;
        if (iVar17 == 0) {
          pfVar28 = (float *)FUN_0c623a6c(param_5[0xe]);
          *param_5 = (float)pfVar28;
          param_1 = extraout_s0_11;
          param_3 = extraout_s2_13;
          param_4 = extraout_s3_13;
          in_s15 = extraout_s15_13;
          goto LAB_0c6176c4;
        }
        pbVar18 = *(byte **)((int)param_5[0xe] + 4);
        *(byte **)((int)param_5[0xe] + 4) = pbVar18 + 1;
        pfVar28 = (float *)(uint)*pbVar18;
        *param_5 = (float)pfVar28;
        if ((float *)0x7e < pfVar28) goto LAB_0c6177ae;
      } while (pfVar28 < (float *)0x2d);
    }
    switch(pfVar28) {
    case (float *)0x2d:
      goto code_r0x0c617896;
    case (float *)0x2e:
      pfVar25 = (float *)param_5[0xf];
      fVar19 = pfVar25[1];
      fVar27 = pfVar25[2];
      fVar5 = (float)((int)fVar19 + 1);
      if ((uint)fVar27 < (uint)fVar5) {
        pbVar18 = (byte *)0x7fffffff;
        if (0x7ffffffe < (uint)fVar27) goto LAB_0c618602;
        fVar6 = (float)FUN_0c61893c(param_5[0xd],*pfVar25,fVar27,(int)fVar27 << 1);
        fVar19 = pfVar25[1];
        pfVar25[2] = (float)((int)fVar27 << 1);
        fVar5 = (float)((int)fVar19 + 1);
        *pfVar25 = fVar6;
      }
      else {
        fVar6 = *pfVar25;
      }
      pfVar25[1] = fVar5;
      *(undefined1 *)((int)fVar6 + (int)fVar19) = 0x2e;
      iVar17 = *(int *)param_5[0xe];
      *(int *)param_5[0xe] = iVar17 + -1;
      if (iVar17 == 0) {
        fVar5 = (float)FUN_0c623a6c(param_5[0xe]);
      }
      else {
        pbVar18 = *(byte **)((int)param_5[0xe] + 4);
        *(byte **)((int)param_5[0xe] + 4) = pbVar18 + 1;
        fVar5 = (float)(uint)*pbVar18;
      }
      *param_5 = fVar5;
      if (fVar5 == 6.44597e-44) {
        iVar17 = *(int *)param_5[0xe];
        *(int *)param_5[0xe] = iVar17 + -1;
        if (iVar17 == 0) {
          fVar5 = (float)FUN_0c623a6c(param_5[0xe]);
        }
        else {
          pbVar18 = *(byte **)((int)param_5[0xe] + 4);
          *(byte **)((int)param_5[0xe] + 4) = pbVar18 + 1;
          fVar5 = (float)(uint)*pbVar18;
        }
        *param_5 = fVar5;
        if (fVar5 == 6.44597e-44) {
          iVar17 = *(int *)param_5[0xe];
          *(int *)param_5[0xe] = iVar17 + -1;
          if (iVar17 == 0) {
            fVar5 = (float)FUN_0c623a6c(param_5[0xe]);
          }
          else {
            pbVar18 = *(byte **)((int)param_5[0xe] + 4);
            *(byte **)((int)param_5[0xe] + 4) = pbVar18 + 1;
            fVar5 = (float)(uint)*pbVar18;
          }
          *param_5 = fVar5;
          return (float *)0x119;
        }
        return (float *)0x118;
      }
      if (-1 < (int)((uint)*(byte *)((int)fVar5 + 0x2cd47449) << 0x1e)) {
        return pfVar28;
      }
    case (float *)0x30:
    case (float *)0x31:
    case (float *)0x32:
    case (float *)0x33:
    case (float *)0x34:
    case (float *)0x35:
    case (float *)0x36:
    case (float *)0x37:
    case (float *)0x38:
    case (float *)0x39:
      pfVar28 = (float *)FUN_0c6173c0(param_5,param_6);
      return pfVar28;
    case (float *)0x2f:
      iVar17 = *(int *)param_5[0xe];
      *(int *)param_5[0xe] = iVar17 + -1;
      if (iVar17 == 0) {
        fVar5 = (float)FUN_0c623a6c(param_5[0xe]);
      }
      else {
        pbVar18 = *(byte **)((int)param_5[0xe] + 4);
        *(byte **)((int)param_5[0xe] + 4) = pbVar18 + 1;
        fVar5 = (float)(uint)*pbVar18;
      }
      *param_5 = fVar5;
      if (fVar5 == 6.5861e-44) {
        iVar17 = *(int *)param_5[0xe];
        *(int *)param_5[0xe] = iVar17 + -1;
        if (iVar17 == 0) {
          fVar5 = (float)FUN_0c623a6c(param_5[0xe]);
        }
        else {
          pbVar18 = *(byte **)((int)param_5[0xe] + 4);
          *(byte **)((int)param_5[0xe] + 4) = pbVar18 + 1;
          fVar5 = (float)(uint)*pbVar18;
        }
        *param_5 = fVar5;
        return (float *)0x117;
      }
      return pfVar28;
    case (float *)0x3a:
      iVar17 = *(int *)param_5[0xe];
      *(int *)param_5[0xe] = iVar17 + -1;
      if (iVar17 == 0) {
        fVar5 = (float)FUN_0c623a6c(param_5[0xe]);
      }
      else {
        pbVar18 = *(byte **)((int)param_5[0xe] + 4);
        *(byte **)((int)param_5[0xe] + 4) = pbVar18 + 1;
        fVar5 = (float)(uint)*pbVar18;
      }
      *param_5 = fVar5;
      if (fVar5 == 8.12753e-44) {
        iVar17 = *(int *)param_5[0xe];
        *(int *)param_5[0xe] = iVar17 + -1;
        if (iVar17 == 0) {
          fVar5 = (float)FUN_0c623a6c(param_5[0xe]);
        }
        else {
          pbVar18 = *(byte **)((int)param_5[0xe] + 4);
          *(byte **)((int)param_5[0xe] + 4) = pbVar18 + 1;
          fVar5 = (float)(uint)*pbVar18;
        }
        *param_5 = fVar5;
        return (float *)0x120;
      }
      return pfVar28;
    default:
      break;
    case (float *)0x3c:
      iVar17 = *(int *)param_5[0xe];
      *(int *)param_5[0xe] = iVar17 + -1;
      if (iVar17 == 0) {
        fVar5 = (float)FUN_0c623a6c(param_5[0xe]);
      }
      else {
        pbVar18 = *(byte **)((int)param_5[0xe] + 4);
        *(byte **)((int)param_5[0xe] + 4) = pbVar18 + 1;
        fVar5 = (float)(uint)*pbVar18;
      }
      *param_5 = fVar5;
      if (fVar5 == 8.54792e-44) {
        iVar17 = *(int *)param_5[0xe];
        *(int *)param_5[0xe] = iVar17 + -1;
        if (iVar17 == 0) {
          fVar5 = (float)FUN_0c623a6c(param_5[0xe]);
        }
        else {
          pbVar18 = *(byte **)((int)param_5[0xe] + 4);
          *(byte **)((int)param_5[0xe] + 4) = pbVar18 + 1;
          fVar5 = (float)(uint)*pbVar18;
        }
        *param_5 = fVar5;
        return (float *)0x11c;
      }
      if (fVar5 == 8.40779e-44) {
        iVar17 = *(int *)param_5[0xe];
        *(int *)param_5[0xe] = iVar17 + -1;
        if (iVar17 == 0) {
          fVar5 = (float)FUN_0c623a6c(param_5[0xe]);
        }
        else {
          pbVar18 = *(byte **)((int)param_5[0xe] + 4);
          *(byte **)((int)param_5[0xe] + 4) = pbVar18 + 1;
          fVar5 = (float)(uint)*pbVar18;
        }
        *param_5 = fVar5;
        return (float *)0x11e;
      }
      return pfVar28;
    case (float *)0x3d:
      iVar17 = *(int *)param_5[0xe];
      *(int *)param_5[0xe] = iVar17 + -1;
      if (iVar17 == 0) {
        fVar5 = (float)FUN_0c623a6c(param_5[0xe]);
      }
      else {
        pbVar18 = *(byte **)((int)param_5[0xe] + 4);
        *(byte **)((int)param_5[0xe] + 4) = pbVar18 + 1;
        fVar5 = (float)(uint)*pbVar18;
      }
      *param_5 = fVar5;
      if (fVar5 == 8.54792e-44) {
        iVar17 = *(int *)param_5[0xe];
        *(int *)param_5[0xe] = iVar17 + -1;
        if (iVar17 == 0) {
          fVar5 = (float)FUN_0c623a6c(param_5[0xe]);
        }
        else {
          pbVar18 = *(byte **)((int)param_5[0xe] + 4);
          *(byte **)((int)param_5[0xe] + 4) = pbVar18 + 1;
          fVar5 = (float)(uint)*pbVar18;
        }
        *param_5 = fVar5;
        return (float *)0x11a;
      }
      return pfVar28;
    case (float *)0x3e:
      iVar17 = *(int *)param_5[0xe];
      *(int *)param_5[0xe] = iVar17 + -1;
      if (iVar17 == 0) {
        fVar5 = (float)FUN_0c623a6c(param_5[0xe]);
      }
      else {
        pbVar18 = *(byte **)((int)param_5[0xe] + 4);
        *(byte **)((int)param_5[0xe] + 4) = pbVar18 + 1;
        fVar5 = (float)(uint)*pbVar18;
      }
      *param_5 = fVar5;
      if (fVar5 == 8.54792e-44) {
        iVar17 = *(int *)param_5[0xe];
        *(int *)param_5[0xe] = iVar17 + -1;
        if (iVar17 == 0) {
          fVar5 = (float)FUN_0c623a6c(param_5[0xe]);
        }
        else {
          pbVar18 = *(byte **)((int)param_5[0xe] + 4);
          *(byte **)((int)param_5[0xe] + 4) = pbVar18 + 1;
          fVar5 = (float)(uint)*pbVar18;
        }
        *param_5 = fVar5;
        return (float *)0x11b;
      }
      if (fVar5 == 8.68805e-44) {
        iVar17 = *(int *)param_5[0xe];
        *(int *)param_5[0xe] = iVar17 + -1;
        if (iVar17 == 0) {
          fVar5 = (float)FUN_0c623a6c(param_5[0xe]);
        }
        else {
          pbVar18 = *(byte **)((int)param_5[0xe] + 4);
          *(byte **)((int)param_5[0xe] + 4) = pbVar18 + 1;
          fVar5 = (float)(uint)*pbVar18;
        }
        *param_5 = fVar5;
        return (float *)0x11f;
      }
      return pfVar28;
    case (float *)0x5b:
      uVar16 = FUN_0c616e7c(param_5);
      if (1 < uVar16) {
        FUN_0c616fe0(param_5,param_6,uVar16);
        return (float *)0x125;
      }
      if (uVar16 == 0) {
        FUN_0c616d70(param_5,0x2cc04fec,0x125);
        goto LAB_0c617abc;
      }
      return pfVar28;
    case (float *)0x7e:
      iVar17 = *(int *)param_5[0xe];
      *(int *)param_5[0xe] = iVar17 + -1;
      if (iVar17 == 0) {
        fVar5 = (float)FUN_0c623a6c(param_5[0xe]);
      }
      else {
        pbVar18 = *(byte **)((int)param_5[0xe] + 4);
        *(byte **)((int)param_5[0xe] + 4) = pbVar18 + 1;
        fVar5 = (float)(uint)*pbVar18;
      }
      *param_5 = fVar5;
      if (fVar5 == 8.54792e-44) {
        iVar17 = *(int *)param_5[0xe];
        *(int *)param_5[0xe] = iVar17 + -1;
        if (iVar17 == 0) {
          fVar5 = (float)FUN_0c623a6c(param_5[0xe]);
        }
        else {
          pbVar18 = *(byte **)((int)param_5[0xe] + 4);
          *(byte **)((int)param_5[0xe] + 4) = pbVar18 + 1;
          fVar5 = (float)(uint)*pbVar18;
        }
        *param_5 = fVar5;
        return (float *)0x11d;
      }
      return pfVar28;
    }
  }
LAB_0c6177ae:
  unaff_r8 = 0x2cd47448;
  if (-1 < (int)((uint)*(byte *)((int)pfVar28 + 0x2cd47449) << 0x1f)) {
    iVar17 = *(int *)param_5[0xe];
    *(int *)param_5[0xe] = iVar17 + -1;
    if (iVar17 == 0) {
      fVar5 = (float)FUN_0c623a6c(param_5[0xe]);
    }
    else {
      pbVar18 = *(byte **)((int)param_5[0xe] + 4);
      *(byte **)((int)param_5[0xe] + 4) = pbVar18 + 1;
      fVar5 = (float)(uint)*pbVar18;
    }
    *param_5 = fVar5;
    return pfVar28;
  }
  unaff_r9 = (byte *)0x7fffffff;
  do {
    pfVar25 = (float *)param_5[0xf];
    pbVar18 = (byte *)pfVar25[1];
    pbVar10 = (byte *)pfVar25[2];
    pbVar8 = pbVar18 + 1;
    if (pbVar10 < pbVar8) {
      if (unaff_r9 <= pbVar10) goto LAB_0c618602;
      fVar5 = (float)FUN_0c61893c(param_5[0xd],*pfVar25,pbVar10,(int)pbVar10 << 1);
      pbVar18 = (byte *)pfVar25[1];
      pfVar25[2] = (float)((int)pbVar10 << 1);
      pbVar8 = pbVar18 + 1;
      *pfVar25 = fVar5;
    }
    else {
      fVar5 = *pfVar25;
    }
    pfVar25[1] = (float)pbVar8;
    pbVar18[(int)fVar5] = (byte)pfVar28;
    iVar17 = *(int *)param_5[0xe];
    *(int *)param_5[0xe] = iVar17 + -1;
    if (iVar17 == 0) {
LAB_0c617abc:
      pfVar28 = (float *)FUN_0c623a6c(param_5[0xe]);
    }
    else {
      pbVar18 = *(byte **)((int)param_5[0xe] + 4);
      *(byte **)((int)param_5[0xe] + 4) = pbVar18 + 1;
      pfVar28 = (float *)(uint)*pbVar18;
    }
    bVar46 = *(byte *)((int)pfVar28 + unaff_r8 + 1);
    *param_5 = (float)pfVar28;
    if ((bVar46 & 3) == 0) {
      fVar27 = param_5[0xd];
      fVar5 = (float)FUN_0c61d670(fVar27,*(undefined4 *)param_5[0xf],((undefined4 *)param_5[0xf])[1]
                                 );
      pfVar28 = *(float **)((int)fVar27 + 0xc);
      *(float **)((int)fVar27 + 0xc) = pfVar28 + 4;
      *pfVar28 = fVar5;
      *(byte *)(pfVar28 + 2) = *(byte *)((int)fVar5 + 4) | 0x40;
      iVar17 = FUN_0c61e48c(fVar27,param_5[0x10],*(int *)((int)fVar27 + 0xc) + -0x10);
      if ((*(byte *)(iVar17 + 8) & 0xf) == 0) {
        *(undefined1 *)(iVar17 + 8) = 0x11;
        if (0 < *(int *)(*(int *)((int)fVar27 + 0x10) + 0xc)) {
          FUN_0c6165e4(fVar27);
        }
      }
      else {
        fVar5 = *(float *)(iVar17 + 0x10);
      }
      *(int *)((int)fVar27 + 0xc) = *(int *)((int)fVar27 + 0xc) + -0x10;
      *param_6 = fVar5;
      if ((*(char *)((int)fVar5 + 4) == '\x04') && (*(byte *)((int)fVar5 + 6) != 0)) {
        return (float *)(*(byte *)((int)fVar5 + 6) + 0x100);
      }
      return (float *)0x124;
    }
  } while( true );
FUN_0c6d8080:
  *(short *)((int)pfVar26 + 0x25) = (short)uVar45;
  bVar38 = (int)((ulonglong)uVar45 >> 0x20) == 1;
FUN_0c6d8084:
  if (bVar38) {
    uStack_30._4_4_ = (int *)uStack_30;
    piStack_28 = uStack_30._4_4_;
    if (*(byte *)(pfVar26 + 1) != 0) {
      in_stack_0000001c = 0.0;
      uVar16 = 0;
      pfVar7 = pfVar26 + 0x178;
      do {
        pfVar25 = pfVar7 + 1;
        uVar16 = uVar16 + 1;
        pfVar7 = pfVar7 + 1;
        in_stack_0000001c = in_stack_0000001c + (float)(longlong)(int)*pfVar25;
      } while (*(byte *)(pfVar26 + 1) != uVar16);
      goto code_r0x0c6d808e;
    }
  }
  uVar16 = 0;
  in_stack_0000001c = _FUN_0c6d8378;
code_r0x0c6d808e:
  in_stack_0000001c = in_stack_0000001c / (float)(longlong)(int)uVar16;
  in_stack_00000024 = fStack_4;
  in_stack_0000002c = (int)pfVar26[10] + 100;
  in_stack_00000030 = (int)pfVar26[0xb] + 100;
  in_stack_00000034 = (int)pfVar26[0xc] + 100;
  in_stack_00000028 = param_9;
  in_stack_00000020 = unaff_r11;
  FUN_0c6ce284(pfVar26[0xdb],&stack0x0000001c);
  uVar34 = in_stack_00000028;
  fVar5 = in_stack_00000024;
  uVar16 = (uint)*(ushort *)(pfVar26 + 9);
  if (199 < uVar16) {
    *(short *)(pfVar26 + 9) = (short)(uVar16 - 0x19);
    bthci_receive(pfVar26 + 0xd,pfVar26 + 0x26,(uVar16 - 0x19 & 0xffff) << 2);
    uVar16 = (uint)*(ushort *)(pfVar26 + 9);
  }
  iVar17 = iRam2cd643d8;
  iVar22 = iRam2cd643d8 + 4;
  pfVar26[uVar16 + 0xd] = in_stack_0000001c;
  bthci_receive(iVar17,iVar22,0x3fc);
  *(undefined4 *)(iVar17 + 0x3fc) = in_stack_00000020;
  iVar17 = iRam2cd643d4;
  bthci_receive(iRam2cd643d4,iRam2cd643d4 + 4,0x3fc);
  *(float *)(iVar17 + 0x3fc) = fVar5;
  iVar17 = iRam2cd643d0;
  bthci_receive(iRam2cd643d0,iRam2cd643d0 + 4,0x3fc);
  *(undefined4 *)(iVar17 + 0x3fc) = uVar34;
  uVar15 = *(short *)(pfVar26 + 9) + 1;
  *(ushort *)(pfVar26 + 9) = uVar15;
  if (((0x7c < uVar15) && (*(char *)(pfVar26 + 6) == '\0')) && ((ushort)(uVar15 * 0x5c29) < 0xa3e))
  {
    FUN_0c6d7dd8(pfVar26,&pfStack_40,pfVar28);
  }
  fVar5 = pfVar26[5];
  param_9 = 0;
  param_10 = 0;
  param_11 = 0;
  pfStack_40 = (float *)(int)*(char *)(pfVar26 + 1);
  fStack_4 = 0.0;
  pfStack_3c = &fStack_4;
  pfVar26[5] = (float)((int)fVar5 + 1);
  pfVar7 = (float *)FUN_0c6d1018((int)fVar5 + 1,*(undefined1 *)((int)pfVar26 + 5),&pfStack_40,
                                 &param_9);
  if (piVar20 == (int *)0x0) {
    return pfVar7;
  }
  if (param_9._1_1_ == '\0') {
    return pfVar7;
  }
  uVar34 = FUN_0c695cb8((int)pfVar26[0xb] + 400,100);
  fVar5 = (float)FUN_0c6d3ebc((float)(param_9 >> 0x10 & 0xff),fStack_4,uVar34,pfVar26[0x189]);
  uVar45 = CONCAT44(uStack_38._4_4_,(int *)uStack_38);
  if (fVar5 == 0.0 || fVar5 < 0.0 != NAN(fVar5)) {
    bVar46 = param_9._2_1_;
  }
  else {
    bVar46 = (0.0 < fVar5) * (char)(int)fVar5;
    param_9._0_3_ = CONCAT12(bVar46,(undefined2)param_9);
  }
  pfVar7 = (float *)(uint)bVar46;
  uVar16 = (uint)*(byte *)(pfVar26 + 0xe4);
  fVar5 = (float)uVar16 - (float)pfVar7;
  if (fVar5 == 0.0 || fVar5 < 0.0 != NAN(fVar5)) {
    fVar5 = -fVar5;
  }
  uVar2 = CONCAT44(uStack_38._4_4_,(int *)uStack_38);
  if (((char)param_10 != '\0') && (uVar2 = uVar45, uVar16 != 0)) {
    fVar27 = *(float *)((int)pfVar26[0xdc] + 0x20c);
    if ((fVar27 != 0.85 && fVar27 < 0.85 == NAN(fVar27)) &&
       (fVar5 != 10.0 && fVar5 < 10.0 == NAN(fVar5))) {
      fVar27 = (float)(longlong)(int)pfVar7 / (float)uVar16 + 0.05;
      unaff_d8 = CONCAT44(fVar27,(int)unaff_d8);
      fVar5 = (float)FUN_0c695cb8(pfVar26[0xb],200);
      if (fVar27 != 1.0 && fVar27 < 1.0 == NAN(fVar27)) {
        pfVar7 = (float *)(param_9 >> 0x10 & 0xff);
        if ((-1 < (int)((uint)(fVar5 < 1.0) << 0x1f)) &&
           (uVar2 = uStack_38, 0x32 < *(byte *)(pfVar26 + 0xe4))) goto code_r0x0c6d82e6;
        iVar17 = (int)cRam2cd5489a;
        uStack_38 = FUN_0c67ddfc(fVar5);
        pfStack_40 = (float *)0x2cc1fd30;
        pfStack_3c = pfVar7;
        FUN_0c36f218(2,0x2cc1fd30,0x2cc20304,iVar17);
        fVar27 = (float)(param_9 >> 0x10 & 0xff) / fVar27;
        uVar16 = (uint)(0.0 < fVar27) * (int)fVar27;
        pfStack_3c = (float *)(uVar16 & 0xff);
        pfStack_40 = (float *)0x2cc1fd30;
        param_9._0_3_ = CONCAT12((char)uVar16,(undefined2)param_9);
        FUN_0c36f218(2,0x2cc1fd30,0x2cc20318,iVar17);
      }
      pfVar7 = (float *)(param_9 >> 0x10 & 0xff);
      uVar2 = uStack_38;
      if ((char)param_10 == '\0') goto code_r0x0c6d82e6;
      uVar16 = (uint)*(byte *)(pfVar26 + 0xe4);
    }
    uStack_38._4_4_ = (float *)((ulonglong)uVar2 >> 0x20);
    if ((uVar16 - 1 < 0x32) && ((float *)0x63 < pfVar7)) {
      pfStack_40 = (float *)0x2cc1fd30;
      pfStack_3c = pfVar7;
      uStack_38._0_4_ = (int *)uVar16;
      FUN_0c36f218(2,0x2cc1fd30,0x2cc20328,(int)cRam2cd5489a);
      uVar2 = CONCAT44(uStack_38._4_4_,(int *)uStack_38);
      pfVar7 = (float *)(uint)*(byte *)(pfVar26 + 0xe4);
      param_9._0_3_ = CONCAT12(*(byte *)(pfVar26 + 0xe4),(undefined2)param_9);
    }
  }
code_r0x0c6d82e6:
  bVar46 = *(byte *)((int)pfVar26 + 0x1b);
  uVar34 = (undefined4)unaff_d8;
  if (bVar46 < 7) {
    uVar16 = (uint)*(byte *)((int)pfVar26 + 0x19);
    fVar5 = (float)bVar46 * 0.1 + 0.2;
    fVar5 = (float)(longlong)(int)uVar16 * (1.0 - fVar5) + (float)(longlong)(int)pfVar7 * fVar5;
    uVar42 = (uint)(0.0 < fVar5) * (int)fVar5;
    *(byte *)((int)pfVar26 + 0x1b) = bVar46 + 1;
    uVar44 = (ulonglong)CONCAT14((char)uVar42,uVar34);
    if (*(char *)((int)pfVar26 + 5) == '\x01') {
      iVar17 = (uVar42 & 0xff) - uVar16;
      if (iVar17 < 5) {
        if (iVar17 + 4 < 0 != SCARRY4(iVar17,4)) {
          uVar44 = CONCAT44(uVar16 - 5,uVar34) & 0xffffffffff;
        }
      }
      else {
        uVar44 = CONCAT44(uVar16 + 5,uVar34) & 0xffffffffff;
      }
    }
  }
  else {
    uVar44 = CONCAT44(pfVar7,uVar34);
  }
  if (pfVar26[0x183] == 0.0) {
    pfVar26[0x183] = (float)pfVar7;
  }
  if (pfVar26[0x184] == 0.0) {
    pfVar26[0x184] = (float)*(byte *)pfVar26[0xdc];
  }
  bVar46 = *(char *)(pfVar26 + 0x182) + 1;
  *(byte *)(pfVar26 + 0x182) = bVar46;
  uVar16 = (uint)(uVar44 >> 0x20);
  if (bVar46 < 0x65) {
    if (0x3b < bVar46) goto code_r0x0c6d87a8;
    uStack_38 = uVar2;
    FUN_0c6d7c9c(pfVar26);
    fVar27 = (float)FUN_0c6d7214(*(undefined4 *)((int)pfVar26[0xdc] + 0x1b8),
                                 (int)pfVar26[0xdc] + 0xb8,0);
    fVar5 = (float)FUN_0c6d727c(*(undefined4 *)((int)pfVar26[0xdc] + 0x1b8));
    FUN_0c6950e8((float)*(byte *)((int)pfVar26 + 0x19),pfVar26[7]);
    in_stack_00000054 = (float)*(byte *)(pfVar26 + 0x182) / 10.0;
    fVar19 = (float)((uint)(0.0 < fVar27 + 0.5) * (int)(fVar27 + 0.5) & 0xff);
    fVar40 = (float)(param_9 >> 0x10 & 0xff);
    fVar6 = pfVar26[0x181];
    in_stack_00000038 = fStack_4;
    in_stack_00000044 = fStack_4 - fVar5;
    in_stack_00000050 = fVar40 / 10.0;
    in_stack_0000004c = fVar5;
    in_stack_0000003c = in_stack_00000050;
    in_stack_00000048 = fVar19 / 10.0;
    in_stack_00000040 = (fVar40 - fVar19) / 10.0;
    fVar19 = fVar40;
    if (fVar6 != 0.0) {
      fVar19 = fVar6 * 0.9 + fVar40 * 0.1;
      in_stack_00000050 = fVar19 / 10.0;
    }
    pfVar26[0x181] = fVar19;
    if (*(byte *)((int)pfVar26 + 0x19) != 0) {
      fVar19 = (float)*(byte *)((int)pfVar26 + 0x19);
      if ((fVar19 != fVar27 && fVar19 < fVar27 == (NAN(fVar19) || NAN(fVar27))) &&
         (fVar6 = ABS(pfVar26[0x185] - fVar27),
         (int)((uint)(fVar6 / (ABS(pfVar26[0x185] - fVar40) + fVar6) < 0.6) << 0x1f) < 0)) {
        fVar19 = (fVar19 + fVar27) * 0.5;
      }
      if (*(byte *)(pfVar26 + 0x182) < 0xf) {
        in_stack_00000048 = fVar27 / 10.0;
      }
      else {
        in_stack_00000048 = fVar19 / 10.0;
      }
    }
    puVar12 = &stack0x00000038;
    puVar30 = (undefined2 *)((int)&param_11 + 2);
    do {
      uVar34 = *puVar12;
      puVar12 = puVar12 + 1;
      uVar4 = FUN_0c6cf0b4(uVar34);
      puVar30 = puVar30 + 1;
      *puVar30 = uVar4;
    } while (puVar12 != (undefined4 *)&stack0x00000058);
    iVar17 = FUN_0c6cf00c(&param_12,0x20);
    fVar19 = (float)FixedToFP(iVar17 * 10,0x20,0x20,10,0,0);
    uVar2 = uStack_38;
    if ((((float)param_9._2_1_ < fVar19 == (NAN((float)param_9._2_1_) || NAN(fVar19))) &&
        (param_9._2_1_ < 0xaa)) && (5 < *(byte *)(pfVar26 + 0x182))) {
      fVar6 = pfVar26[0x185];
      if (fVar6 == 0.0 || fVar6 < 0.0 != NAN(fVar6)) {
code_r0x0c6d856c:
        uVar16 = (uint)(0.0 < fVar19) * (int)fVar19;
        uVar44 = (ulonglong)CONCAT14((char)uVar16,(int)uVar44);
        param_12 = (float)(uVar16 & 0xff);
      }
      else {
        bVar46 = *(byte *)((int)pfVar26 + 0x19);
        uVar34 = (undefined4)uVar44;
        uVar44 = (ulonglong)CONCAT14(bVar46,uVar34);
        param_12 = (float)bVar46;
        fVar40 = param_12 - fVar19;
        if ((int)((uint)(fVar40 < 10.0) << 0x1f) < 0) {
          if (((-1 < (int)((uint)((float)param_9._2_1_ - pfVar26[0x186] < 0.0) << 0x1f)) ||
              (-1 < (int)((uint)(fVar40 < 0.0) << 0x1f))) || (bVar46 == 0)) goto code_r0x0c6d856c;
        }
        else {
          fVar6 = fVar6 - fVar40 / 5.0;
          uVar16 = (uint)(0.0 < fVar6) * (int)fVar6;
          uVar44 = (ulonglong)CONCAT14((char)uVar16,uVar34);
          param_12 = (float)(uVar16 & 0xff);
        }
      }
    }
    else {
      param_12 = (float)uVar16;
    }
  }
  else {
    *(undefined1 *)(pfVar26 + 0x182) = 100;
code_r0x0c6d87a8:
    fVar27 = (float)pfVar7;
    fVar19 = -1.0;
    param_12 = (float)uVar16;
    fVar5 = fStack_4;
  }
  uStack_38 = uVar2;
  uVar3 = FUN_0c6d395c(pfVar26[0xdd],&param_12);
  cVar29 = '\x01';
  *(undefined1 *)((int)pfVar26 + 0x19) = uVar3;
  *(undefined1 *)((int)pfVar28 + 1) = 1;
  cVar14 = *(char *)((int)pfVar26 + 0x19);
  *(char *)((int)pfVar28 + 2) = cVar14;
  if (fStack_4 == 2.39746 || fStack_4 < 2.39746 != NAN(fStack_4)) {
    if (fStack_4 == 1.95515 || fStack_4 < 1.95515 != NAN(fStack_4)) {
      if (fStack_4 == 0.86234 || fStack_4 < 0.86234 != NAN(fStack_4)) {
        cVar29 = '\x03';
      }
      else {
        cVar29 = '\x02';
      }
    }
  }
  else {
    cVar29 = '\0';
  }
  pfVar31 = (float *)pfVar26[0xd6];
  pfVar24 = (float *)pfVar26[10];
  fVar40 = pfVar26[0xdb];
  fVar6 = pfVar26[0xde];
  pfVar36 = pfVar24 + 200;
  pfVar25 = (float *)pfVar26[0xb];
  pfVar21 = (float *)pfVar26[0xc];
  pfVar7 = pfVar31;
  do {
    fVar43 = *pfVar25;
    pfVar25 = pfVar25 + 1;
    fVar39 = *pfVar24;
    pfVar24 = pfVar24 + 1;
    fVar41 = *pfVar21;
    pfVar21 = pfVar21 + 1;
    *pfVar7 = SQRT(fVar43 * fVar43 + fVar39 * fVar39 + fVar41 * fVar41);
    pfVar7 = pfVar7 + 1;
  } while (pfVar24 != pfVar36);
  fVar39 = (float)FUN_0c6d7744(pfVar31,pfVar31,fVar6,cVar14);
  fVar6 = (float)FUN_0c6d7744((int)fVar40 + 0x78,pfVar31,fVar6);
  if (fVar6 == 0.279 || fVar6 < 0.279 != NAN(fVar6)) {
    cVar13 = cVar29;
    if (fVar6 != 0.129 && fVar6 < 0.129 == NAN(fVar6)) {
      iVar17 = (uint)(fVar39 < 0.1) << 0x1f;
      if (iVar17 < 0) {
        cVar14 = '\x01';
      }
      cVar13 = cVar14;
      if (-1 < iVar17) {
        cVar13 = cVar29;
      }
    }
  }
  else {
    iVar17 = (uint)(fVar39 < 0.1) << 0x1f;
    if (iVar17 < 0) {
      cVar14 = '\x02';
    }
    cVar13 = cVar14;
    if (-1 < iVar17) {
      cVar13 = cVar29;
    }
  }
  if (cVar29 == '\0') {
    cVar29 = cVar13;
  }
  *(char *)((int)pfVar28 + 3) = cVar29;
  if (*(char *)((int)pfVar26[0x189] + 1) != '\0') {
    pfVar28[1] = (float)((int)pfVar26[0x189] + 0x38);
    *(undefined2 *)(pfVar28 + 2) = 0x33;
  }
  uVar16 = param_9 >> 0x10 & 0xff;
  pfVar26[0x185] = (float)*(byte *)((int)pfVar26 + 0x19);
  pfVar26[0x187] = fVar27;
  pfVar26[0x186] = (float)uVar16;
  if (*(byte *)(pfVar26 + 0x182) < 0x3c) {
    iVar17 = (int)cRam2cd5489a;
    FUN_0c67ddfc(fVar5);
    FUN_0c67ddfc(fVar19);
    piStack_28 = (int *)((uint)(0.0 < fVar27 + 0.5) * (int)(fVar27 + 0.5) & 0xff);
    uStack_30 = FUN_0c67ddfc(fStack_4);
    uStack_38._0_4_ = (int *)(uVar44 >> 0x20);
    pfStack_3c = (float *)(uint)*(byte *)((int)pfVar28 + 2);
    pfStack_40 = (float *)0x2cc1fd30;
    uStack_38._4_4_ = (float *)uVar16;
    FUN_0c36f218(2,0x2cc1fd30,0x2cc2033c,iVar17);
  }
  bVar46 = *(byte *)((int)pfVar28 + 2);
  if (bVar46 < 0xd8) {
    if (bVar46 < 0x1e) {
      fVar5 = 30.0;
      *(undefined1 *)((int)pfVar28 + 2) = 0x1e;
    }
    else {
      fVar5 = (float)bVar46;
    }
  }
  else {
    fVar5 = 215.0;
    *(undefined1 *)((int)pfVar28 + 2) = 0xd7;
  }
  pfVar28 = (float *)FUN_0c6950e8(fVar5,pfVar26[0x188]);
  fVar5 = pfVar26[0x188];
  if (*(int *)((int)fVar5 + 4) != *(int *)((int)fVar5 + 8)) {
    return pfVar28;
  }
  func_0x0c4c8980(&stack0x00000038,0,0x50);
  pcVar37 = (char *)&stack0x00000038;
  if (*(int *)((int)fVar5 + 4) < 1) goto code_r0x0c6d8918;
  fVar27 = (float)FUN_0c6952cc(fVar5,0);
  bVar46 = (0.0 < fVar27) * (char)(int)fVar27;
  iVar17 = 0;
  pcVar9 = (char *)&stack0x00000038;
  do {
    uVar16 = (uint)bVar46;
    bVar1 = bVar46 % 10;
    if (uVar16 < 100) {
      if (uVar16 < 10) {
        pcVar37 = pcVar9;
        if (bVar1 == 0) goto code_r0x0c6d8bf2;
        cVar14 = bVar1 + 0x30;
        iVar22 = 1;
      }
      else {
        iVar22 = 2;
        pcVar37 = pcVar9 + 1;
        *pcVar9 = bVar46 / 10 + 0x30;
        if (bVar1 != 0) goto code_r0x0c6d8be6;
code_r0x0c6d8c76:
        cVar14 = '0';
      }
code_r0x0c6d8bec:
      *pcVar37 = cVar14;
      pcVar37 = pcVar9 + iVar22;
    }
    else {
      pcVar37 = pcVar9 + 2;
      *pcVar9 = bVar46 / 100 + 0x30;
      pcVar9[1] = (char)((uVar16 % 100) / 10) + '0';
      if (bVar1 != 0) {
        iVar22 = 3;
code_r0x0c6d8be6:
        cVar14 = bVar1 + 0x30;
        goto code_r0x0c6d8bec;
      }
      if (9 < uVar16 % 100) {
        iVar22 = 3;
        goto code_r0x0c6d8c76;
      }
    }
code_r0x0c6d8bf2:
    iVar17 = iVar17 + 1;
    if (*(int *)((int)fVar5 + 4) <= iVar17) {
code_r0x0c6d8918:
      iVar17 = (int)cRam2cd5489a;
      *pcVar37 = '\0';
      pfStack_40 = (float *)0x2cc1fd30;
      pfStack_3c = &stack0x00000038;
      FUN_0c36f218(2,0x2cc1fd30,0x2cc20364,iVar17);
      FUN_0c6951d4(pfVar26[0x188]);
      uVar45 = FUN_0c67ddfc((int)uVar44);
      uStack_30 = uVar45;
      uVar45 = FUN_0c67ddfc(fStack_4);
      pfStack_40 = (float *)0x2cc1fd30;
      uStack_38 = uVar45;
      pfVar28 = (float *)FUN_0c36f218(2,0x2cc1fd30,0x2cc20374,iVar17);
      return pfVar28;
    }
    fVar27 = (float)FUN_0c6952cc(fVar5,iVar17);
    bVar46 = (0.0 < fVar27) * (char)(int)fVar27;
    pcVar9 = pcVar37 + 1;
    *pcVar37 = ',';
  } while( true );
code_r0x0c617896:
  iVar17 = *(int *)param_5[0xe];
  *(int *)param_5[0xe] = iVar17 + -1;
  if (iVar17 == 0) {
    fVar5 = (float)FUN_0c623a6c(param_5[0xe]);
    param_1 = extraout_s0_10;
    param_3 = extraout_s2_12;
    param_4 = extraout_s3_12;
    in_s15 = extraout_s15_12;
  }
  else {
    pbVar18 = *(byte **)((int)param_5[0xe] + 4);
    *(byte **)((int)param_5[0xe] + 4) = pbVar18 + 1;
    fVar5 = (float)(uint)*pbVar18;
  }
  *param_5 = fVar5;
  if (fVar5 != 6.30584e-44) {
    return pfVar28;
  }
  iVar17 = *(int *)param_5[0xe];
  *(int *)param_5[0xe] = iVar17 + -1;
  if (iVar17 == 0) {
    pfVar28 = (float *)FUN_0c623a6c(param_5[0xe]);
    param_1 = extraout_s0_12;
    param_3 = extraout_s2_14;
    param_4 = extraout_s3_14;
    in_s15 = extraout_s15_14;
  }
  else {
    pbVar18 = *(byte **)((int)param_5[0xe] + 4);
    *(byte **)((int)param_5[0xe] + 4) = pbVar18 + 1;
    pfVar28 = (float *)(uint)*pbVar18;
  }
  *param_5 = (float)pfVar28;
  if (pfVar28 == (float *)0x5b) {
    uVar16 = FUN_0c616e7c(param_5);
    *(undefined4 *)((int)param_5[0xf] + 4) = 0;
    if (1 < uVar16) {
      param_1 = (float)FUN_0c616fe0(param_5,0,uVar16);
      *(undefined4 *)((int)param_5[0xf] + 4) = 0;
      pfVar28 = (float *)*param_5;
      param_3 = extraout_s2_10;
      param_4 = extraout_s3_10;
      in_s15 = extraout_s15_10;
      goto LAB_0c6176c4;
    }
    pfVar28 = (float *)*param_5;
    param_1 = extraout_s0_08;
    param_3 = extraout_s2_09;
    param_4 = extraout_s3_09;
    in_s15 = extraout_s15_09;
  }
  while ((0xe < (int)pfVar28 + 1U || (-1 < (int)((0x4801U >> ((int)pfVar28 + 1U & 0xff)) << 0x1f))))
  {
    iVar17 = *(int *)param_5[0xe];
    *(int *)param_5[0xe] = iVar17 + -1;
    if (iVar17 == 0) {
      pfVar28 = (float *)FUN_0c623a6c(param_5[0xe]);
      param_1 = extraout_s0;
      param_3 = extraout_s2_00;
      param_4 = extraout_s3_00;
      in_s15 = extraout_s15_00;
    }
    else {
      pbVar18 = *(byte **)((int)param_5[0xe] + 4);
      *(byte **)((int)param_5[0xe] + 4) = pbVar18 + 1;
      pfVar28 = (float *)(uint)*pbVar18;
    }
    *param_5 = (float)pfVar28;
  }
  goto LAB_0c6176c4;
FUN_0c6d7f86:
  pfVar28 = (float *)FUN_0c6950e8(param_1,pfVar7);
  return pfVar28;
LAB_0c617b80:
  do {
    if (pfVar25 == (float *)0x5c) {
      pfVar25 = (float *)param_5[0xf];
      pbVar18 = (byte *)pfVar25[1];
      pbVar10 = (byte *)pfVar25[2];
      pbVar8 = pbVar18 + 1;
      if (pbVar10 < pbVar8) {
        pfVar7 = param_5;
        if ((byte *)0x7ffffffe < pbVar10) goto LAB_0c618602;
        piVar20 = (int *)((int)pbVar10 << 1);
        fVar5 = (float)FUN_0c61893c(param_5[0xd],*pfVar25,pbVar10,piVar20);
        pbVar18 = (byte *)pfVar25[1];
        pfVar25[2] = (float)piVar20;
        pbVar8 = pbVar18 + 1;
        *pfVar25 = fVar5;
        param_1 = extraout_s0_01;
        param_3 = extraout_s2_02;
        param_4 = extraout_s3_02;
        in_s15 = extraout_s15_02;
      }
      else {
        fVar5 = *pfVar25;
      }
      pfVar25[1] = (float)pbVar8;
      pbVar18[(int)fVar5] = 0x5c;
      iVar17 = *(int *)param_5[0xe];
      *(int *)param_5[0xe] = iVar17 + -1;
      if (iVar17 == 0) {
        uVar45 = FUN_0c623a6c(param_5[0xe]);
        pfVar26 = (float *)uVar45;
        param_1 = extraout_s0_03;
        param_3 = extraout_s2_04;
        param_4 = extraout_s3_04;
        in_s15 = extraout_s15_04;
      }
      else {
        pbVar8 = *(byte **)((int)param_5[0xe] + 4);
        pbVar18 = pbVar8 + 1;
        uVar45 = CONCAT44(pbVar18,fVar5);
        *(byte **)((int)param_5[0xe] + 4) = pbVar18;
        pfVar26 = (float *)(uint)*pbVar8;
      }
      pfVar7 = (float *)uVar45;
      fVar5 = (float)((int)pfVar26 + 1);
      *param_5 = (float)pfVar26;
      bVar38 = fVar5 == 1.7236e-43;
      puVar11 = &UNK_0c617bc4;
      switch(fVar5) {
      case 0.0:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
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
      case 1.68156e-44:
      case 1.82169e-44:
      case 2.10195e-44:
      case 2.24208e-44:
      case 2.38221e-44:
      case 2.52234e-44:
      case 2.66247e-44:
      case 2.8026e-44:
      case 2.94273e-44:
      case 3.08286e-44:
      case 3.22299e-44:
      case 3.36312e-44:
      case 3.50325e-44:
      case 3.64338e-44:
      case 3.78351e-44:
      case 3.92364e-44:
      case 4.06377e-44:
      case 4.2039e-44:
      case 4.34403e-44:
      case 4.48416e-44:
      case 4.62428e-44:
      case 4.76441e-44:
      case 5.04467e-44:
      case 5.1848e-44:
      case 5.32493e-44:
      case 5.46506e-44:
      case 5.74532e-44:
      case 5.88545e-44:
      case 6.02558e-44:
      case 6.16571e-44:
      case 6.30584e-44:
      case 6.44597e-44:
      case 6.5861e-44:
      case 6.72623e-44:
      case 6.86636e-44:
      case 7.00649e-44:
      case 7.14662e-44:
      case 7.28675e-44:
      case 7.42688e-44:
      case 7.56701e-44:
      case 7.70714e-44:
      case 7.84727e-44:
      case 7.9874e-44:
      case 8.12753e-44:
      case 8.26766e-44:
      case 8.40779e-44:
      case 8.54792e-44:
      case 8.68805e-44:
      case 8.82818e-44:
      case 8.96831e-44:
      case 9.10844e-44:
      case 9.24857e-44:
      case 9.3887e-44:
      case 9.52883e-44:
      case 9.66896e-44:
      case 9.80909e-44:
      case 9.94922e-44:
      case 1.00893e-43:
      case 1.02295e-43:
      case 1.03696e-43:
      case 1.05097e-43:
      case 1.06499e-43:
      case 1.079e-43:
      case 1.09301e-43:
      case 1.10703e-43:
      case 1.12104e-43:
      case 1.13505e-43:
      case 1.14906e-43:
      case 1.16308e-43:
      case 1.17709e-43:
      case 1.1911e-43:
      case 1.20512e-43:
      case 1.21913e-43:
      case 1.23314e-43:
      case 1.24716e-43:
      case 1.26117e-43:
      case 1.27518e-43:
      case 1.28919e-43:
      case 1.31722e-43:
      case 1.33123e-43:
      case 1.34525e-43:
      case 1.35926e-43:
      case 1.4013e-43:
      case 1.41531e-43:
      case 1.42932e-43:
      case 1.45735e-43:
      case 1.47136e-43:
      case 1.48538e-43:
      case 1.49939e-43:
      case 1.5134e-43:
      case 1.52742e-43:
      case 1.54143e-43:
      case 1.56945e-43:
      case 1.58347e-43:
      case 1.59748e-43:
      case 1.62551e-43:
      case 1.68156e-43:
      case 1.70958e-43:
        uStack_38._0_4_ = (int *)&UNK_0c617bc4;
        pfStack_40 = (float *)pfVar26[0xc];
        pfStack_3c = (float *)((int)pfVar26 + 0x221);
        pfVar28 = (float *)FUN_0c6d1ba4(*(undefined4 *)((int)pfVar26 + 0x231),
                                        *(undefined4 *)((int)pfVar26 + 0x235),pfVar26[10],
                                        pfVar26[0xb]);
        return pfVar28;
      case 1.54143e-44:
      case 1.96182e-44:
        VectorRoundShiftLeft(unaff_d8,1,CONCAT44(param_4,param_3));
        *(char *)((int)pfVar7 + 1) = (char)&pfStack_40;
        goto code_r0x0c6d7e7e;
      case 1.37327e-43:
        pfVar7 = (float *)((int)&pfStack_40 * 0x2000);
      case 4.90454e-44:
      case 5.60519e-44:
      case 1.30321e-43:
        pfStack_40 = param_5;
        uVar34 = FUN_0c6cd940(pfVar7);
        start_btmsg_client(pfVar26[0xd7],uVar34,0x200);
        param_5 = (float *)pfVar26[0xd6];
        pfVar31 = (float *)pfVar26[0xb];
        pfVar25 = pfVar31 + 199;
        pfVar7 = param_5;
        do {
          pfVar21 = pfVar31 + 1;
          fVar5 = *pfVar31;
          pfVar31 = pfVar31 + 1;
          *pfVar7 = *pfVar21 - fVar5;
          pfVar7 = pfVar7 + 1;
        } while (pfVar25 != pfVar31);
        param_1 = (float)FUN_0c695c7c(param_5,199);
        pfVar7 = param_5 + 199;
code_r0x0c6d7e7e:
        do {
          in_s15 = *param_5;
FUN_0c6d7e82:
          in_s15 = in_s15 - param_1;
FUN_0c6d7e86:
          *param_5 = in_s15;
          param_5 = param_5 + 1;
        } while (pfVar7 != param_5);
        pfStack_40 = (float *)0x100;
        uVar34 = FUN_0c6cd940(pfVar26[0xde],pfVar26[0xd6],199);
        start_btmsg_client(pfVar26[0xd8],uVar34,0x200);
        puVar23 = (undefined1 *)((int)pfVar26[0xdb] + 0x78);
        start_btmsg_client(&stack0xfffffff8,puVar23,800);
        iVar17 = FUN_0c6d7800(&stack0xfffffff8,pfVar26[0xb]);
        pfStack_40 = (float *)0x100;
        if (iVar17 != 0) {
          puVar23 = &stack0xfffffff8;
        }
        FUN_0c6cd940(pfVar26[0xde],puVar23,200,pfVar26[0xd6]);
        piVar20 = (int *)pfVar28[2];
        piVar33 = (int *)pfVar28[3];
FUN_0c6d7ef0:
        piStack_28 = (int *)pfVar26[10];
        uStack_30._0_4_ = piVar20;
        uStack_30._4_4_ = piVar33;
        pfVar7 = (float *)FUN_0c6d2760(pfVar26[0xdc],&uStack_30,*(undefined1 *)((int)pfVar26 + 5),
                                       *(undefined1 *)(pfVar28 + 0x11));
        pbVar18 = (byte *)pfVar26[0xdc];
        if (pbVar18[0xae] == 0) {
          return pfVar7;
        }
        *(undefined1 *)(pfVar26 + 6) = 1;
        bVar46 = *pbVar18;
        pfStack_3c = (float *)(uint)bVar46;
        *(ushort *)((int)pfVar26 + 0x19) = CONCAT11(bVar46,bVar46);
        if (*(char *)((int)pfVar26 + 5) == '\x02') {
          *(byte *)(pfVar26 + 0xe4) = *pbVar18;
          fVar5 = pfVar28[3];
          pfVar26[0xe6] = pfVar28[2];
          pfVar26[0xe7] = fVar5;
        }
        uStack_38._4_4_ = (float *)(uint)pbVar18[8];
        uStack_38._0_4_ = (int *)(uint)bRam201356e8;
        pfStack_40 = (float *)0x2cc1fd30;
        FUN_0c36f218(2,0x2cc1fd30,0x2cc202c0,(int)cRam2cd5489a);
        FUN_0c6950e8((float)*(byte *)((int)pfVar26 + 0x19),pfVar26[7]);
        pfVar7 = (float *)pfVar26[0x188];
        param_1 = (float)*(byte *)((int)pfVar26 + 0x19);
        goto FUN_0c6d7f86;
      case 1.38729e-43:
        puVar11 = (undefined *)0x18ceff3e;
      case 1.44334e-43:
        *pfVar26 = (float)puVar11;
        pfVar26[1] = fVar5;
        pfVar26[2] = (float)pfVar26;
        pfVar26[3] = (float)&pfStack_40;
        *pfVar26 = (float)puVar11;
        pfVar26[1] = fVar5;
        pfVar26[2] = (float)pfVar26;
        pfVar26[3] = (float)&stack0xffffffe7;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 1.55544e-43:
        goto FUN_0c6d7e82;
      case 1.61149e-43:
        goto FUN_0c6d8084;
      case 1.63952e-43:
        goto FUN_0c6d8080;
      case 1.65353e-43:
        return pfVar7;
      case 1.66755e-43:
        goto FUN_0c6d7f86;
      case 1.69557e-43:
        goto FUN_0c6d7ef0;
      case 1.7236e-43:
        goto FUN_0c6d7e86;
      default:
        pbVar18 = (byte *)(*(byte *)((int)pfVar26 + 0x2cd47449) & 2);
        puVar12 = (undefined4 *)((uint)*(byte *)((int)pfVar26 + 0x2cd47449) << 0x1e);
        pfVar25 = pfVar26;
        if ((int)puVar12 < 0) {
          iVar17 = 0;
          pfVar31 = (float *)0x0;
          uStack_38._4_4_ = pfVar28;
          while (pbVar18 != (byte *)0x0) {
            pfVar25 = (float *)param_5[0xf];
            pbVar18 = (byte *)pfVar25[1];
            pbVar10 = (byte *)pfVar25[2];
            pbVar8 = pbVar18 + 1;
            pfVar31 = (float *)((int)pfVar26 + (int)pfVar31 * 10 + -0x30);
            if (pbVar10 < pbVar8) {
              pfVar7 = param_5;
              if ((byte *)0x7ffffffe < pbVar10) goto LAB_0c618602;
              pfVar28 = (float *)((int)pbVar10 << 1);
              fVar5 = (float)FUN_0c61893c(param_5[0xd],*pfVar25,pbVar10,pfVar28);
              pbVar18 = (byte *)pfVar25[1];
              pfVar25[2] = (float)pfVar28;
              pbVar8 = pbVar18 + 1;
              *pfVar25 = fVar5;
              param_1 = extraout_s0_05;
              param_3 = extraout_s2_06;
              param_4 = extraout_s3_06;
              in_s15 = extraout_s15_06;
            }
            else {
              fVar5 = *pfVar25;
            }
            pfVar25[1] = (float)pbVar8;
            pbVar18[(int)fVar5] = (byte)pfVar26;
            puVar12 = (undefined4 *)param_5[0xe];
            pbVar18 = (byte *)*puVar12;
            *puVar12 = pbVar18 + -1;
            if (pbVar18 == (byte *)0x0) {
              pfVar26 = (float *)FUN_0c623a6c(param_5[0xe]);
              *param_5 = (float)pfVar26;
              param_1 = extraout_s0_06;
              param_3 = extraout_s2_07;
              param_4 = extraout_s3_07;
              in_s15 = extraout_s15_07;
            }
            else {
              puVar12 = (undefined4 *)param_5[0xe];
              pbVar18 = (byte *)puVar12[1];
              puVar12[1] = pbVar18 + 1;
              pfVar26 = (float *)(uint)*pbVar18;
              *param_5 = (float)pfVar26;
            }
            if (iVar17 == 2) {
              iVar17 = 3;
              pfVar25 = pfVar31;
              goto LAB_0c618138;
            }
            iVar17 = iVar17 + 1;
            pbVar18 = (byte *)(*(byte *)((int)pfVar26 + 0x2cd47449) & 2);
          }
          pbVar18 = (byte *)0x0;
          pfVar25 = pfVar31;
LAB_0c618138:
          pfVar28 = uStack_38._4_4_;
          if ((int)pfVar25 < 0x100) {
            *(int *)((int)param_5[0xf] + 4) = *(int *)((int)param_5[0xf] + 4) - iVar17;
            *(int *)((int)param_5[0xf] + 4) = *(int *)((int)param_5[0xf] + 4) + -1;
            piVar20 = (int *)param_5[0xf];
            pbVar18 = (byte *)piVar20[1];
            pbVar10 = (byte *)piVar20[2];
            pbVar8 = pbVar18 + 1;
            if (pbVar10 < pbVar8) {
              pfVar7 = param_5;
              if ((byte *)0x7ffffffe < pbVar10) goto LAB_0c618602;
              pfVar7 = (float *)((int)pbVar10 << 1);
              iVar17 = FUN_0c61893c(param_5[0xd],*piVar20,pbVar10,pfVar7);
              pbVar18 = (byte *)piVar20[1];
              piVar20[2] = (int)pfVar7;
              pbVar8 = pbVar18 + 1;
              *piVar20 = iVar17;
              param_1 = extraout_s0_02;
              param_3 = extraout_s2_03;
              param_4 = extraout_s3_03;
              in_s15 = extraout_s15_03;
            }
            else {
              iVar17 = *piVar20;
              pfVar7 = param_5;
            }
            piVar20[1] = (int)pbVar8;
            pbVar18[iVar17] = (byte)pfVar25;
            pfVar25 = (float *)*param_5;
            goto LAB_0c617b7a;
          }
          goto LAB_0c61861c;
        }
        goto LAB_0c618614;
      }
    }
    if ((int)pfVar25 < 0x5d) {
      if ((pfVar25 != (float *)0xa) && (pfVar25 != (float *)0xd)) {
        if (pfVar25 != (float *)0xffffffff) goto LAB_0c617b24;
        FUN_0c616d70(param_5,0x2cc0500c,0x121);
      }
      FUN_0c616d70(param_5,0x2cc0500c,0x125);
      goto LAB_0c618602;
    }
LAB_0c617b24:
    piVar20 = (int *)param_5[0xf];
    pbVar18 = (byte *)piVar20[1];
    pbVar10 = (byte *)piVar20[2];
    pbVar8 = pbVar18 + 1;
    if (pbVar10 < pbVar8) {
      pfVar7 = param_5;
      if ((byte *)0x7ffffffe < pbVar10) goto LAB_0c618602;
      pfVar7 = (float *)((int)pbVar10 << 1);
      iVar17 = FUN_0c61893c(param_5[0xd],*piVar20,pbVar10,pfVar7);
      pbVar18 = (byte *)piVar20[1];
      piVar20[2] = (int)pfVar7;
      *piVar20 = iVar17;
      pbVar8 = pbVar18 + 1;
      param_1 = extraout_s0_00;
      param_3 = extraout_s2_01;
      param_4 = extraout_s3_01;
      in_s15 = extraout_s15_01;
    }
    piVar20[1] = (int)pbVar8;
    pbVar18[*piVar20] = (byte)pfVar25;
    pbVar18 = *(byte **)param_5[0xe];
    *(byte **)param_5[0xe] = pbVar18 + -1;
    if (pbVar18 == (byte *)0x0) {
      pfVar25 = (float *)FUN_0c623a6c(param_5[0xe]);
      param_1 = extraout_s0_04;
      param_3 = extraout_s2_05;
      param_4 = extraout_s3_05;
      in_s15 = extraout_s15_05;
    }
    else {
      pbVar18 = *(byte **)((int)param_5[0xe] + 4);
      *(byte **)((int)param_5[0xe] + 4) = pbVar18 + 1;
      pfVar25 = (float *)(uint)*pbVar18;
    }
    *param_5 = (float)pfVar25;
LAB_0c617b7a:
    piVar32 = (int *)uStack_38;
    param_6 = pfStack_3c;
  } while (pfVar28 != pfVar25);
LAB_0c618150:
  pfVar25 = (float *)param_5[0xf];
  fVar19 = pfVar25[1];
  fVar27 = pfVar25[2];
  fVar5 = (float)((int)fVar19 + 1);
  if ((uint)fVar27 < (uint)fVar5) {
    pbVar18 = (byte *)0x7fffffff;
    pfVar7 = param_5;
    if (0x7ffffffe < (uint)fVar27) {
LAB_0c618602:
      puVar12 = (undefined4 *)0x0;
      FUN_0c616d70(pfVar7,0x2cc04f60);
      FUN_0c616f68(pfVar7,0x2cc05048);
      param_5 = pfVar7;
LAB_0c618614:
      FUN_0c616f68(param_5,0x2cc0506c);
LAB_0c61861c:
      FUN_0c616f68(param_5,0x2cc05084);
      FUN_0c616f68(param_5,0x2cc05060);
      FUN_0c616f68(param_5,0x2cc0503c);
      uVar34 = 0xc61863d;
      uVar45 = FUN_0c616f68(param_5,0x2cc05020);
      iVar22 = (int)((ulonglong)uVar45 >> 0x20);
      iVar17 = (int)uVar45;
      *(float **)(iVar22 + iVar17) = param_5;
      *(int *)(iVar22 * 2) = iVar17;
      *(float **)((int)pfVar25 + iVar22) = param_5;
      *(float **)(iVar17 + (int)puVar12) = param_5;
      *(int *)((int)param_5 + iVar22) = iVar17;
      *(float **)(iVar17 + 0x46bd6000) = param_5;
      *(int *)((int)param_5 + iVar17) = iVar17;
      puVar12 = &uStack_48;
      uStack_48 = 0x46bd6000;
      uVar35 = 0xc618667;
      uStack_44 = uVar34;
      iVar17 = FUN_0c616d70(iVar17,iVar22,*(undefined4 *)(iVar17 + 0x10));
      iVar22 = *(int *)(iVar17 + 0x34);
      pfVar7 = (float *)FUN_0c61d670(iVar22);
      piVar20 = *(int **)(iVar22 + 0xc);
      *(int **)(iVar22 + 0xc) = piVar20 + 4;
      *piVar20 = (int)pfVar7;
      *(byte *)(piVar20 + 2) = *(byte *)(pfVar7 + 1) | 0x40;
      iVar17 = FUN_0c61e48c(iVar22,*(undefined4 *)(iVar17 + 0x40),*(int *)(iVar22 + 0xc) + -0x10,
                            piVar20,pbVar18,param_5,pfVar25,pfVar28,puVar12,uVar35);
      if ((*(byte *)(iVar17 + 8) & 0xf) != 0) {
        pfVar28 = *(float **)(iVar17 + 0x10);
        *(int *)(iVar22 + 0xc) = *(int *)(iVar22 + 0xc) + -0x10;
        return pfVar28;
      }
      *(undefined1 *)(iVar17 + 8) = 0x11;
      if (0 < *(int *)(*(int *)(iVar22 + 0x10) + 0xc)) {
        FUN_0c6165e4(iVar22);
        *(int *)(iVar22 + 0xc) = *(int *)(iVar22 + 0xc) + -0x10;
        return pfVar7;
      }
      *(int *)(iVar22 + 0xc) = *(int *)(iVar22 + 0xc) + -0x10;
      return pfVar7;
    }
    fVar6 = (float)FUN_0c61893c(param_5[0xd],*pfVar25,fVar27,(int)fVar27 << 1);
    fVar19 = pfVar25[1];
    pfVar25[2] = (float)((int)fVar27 << 1);
    fVar5 = (float)((int)fVar19 + 1);
    *pfVar25 = fVar6;
  }
  else {
    fVar6 = *pfVar25;
  }
  pfVar25[1] = fVar5;
  *(char *)((int)fVar6 + (int)fVar19) = (char)piVar32;
  iVar17 = *(int *)param_5[0xe];
  *(int *)param_5[0xe] = iVar17 + -1;
  if (iVar17 == 0) {
    fVar5 = (float)FUN_0c623a6c(param_5[0xe]);
  }
  else {
    pbVar18 = *(byte **)((int)param_5[0xe] + 4);
    *(byte **)((int)param_5[0xe] + 4) = pbVar18 + 1;
    fVar5 = (float)(uint)*pbVar18;
  }
  fVar27 = param_5[0xd];
  *param_5 = fVar5;
  fVar5 = (float)FUN_0c61d670(fVar27,*(int *)param_5[0xf] + 1,((int *)param_5[0xf])[1] + -2);
  pfVar28 = *(float **)((int)fVar27 + 0xc);
  *(float **)((int)fVar27 + 0xc) = pfVar28 + 4;
  *pfVar28 = fVar5;
  *(byte *)(pfVar28 + 2) = *(byte *)((int)fVar5 + 4) | 0x40;
  iVar17 = FUN_0c61e48c(fVar27,param_5[0x10],*(int *)((int)fVar27 + 0xc) + -0x10);
  if ((*(byte *)(iVar17 + 8) & 0xf) == 0) {
    *(undefined1 *)(iVar17 + 8) = 0x11;
    if (0 < *(int *)(*(int *)((int)fVar27 + 0x10) + 0xc)) {
      FUN_0c6165e4(fVar27);
    }
  }
  else {
    fVar5 = *(float *)(iVar17 + 0x10);
  }
  *(int *)((int)fVar27 + 0xc) = *(int *)((int)fVar27 + 0xc) + -0x10;
  *param_6 = fVar5;
  return (float *)0x125;
}


