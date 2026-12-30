// FUN_0c618418 @ 0xc618418  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c6d7e78) overlaps instruction at (ram,0x0c6d7e76)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_0c618418(float param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  byte *pbVar5;
  float fVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  char *pcVar10;
  byte *pbVar11;
  uint uVar12;
  byte bVar13;
  char cVar14;
  char cVar15;
  ushort uVar16;
  byte *pbVar17;
  int *piVar18;
  undefined1 *puVar19;
  float *pfVar20;
  float *unaff_r4;
  int iVar21;
  undefined4 *puVar22;
  float *pfVar23;
  float fVar24;
  int *unaff_r5;
  int *unaff_r6;
  char cVar25;
  int unaff_r7;
  undefined2 *puVar26;
  int *piVar27;
  byte *unaff_r9;
  float *pfVar28;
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
  
  *unaff_r4 = param_1;
  pbVar17 = (byte *)((uint)*(byte *)((int)param_1 + 0x2cd47449) << 0x1b);
  if (-1 < (int)pbVar17) goto LAB_0c618634;
  pbVar5 = (byte *)FUN_0c618e84();
  pfVar29 = (float *)0x4;
  *(int **)(unaff_r7 + 0xc) = unaff_r6;
  while( true ) {
    unaff_r5 = (int *)unaff_r4[0xf];
    unaff_r6 = (int *)*unaff_r4;
    pbVar17 = (byte *)unaff_r5[1];
    pbVar11 = (byte *)unaff_r5[2];
    pbVar8 = pbVar17 + 1;
    pfVar28 = unaff_r4;
    if (pbVar11 < pbVar8) {
      if (unaff_r9 <= pbVar11) goto LAB_0c618602;
      iVar7 = FUN_0c61893c(unaff_r4[0xd],*unaff_r5,pbVar11,(int)pbVar11 << 1);
      pbVar17 = (byte *)unaff_r5[1];
      unaff_r5[2] = (int)pbVar11 << 1;
      pbVar8 = pbVar17 + 1;
      *unaff_r5 = iVar7;
    }
    else {
      iVar7 = *unaff_r5;
    }
    unaff_r5[1] = (int)pbVar8;
    pbVar17[iVar7] = (byte)unaff_r6;
    param_3 = (int *)unaff_r4[0xe];
    iVar7 = *param_3;
    *param_3 = iVar7 + -1;
    if (iVar7 == 0) {
      fVar6 = (float)FUN_0c623a6c(unaff_r4[0xe]);
    }
    else {
      param_3 = (int *)unaff_r4[0xe];
      pbVar17 = (byte *)param_3[1];
      param_3[1] = (int)(pbVar17 + 1);
      fVar6 = (float)(uint)*pbVar17;
    }
    *unaff_r4 = fVar6;
    pbVar17 = (byte *)(uint)*(byte *)((int)fVar6 + 0x2cd47449);
    unaff_r5 = (int *)((int)pbVar17 << 0x1b);
    if (-1 < (int)unaff_r5) {
      unaff_r6 = *(int **)(unaff_r7 + 0xc);
      if (fVar6 != 1.75162e-43) goto LAB_0c618624;
      iVar7 = *(int *)unaff_r4[0xe];
      *(int *)unaff_r4[0xe] = iVar7 + -1;
      if (iVar7 == 0) {
        fVar6 = (float)FUN_0c623a6c(unaff_r4[0xe]);
      }
      else {
        pbVar17 = *(byte **)((int)unaff_r4[0xe] + 4);
        *(byte **)((int)unaff_r4[0xe] + 4) = pbVar17 + 1;
        fVar6 = (float)(uint)*pbVar17;
      }
      *unaff_r4 = fVar6;
      pbVar17 = (byte *)(*(int *)((int)unaff_r4[0xf] + 4) - (int)pfVar29);
      *(byte **)((int)unaff_r4[0xf] + 4) = pbVar17;
      iVar7 = FUN_0c61910c(unaff_r7 + 0x10,pbVar5);
      fVar6 = extraout_s0_06;
      uVar31 = extraout_s2_06;
      uVar32 = extraout_s3_06;
      fVar24 = extraout_s15_06;
      if (iVar7 < 1) goto LAB_0c617e74;
      pbVar5 = (byte *)((0x17 - iVar7) + unaff_r7);
      *(int **)(unaff_r7 + 0xc) = unaff_r6;
      goto LAB_0c6183de;
    }
    pfVar29 = (float *)((int)pfVar29 + 1);
    if ((byte *)0x7ffffff < pbVar5) break;
    iVar7 = FUN_0c618e84();
    pbVar5 = (byte *)((int)pbVar5 * 0x10 + iVar7);
  }
  goto LAB_0c61860c;
LAB_0c6183de:
  do {
    unaff_r5 = (int *)unaff_r4[0xf];
    pbVar5 = pbVar5 + 1;
    bVar13 = *pbVar5;
    pfVar29 = (float *)(uint)bVar13;
    pbVar17 = (byte *)unaff_r5[1];
    pbVar11 = (byte *)unaff_r5[2];
    pbVar8 = pbVar17 + 1;
    if (pbVar11 < pbVar8) {
      if (unaff_r9 <= pbVar11) goto LAB_0c618602;
      unaff_r6 = (int *)((int)pbVar11 << 1);
      iVar7 = FUN_0c61893c(unaff_r4[0xd],*unaff_r5,pbVar11,unaff_r6);
      pbVar17 = (byte *)unaff_r5[1];
      unaff_r5[2] = (int)unaff_r6;
      pbVar8 = pbVar17 + 1;
      *unaff_r5 = iVar7;
      fVar6 = extraout_s0_07;
      uVar31 = extraout_s2_07;
      uVar32 = extraout_s3_07;
      fVar24 = extraout_s15_07;
    }
    else {
      iVar7 = *unaff_r5;
    }
    unaff_r5[1] = (int)pbVar8;
    pbVar17[iVar7] = bVar13;
  } while (pbVar5 != (byte *)(unaff_r7 + 0x17));
  unaff_r6 = *(int **)(unaff_r7 + 0xc);
