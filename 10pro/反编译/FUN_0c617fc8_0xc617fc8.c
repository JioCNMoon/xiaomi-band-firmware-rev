// FUN_0c617fc8 @ 0xc617fc8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c6d7e78) overlaps instruction at (ram,0x0c6d7e76)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_0c617fc8(undefined4 param_1,uint param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int iVar4;
  float fVar5;
  byte *pbVar6;
  float *pfVar7;
  byte *pbVar8;
  uint uVar9;
  char *pcVar10;
  int *piVar11;
  byte *pbVar12;
  uint uVar13;
  byte bVar14;
  char cVar15;
  char cVar16;
  ushort uVar17;
  byte *pbVar18;
  undefined1 *puVar19;
  float *pfVar20;
  float *unaff_r4;
  int iVar21;
  undefined4 *puVar22;
  float *pfVar23;
  int *piVar24;
  int *unaff_r5;
  float fVar25;
  int *unaff_r6;
  char cVar26;
  int unaff_r7;
  undefined2 *puVar27;
  int *piVar28;
  byte *unaff_r9;
  float *pfVar29;
  int iVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  float *pfVar33;
  char *pcVar34;
  bool bVar35;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  float extraout_s0_07;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  undefined4 extraout_s2_07;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  float fVar36;
  float fVar37;
  float extraout_s15;
  float extraout_s15_00;
  float extraout_s15_01;
  float extraout_s15_02;
  float extraout_s15_03;
  float extraout_s15_04;
  float extraout_s15_05;
  float extraout_s15_06;
  float extraout_s15_07;
  float fVar38;
  float fVar39;
  undefined8 unaff_d8;
  ulonglong uVar40;
  ulonglong uVar41;
  undefined8 uVar42;
  byte *in_stack_00000010;
  byte *in_stack_00000014;
  uint in_stack_00000018;
  int in_stack_0000001c;
  int in_stack_00000020;
  float *in_stack_00000024;
  int in_stack_00000028;
  int in_stack_0000002c;
  byte bStack00000030;
  float *in_stack_00000034;
  float in_stack_0000003c;
  undefined2 uStack00000040;
  byte bStack00000042;
  undefined1 uStack00000043;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  float in_stack_0000004c;
  float in_stack_0000005c;
  undefined4 in_stack_00000060;
  undefined4 in_stack_00000064;
  undefined4 in_stack_00000068;
  int in_stack_0000006c;
  int in_stack_00000070;
  int in_stack_00000074;
  float in_stack_00000078;
  float in_stack_0000007c;
  float in_stack_00000080;
  float in_stack_00000084;
  float in_stack_00000088;
  float in_stack_0000008c;
  float in_stack_00000090;
  float in_stack_00000094;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  pfVar7 = unaff_r4;
  if (param_3 < param_2) {
    pbVar18 = (byte *)0x7fffffff;
    if (param_3 < 0x7fffffff) {
      iVar4 = FUN_0c61893c(unaff_r4[0xd],*unaff_r5,param_3,param_3 << 1);
      param_4 = unaff_r5[1];
      unaff_r5[2] = param_3 << 1;
      param_2 = param_4 + 1;
      *unaff_r5 = iVar4;
      goto LAB_0c617fd0;
    }
LAB_0c618602:
    piVar11 = (int *)0x0;
    FUN_0c616d70(pfVar7,0x2cc04f60);
    unaff_r4 = pfVar7;
  }
  else {
    iVar4 = *unaff_r5;
LAB_0c617fd0:
    unaff_r5[1] = param_2;
    *(undefined1 *)(iVar4 + param_4) = 0x7b;
    piVar11 = (int *)unaff_r4[0xe];
    iVar4 = *piVar11;
    *piVar11 = iVar4 + -1;
    if (iVar4 == 0) {
      fVar5 = (float)FUN_0c623a6c(unaff_r4[0xe]);
    }
    else {
      piVar11 = (int *)unaff_r4[0xe];
      pbVar18 = (byte *)piVar11[1];
      piVar11[1] = (int)(pbVar18 + 1);
      fVar5 = (float)(uint)*pbVar18;
    }
    *unaff_r4 = fVar5;
    pbVar18 = (byte *)((uint)*(byte *)((int)fVar5 + 0x2cd47449) << 0x1b);
    if (-1 < (int)pbVar18) goto LAB_0c618634;
    pbVar6 = (byte *)FUN_0c618e84();
    pfVar29 = (float *)0x4;
    *(int **)(unaff_r7 + 0xc) = unaff_r6;
    while( true ) {
      unaff_r5 = (int *)unaff_r4[0xf];
      unaff_r6 = (int *)*unaff_r4;
      pbVar18 = (byte *)unaff_r5[1];
      pbVar12 = (byte *)unaff_r5[2];
      pbVar8 = pbVar18 + 1;
      if (pbVar12 < pbVar8) {
        if (unaff_r9 <= pbVar12) goto LAB_0c618602;
        iVar4 = FUN_0c61893c(unaff_r4[0xd],*unaff_r5,pbVar12,(int)pbVar12 << 1);
        pbVar18 = (byte *)unaff_r5[1];
        unaff_r5[2] = (int)pbVar12 << 1;
        pbVar8 = pbVar18 + 1;
        *unaff_r5 = iVar4;
      }
      else {
        iVar4 = *unaff_r5;
      }
      unaff_r5[1] = (int)pbVar8;
      pbVar18[iVar4] = (byte)unaff_r6;
      piVar11 = (int *)unaff_r4[0xe];
      iVar4 = *piVar11;
      *piVar11 = iVar4 + -1;
      if (iVar4 == 0) {
        fVar5 = (float)FUN_0c623a6c(unaff_r4[0xe]);
      }
      else {
        piVar11 = (int *)unaff_r4[0xe];
        pbVar18 = (byte *)piVar11[1];
        piVar11[1] = (int)(pbVar18 + 1);
        fVar5 = (float)(uint)*pbVar18;
      }
      *unaff_r4 = fVar5;
      pbVar18 = (byte *)(uint)*(byte *)((int)fVar5 + 0x2cd47449);
      unaff_r5 = (int *)((int)pbVar18 << 0x1b);
      if (-1 < (int)unaff_r5) {
        unaff_r6 = *(int **)(unaff_r7 + 0xc);
        if (fVar5 != 1.75162e-43) goto LAB_0c618624;
        iVar4 = *(int *)unaff_r4[0xe];
        *(int *)unaff_r4[0xe] = iVar4 + -1;
        if (iVar4 == 0) {
          fVar5 = (float)FUN_0c623a6c(unaff_r4[0xe]);
        }
        else {
          pbVar18 = *(byte **)((int)unaff_r4[0xe] + 4);
          *(byte **)((int)unaff_r4[0xe] + 4) = pbVar18 + 1;
          fVar5 = (float)(uint)*pbVar18;
        }
        *unaff_r4 = fVar5;
        pbVar18 = (byte *)(*(int *)((int)unaff_r4[0xf] + 4) - (int)pfVar29);
        *(byte **)((int)unaff_r4[0xf] + 4) = pbVar18;
        iVar4 = FUN_0c61910c(unaff_r7 + 0x10,pbVar6);
        fVar5 = extraout_s0_06;
        uVar31 = extraout_s2_06;
        uVar32 = extraout_s3_06;
        fVar25 = extraout_s15_06;
        if (iVar4 < 1) goto LAB_0c617e74;
        pbVar6 = (byte *)((0x17 - iVar4) + unaff_r7);
        *(int **)(unaff_r7 + 0xc) = unaff_r6;
        goto LAB_0c6183de;
      }
      pfVar29 = (float *)((int)pfVar29 + 1);
      if ((byte *)0x7ffffff < pbVar6) break;
      iVar4 = FUN_0c618e84();
      pbVar6 = (byte *)((int)pbVar6 * 0x10 + iVar4);
    }
  }
  FUN_0c616f68(unaff_r4,0x2cc05048);
LAB_0c618614:
  FUN_0c616f68(unaff_r4,0x2cc0506c);
LAB_0c61861c:
  FUN_0c616f68(unaff_r4,0x2cc05084);
LAB_0c618624:
  FUN_0c616f68(unaff_r4,0x2cc05060);
  FUN_0c616f68(unaff_r4,0x2cc0503c);
LAB_0c618634:
  uVar31 = 0xc61863d;
  uVar42 = FUN_0c616f68(unaff_r4,0x2cc05020);
  iVar21 = (int)((ulonglong)uVar42 >> 0x20);
  iVar4 = (int)uVar42;
  *(float **)(iVar21 + iVar4) = unaff_r4;
  *(int *)(iVar21 * 2) = iVar4;
  *(float **)((int)unaff_r5 + iVar21) = unaff_r4;
  *(float **)(iVar4 + (int)piVar11) = unaff_r4;
  *(int *)((int)unaff_r4 + iVar21) = iVar4;
  *(float **)(iVar4 + 0x46bd6000) = unaff_r4;
  *(int *)((int)unaff_r4 + iVar4) = iVar4;
  puVar22 = &uStack_8;
  uStack_8 = 0x46bd6000;
  uVar32 = 0xc618667;
  uStack_4 = uVar31;
  iVar4 = FUN_0c616d70(iVar4,iVar21,*(undefined4 *)(iVar4 + 0x10));
  iVar21 = *(int *)(iVar4 + 0x34);
  pfVar7 = (float *)FUN_0c61d670(iVar21);
  piVar11 = *(int **)(iVar21 + 0xc);
  *(int **)(iVar21 + 0xc) = piVar11 + 4;
  *piVar11 = (int)pfVar7;
  *(byte *)(piVar11 + 2) = *(byte *)(pfVar7 + 1) | 0x40;
  iVar4 = FUN_0c61e48c(iVar21,*(undefined4 *)(iVar4 + 0x40),*(int *)(iVar21 + 0xc) + -0x10,piVar11,
                       pbVar18,unaff_r4,unaff_r5,unaff_r6,puVar22,uVar32);
  if ((*(byte *)(iVar4 + 8) & 0xf) != 0) {
    pfVar7 = *(float **)(iVar4 + 0x10);
    *(int *)(iVar21 + 0xc) = *(int *)(iVar21 + 0xc) + -0x10;
    return pfVar7;
  }
  *(undefined1 *)(iVar4 + 8) = 0x11;
  if (0 < *(int *)(*(int *)(iVar21 + 0x10) + 0xc)) {
    FUN_0c6165e4(iVar21);
    *(int *)(iVar21 + 0xc) = *(int *)(iVar21 + 0xc) + -0x10;
    return pfVar7;
  }
  *(int *)(iVar21 + 0xc) = *(int *)(iVar21 + 0xc) + -0x10;
  return pfVar7;
LAB_0c6183de:
  do {
    unaff_r5 = (int *)unaff_r4[0xf];
    pbVar6 = pbVar6 + 1;
    bVar14 = *pbVar6;
    pfVar29 = (float *)(uint)bVar14;
    pbVar18 = (byte *)unaff_r5[1];
    pbVar12 = (byte *)unaff_r5[2];
    pbVar8 = pbVar18 + 1;
    if (pbVar12 < pbVar8) {
      if (unaff_r9 <= pbVar12) goto LAB_0c618602;
      unaff_r6 = (int *)((int)pbVar12 << 1);
      iVar4 = FUN_0c61893c(unaff_r4[0xd],*unaff_r5,pbVar12,unaff_r6);
      pbVar18 = (byte *)unaff_r5[1];
      unaff_r5[2] = (int)unaff_r6;
      pbVar8 = pbVar18 + 1;
      *unaff_r5 = iVar4;
      fVar5 = extraout_s0_07;
      uVar31 = extraout_s2_07;
      uVar32 = extraout_s3_07;
      fVar25 = extraout_s15_07;
    }
    else {
      iVar4 = *unaff_r5;
    }
    unaff_r5[1] = (int)pbVar8;
    pbVar18[iVar4] = bVar14;
  } while (pbVar6 != (byte *)(unaff_r7 + 0x17));
  unaff_r6 = *(int **)(unaff_r7 + 0xc);