LAB_0c617e74:
  do {
    unaff_r5 = (int *)*unaff_r4;
    pfVar28 = pfVar29;
    while( true ) {
      if (unaff_r6 == unaff_r5) {
        piVar18 = *(int **)(unaff_r7 + 4);
        uVar31 = *(undefined4 *)(unaff_r7 + 8);
        unaff_r5 = (int *)unaff_r4[0xf];
        iVar7 = unaff_r5[1];
        uVar12 = unaff_r5[2];
        uVar9 = iVar7 + 1;
        if (uVar12 < uVar9) {
          pbVar17 = (byte *)0x7fffffff;
          pfVar28 = unaff_r4;
          if (0x7ffffffe < uVar12) goto LAB_0c618602;
          iVar21 = FUN_0c61893c(unaff_r4[0xd],*unaff_r5,uVar12,uVar12 << 1);
          iVar7 = unaff_r5[1];
          unaff_r5[2] = uVar12 << 1;
          uVar9 = iVar7 + 1;
          *unaff_r5 = iVar21;
        }
        else {
          iVar21 = *unaff_r5;
        }
        unaff_r5[1] = uVar9;
        *(char *)(iVar21 + iVar7) = (char)uVar31;
        iVar7 = *(int *)unaff_r4[0xe];
        *(int *)unaff_r4[0xe] = iVar7 + -1;
        if (iVar7 == 0) {
          fVar6 = (float)FUN_0c623a6c(unaff_r4[0xe]);
        }
        else {
          pbVar17 = *(byte **)((int)unaff_r4[0xe] + 4);
          *(byte **)((int)unaff_r4[0xe] + 4) = pbVar17 + 1;
          fVar6 = (float)(uint)*pbVar17;
        }
        fVar24 = unaff_r4[0xd];
        *unaff_r4 = fVar6;
        iVar7 = FUN_0c61d670(fVar24,*(int *)unaff_r4[0xf] + 1,((int *)unaff_r4[0xf])[1] + -2);
        piVar27 = *(int **)((int)fVar24 + 0xc);
        *(int **)((int)fVar24 + 0xc) = piVar27 + 4;
        *piVar27 = iVar7;
        *(byte *)(piVar27 + 2) = *(byte *)(iVar7 + 4) | 0x40;
        iVar21 = FUN_0c61e48c(fVar24,unaff_r4[0x10],*(int *)((int)fVar24 + 0xc) + -0x10);
        if ((*(byte *)(iVar21 + 8) & 0xf) == 0) {
          *(undefined1 *)(iVar21 + 8) = 0x11;
          if (0 < *(int *)(*(int *)((int)fVar24 + 0x10) + 0xc)) {
            FUN_0c6165e4(fVar24);
          }
        }
        else {
          iVar7 = *(int *)(iVar21 + 0x10);
        }
        *(int *)((int)fVar24 + 0xc) = *(int *)((int)fVar24 + 0xc) + -0x10;
        *piVar18 = iVar7;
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
      pbVar5 = (byte *)unaff_r4[0xf];
      pbVar17 = *(byte **)(pbVar5 + 4);
      pbVar11 = *(byte **)(pbVar5 + 8);
      pbVar8 = pbVar17 + 1;
      if (pbVar11 < pbVar8) {
        pfVar28 = unaff_r4;
        if (unaff_r9 <= pbVar11) goto LAB_0c618602;
        pfVar28 = (float *)((int)pbVar11 << 1);
        uVar31 = FUN_0c61893c(unaff_r4[0xd],*(undefined4 *)pbVar5,pbVar11,pfVar28);
        pbVar17 = *(byte **)(pbVar5 + 4);
        *(float **)(pbVar5 + 8) = pfVar28;
        *(undefined4 *)pbVar5 = uVar31;
        pbVar8 = pbVar17 + 1;
        fVar6 = extraout_s0;
        uVar31 = extraout_s2;
        uVar32 = extraout_s3;
        fVar24 = extraout_s15;
      }
      *(byte **)(pbVar5 + 4) = pbVar8;
      pbVar17[*(int *)pbVar5] = (byte)unaff_r5;
      pbVar17 = *(byte **)unaff_r4[0xe];
      *(byte **)unaff_r4[0xe] = pbVar17 + -1;
      if (pbVar17 == (byte *)0x0) {
        unaff_r5 = (int *)FUN_0c623a6c(unaff_r4[0xe]);
        fVar6 = extraout_s0_03;
        uVar31 = extraout_s2_03;
        uVar32 = extraout_s3_03;
        fVar24 = extraout_s15_03;
      }
      else {
        pbVar17 = *(byte **)((int)unaff_r4[0xe] + 4);
        *(byte **)((int)unaff_r4[0xe] + 4) = pbVar17 + 1;
        unaff_r5 = (int *)(uint)*pbVar17;
      }
      *unaff_r4 = (float)unaff_r5;
    }
    unaff_r5 = (int *)unaff_r4[0xf];
    pbVar17 = (byte *)unaff_r5[1];
    pbVar11 = (byte *)unaff_r5[2];
    pbVar8 = pbVar17 + 1;
    if (pbVar11 < pbVar8) {
      pfVar28 = unaff_r4;
      if (unaff_r9 <= pbVar11) break;
      pbVar5 = (byte *)((int)pbVar11 << 1);
      iVar7 = FUN_0c61893c(unaff_r4[0xd],*unaff_r5,pbVar11,pbVar5);
      pbVar17 = (byte *)unaff_r5[1];
      unaff_r5[2] = (int)pbVar5;
      pbVar8 = pbVar17 + 1;
      *unaff_r5 = iVar7;
      fVar6 = extraout_s0_00;
      uVar31 = extraout_s2_00;
      uVar32 = extraout_s3_00;
      fVar24 = extraout_s15_00;
    }
    else {
      iVar7 = *unaff_r5;
    }
    unaff_r5[1] = (int)pbVar8;
    pbVar17[iVar7] = 0x5c;
    iVar21 = *(int *)unaff_r4[0xe];
    *(int *)unaff_r4[0xe] = iVar21 + -1;
    if (iVar21 == 0) {
      uVar42 = FUN_0c623a6c(unaff_r4[0xe]);
      piVar18 = (int *)uVar42;
      fVar6 = extraout_s0_02;
      uVar31 = extraout_s2_02;
      uVar32 = extraout_s3_02;
      fVar24 = extraout_s15_02;
    }
    else {
      pbVar8 = *(byte **)((int)unaff_r4[0xe] + 4);
      pbVar17 = pbVar8 + 1;
      uVar42 = CONCAT44(pbVar17,iVar7);
      *(byte **)((int)unaff_r4[0xe] + 4) = pbVar17;
      piVar18 = (int *)(uint)*pbVar8;
    }
    pfVar29 = (float *)uVar42;
    iVar21 = (int)piVar18 + 1;
    *unaff_r4 = (float)piVar18;
    bVar35 = iVar21 == 0x7b;
    iVar7 = 0xc617bc4;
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
      pfVar29 = (float *)FUN_0c6d1ba4(*(undefined4 *)((int)piVar18 + 0x231),
                                      *(undefined4 *)((int)piVar18 + 0x235),piVar18[10],piVar18[0xb]
                                     );
      return pfVar29;
    case 0xb:
    case 0xe:
      VectorRoundShiftLeft(unaff_d8,1,CONCAT44(uVar32,uVar31));
      *(char *)((int)pfVar29 + 1) = (char)unaff_r7;
      goto code_r0x0c6d7e7e;
    case 0x62:
      pfVar29 = (float *)(unaff_r7 << 0xd);
    case 0x23:
    case 0x28:
    case 0x5d:
      uVar31 = FUN_0c6cd940(pfVar29);
      start_btmsg_client(piVar18[0xd7],uVar31,0x200);
      unaff_r4 = (float *)piVar18[0xd6];
      pfVar20 = (float *)piVar18[0xb];
      pfVar28 = pfVar20 + 199;
      pfVar29 = unaff_r4;
      do {
        pfVar23 = pfVar20 + 1;
        fVar6 = *pfVar20;
        pfVar20 = pfVar20 + 1;
        *pfVar29 = *pfVar23 - fVar6;
        pfVar29 = pfVar29 + 1;
      } while (pfVar28 != pfVar20);
      fVar6 = (float)FUN_0c695c7c(unaff_r4,199);
      pfVar29 = unaff_r4 + 199;
code_r0x0c6d7e7e:
      do {
        fVar24 = *unaff_r4;
FUN_0c6d7e82:
        fVar24 = fVar24 - fVar6;
FUN_0c6d7e86:
        *unaff_r4 = fVar24;
        unaff_r4 = unaff_r4 + 1;
      } while (pfVar29 != unaff_r4);
      uVar31 = FUN_0c6cd940(piVar18[0xde],piVar18[0xd6],199);
      start_btmsg_client(piVar18[0xd8],uVar31,0x200);
      unaff_r4 = (float *)(piVar18[0xdb] + 0x78);
      start_btmsg_client(&stack0x00000038,unaff_r4,800);
      iVar7 = FUN_0c6d7800(&stack0x00000038,piVar18[0xb]);
      pfVar29 = unaff_r4;
      if (iVar7 != 0) {
        pfVar29 = (float *)&stack0x00000038;
      }
      pfVar29 = (float *)FUN_0c6cd940(piVar18[0xde],pfVar29,200,piVar18[0xd6]);
      pbVar5 = (byte *)unaff_r6[2];
      unaff_r9 = (byte *)unaff_r6[3];
FUN_0c6d7ef0:
      in_stack_00000028 = piVar18[0xd7];
      in_stack_0000002c = piVar18[0xd8];
      in_stack_0000001c = piVar18[0xb];
      in_stack_00000020 = piVar18[0xc];
      in_stack_00000018 = piVar18[10];
      in_stack_00000010 = pbVar5;
      in_stack_00000014 = unaff_r9;
      in_stack_00000024 = pfVar29;
      _bStack00000030 = unaff_r4;
      in_stack_00000034 = unaff_r4;
      pfVar29 = (float *)FUN_0c6d2760(piVar18[0xdc],&stack0x00000010,
                                      *(undefined1 *)((int)piVar18 + 5),(char)unaff_r6[0x11]);
      puVar19 = (undefined1 *)piVar18[0xdc];
      if (puVar19[0xae] == '\0') {
        *(undefined2 *)(unaff_r7 + 1) = 0;
        return pfVar29;
      }
      *(undefined1 *)(piVar18 + 6) = 1;
      *(ushort *)((int)piVar18 + 0x19) = CONCAT11(*puVar19,*puVar19);
      if (*(char *)((int)piVar18 + 5) == '\x02') {
        *(undefined1 *)(piVar18 + 0xe4) = *puVar19;
        iVar7 = unaff_r6[3];
        piVar18[0xe6] = unaff_r6[2];
        piVar18[0xe7] = iVar7;
      }
      FUN_0c36f218(2,0x2cc1fd30,0x2cc202c0,(int)cRam2cd5489a);
      FUN_0c6950e8((float)*(byte *)((int)piVar18 + 0x19),piVar18[7]);
      pfVar29 = (float *)piVar18[0x188];
      fVar6 = (float)*(byte *)((int)piVar18 + 0x19);
FUN_0c6d7f86:
      pfVar29 = (float *)FUN_0c6950e8(fVar6,pfVar29);
FUN_0c6d7f8a:
      fVar6 = *(float *)(piVar18[0xdc] + 0x20c);
      *(undefined1 *)(unaff_r7 + 1) = 1;
      *(undefined1 *)(unaff_r7 + 2) = *(undefined1 *)((int)piVar18 + 0x19);
      if (fVar6 == 0.8 || fVar6 < 0.8 != NAN(fVar6)) {
        if (fVar6 == 0.6 || fVar6 < 0.6 != NAN(fVar6)) {
          *(bool *)(unaff_r7 + 3) = fVar6 != 0.5 && fVar6 < 0.5 == NAN(fVar6);
        }
        else {
          *(undefined1 *)(unaff_r7 + 3) = 2;
        }
      }
      else {
        *(undefined1 *)(unaff_r7 + 3) = 3;
      }
      return pfVar29;
    case 99:
      iVar7 = 0x18ceff3e;
    case 0x67:
      *piVar18 = iVar7;
      piVar18[1] = iVar21;
      piVar18[2] = (int)piVar18;
      piVar18[3] = unaff_r7;
      *piVar18 = iVar7;
      piVar18[1] = iVar21;
      piVar18[2] = (int)piVar18;
      piVar18[3] = unaff_r7 + 0x27;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x6f:
      goto FUN_0c6d7e82;
    case 0x73:
      goto FUN_0c6d8084;
    case 0x75:
      *(short *)((int)piVar18 + 0x25) = (short)uVar42;
      bVar35 = (int)((ulonglong)uVar42 >> 0x20) == 1;
FUN_0c6d8084:
      if (bVar35) {
        uVar31 = *(undefined4 *)(unaff_r7 + 0x10);
        *(undefined4 *)(unaff_r7 + 0x14) = uVar31;
        *(undefined4 *)(unaff_r7 + 0x18) = uVar31;
        *(undefined4 *)(unaff_r7 + 0x1c) = uVar31;
        if (*(byte *)(piVar18 + 1) != 0) {
          in_stack_0000005c = 0.0;
          uVar9 = 0;
          piVar27 = piVar18 + 0x178;
          do {
            piVar1 = piVar27 + 1;
            uVar9 = uVar9 + 1;
            piVar27 = piVar27 + 1;
            in_stack_0000005c = in_stack_0000005c + (float)(longlong)*piVar1;
          } while (*(byte *)(piVar18 + 1) != uVar9);
code_r0x0c6d808e:
          in_stack_0000005c = in_stack_0000005c / (float)(longlong)(int)uVar9;
          in_stack_00000060 = *(undefined4 *)(unaff_r7 + 0x38);
          in_stack_00000064 = *(undefined4 *)(unaff_r7 + 0x3c);
          in_stack_0000006c = piVar18[10] + 100;
          in_stack_00000068 = *(undefined4 *)(unaff_r7 + 0x40);
          in_stack_00000070 = piVar18[0xb] + 100;
          in_stack_00000074 = piVar18[0xc] + 100;
          FUN_0c6ce284(piVar18[0xdb],&stack0x0000005c);
          uVar2 = in_stack_00000068;
          uVar32 = in_stack_00000064;
          uVar31 = in_stack_00000060;
          uVar9 = (uint)*(ushort *)(piVar18 + 9);
          if (199 < uVar9) {
            *(short *)(piVar18 + 9) = (short)(uVar9 - 0x19);
            bthci_receive(piVar18 + 0xd,piVar18 + 0x26,(uVar9 - 0x19 & 0xffff) << 2);
            uVar9 = (uint)*(ushort *)(piVar18 + 9);
          }
          iVar7 = iRam2cd643d8;
          iVar21 = iRam2cd643d8 + 4;
          piVar18[uVar9 + 0xd] = (int)in_stack_0000005c;
          bthci_receive(iVar7,iVar21,0x3fc);
          *(undefined4 *)(iVar7 + 0x3fc) = uVar31;
          iVar7 = iRam2cd643d4;
          bthci_receive(iRam2cd643d4,iRam2cd643d4 + 4,0x3fc);
          *(undefined4 *)(iVar7 + 0x3fc) = uVar32;
          iVar7 = iRam2cd643d0;
          bthci_receive(iRam2cd643d0,iRam2cd643d0 + 4,0x3fc);
          *(undefined4 *)(iVar7 + 0x3fc) = uVar2;
          uVar16 = (short)piVar18[9] + 1;
          *(ushort *)(piVar18 + 9) = uVar16;
          if (((0x7c < uVar16) && ((char)piVar18[6] == '\0')) && ((ushort)(uVar16 * 0x5c29) < 0xa3e)
             ) {
            FUN_0c6d7dd8(piVar18);
          }
          iVar7 = piVar18[5];
          _uStack00000040 = 0;
          in_stack_00000044 = 0;
          in_stack_00000048 = 0;
          in_stack_0000003c = 0.0;
          piVar18[5] = iVar7 + 1;
          pfVar29 = (float *)FUN_0c6d1018(iVar7 + 1,*(undefined1 *)((int)piVar18 + 5));
          if (pbVar5 == (byte *)0x0) {
            return pfVar29;
          }
          if (uStack00000040._1_1_ == '\0') {
            return pfVar29;
          }
          uVar31 = FUN_0c695cb8(piVar18[0xb] + 400,100);
          fVar6 = (float)FUN_0c6d3ebc((float)(_uStack00000040 >> 0x10 & 0xff),in_stack_0000003c,
                                      uVar31,piVar18[0x189]);
          if (fVar6 == 0.0 || fVar6 < 0.0 != NAN(fVar6)) {
            bVar13 = bStack00000042;
          }
          else {
            _bStack00000030 = (float *)((uint)(0.0 < fVar6) * (int)fVar6);
            _uStack00000040 = CONCAT12(bStack00000030,uStack00000040);
            bVar13 = bStack00000030;
          }
          uVar12 = (uint)bVar13;
          uVar9 = (uint)*(byte *)(piVar18 + 0xe4);
          fVar6 = (float)uVar9 - (float)uVar12;
          if (fVar6 == 0.0 || fVar6 < 0.0 != NAN(fVar6)) {
            fVar6 = -fVar6;
          }
          if ((*(char *)(unaff_r7 + 0x44) != '\0') && (uVar9 != 0)) {
            fVar24 = *(float *)(piVar18[0xdc] + 0x20c);
            if ((fVar24 != 0.85 && fVar24 < 0.85 == NAN(fVar24)) &&
               (fVar6 != 10.0 && fVar6 < 10.0 == NAN(fVar6))) {
              fVar24 = (float)(longlong)(int)uVar12 / (float)uVar9 + 0.05;
              unaff_d8 = CONCAT44(fVar24,(int)unaff_d8);
              fVar6 = (float)FUN_0c695cb8(piVar18[0xb],200);
              if (fVar24 != 1.0 && fVar24 < 1.0 == NAN(fVar24)) {
                uVar12 = _uStack00000040 >> 0x10 & 0xff;
                if ((-1 < (int)((uint)(fVar6 < 1.0) << 0x1f)) && (0x32 < *(byte *)(piVar18 + 0xe4)))
                goto code_r0x0c6d82e6;
                iVar7 = (int)cRam2cd5489a;
                FUN_0c67ddfc(fVar6);
                FUN_0c36f218(2,0x2cc1fd30,0x2cc20304,iVar7);
                fVar24 = (float)(_uStack00000040 >> 0x10 & 0xff) / fVar24;
                _bStack00000030 = (float *)((uint)(0.0 < fVar24) * (int)fVar24);
                _uStack00000040 = CONCAT12(bStack00000030,uStack00000040);
                FUN_0c36f218(2,0x2cc1fd30,0x2cc20318,iVar7);
              }
              uVar12 = _uStack00000040 >> 0x10 & 0xff;
              if (*(char *)(unaff_r7 + 0x44) == '\0') goto code_r0x0c6d82e6;
              uVar9 = (uint)*(byte *)(piVar18 + 0xe4);
            }
            if ((uVar9 - 1 < 0x32) && (99 < uVar12)) {
              FUN_0c36f218(2,0x2cc1fd30,0x2cc20328,(int)cRam2cd5489a);
              uVar12 = (uint)*(byte *)(piVar18 + 0xe4);
              _uStack00000040 = CONCAT12(*(byte *)(piVar18 + 0xe4),uStack00000040);
            }
          }
code_r0x0c6d82e6:
          bVar13 = *(byte *)((int)piVar18 + 0x1b);
          uVar31 = (undefined4)unaff_d8;
          if (bVar13 < 7) {
            uVar9 = (uint)*(byte *)((int)piVar18 + 0x19);
            fVar6 = (float)bVar13 * 0.1 + 0.2;
            fVar6 = (float)(longlong)(int)uVar9 * (1.0 - fVar6) +
                    (float)(longlong)(int)uVar12 * fVar6;
            _bStack00000030 = (float *)((uint)(0.0 < fVar6) * (int)fVar6);
            *(byte *)((int)piVar18 + 0x1b) = bVar13 + 1;
            uVar40 = (ulonglong)CONCAT14(bStack00000030,uVar31);
            if (*(char *)((int)piVar18 + 5) == '\x01') {
              iVar7 = ((uint)_bStack00000030 & 0xff) - uVar9;
              if (iVar7 < 5) {
                if (iVar7 + 4 < 0 != SCARRY4(iVar7,4)) {
                  uVar40 = CONCAT44(uVar9 - 5,uVar31) & 0xffffffffff;
                }
              }
              else {
                uVar40 = CONCAT44(uVar9 + 5,uVar31) & 0xffffffffff;
              }
            }
          }
          else {
            uVar40 = CONCAT44(uVar12,uVar31);
          }
          if ((float)piVar18[0x183] == 0.0) {
            piVar18[0x183] = (int)(float)uVar12;
          }
          if ((float)piVar18[0x184] == 0.0) {
            piVar18[0x184] = (int)(float)*(byte *)piVar18[0xdc];
          }
          bVar13 = (char)piVar18[0x182] + 1;
          *(byte *)(piVar18 + 0x182) = bVar13;
          uVar9 = (uint)(uVar40 >> 0x20);
          if (bVar13 < 0x65) {
            if (0x3b < bVar13) goto code_r0x0c6d87a8;
            FUN_0c6d7c9c(piVar18);
            fVar24 = (float)FUN_0c6d7214(*(undefined4 *)(piVar18[0xdc] + 0x1b8),piVar18[0xdc] + 0xb8
                                         ,0);
            fVar6 = (float)FUN_0c6d727c(*(undefined4 *)(piVar18[0xdc] + 0x1b8));
            FUN_0c6950e8((float)*(byte *)((int)piVar18 + 0x19),piVar18[7]);
            _bStack00000030 = (float *)((uint)(0.0 < fVar24 + 0.5) * (int)(fVar24 + 0.5));
            in_stack_00000094 = (float)*(byte *)(piVar18 + 0x182) / 10.0;
            fVar37 = (float)(_uStack00000040 >> 0x10 & 0xff);
            fVar36 = (float)piVar18[0x181];
            in_stack_00000078 = in_stack_0000003c;
            in_stack_00000084 = in_stack_0000003c - fVar6;
            in_stack_00000090 = fVar37 / 10.0;
            in_stack_0000008c = fVar6;
            in_stack_0000007c = in_stack_00000090;
            in_stack_00000088 = (float)((uint)_bStack00000030 & 0xff) / 10.0;
            in_stack_00000080 = (fVar37 - (float)((uint)_bStack00000030 & 0xff)) / 10.0;
            fVar38 = fVar37;
            if (fVar36 != 0.0) {
              fVar38 = fVar36 * 0.9 + fVar37 * 0.1;
              in_stack_00000090 = fVar38 / 10.0;
            }
            piVar18[0x181] = (int)fVar38;
            if (*(byte *)((int)piVar18 + 0x19) != 0) {
              fVar38 = (float)*(byte *)((int)piVar18 + 0x19);
              if ((fVar38 != fVar24 && fVar38 < fVar24 == (NAN(fVar38) || NAN(fVar24))) &&
                 (fVar36 = ABS((float)piVar18[0x185] - fVar24),
                 (int)((uint)(fVar36 / (ABS((float)piVar18[0x185] - fVar37) + fVar36) < 0.6) << 0x1f
                      ) < 0)) {
                fVar38 = (fVar38 + fVar24) * 0.5;
              }
              if (*(byte *)(piVar18 + 0x182) < 0xf) {
                in_stack_00000088 = fVar24 / 10.0;
              }
              else {
                in_stack_00000088 = fVar38 / 10.0;
              }
            }
            puVar22 = &stack0x00000078;
            puVar26 = (undefined2 *)((int)&stack0x00000048 + 2);
            do {
              uVar31 = *puVar22;
              puVar22 = puVar22 + 1;
              uVar4 = FUN_0c6cf0b4(uVar31);
              puVar26 = puVar26 + 1;
              *puVar26 = uVar4;
            } while (puVar22 != (undefined4 *)&stack0x00000098);
            iVar7 = FUN_0c6cf00c(&stack0x0000004c,0x20);
            fVar38 = (float)FixedToFP(iVar7 * 10,0x20,0x20,10,0,0);
            if ((((float)bStack00000042 < fVar38 == (NAN((float)bStack00000042) || NAN(fVar38))) &&
                (bStack00000042 < 0xaa)) && (5 < *(byte *)(piVar18 + 0x182))) {
              fVar36 = (float)piVar18[0x185];
              uVar41 = uVar40;
              if (fVar36 == 0.0 || fVar36 < 0.0 != NAN(fVar36)) {
code_r0x0c6d856c:
                _bStack00000030 = (float *)((uint)(0.0 < fVar38) * (int)fVar38);
                in_stack_0000004c = (float)((uint)_bStack00000030 & 0xff);
                uVar40 = uVar41 & 0xffffffff;
              }
              else {
                bVar13 = *(byte *)((int)piVar18 + 0x19);
                uVar41 = (ulonglong)CONCAT14(bVar13,(int)uVar40);
                in_stack_0000004c = (float)bVar13;
                fVar37 = in_stack_0000004c - fVar38;
                if ((int)((uint)(fVar37 < 10.0) << 0x1f) < 0) {
                  if (((-1 < (int)((uint)((float)bStack00000042 - (float)piVar18[0x186] < 0.0) <<
                                  0x1f)) || (-1 < (int)((uint)(fVar37 < 0.0) << 0x1f))) ||
                     (uVar40 = uVar41, bVar13 == 0)) goto code_r0x0c6d856c;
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
            *(undefined1 *)(piVar18 + 0x182) = 100;
code_r0x0c6d87a8:
            fVar24 = (float)uVar12;
            fVar38 = -1.0;
            in_stack_0000004c = (float)uVar9;
            fVar6 = in_stack_0000003c;
          }
          uVar3 = FUN_0c6d395c(piVar18[0xdd],&stack0x0000004c);
          cVar25 = '\x01';
          *(undefined1 *)((int)piVar18 + 0x19) = uVar3;
          *(undefined1 *)((int)unaff_r6 + 1) = 1;
          cVar15 = *(char *)((int)piVar18 + 0x19);
          *(char *)((int)unaff_r6 + 2) = cVar15;
          if (in_stack_0000003c == 2.39746 || in_stack_0000003c < 2.39746 != NAN(in_stack_0000003c))
          {
            if (in_stack_0000003c == 1.95515 ||
                in_stack_0000003c < 1.95515 != NAN(in_stack_0000003c)) {
              if (in_stack_0000003c == 0.86234 ||
                  in_stack_0000003c < 0.86234 != NAN(in_stack_0000003c)) {
                cVar25 = '\x03';
              }
              else {
                cVar25 = '\x02';
              }
            }
          }
          else {
            cVar25 = '\0';
          }
          _bStack00000030 = (float *)piVar18[0xd6];
          pfVar23 = (float *)piVar18[10];
          iVar7 = piVar18[0xdb];
          in_stack_00000034 = (float *)piVar18[0xde];
          pfVar33 = pfVar23 + 200;
          pfVar28 = (float *)piVar18[0xb];
          pfVar20 = (float *)piVar18[0xc];
          pfVar29 = _bStack00000030;
          do {
            fVar39 = *pfVar28;
            pfVar28 = pfVar28 + 1;
            fVar36 = *pfVar23;
            pfVar23 = pfVar23 + 1;
            fVar37 = *pfVar20;
            pfVar20 = pfVar20 + 1;
            *pfVar29 = SQRT(fVar39 * fVar39 + fVar36 * fVar36 + fVar37 * fVar37);
            pfVar29 = pfVar29 + 1;
          } while (pfVar23 != pfVar33);
          fVar36 = (float)FUN_0c6d7744(_bStack00000030,_bStack00000030,in_stack_00000034,cVar15);
          fVar37 = (float)FUN_0c6d7744(iVar7 + 0x78,_bStack00000030,in_stack_00000034);
          if (fVar37 == 0.279 || fVar37 < 0.279 != NAN(fVar37)) {
            cVar14 = cVar25;
            if (fVar37 != 0.129 && fVar37 < 0.129 == NAN(fVar37)) {
              iVar7 = (uint)(fVar36 < 0.1) << 0x1f;
              if (iVar7 < 0) {
                cVar15 = '\x01';
              }
              cVar14 = cVar15;
              if (-1 < iVar7) {
                cVar14 = cVar25;
              }
            }
          }
          else {
            iVar7 = (uint)(fVar36 < 0.1) << 0x1f;
            if (iVar7 < 0) {
              cVar15 = '\x02';
            }
            cVar14 = cVar15;
            if (-1 < iVar7) {
              cVar14 = cVar25;
            }
          }
          if (cVar25 == '\0') {
            cVar25 = cVar14;
          }
          *(char *)((int)unaff_r6 + 3) = cVar25;
          if (*(char *)(piVar18[0x189] + 1) != '\0') {
            unaff_r6[1] = piVar18[0x189] + 0x38;
            *(undefined2 *)(unaff_r6 + 2) = 0x33;
          }
          piVar18[0x185] = (int)(float)*(byte *)((int)piVar18 + 0x19);
          piVar18[0x187] = (int)fVar24;
          piVar18[0x186] = (int)(float)(_uStack00000040 >> 0x10 & 0xff);
          if (*(byte *)(piVar18 + 0x182) < 0x3c) {
            iVar7 = (int)cRam2cd5489a;
            _in_stack_00000028 = FUN_0c67ddfc(fVar6);
            _in_stack_00000020 = FUN_0c67ddfc(fVar38);
            _bStack00000030 = (float *)((uint)(0.0 < fVar24 + 0.5) * (int)(fVar24 + 0.5));
            in_stack_00000018 = (uint)_bStack00000030 & 0xff;
            _in_stack_00000010 = FUN_0c67ddfc(in_stack_0000003c);
            FUN_0c36f218(2,0x2cc1fd30,0x2cc2033c,iVar7);
          }
          bVar13 = *(byte *)((int)unaff_r6 + 2);
          if (bVar13 < 0xd8) {
            if (bVar13 < 0x1e) {
              fVar6 = 30.0;
              *(undefined1 *)((int)unaff_r6 + 2) = 0x1e;
            }
            else {
              fVar6 = (float)bVar13;
            }
          }
          else {
            fVar6 = 215.0;
            *(undefined1 *)((int)unaff_r6 + 2) = 0xd7;
          }
          pfVar29 = (float *)FUN_0c6950e8(fVar6,piVar18[0x188]);
          iVar7 = piVar18[0x188];
          if (*(int *)(iVar7 + 4) != *(int *)(iVar7 + 8)) {
            return pfVar29;
          }
          pcVar10 = (char *)&stack0x00000078;
          func_0x0c4c8980(pcVar10,0,0x50);
          if (*(int *)(iVar7 + 4) < 1) goto code_r0x0c6d8918;
          fVar6 = (float)FUN_0c6952cc(iVar7,0);
          _bStack00000030 = (float *)((uint)(0.0 < fVar6) * (int)fVar6);
          iVar21 = 0;
          do {
            uVar9 = (uint)bStack00000030;
            bVar13 = bStack00000030 % 10;
            if (uVar9 < 100) {
              if (uVar9 < 10) {
                pcVar34 = pcVar10;
                if (bVar13 == 0) goto code_r0x0c6d8bf2;
                cVar15 = bVar13 + 0x30;
                iVar30 = 1;
              }
              else {
                iVar30 = 2;
                pcVar34 = pcVar10 + 1;
                *pcVar10 = bStack00000030 / 10 + 0x30;
                if (bVar13 != 0) goto code_r0x0c6d8be6;
code_r0x0c6d8c76:
                cVar15 = '0';
              }
code_r0x0c6d8bec:
              *pcVar34 = cVar15;
              pcVar34 = pcVar10 + iVar30;
            }
            else {
              pcVar34 = pcVar10 + 2;
              *pcVar10 = bStack00000030 / 100 + 0x30;
              pcVar10[1] = (char)((uVar9 % 100) / 10) + '0';
              if (bVar13 != 0) {
                iVar30 = 3;
code_r0x0c6d8be6:
                cVar15 = bVar13 + 0x30;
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
            if (*(int *)(iVar7 + 4) <= iVar21) {
code_r0x0c6d8918:
              iVar7 = (int)cRam2cd5489a;
              *pcVar10 = '\0';
              FUN_0c36f218(2,0x2cc1fd30,0x2cc20364,iVar7);
              FUN_0c6951d4(piVar18[0x188]);
              uVar42 = FUN_0c67ddfc((int)uVar40);
              _in_stack_00000010 = uVar42;
              FUN_0c67ddfc(in_stack_0000003c);
              pfVar29 = (float *)FUN_0c36f218(2,0x2cc1fd30,0x2cc20374,iVar7);
              return pfVar29;
            }
            fVar6 = (float)FUN_0c6952cc(iVar7,iVar21);
            _bStack00000030 = (float *)((uint)(0.0 < fVar6) * (int)fVar6);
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
    pbVar17 = (byte *)(*(byte *)((int)piVar18 + 0x2cd47449) & 2);
    param_3 = (int *)((uint)*(byte *)((int)piVar18 + 0x2cd47449) << 0x1e);
    unaff_r5 = piVar18;
    if (-1 < (int)param_3) goto LAB_0c618614;
    iVar7 = 0;
    piVar27 = (int *)0x0;
    *(int **)(unaff_r7 + 0xc) = unaff_r6;
    while (pbVar17 != (byte *)0x0) {
      unaff_r5 = (int *)unaff_r4[0xf];
      pbVar17 = (byte *)unaff_r5[1];
      pbVar8 = (byte *)unaff_r5[2];
      pbVar5 = pbVar17 + 1;
      piVar27 = (int *)((int)piVar18 + (int)piVar27 * 10 + -0x30);
      if (pbVar8 < pbVar5) {
        pfVar28 = unaff_r4;
        if (unaff_r9 <= pbVar8) goto LAB_0c618602;
        unaff_r6 = (int *)((int)pbVar8 << 1);
        iVar21 = FUN_0c61893c(unaff_r4[0xd],*unaff_r5,pbVar8,unaff_r6);
        pbVar17 = (byte *)unaff_r5[1];
        unaff_r5[2] = (int)unaff_r6;
        pbVar5 = pbVar17 + 1;
        *unaff_r5 = iVar21;
        fVar6 = extraout_s0_04;
        uVar31 = extraout_s2_04;
        uVar32 = extraout_s3_04;
        fVar24 = extraout_s15_04;
      }
      else {
        iVar21 = *unaff_r5;
      }
      unaff_r5[1] = (int)pbVar5;
      pbVar17[iVar21] = (byte)piVar18;
      param_3 = (int *)unaff_r4[0xe];
      pbVar17 = (byte *)*param_3;
      *param_3 = (int)(pbVar17 + -1);
      if (pbVar17 == (byte *)0x0) {
        piVar18 = (int *)FUN_0c623a6c(unaff_r4[0xe]);
        *unaff_r4 = (float)piVar18;
        fVar6 = extraout_s0_05;
        uVar31 = extraout_s2_05;
        uVar32 = extraout_s3_05;
        fVar24 = extraout_s15_05;
      }
      else {
        param_3 = (int *)unaff_r4[0xe];
        pbVar17 = (byte *)param_3[1];
        param_3[1] = (int)(pbVar17 + 1);
        piVar18 = (int *)(uint)*pbVar17;
        *unaff_r4 = (float)piVar18;
      }
      if (iVar7 == 2) {
        iVar7 = 3;
        unaff_r6 = *(int **)(unaff_r7 + 0xc);
        unaff_r5 = piVar27;
        goto LAB_0c618138;
      }
      iVar7 = iVar7 + 1;
      pbVar17 = (byte *)(*(byte *)((int)piVar18 + 0x2cd47449) & 2);
    }
    unaff_r6 = *(int **)(unaff_r7 + 0xc);
    pbVar17 = (byte *)0x0;
    unaff_r5 = piVar27;
LAB_0c618138:
    if (0xff < (int)unaff_r5) goto LAB_0c61861c;
    *(int *)((int)unaff_r4[0xf] + 4) = *(int *)((int)unaff_r4[0xf] + 4) - iVar7;
    *(int *)((int)unaff_r4[0xf] + 4) = *(int *)((int)unaff_r4[0xf] + 4) + -1;
    pbVar5 = (byte *)unaff_r4[0xf];
    pbVar17 = *(byte **)(pbVar5 + 4);
    pbVar11 = *(byte **)(pbVar5 + 8);
    pbVar8 = pbVar17 + 1;
    if (pbVar8 <= pbVar11) {
      iVar7 = *(int *)pbVar5;
      pfVar29 = unaff_r4;
      goto LAB_0c617e6e;
    }
    pfVar28 = unaff_r4;
    if (unaff_r9 <= pbVar11) break;
    pfVar29 = (float *)((int)pbVar11 << 1);
    iVar7 = FUN_0c61893c(unaff_r4[0xd],*(undefined4 *)pbVar5,pbVar11,pfVar29);
    pbVar17 = *(byte **)(pbVar5 + 4);
    *(float **)(pbVar5 + 8) = pfVar29;
    pbVar8 = pbVar17 + 1;
    *(int *)pbVar5 = iVar7;
    fVar6 = extraout_s0_01;
    uVar31 = extraout_s2_01;
    uVar32 = extraout_s3_01;
    fVar24 = extraout_s15_01;
LAB_0c617e6e:
    *(byte **)(pbVar5 + 4) = pbVar8;
    pbVar17[iVar7] = (byte)unaff_r5;
  } while( true );
LAB_0c618602:
  param_3 = (int *)0x0;
  FUN_0c616d70(pfVar28,0x2cc04f60);
  unaff_r4 = pfVar28;
LAB_0c61860c:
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
  iVar7 = (int)uVar42;
  *(float **)(iVar21 + iVar7) = unaff_r4;
  *(int *)(iVar21 * 2) = iVar7;
  *(float **)((int)unaff_r5 + iVar21) = unaff_r4;
  *(float **)(iVar7 + (int)param_3) = unaff_r4;
  *(int *)((int)unaff_r4 + iVar21) = iVar7;
  *(float **)(iVar7 + 0x46bd6000) = unaff_r4;
  *(int *)((int)unaff_r4 + iVar7) = iVar7;
  puVar22 = &uStack_8;
  uStack_8 = 0x46bd6000;
  uVar32 = 0xc618667;
  uStack_4 = uVar31;
  iVar7 = FUN_0c616d70(iVar7,iVar21,*(undefined4 *)(iVar7 + 0x10));
  iVar21 = *(int *)(iVar7 + 0x34);
  pfVar29 = (float *)FUN_0c61d670(iVar21);
  piVar18 = *(int **)(iVar21 + 0xc);
  *(int **)(iVar21 + 0xc) = piVar18 + 4;
  *piVar18 = (int)pfVar29;
  *(byte *)(piVar18 + 2) = *(byte *)(pfVar29 + 1) | 0x40;
  iVar7 = FUN_0c61e48c(iVar21,*(undefined4 *)(iVar7 + 0x40),*(int *)(iVar21 + 0xc) + -0x10,piVar18,
                       pbVar17,unaff_r4,unaff_r5,unaff_r6,puVar22,uVar32);
  if ((*(byte *)(iVar7 + 8) & 0xf) != 0) {
    pfVar29 = *(float **)(iVar7 + 0x10);
    *(int *)(iVar21 + 0xc) = *(int *)(iVar21 + 0xc) + -0x10;
    return pfVar29;
  }
  *(undefined1 *)(iVar7 + 8) = 0x11;
  if (0 < *(int *)(*(int *)(iVar21 + 0x10) + 0xc)) {
    FUN_0c6165e4(iVar21);
    *(int *)(iVar21 + 0xc) = *(int *)(iVar21 + 0xc) + -0x10;
    return pfVar29;
  }
  *(int *)(iVar21 + 0xc) = *(int *)(iVar21 + 0xc) + -0x10;
  return pfVar29;
}