LAB_0c617e74:
  do {
    unaff_r5 = (int *)*unaff_r4;
    pfVar7 = pfVar29;
    while( true ) {
      if (unaff_r6 == unaff_r5) {
        piVar11 = *(int **)(unaff_r7 + 4);
        uVar31 = *(undefined4 *)(unaff_r7 + 8);
        unaff_r5 = (int *)unaff_r4[0xf];
        iVar4 = unaff_r5[1];
        uVar13 = unaff_r5[2];
        uVar9 = iVar4 + 1;
        if (uVar13 < uVar9) {
          pbVar18 = (byte *)0x7fffffff;
          pfVar7 = unaff_r4;
          if (0x7ffffffe < uVar13) goto LAB_0c618602;
          iVar21 = FUN_0c61893c(unaff_r4[0xd],*unaff_r5,uVar13,uVar13 << 1);
          iVar4 = unaff_r5[1];
          unaff_r5[2] = uVar13 << 1;
          uVar9 = iVar4 + 1;
          *unaff_r5 = iVar21;
        }
        else {
          iVar21 = *unaff_r5;
        }
        unaff_r5[1] = uVar9;
        *(char *)(iVar21 + iVar4) = (char)uVar31;
        iVar4 = *(int *)unaff_r4[0xe];
        *(int *)unaff_r4[0xe] = iVar4 + -1;
        if (iVar4 == 0) {
          fVar5 = (float)FUN_0c623a6c(unaff_r4[0xe]);
        }
        else {
          pbVar18 = *(byte **)((int)unaff_r4[0xe] + 4);
          *(byte **)((int)unaff_r4[0xe] + 4) = pbVar18 + 1;
          fVar5 = (float)(uint)*pbVar18;
        }
        fVar25 = unaff_r4[0xd];
        *unaff_r4 = fVar5;
        iVar4 = FUN_0c61d670(fVar25,*(int *)unaff_r4[0xf] + 1,((int *)unaff_r4[0xf])[1] + -2);
        piVar24 = *(int **)((int)fVar25 + 0xc);
        *(int **)((int)fVar25 + 0xc) = piVar24 + 4;
        *piVar24 = iVar4;
        *(byte *)(piVar24 + 2) = *(byte *)(iVar4 + 4) | 0x40;
        iVar21 = FUN_0c61e48c(fVar25,unaff_r4[0x10],*(int *)((int)fVar25 + 0xc) + -0x10);
        if ((*(byte *)(iVar21 + 8) & 0xf) == 0) {
          *(undefined1 *)(iVar21 + 8) = 0x11;
          if (0 < *(int *)(*(int *)((int)fVar25 + 0x10) + 0xc)) {
            FUN_0c6165e4(fVar25);
          }
        }
        else {
          iVar4 = *(int *)(iVar21 + 0x10);
        }
        *(int *)((int)fVar25 + 0xc) = *(int *)((int)fVar25 + 0xc) + -0x10;
        *piVar11 = iVar4;
        return (float *)0x125;
      }
      if (unaff_r5 == (int *)0x5c) break;
      if ((int)unaff_r5 < 0x5d) {
        if ((unaff_r5 != (int *)0xa) && (unaff_r5 != (int *)0xd)) {
          if (unaff_r5 != (int *)0xffffffff) goto LAB_0c617b24;
          FUN_0c616d70(unaff_r4,0x2cc0500c,0x121);
        }
        FUN_0c616d70(unaff_r4,0x2cc0500c,0x125);
        goto LAB_0c618602;
      }
LAB_0c617b24:
      pbVar6 = (byte *)unaff_r4[0xf];
      pbVar18 = *(byte **)(pbVar6 + 4);
      pbVar12 = *(byte **)(pbVar6 + 8);
      pbVar8 = pbVar18 + 1;
      if (pbVar12 < pbVar8) {
        pfVar7 = unaff_r4;
        if (unaff_r9 <= pbVar12) goto LAB_0c618602;
        pfVar7 = (float *)((int)pbVar12 << 1);
        uVar31 = FUN_0c61893c(unaff_r4[0xd],*(undefined4 *)pbVar6,pbVar12,pfVar7);
        pbVar18 = *(byte **)(pbVar6 + 4);
        *(float **)(pbVar6 + 8) = pfVar7;
        *(undefined4 *)pbVar6 = uVar31;
        pbVar8 = pbVar18 + 1;
        fVar5 = extraout_s0;
        uVar31 = extraout_s2;
        uVar32 = extraout_s3;
        fVar25 = extraout_s15;
      }
      *(byte **)(pbVar6 + 4) = pbVar8;
      pbVar18[*(int *)pbVar6] = (byte)unaff_r5;
      pbVar18 = *(byte **)unaff_r4[0xe];
      *(byte **)unaff_r4[0xe] = pbVar18 + -1;
      if (pbVar18 == (byte *)0x0) {
        unaff_r5 = (int *)FUN_0c623a6c(unaff_r4[0xe]);
        fVar5 = extraout_s0_03;
        uVar31 = extraout_s2_03;
        uVar32 = extraout_s3_03;
        fVar25 = extraout_s15_03;
      }
      else {
        pbVar18 = *(byte **)((int)unaff_r4[0xe] + 4);
        *(byte **)((int)unaff_r4[0xe] + 4) = pbVar18 + 1;
        unaff_r5 = (int *)(uint)*pbVar18;
      }
      *unaff_r4 = (float)unaff_r5;
    }
    unaff_r5 = (int *)unaff_r4[0xf];
    pbVar18 = (byte *)unaff_r5[1];
    pbVar12 = (byte *)unaff_r5[2];
    pbVar8 = pbVar18 + 1;
    if (pbVar12 < pbVar8) {
      pfVar7 = unaff_r4;
      if (unaff_r9 <= pbVar12) goto LAB_0c618602;
      pbVar6 = (byte *)((int)pbVar12 << 1);
      iVar4 = FUN_0c61893c(unaff_r4[0xd],*unaff_r5,pbVar12,pbVar6);
      pbVar18 = (byte *)unaff_r5[1];
      unaff_r5[2] = (int)pbVar6;
      pbVar8 = pbVar18 + 1;
      *unaff_r5 = iVar4;
      fVar5 = extraout_s0_00;
      uVar31 = extraout_s2_00;
      uVar32 = extraout_s3_00;
      fVar25 = extraout_s15_00;
    }
    else {
      iVar4 = *unaff_r5;
    }
    unaff_r5[1] = (int)pbVar8;
    pbVar18[iVar4] = 0x5c;
    iVar21 = *(int *)unaff_r4[0xe];
    *(int *)unaff_r4[0xe] = iVar21 + -1;
    if (iVar21 == 0) {
      uVar42 = FUN_0c623a6c(unaff_r4[0xe]);
      piVar24 = (int *)uVar42;
      fVar5 = extraout_s0_02;
      uVar31 = extraout_s2_02;
      uVar32 = extraout_s3_02;
      fVar25 = extraout_s15_02;
    }
    else {
      pbVar8 = *(byte **)((int)unaff_r4[0xe] + 4);
      pbVar18 = pbVar8 + 1;
      uVar42 = CONCAT44(pbVar18,iVar4);
      *(byte **)((int)unaff_r4[0xe] + 4) = pbVar18;
      piVar24 = (int *)(uint)*pbVar8;
    }
    pfVar7 = (float *)uVar42;
    iVar21 = (int)piVar24 + 1;
    *unaff_r4 = (float)piVar24;
    bVar35 = iVar21 == 0x7b;
    iVar4 = 0xc617bc4;
    switch(iVar21) {
    case 0:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xc:
    case 0xd:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x29:
    case 0x2a:
    case 0x2b:
    case 0x2c:
    case 0x2d:
    case 0x2e:
    case 0x2f:
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
    case 0x3a:
    case 0x3b:
    case 0x3c:
    case 0x3d:
    case 0x3e:
    case 0x3f:
    case 0x40:
    case 0x41:
    case 0x42:
    case 0x43:
    case 0x44:
    case 0x45:
    case 0x46:
    case 0x47:
    case 0x48:
    case 0x49:
    case 0x4a:
    case 0x4b:
    case 0x4c:
    case 0x4d:
    case 0x4e:
    case 0x4f:
    case 0x50:
    case 0x51:
    case 0x52:
    case 0x53:
    case 0x54:
    case 0x55:
    case 0x56:
    case 0x57:
    case 0x58:
    case 0x59:
    case 0x5a:
    case 0x5b:
    case 0x5c:
    case 0x5e:
    case 0x5f:
    case 0x60:
    case 0x61:
    case 100:
    case 0x65:
    case 0x66:
    case 0x68:
    case 0x69:
    case 0x6a:
    case 0x6b:
    case 0x6c:
    case 0x6d:
    case 0x6e:
    case 0x70:
    case 0x71:
    case 0x72:
    case 0x74:
    case 0x78:
    case 0x7a:
      pfVar7 = (float *)FUN_0c6d1ba4(*(undefined4 *)((int)piVar24 + 0x231),
                                     *(undefined4 *)((int)piVar24 + 0x235),piVar24[10],piVar24[0xb])
      ;
      return pfVar7;
    case 0xb:
    case 0xe:
      VectorRoundShiftLeft(unaff_d8,1,CONCAT44(uVar32,uVar31));
      *(char *)((int)pfVar7 + 1) = (char)unaff_r7;
      goto code_r0x0c6d7e7e;
    case 0x62:
      pfVar7 = (float *)(unaff_r7 << 0xd);
    case 0x23:
    case 0x28:
    case 0x5d:
      uVar31 = FUN_0c6cd940(pfVar7);
      start_btmsg_client(piVar24[0xd7],uVar31,0x200);
      unaff_r4 = (float *)piVar24[0xd6];
      pfVar20 = (float *)piVar24[0xb];
      pfVar29 = pfVar20 + 199;
      pfVar7 = unaff_r4;
      do {
        pfVar23 = pfVar20 + 1;
        fVar5 = *pfVar20;
        pfVar20 = pfVar20 + 1;
        *pfVar7 = *pfVar23 - fVar5;
        pfVar7 = pfVar7 + 1;
      } while (pfVar29 != pfVar20);
      fVar5 = (float)FUN_0c695c7c(unaff_r4,199);
      pfVar7 = unaff_r4 + 199;
code_r0x0c6d7e7e:
      do {
        fVar25 = *unaff_r4;
FUN_0c6d7e82:
        fVar25 = fVar25 - fVar5;
FUN_0c6d7e86:
        *unaff_r4 = fVar25;
        unaff_r4 = unaff_r4 + 1;
      } while (pfVar7 != unaff_r4);
      uVar31 = FUN_0c6cd940(piVar24[0xde],piVar24[0xd6],199);
      start_btmsg_client(piVar24[0xd8],uVar31,0x200);
      unaff_r4 = (float *)(piVar24[0xdb] + 0x78);
      start_btmsg_client(&stack0x00000038,unaff_r4,800);
      iVar4 = FUN_0c6d7800(&stack0x00000038,piVar24[0xb]);
      pfVar7 = unaff_r4;
      if (iVar4 != 0) {
        pfVar7 = (float *)&stack0x00000038;
      }
      pfVar7 = (float *)FUN_0c6cd940(piVar24[0xde],pfVar7,200,piVar24[0xd6]);
      pbVar6 = (byte *)unaff_r6[2];
      unaff_r9 = (byte *)unaff_r6[3];
FUN_0c6d7ef0:
      in_stack_00000028 = piVar24[0xd7];
      in_stack_0000002c = piVar24[0xd8];
      in_stack_0000001c = piVar24[0xb];
      in_stack_00000020 = piVar24[0xc];
      in_stack_00000018 = piVar24[10];
      in_stack_00000010 = pbVar6;
      in_stack_00000014 = unaff_r9;
      in_stack_00000024 = pfVar7;
      _bStack00000030 = unaff_r4;
      in_stack_00000034 = unaff_r4;
      pfVar7 = (float *)FUN_0c6d2760(piVar24[0xdc],&stack0x00000010,
                                     *(undefined1 *)((int)piVar24 + 5),(char)unaff_r6[0x11]);
      puVar19 = (undefined1 *)piVar24[0xdc];
      if (puVar19[0xae] == '\0') {
        *(undefined2 *)(unaff_r7 + 1) = 0;
        return pfVar7;
      }
      *(undefined1 *)(piVar24 + 6) = 1;
      *(ushort *)((int)piVar24 + 0x19) = CONCAT11(*puVar19,*puVar19);
      if (*(char *)((int)piVar24 + 5) == '\x02') {
        *(undefined1 *)(piVar24 + 0xe4) = *puVar19;
        iVar4 = unaff_r6[3];
        piVar24[0xe6] = unaff_r6[2];
        piVar24[0xe7] = iVar4;
      }
      FUN_0c36f218(2,0x2cc1fd30,0x2cc202c0,(int)cRam2cd5489a);
      FUN_0c6950e8((float)*(byte *)((int)piVar24 + 0x19),piVar24[7]);
      pfVar7 = (float *)piVar24[0x188];
      fVar5 = (float)*(byte *)((int)piVar24 + 0x19);
FUN_0c6d7f86:
      pfVar7 = (float *)FUN_0c6950e8(fVar5,pfVar7);
FUN_0c6d7f8a:
      fVar5 = *(float *)(piVar24[0xdc] + 0x20c);
      *(undefined1 *)(unaff_r7 + 1) = 1;
      *(undefined1 *)(unaff_r7 + 2) = *(undefined1 *)((int)piVar24 + 0x19);
      if (fVar5 == 0.8 || fVar5 < 0.8 != NAN(fVar5)) {
        if (fVar5 == 0.6 || fVar5 < 0.6 != NAN(fVar5)) {
          *(bool *)(unaff_r7 + 3) = fVar5 != 0.5 && fVar5 < 0.5 == NAN(fVar5);
        }
        else {
          *(undefined1 *)(unaff_r7 + 3) = 2;
        }
      }
      else {
        *(undefined1 *)(unaff_r7 + 3) = 3;
      }
      return pfVar7;
    case 99:
      iVar4 = 0x18ceff3e;
    case 0x67:
      *piVar24 = iVar4;
      piVar24[1] = iVar21;
      piVar24[2] = (int)piVar24;
      piVar24[3] = unaff_r7;
      *piVar24 = iVar4;
      piVar24[1] = iVar21;
      piVar24[2] = (int)piVar24;
      piVar24[3] = unaff_r7 + 0x27;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x6f:
      goto FUN_0c6d7e82;
    case 0x73:
      goto FUN_0c6d8084;
    case 0x75:
      *(short *)((int)piVar24 + 0x25) = (short)uVar42;
      bVar35 = (int)((ulonglong)uVar42 >> 0x20) == 1;
FUN_0c6d8084:
      if (bVar35) {
        uVar31 = *(undefined4 *)(unaff_r7 + 0x10);
        *(undefined4 *)(unaff_r7 + 0x14) = uVar31;
        *(undefined4 *)(unaff_r7 + 0x18) = uVar31;
        *(undefined4 *)(unaff_r7 + 0x1c) = uVar31;
        if (*(byte *)(piVar24 + 1) != 0) {
          in_stack_0000005c = 0.0;
          uVar9 = 0;
          piVar11 = piVar24 + 0x178;
          do {
            piVar28 = piVar11 + 1;
            uVar9 = uVar9 + 1;
            piVar11 = piVar11 + 1;
            in_stack_0000005c = in_stack_0000005c + (float)(longlong)*piVar28;
          } while (*(byte *)(piVar24 + 1) != uVar9);
code_r0x0c6d808e:
          in_stack_0000005c = in_stack_0000005c / (float)(longlong)(int)uVar9;
          in_stack_00000060 = *(undefined4 *)(unaff_r7 + 0x38);
          in_stack_00000064 = *(undefined4 *)(unaff_r7 + 0x3c);
          in_stack_0000006c = piVar24[10] + 100;
          in_stack_00000068 = *(undefined4 *)(unaff_r7 + 0x40);
          in_stack_00000070 = piVar24[0xb] + 100;
          in_stack_00000074 = piVar24[0xc] + 100;
          FUN_0c6ce284(piVar24[0xdb],&stack0x0000005c);
          uVar1 = in_stack_00000068;
          uVar32 = in_stack_00000064;
          uVar31 = in_stack_00000060;
          uVar9 = (uint)*(ushort *)(piVar24 + 9);
          if (199 < uVar9) {
            *(short *)(piVar24 + 9) = (short)(uVar9 - 0x19);
            bthci_receive(piVar24 + 0xd,piVar24 + 0x26,(uVar9 - 0x19 & 0xffff) << 2);
            uVar9 = (uint)*(ushort *)(piVar24 + 9);
          }
          iVar4 = iRam2cd643d8;
          iVar21 = iRam2cd643d8 + 4;
          piVar24[uVar9 + 0xd] = (int)in_stack_0000005c;
          bthci_receive(iVar4,iVar21,0x3fc);
          *(undefined4 *)(iVar4 + 0x3fc) = uVar31;
          iVar4 = iRam2cd643d4;
          bthci_receive(iRam2cd643d4,iRam2cd643d4 + 4,0x3fc);
          *(undefined4 *)(iVar4 + 0x3fc) = uVar32;
          iVar4 = iRam2cd643d0;
          bthci_receive(iRam2cd643d0,iRam2cd643d0 + 4,0x3fc);
          *(undefined4 *)(iVar4 + 0x3fc) = uVar1;
          uVar17 = (short)piVar24[9] + 1;
          *(ushort *)(piVar24 + 9) = uVar17;
          if (((0x7c < uVar17) && ((char)piVar24[6] == '\0')) && ((ushort)(uVar17 * 0x5c29) < 0xa3e)
             ) {
            FUN_0c6d7dd8(piVar24);
          }
          iVar4 = piVar24[5];
          _uStack00000040 = 0;
          in_stack_00000044 = 0;
          in_stack_00000048 = 0;
          in_stack_0000003c = 0.0;
          piVar24[5] = iVar4 + 1;
          pfVar7 = (float *)FUN_0c6d1018(iVar4 + 1,*(undefined1 *)((int)piVar24 + 5));
          if (pbVar6 == (byte *)0x0) {
            return pfVar7;
          }
          if (uStack00000040._1_1_ == '\0') {
            return pfVar7;
          }
          uVar31 = FUN_0c695cb8(piVar24[0xb] + 400,100);
          fVar5 = (float)FUN_0c6d3ebc((float)(_uStack00000040 >> 0x10 & 0xff),in_stack_0000003c,
                                      uVar31,piVar24[0x189]);
          if (fVar5 == 0.0 || fVar5 < 0.0 != NAN(fVar5)) {
            bVar14 = bStack00000042;
          }
          else {
            _bStack00000030 = (float *)((uint)(0.0 < fVar5) * (int)fVar5);
            _uStack00000040 = CONCAT12(bStack00000030,uStack00000040);
            bVar14 = bStack00000030;
          }
          uVar13 = (uint)bVar14;
          uVar9 = (uint)*(byte *)(piVar24 + 0xe4);
          fVar5 = (float)uVar9 - (float)uVar13;
          if (fVar5 == 0.0 || fVar5 < 0.0 != NAN(fVar5)) {
            fVar5 = -fVar5;
          }
          if ((*(char *)(unaff_r7 + 0x44) != '\0') && (uVar9 != 0)) {
            fVar25 = *(float *)(piVar24[0xdc] + 0x20c);
            if ((fVar25 != 0.85 && fVar25 < 0.85 == NAN(fVar25)) &&
               (fVar5 != 10.0 && fVar5 < 10.0 == NAN(fVar5))) {
              fVar25 = (float)(longlong)(int)uVar13 / (float)uVar9 + 0.05;
              unaff_d8 = CONCAT44(fVar25,(int)unaff_d8);
              fVar5 = (float)FUN_0c695cb8(piVar24[0xb],200);
              if (fVar25 != 1.0 && fVar25 < 1.0 == NAN(fVar25)) {
                uVar13 = _uStack00000040 >> 0x10 & 0xff;
                if ((-1 < (int)((uint)(fVar5 < 1.0) << 0x1f)) && (0x32 < *(byte *)(piVar24 + 0xe4)))
                goto code_r0x0c6d82e6;
                iVar4 = (int)cRam2cd5489a;
                FUN_0c67ddfc(fVar5);
                FUN_0c36f218(2,0x2cc1fd30,0x2cc20304,iVar4);
                fVar25 = (float)(_uStack00000040 >> 0x10 & 0xff) / fVar25;
                _bStack00000030 = (float *)((uint)(0.0 < fVar25) * (int)fVar25);
                _uStack00000040 = CONCAT12(bStack00000030,uStack00000040);
                FUN_0c36f218(2,0x2cc1fd30,0x2cc20318,iVar4);
              }
              uVar13 = _uStack00000040 >> 0x10 & 0xff;
              if (*(char *)(unaff_r7 + 0x44) == '\0') goto code_r0x0c6d82e6;
              uVar9 = (uint)*(byte *)(piVar24 + 0xe4);
            }
            if ((uVar9 - 1 < 0x32) && (99 < uVar13)) {
              FUN_0c36f218(2,0x2cc1fd30,0x2cc20328,(int)cRam2cd5489a);
              uVar13 = (uint)*(byte *)(piVar24 + 0xe4);
              _uStack00000040 = CONCAT12(*(byte *)(piVar24 + 0xe4),uStack00000040);
            }
          }
code_r0x0c6d82e6:
          bVar14 = *(byte *)((int)piVar24 + 0x1b);
          uVar31 = (undefined4)unaff_d8;
          if (bVar14 < 7) {
            uVar9 = (uint)*(byte *)((int)piVar24 + 0x19);
            fVar5 = (float)bVar14 * 0.1 + 0.2;
            fVar5 = (float)(longlong)(int)uVar9 * (1.0 - fVar5) +
                    (float)(longlong)(int)uVar13 * fVar5;
            _bStack00000030 = (float *)((uint)(0.0 < fVar5) * (int)fVar5);
            *(byte *)((int)piVar24 + 0x1b) = bVar14 + 1;
            uVar40 = (ulonglong)CONCAT14(bStack00000030,uVar31);
            if (*(char *)((int)piVar24 + 5) == '\x01') {
              iVar4 = ((uint)_bStack00000030 & 0xff) - uVar9;
              if (iVar4 < 5) {
                if (iVar4 + 4 < 0 != SCARRY4(iVar4,4)) {
                  uVar40 = CONCAT44(uVar9 - 5,uVar31) & 0xffffffffff;
                }
              }
              else {
                uVar40 = CONCAT44(uVar9 + 5,uVar31) & 0xffffffffff;
              }
            }
          }
          else {
            uVar40 = CONCAT44(uVar13,uVar31);
          }
          if ((float)piVar24[0x183] == 0.0) {
            piVar24[0x183] = (int)(float)uVar13;
          }
          if ((float)piVar24[0x184] == 0.0) {
            piVar24[0x184] = (int)(float)*(byte *)piVar24[0xdc];
          }
          bVar14 = (char)piVar24[0x182] + 1;
          *(byte *)(piVar24 + 0x182) = bVar14;
          uVar9 = (uint)(uVar40 >> 0x20);
          if (bVar14 < 0x65) {
            if (0x3b < bVar14) goto code_r0x0c6d87a8;
            FUN_0c6d7c9c(piVar24);
            fVar25 = (float)FUN_0c6d7214(*(undefined4 *)(piVar24[0xdc] + 0x1b8),piVar24[0xdc] + 0xb8
                                         ,0);
            fVar5 = (float)FUN_0c6d727c(*(undefined4 *)(piVar24[0xdc] + 0x1b8));
            FUN_0c6950e8((float)*(byte *)((int)piVar24 + 0x19),piVar24[7]);
            _bStack00000030 = (float *)((uint)(0.0 < fVar25 + 0.5) * (int)(fVar25 + 0.5));
            in_stack_00000094 = (float)*(byte *)(piVar24 + 0x182) / 10.0;
            fVar37 = (float)(_uStack00000040 >> 0x10 & 0xff);
            fVar36 = (float)piVar24[0x181];
            in_stack_00000078 = in_stack_0000003c;
            in_stack_00000084 = in_stack_0000003c - fVar5;
            in_stack_00000090 = fVar37 / 10.0;
            in_stack_0000008c = fVar5;
            in_stack_0000007c = in_stack_00000090;
            in_stack_00000088 = (float)((uint)_bStack00000030 & 0xff) / 10.0;
            in_stack_00000080 = (fVar37 - (float)((uint)_bStack00000030 & 0xff)) / 10.0;
            fVar38 = fVar37;
            if (fVar36 != 0.0) {
              fVar38 = fVar36 * 0.9 + fVar37 * 0.1;
              in_stack_00000090 = fVar38 / 10.0;
            }
            piVar24[0x181] = (int)fVar38;
            if (*(byte *)((int)piVar24 + 0x19) != 0) {
              fVar38 = (float)*(byte *)((int)piVar24 + 0x19);
              if ((fVar38 != fVar25 && fVar38 < fVar25 == (NAN(fVar38) || NAN(fVar25))) &&
                 (fVar36 = ABS((float)piVar24[0x185] - fVar25),
                 (int)((uint)(fVar36 / (ABS((float)piVar24[0x185] - fVar37) + fVar36) < 0.6) << 0x1f
                      ) < 0)) {
                fVar38 = (fVar38 + fVar25) * 0.5;
              }
              if (*(byte *)(piVar24 + 0x182) < 0xf) {
                in_stack_00000088 = fVar25 / 10.0;
              }
              else {
                in_stack_00000088 = fVar38 / 10.0;
              }
            }
            puVar22 = &stack0x00000078;
            puVar27 = (undefined2 *)((int)&stack0x00000048 + 2);
            do {
              uVar31 = *puVar22;
              puVar22 = puVar22 + 1;
              uVar3 = FUN_0c6cf0b4(uVar31);
              puVar27 = puVar27 + 1;
              *puVar27 = uVar3;
            } while (puVar22 != (undefined4 *)&stack0x00000098);
            iVar4 = FUN_0c6cf00c(&stack0x0000004c,0x20);
            fVar38 = (float)FixedToFP(iVar4 * 10,0x20,0x20,10,0,0);
            if ((((float)bStack00000042 < fVar38 == (NAN((float)bStack00000042) || NAN(fVar38))) &&
                (bStack00000042 < 0xaa)) && (5 < *(byte *)(piVar24 + 0x182))) {
              fVar36 = (float)piVar24[0x185];
              uVar41 = uVar40;
              if (fVar36 == 0.0 || fVar36 < 0.0 != NAN(fVar36)) {
code_r0x0c6d856c:
                _bStack00000030 = (float *)((uint)(0.0 < fVar38) * (int)fVar38);
                in_stack_0000004c = (float)((uint)_bStack00000030 & 0xff);
                uVar40 = uVar41 & 0xffffffff;
              }
              else {
                bVar14 = *(byte *)((int)piVar24 + 0x19);
                uVar41 = (ulonglong)CONCAT14(bVar14,(int)uVar40);
                in_stack_0000004c = (float)bVar14;
                fVar37 = in_stack_0000004c - fVar38;
                if ((int)((uint)(fVar37 < 10.0) << 0x1f) < 0) {
                  if (((-1 < (int)((uint)((float)bStack00000042 - (float)piVar24[0x186] < 0.0) <<
                                  0x1f)) || (-1 < (int)((uint)(fVar37 < 0.0) << 0x1f))) ||
                     (uVar40 = uVar41, bVar14 == 0)) goto code_r0x0c6d856c;
                }
                else {
                  fVar36 = fVar36 - fVar37 / 5.0;
                  _bStack00000030 = (float *)((uint)(0.0 < fVar36) * (int)fVar36);
                  uVar40 = uVar40 & 0xffffffff;
                  in_stack_0000004c = (float)((uint)_bStack00000030 & 0xff);
                }
              }
            }
            else {
              in_stack_0000004c = (float)uVar9;
            }
          }
          else {
            *(undefined1 *)(piVar24 + 0x182) = 100;
code_r0x0c6d87a8:
            fVar25 = (float)uVar13;
            fVar38 = -1.0;
            in_stack_0000004c = (float)uVar9;
            fVar5 = in_stack_0000003c;
          }
          uVar2 = FUN_0c6d395c(piVar24[0xdd],&stack0x0000004c);
          cVar26 = '\x01';
          *(undefined1 *)((int)piVar24 + 0x19) = uVar2;
          *(undefined1 *)((int)unaff_r6 + 1) = 1;
          cVar16 = *(char *)((int)piVar24 + 0x19);
          *(char *)((int)unaff_r6 + 2) = cVar16;
          if (in_stack_0000003c == 2.39746 || in_stack_0000003c < 2.39746 != NAN(in_stack_0000003c))
          {
            if (in_stack_0000003c == 1.95515 ||
                in_stack_0000003c < 1.95515 != NAN(in_stack_0000003c)) {
              if (in_stack_0000003c == 0.86234 ||
                  in_stack_0000003c < 0.86234 != NAN(in_stack_0000003c)) {
                cVar26 = '\x03';
              }
              else {
                cVar26 = '\x02';
              }
            }
          }
          else {
            cVar26 = '\0';
          }
          _bStack00000030 = (float *)piVar24[0xd6];
          pfVar23 = (float *)piVar24[10];
          iVar4 = piVar24[0xdb];
          in_stack_00000034 = (float *)piVar24[0xde];
          pfVar33 = pfVar23 + 200;
          pfVar29 = (float *)piVar24[0xb];
          pfVar20 = (float *)piVar24[0xc];
          pfVar7 = _bStack00000030;
          do {
            fVar39 = *pfVar29;
            pfVar29 = pfVar29 + 1;
            fVar36 = *pfVar23;
            pfVar23 = pfVar23 + 1;
            fVar37 = *pfVar20;
            pfVar20 = pfVar20 + 1;
            *pfVar7 = SQRT(fVar39 * fVar39 + fVar36 * fVar36 + fVar37 * fVar37);
            pfVar7 = pfVar7 + 1;
          } while (pfVar23 != pfVar33);
          fVar36 = (float)FUN_0c6d7744(_bStack00000030,_bStack00000030,in_stack_00000034,cVar16);
          fVar37 = (float)FUN_0c6d7744(iVar4 + 0x78,_bStack00000030,in_stack_00000034);
          if (fVar37 == 0.279 || fVar37 < 0.279 != NAN(fVar37)) {
            cVar15 = cVar26;
            if (fVar37 != 0.129 && fVar37 < 0.129 == NAN(fVar37)) {
              iVar4 = (uint)(fVar36 < 0.1) << 0x1f;
              if (iVar4 < 0) {
                cVar16 = '\x01';
              }
              cVar15 = cVar16;
              if (-1 < iVar4) {
                cVar15 = cVar26;
              }
            }
          }
          else {
            iVar4 = (uint)(fVar36 < 0.1) << 0x1f;
            if (iVar4 < 0) {
              cVar16 = '\x02';
            }
            cVar15 = cVar16;
            if (-1 < iVar4) {
              cVar15 = cVar26;
            }
          }
          if (cVar26 == '\0') {
            cVar26 = cVar15;
          }
          *(char *)((int)unaff_r6 + 3) = cVar26;
          if (*(char *)(piVar24[0x189] + 1) != '\0') {
            unaff_r6[1] = piVar24[0x189] + 0x38;
            *(undefined2 *)(unaff_r6 + 2) = 0x33;
          }
          piVar24[0x185] = (int)(float)*(byte *)((int)piVar24 + 0x19);
          piVar24[0x187] = (int)fVar25;
          piVar24[0x186] = (int)(float)(_uStack00000040 >> 0x10 & 0xff);
          if (*(byte *)(piVar24 + 0x182) < 0x3c) {
            iVar4 = (int)cRam2cd5489a;
            _in_stack_00000028 = FUN_0c67ddfc(fVar5);
            _in_stack_00000020 = FUN_0c67ddfc(fVar38);
            _bStack00000030 = (float *)((uint)(0.0 < fVar25 + 0.5) * (int)(fVar25 + 0.5));
            in_stack_00000018 = (uint)_bStack00000030 & 0xff;
            _in_stack_00000010 = FUN_0c67ddfc(in_stack_0000003c);
            FUN_0c36f218(2,0x2cc1fd30,0x2cc2033c,iVar4);
          }
          bVar14 = *(byte *)((int)unaff_r6 + 2);
          if (bVar14 < 0xd8) {
            if (bVar14 < 0x1e) {
              fVar5 = 30.0;
              *(undefined1 *)((int)unaff_r6 + 2) = 0x1e;
            }
            else {
              fVar5 = (float)bVar14;
            }
          }
          else {
            fVar5 = 215.0;
            *(undefined1 *)((int)unaff_r6 + 2) = 0xd7;
          }
          pfVar7 = (float *)FUN_0c6950e8(fVar5,piVar24[0x188]);
          iVar4 = piVar24[0x188];
          if (*(int *)(iVar4 + 4) != *(int *)(iVar4 + 8)) {
            return pfVar7;
          }
          pcVar10 = (char *)&stack0x00000078;
          func_0x0c4c8980(pcVar10,0,0x50);
          if (*(int *)(iVar4 + 4) < 1) goto code_r0x0c6d8918;
          fVar5 = (float)FUN_0c6952cc(iVar4,0);
          _bStack00000030 = (float *)((uint)(0.0 < fVar5) * (int)fVar5);
          iVar21 = 0;
          do {
            uVar9 = (uint)bStack00000030;
            bVar14 = bStack00000030 % 10;
            if (uVar9 < 100) {
              if (uVar9 < 10) {
                pcVar34 = pcVar10;
                if (bVar14 == 0) goto code_r0x0c6d8bf2;
                cVar16 = bVar14 + 0x30;
                iVar30 = 1;
              }
              else {
                iVar30 = 2;
                pcVar34 = pcVar10 + 1;
                *pcVar10 = bStack00000030 / 10 + 0x30;
                if (bVar14 != 0) goto code_r0x0c6d8be6;
code_r0x0c6d8c76:
                cVar16 = '0';
              }
code_r0x0c6d8bec:
              *pcVar34 = cVar16;
              pcVar34 = pcVar10 + iVar30;
            }
            else {
              pcVar34 = pcVar10 + 2;
              *pcVar10 = bStack00000030 / 100 + 0x30;
              pcVar10[1] = (char)((uVar9 % 100) / 10) + '0';
              if (bVar14 != 0) {
                iVar30 = 3;
code_r0x0c6d8be6:
                cVar16 = bVar14 + 0x30;
                goto code_r0x0c6d8bec;
              }
              if (9 < uVar9 % 100) {
                iVar30 = 3;
                goto code_r0x0c6d8c76;
              }
            }
code_r0x0c6d8bf2:
            iVar21 = iVar21 + 1;
            pcVar10 = pcVar34;
            if (*(int *)(iVar4 + 4) <= iVar21) {
code_r0x0c6d8918:
              iVar4 = (int)cRam2cd5489a;
              *pcVar10 = '\0';
              FUN_0c36f218(2,0x2cc1fd30,0x2cc20364,iVar4);
              FUN_0c6951d4(piVar24[0x188]);
              uVar42 = FUN_0c67ddfc((int)uVar40);
              _in_stack_00000010 = uVar42;
              FUN_0c67ddfc(in_stack_0000003c);
              pfVar7 = (float *)FUN_0c36f218(2,0x2cc1fd30,0x2cc20374,iVar4);
              return pfVar7;
            }
            fVar5 = (float)FUN_0c6952cc(iVar4,iVar21);
            _bStack00000030 = (float *)((uint)(0.0 < fVar5) * (int)fVar5);
            pcVar10 = pcVar34 + 1;
            *pcVar34 = ',';
          } while( true );
        }
      }
      uVar9 = 0;
      in_stack_0000005c = _FUN_0c6d8378;
      goto code_r0x0c6d808e;
    case 0x76:
      goto FUN_0c6d7f8a;
    case 0x77:
      goto FUN_0c6d7f86;
    case 0x79:
      goto FUN_0c6d7ef0;
    case 0x7b:
      goto FUN_0c6d7e86;
    }
    pbVar18 = (byte *)(*(byte *)((int)piVar24 + 0x2cd47449) & 2);
    piVar11 = (int *)((uint)*(byte *)((int)piVar24 + 0x2cd47449) << 0x1e);
    unaff_r5 = piVar24;
    if (-1 < (int)piVar11) goto LAB_0c618614;
    iVar4 = 0;
    piVar28 = (int *)0x0;
    *(int **)(unaff_r7 + 0xc) = unaff_r6;
    while (pbVar18 != (byte *)0x0) {
      unaff_r5 = (int *)unaff_r4[0xf];
      pbVar18 = (byte *)unaff_r5[1];
      pbVar8 = (byte *)unaff_r5[2];
      pbVar6 = pbVar18 + 1;
      piVar28 = (int *)((int)piVar24 + (int)piVar28 * 10 + -0x30);
      if (pbVar8 < pbVar6) {
        pfVar7 = unaff_r4;
        if (unaff_r9 <= pbVar8) goto LAB_0c618602;
        unaff_r6 = (int *)((int)pbVar8 << 1);
        iVar21 = FUN_0c61893c(unaff_r4[0xd],*unaff_r5,pbVar8,unaff_r6);
        pbVar18 = (byte *)unaff_r5[1];
        unaff_r5[2] = (int)unaff_r6;
        pbVar6 = pbVar18 + 1;
        *unaff_r5 = iVar21;
        fVar5 = extraout_s0_04;
        uVar31 = extraout_s2_04;
        uVar32 = extraout_s3_04;
        fVar25 = extraout_s15_04;
      }
      else {
        iVar21 = *unaff_r5;
      }
      unaff_r5[1] = (int)pbVar6;
      pbVar18[iVar21] = (byte)piVar24;
      piVar11 = (int *)unaff_r4[0xe];
      pbVar18 = (byte *)*piVar11;
      *piVar11 = (int)(pbVar18 + -1);
      if (pbVar18 == (byte *)0x0) {
        piVar24 = (int *)FUN_0c623a6c(unaff_r4[0xe]);
        *unaff_r4 = (float)piVar24;
        fVar5 = extraout_s0_05;
        uVar31 = extraout_s2_05;
        uVar32 = extraout_s3_05;
        fVar25 = extraout_s15_05;
      }
      else {
        piVar11 = (int *)unaff_r4[0xe];
        pbVar18 = (byte *)piVar11[1];
        piVar11[1] = (int)(pbVar18 + 1);
        piVar24 = (int *)(uint)*pbVar18;
        *unaff_r4 = (float)piVar24;
      }
      if (iVar4 == 2) {
        iVar4 = 3;
        unaff_r6 = *(int **)(unaff_r7 + 0xc);
        unaff_r5 = piVar28;
        goto LAB_0c618138;
      }
      iVar4 = iVar4 + 1;
      pbVar18 = (byte *)(*(byte *)((int)piVar24 + 0x2cd47449) & 2);
    }
    unaff_r6 = *(int **)(unaff_r7 + 0xc);
    pbVar18 = (byte *)0x0;
    unaff_r5 = piVar28;
LAB_0c618138:
    if (0xff < (int)unaff_r5) goto LAB_0c61861c;
    *(int *)((int)unaff_r4[0xf] + 4) = *(int *)((int)unaff_r4[0xf] + 4) - iVar4;
    *(int *)((int)unaff_r4[0xf] + 4) = *(int *)((int)unaff_r4[0xf] + 4) + -1;
    pbVar6 = (byte *)unaff_r4[0xf];
    pbVar18 = *(byte **)(pbVar6 + 4);
    pbVar12 = *(byte **)(pbVar6 + 8);
    pbVar8 = pbVar18 + 1;
    if (pbVar8 <= pbVar12) {
      iVar4 = *(int *)pbVar6;
      pfVar29 = unaff_r4;
      goto LAB_0c617e6e;
    }
    pfVar7 = unaff_r4;
    if (unaff_r9 <= pbVar12) goto LAB_0c618602;
    pfVar29 = (float *)((int)pbVar12 << 1);
    iVar4 = FUN_0c61893c(unaff_r4[0xd],*(undefined4 *)pbVar6,pbVar12,pfVar29);
    pbVar18 = *(byte **)(pbVar6 + 4);
    *(float **)(pbVar6 + 8) = pfVar29;
    pbVar8 = pbVar18 + 1;
    *(int *)pbVar6 = iVar4;
    fVar5 = extraout_s0_01;
    uVar31 = extraout_s2_01;
    uVar32 = extraout_s3_01;
    fVar25 = extraout_s15_01;
LAB_0c617e6e:
    *(byte **)(pbVar6 + 4) = pbVar8;
    pbVar18[iVar4] = (byte)unaff_r5;
  } while( true );
}


