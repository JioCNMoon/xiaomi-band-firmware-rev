// FUN_0c61839c @ 0xc61839c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c6d7e78) overlaps instruction at (ram,0x0c6d7e76)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_0c61839c(undefined4 param_1,undefined4 param_2,int param_3,byte *param_4)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  uint uVar8;
  byte *pbVar9;
  char *pcVar10;
  undefined4 *puVar11;
  uint uVar12;
  byte *pbVar13;
  byte bVar14;
  char cVar15;
  char cVar16;
  ushort uVar17;
  int iVar18;
  byte *pbVar19;
  undefined1 *puVar20;
  float *pfVar21;
  float *unaff_r4;
  float *pfVar22;
  int *piVar23;
  float fVar24;
  int *piVar25;
  int *unaff_r6;
  char cVar26;
  int unaff_r7;
  undefined2 *puVar27;
  int *piVar28;
  byte *unaff_r8;
  byte *unaff_r9;
  float *unaff_r10;
  int iVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  float *pfVar32;
  char *pcVar33;
  bool bVar34;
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
  float fVar35;
  float fVar36;
  float extraout_s15;
  float extraout_s15_00;
  float extraout_s15_01;
  float extraout_s15_02;
  float extraout_s15_03;
  float extraout_s15_04;
  float extraout_s15_05;
  float extraout_s15_06;
  float extraout_s15_07;
  float fVar37;
  float fVar38;
  undefined8 unaff_d8;
  ulonglong uVar39;
  ulonglong uVar40;
  undefined8 uVar41;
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
  
  *(byte **)(param_3 + 4) = param_4 + 1;
  *unaff_r4 = (float)(uint)*param_4;
  pbVar19 = (byte *)(*(int *)((int)unaff_r4[0xf] + 4) - (int)unaff_r10);
  *(byte **)((int)unaff_r4[0xf] + 4) = pbVar19;
  iVar5 = FUN_0c61910c(unaff_r7 + 0x10);
  fVar4 = extraout_s0_06;
  uVar30 = extraout_s2_06;
  uVar31 = extraout_s3_06;
  fVar24 = extraout_s15_06;
  if (0 < iVar5) {
    unaff_r8 = (byte *)((0x17 - iVar5) + unaff_r7);
    *(int **)(unaff_r7 + 0xc) = unaff_r6;
    do {
      piVar25 = (int *)unaff_r4[0xf];
      unaff_r8 = unaff_r8 + 1;
      bVar14 = *unaff_r8;
      unaff_r10 = (float *)(uint)bVar14;
      pbVar19 = (byte *)piVar25[1];
      pbVar13 = (byte *)piVar25[2];
      pbVar9 = pbVar19 + 1;
      if (pbVar13 < pbVar9) {
        pfVar6 = unaff_r4;
        if (unaff_r9 <= pbVar13) goto LAB_0c618602;
        unaff_r6 = (int *)((int)pbVar13 << 1);
        iVar5 = FUN_0c61893c(unaff_r4[0xd],*piVar25,pbVar13,unaff_r6);
        pbVar19 = (byte *)piVar25[1];
        piVar25[2] = (int)unaff_r6;
        pbVar9 = pbVar19 + 1;
        *piVar25 = iVar5;
        fVar4 = extraout_s0_07;
        uVar30 = extraout_s2_07;
        uVar31 = extraout_s3_07;
        fVar24 = extraout_s15_07;
      }
      else {
        iVar5 = *piVar25;
      }
      piVar25[1] = (int)pbVar9;
      pbVar19[iVar5] = bVar14;
    } while (unaff_r8 != (byte *)(unaff_r7 + 0x17));
    unaff_r6 = *(int **)(unaff_r7 + 0xc);
  }
  do {
    piVar25 = (int *)*unaff_r4;
    pfVar6 = unaff_r10;
    while( true ) {
      if (unaff_r6 == piVar25) {
        piVar23 = *(int **)(unaff_r7 + 4);
        uVar30 = *(undefined4 *)(unaff_r7 + 8);
        piVar25 = (int *)unaff_r4[0xf];
        iVar5 = piVar25[1];
        uVar12 = piVar25[2];
        uVar8 = iVar5 + 1;
        if (uVar12 < uVar8) {
          pbVar19 = (byte *)0x7fffffff;
          pfVar6 = unaff_r4;
          if (0x7ffffffe < uVar12) goto LAB_0c618602;
          iVar18 = FUN_0c61893c(unaff_r4[0xd],*piVar25,uVar12,uVar12 << 1);
          iVar5 = piVar25[1];
          piVar25[2] = uVar12 << 1;
          uVar8 = iVar5 + 1;
          *piVar25 = iVar18;
        }
        else {
          iVar18 = *piVar25;
        }
        piVar25[1] = uVar8;
        *(char *)(iVar18 + iVar5) = (char)uVar30;
        iVar5 = *(int *)unaff_r4[0xe];
        *(int *)unaff_r4[0xe] = iVar5 + -1;
        if (iVar5 == 0) {
          fVar4 = (float)FUN_0c623a6c(unaff_r4[0xe]);
        }
        else {
          pbVar19 = *(byte **)((int)unaff_r4[0xe] + 4);
          *(byte **)((int)unaff_r4[0xe] + 4) = pbVar19 + 1;
          fVar4 = (float)(uint)*pbVar19;
        }
        fVar24 = unaff_r4[0xd];
        *unaff_r4 = fVar4;
        iVar5 = FUN_0c61d670(fVar24,*(int *)unaff_r4[0xf] + 1,((int *)unaff_r4[0xf])[1] + -2);
        piVar25 = *(int **)((int)fVar24 + 0xc);
        *(int **)((int)fVar24 + 0xc) = piVar25 + 4;
        *piVar25 = iVar5;
        *(byte *)(piVar25 + 2) = *(byte *)(iVar5 + 4) | 0x40;
        iVar18 = FUN_0c61e48c(fVar24,unaff_r4[0x10],*(int *)((int)fVar24 + 0xc) + -0x10);
        if ((*(byte *)(iVar18 + 8) & 0xf) == 0) {
          *(undefined1 *)(iVar18 + 8) = 0x11;
          if (0 < *(int *)(*(int *)((int)fVar24 + 0x10) + 0xc)) {
            FUN_0c6165e4(fVar24);
          }
        }
        else {
          iVar5 = *(int *)(iVar18 + 0x10);
        }
        *(int *)((int)fVar24 + 0xc) = *(int *)((int)fVar24 + 0xc) + -0x10;
        *piVar23 = iVar5;
        return (float *)0x125;
      }
      if (piVar25 == (int *)0x5c) break;
      if ((int)piVar25 < 0x5d) {
        if ((piVar25 != (int *)0xa) && (piVar25 != (int *)0xd)) {
          if (piVar25 != (int *)0xffffffff) goto LAB_0c617b24;
          FUN_0c616d70(unaff_r4,0x2cc0500c,0x121);
        }
        FUN_0c616d70(unaff_r4,0x2cc0500c,0x125);
        goto LAB_0c618602;
      }
LAB_0c617b24:
      unaff_r8 = (byte *)unaff_r4[0xf];
      pbVar19 = *(byte **)(unaff_r8 + 4);
      pbVar13 = *(byte **)(unaff_r8 + 8);
      pbVar9 = pbVar19 + 1;
      if (pbVar13 < pbVar9) {
        pfVar6 = unaff_r4;
        if (unaff_r9 <= pbVar13) goto LAB_0c618602;
        pfVar6 = (float *)((int)pbVar13 << 1);
        uVar30 = FUN_0c61893c(unaff_r4[0xd],*(undefined4 *)unaff_r8,pbVar13,pfVar6);
        pbVar19 = *(byte **)(unaff_r8 + 4);
        *(float **)(unaff_r8 + 8) = pfVar6;
        *(undefined4 *)unaff_r8 = uVar30;
        pbVar9 = pbVar19 + 1;
        fVar4 = extraout_s0;
        uVar30 = extraout_s2;
        uVar31 = extraout_s3;
        fVar24 = extraout_s15;
      }
      *(byte **)(unaff_r8 + 4) = pbVar9;
      pbVar19[*(int *)unaff_r8] = (byte)piVar25;
      pbVar19 = *(byte **)unaff_r4[0xe];
      *(byte **)unaff_r4[0xe] = pbVar19 + -1;
      if (pbVar19 == (byte *)0x0) {
        piVar25 = (int *)FUN_0c623a6c(unaff_r4[0xe]);
        fVar4 = extraout_s0_03;
        uVar30 = extraout_s2_03;
        uVar31 = extraout_s3_03;
        fVar24 = extraout_s15_03;
      }
      else {
        pbVar19 = *(byte **)((int)unaff_r4[0xe] + 4);
        *(byte **)((int)unaff_r4[0xe] + 4) = pbVar19 + 1;
        piVar25 = (int *)(uint)*pbVar19;
      }
      *unaff_r4 = (float)piVar25;
    }
    piVar25 = (int *)unaff_r4[0xf];
    pbVar19 = (byte *)piVar25[1];
    pbVar13 = (byte *)piVar25[2];
    pbVar9 = pbVar19 + 1;
    if (pbVar13 < pbVar9) {
      pfVar6 = unaff_r4;
      if (unaff_r9 <= pbVar13) {
LAB_0c618602:
        puVar11 = (undefined4 *)0x0;
        FUN_0c616d70(pfVar6,0x2cc04f60);
        FUN_0c616f68(pfVar6,0x2cc05048);
        unaff_r4 = pfVar6;
LAB_0c618614:
        FUN_0c616f68(unaff_r4,0x2cc0506c);
LAB_0c61861c:
        FUN_0c616f68(unaff_r4,0x2cc05084);
        FUN_0c616f68(unaff_r4,0x2cc05060);
        FUN_0c616f68(unaff_r4,0x2cc0503c);
        uVar30 = 0xc61863d;
        uVar41 = FUN_0c616f68(unaff_r4,0x2cc05020);
        iVar18 = (int)((ulonglong)uVar41 >> 0x20);
        iVar5 = (int)uVar41;
        *(float **)(iVar18 + iVar5) = unaff_r4;
        *(int *)(iVar18 * 2) = iVar5;
        *(float **)((int)piVar25 + iVar18) = unaff_r4;
        *(float **)(iVar5 + (int)puVar11) = unaff_r4;
        *(int *)((int)unaff_r4 + iVar18) = iVar5;
        *(float **)(iVar5 + 0x46bd6000) = unaff_r4;
        *(int *)((int)unaff_r4 + iVar5) = iVar5;
        puVar11 = &uStack_8;
        uStack_8 = 0x46bd6000;
        uVar31 = 0xc618667;
        uStack_4 = uVar30;
        iVar5 = FUN_0c616d70(iVar5,iVar18,*(undefined4 *)(iVar5 + 0x10));
        iVar18 = *(int *)(iVar5 + 0x34);
        pfVar6 = (float *)FUN_0c61d670(iVar18);
        piVar23 = *(int **)(iVar18 + 0xc);
        *(int **)(iVar18 + 0xc) = piVar23 + 4;
        *piVar23 = (int)pfVar6;
        *(byte *)(piVar23 + 2) = *(byte *)(pfVar6 + 1) | 0x40;
        iVar5 = FUN_0c61e48c(iVar18,*(undefined4 *)(iVar5 + 0x40),*(int *)(iVar18 + 0xc) + -0x10,
                             piVar23,pbVar19,unaff_r4,piVar25,unaff_r6,puVar11,uVar31);
        if ((*(byte *)(iVar5 + 8) & 0xf) != 0) {
          pfVar6 = *(float **)(iVar5 + 0x10);
          *(int *)(iVar18 + 0xc) = *(int *)(iVar18 + 0xc) + -0x10;
          return pfVar6;
        }
        *(undefined1 *)(iVar5 + 8) = 0x11;
        if (0 < *(int *)(*(int *)(iVar18 + 0x10) + 0xc)) {
          FUN_0c6165e4(iVar18);
          *(int *)(iVar18 + 0xc) = *(int *)(iVar18 + 0xc) + -0x10;
          return pfVar6;
        }
        *(int *)(iVar18 + 0xc) = *(int *)(iVar18 + 0xc) + -0x10;
        return pfVar6;
      }
      unaff_r8 = (byte *)((int)pbVar13 << 1);
      iVar5 = FUN_0c61893c(unaff_r4[0xd],*piVar25,pbVar13,unaff_r8);
      pbVar19 = (byte *)piVar25[1];
      piVar25[2] = (int)unaff_r8;
      pbVar9 = pbVar19 + 1;
      *piVar25 = iVar5;
      fVar4 = extraout_s0_00;
      uVar30 = extraout_s2_00;
      uVar31 = extraout_s3_00;
      fVar24 = extraout_s15_00;
    }
    else {
      iVar5 = *piVar25;
    }
    piVar25[1] = (int)pbVar9;
    pbVar19[iVar5] = 0x5c;
    iVar18 = *(int *)unaff_r4[0xe];
    *(int *)unaff_r4[0xe] = iVar18 + -1;
    if (iVar18 == 0) {
      uVar41 = FUN_0c623a6c(unaff_r4[0xe]);
      piVar23 = (int *)uVar41;
      fVar4 = extraout_s0_02;
      uVar30 = extraout_s2_02;
      uVar31 = extraout_s3_02;
      fVar24 = extraout_s15_02;
    }
    else {
      pbVar9 = *(byte **)((int)unaff_r4[0xe] + 4);
      pbVar19 = pbVar9 + 1;
      uVar41 = CONCAT44(pbVar19,iVar5);
      *(byte **)((int)unaff_r4[0xe] + 4) = pbVar19;
      piVar23 = (int *)(uint)*pbVar9;
    }
    pfVar6 = (float *)uVar41;
    iVar18 = (int)piVar23 + 1;
    *unaff_r4 = (float)piVar23;
    bVar34 = iVar18 == 0x7b;
    iVar5 = 0xc617bc4;
    switch(iVar18) {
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
      pfVar6 = (float *)FUN_0c6d1ba4(*(undefined4 *)((int)piVar23 + 0x231),
                                     *(undefined4 *)((int)piVar23 + 0x235),piVar23[10],piVar23[0xb])
      ;
      return pfVar6;
    case 0xb:
    case 0xe:
      VectorRoundShiftLeft(unaff_d8,1,CONCAT44(uVar31,uVar30));
      *(char *)((int)pfVar6 + 1) = (char)unaff_r7;
      goto code_r0x0c6d7e7e;
    case 0x62:
      pfVar6 = (float *)(unaff_r7 << 0xd);
    case 0x23:
    case 0x28:
    case 0x5d:
      uVar30 = FUN_0c6cd940(pfVar6);
      start_btmsg_client(piVar23[0xd7],uVar30,0x200);
      unaff_r4 = (float *)piVar23[0xd6];
      pfVar21 = (float *)piVar23[0xb];
      pfVar7 = pfVar21 + 199;
      pfVar6 = unaff_r4;
      do {
        pfVar22 = pfVar21 + 1;
        fVar4 = *pfVar21;
        pfVar21 = pfVar21 + 1;
        *pfVar6 = *pfVar22 - fVar4;
        pfVar6 = pfVar6 + 1;
      } while (pfVar7 != pfVar21);
      fVar4 = (float)FUN_0c695c7c(unaff_r4,199);
      pfVar6 = unaff_r4 + 199;
code_r0x0c6d7e7e:
      do {
        fVar24 = *unaff_r4;
FUN_0c6d7e82:
        fVar24 = fVar24 - fVar4;
FUN_0c6d7e86:
        *unaff_r4 = fVar24;
        unaff_r4 = unaff_r4 + 1;
      } while (pfVar6 != unaff_r4);
      uVar30 = FUN_0c6cd940(piVar23[0xde],piVar23[0xd6],199);
      start_btmsg_client(piVar23[0xd8],uVar30,0x200);
      unaff_r4 = (float *)(piVar23[0xdb] + 0x78);
      start_btmsg_client(&stack0x00000038,unaff_r4,800);
      iVar5 = FUN_0c6d7800(&stack0x00000038,piVar23[0xb]);
      pfVar6 = unaff_r4;
      if (iVar5 != 0) {
        pfVar6 = (float *)&stack0x00000038;
      }
      pfVar6 = (float *)FUN_0c6cd940(piVar23[0xde],pfVar6,200,piVar23[0xd6]);
      unaff_r8 = (byte *)unaff_r6[2];
      unaff_r9 = (byte *)unaff_r6[3];
FUN_0c6d7ef0:
      in_stack_00000028 = piVar23[0xd7];
      in_stack_0000002c = piVar23[0xd8];
      in_stack_0000001c = piVar23[0xb];
      in_stack_00000020 = piVar23[0xc];
      in_stack_00000018 = piVar23[10];
      in_stack_00000010 = unaff_r8;
      in_stack_00000014 = unaff_r9;
      in_stack_00000024 = pfVar6;
      _bStack00000030 = unaff_r4;
      in_stack_00000034 = unaff_r4;
      pfVar6 = (float *)FUN_0c6d2760(piVar23[0xdc],&stack0x00000010,
                                     *(undefined1 *)((int)piVar23 + 5),(char)unaff_r6[0x11]);
      puVar20 = (undefined1 *)piVar23[0xdc];
      if (puVar20[0xae] == '\0') {
        *(undefined2 *)(unaff_r7 + 1) = 0;
        return pfVar6;
      }
      *(undefined1 *)(piVar23 + 6) = 1;
      *(ushort *)((int)piVar23 + 0x19) = CONCAT11(*puVar20,*puVar20);
      if (*(char *)((int)piVar23 + 5) == '\x02') {
        *(undefined1 *)(piVar23 + 0xe4) = *puVar20;
        iVar5 = unaff_r6[3];
        piVar23[0xe6] = unaff_r6[2];
        piVar23[0xe7] = iVar5;
      }
      FUN_0c36f218(2,0x2cc1fd30,0x2cc202c0,(int)cRam2cd5489a);
      FUN_0c6950e8((float)*(byte *)((int)piVar23 + 0x19),piVar23[7]);
      pfVar6 = (float *)piVar23[0x188];
      fVar4 = (float)*(byte *)((int)piVar23 + 0x19);
FUN_0c6d7f86:
      pfVar6 = (float *)FUN_0c6950e8(fVar4,pfVar6);
FUN_0c6d7f8a:
      fVar4 = *(float *)(piVar23[0xdc] + 0x20c);
      *(undefined1 *)(unaff_r7 + 1) = 1;
      *(undefined1 *)(unaff_r7 + 2) = *(undefined1 *)((int)piVar23 + 0x19);
      if (fVar4 == 0.8 || fVar4 < 0.8 != NAN(fVar4)) {
        if (fVar4 == 0.6 || fVar4 < 0.6 != NAN(fVar4)) {
          *(bool *)(unaff_r7 + 3) = fVar4 != 0.5 && fVar4 < 0.5 == NAN(fVar4);
        }
        else {
          *(undefined1 *)(unaff_r7 + 3) = 2;
        }
      }
      else {
        *(undefined1 *)(unaff_r7 + 3) = 3;
      }
      return pfVar6;
    case 99:
      iVar5 = 0x18ceff3e;
    case 0x67:
      *piVar23 = iVar5;
      piVar23[1] = iVar18;
      piVar23[2] = (int)piVar23;
      piVar23[3] = unaff_r7;
      *piVar23 = iVar5;
      piVar23[1] = iVar18;
      piVar23[2] = (int)piVar23;
      piVar23[3] = unaff_r7 + 0x27;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x6f:
      goto FUN_0c6d7e82;
    case 0x73:
      goto FUN_0c6d8084;
    case 0x75:
      *(short *)((int)piVar23 + 0x25) = (short)uVar41;
      bVar34 = (int)((ulonglong)uVar41 >> 0x20) == 1;
FUN_0c6d8084:
      if (bVar34) {
        uVar30 = *(undefined4 *)(unaff_r7 + 0x10);
        *(undefined4 *)(unaff_r7 + 0x14) = uVar30;
        *(undefined4 *)(unaff_r7 + 0x18) = uVar30;
        *(undefined4 *)(unaff_r7 + 0x1c) = uVar30;
        if (*(byte *)(piVar23 + 1) != 0) {
          in_stack_0000005c = 0.0;
          uVar8 = 0;
          piVar25 = piVar23 + 0x178;
          do {
            piVar28 = piVar25 + 1;
            uVar8 = uVar8 + 1;
            piVar25 = piVar25 + 1;
            in_stack_0000005c = in_stack_0000005c + (float)(longlong)*piVar28;
          } while (*(byte *)(piVar23 + 1) != uVar8);
code_r0x0c6d808e:
          in_stack_0000005c = in_stack_0000005c / (float)(longlong)(int)uVar8;
          in_stack_00000060 = *(undefined4 *)(unaff_r7 + 0x38);
          in_stack_00000064 = *(undefined4 *)(unaff_r7 + 0x3c);
          in_stack_0000006c = piVar23[10] + 100;
          in_stack_00000068 = *(undefined4 *)(unaff_r7 + 0x40);
          in_stack_00000070 = piVar23[0xb] + 100;
          in_stack_00000074 = piVar23[0xc] + 100;
          FUN_0c6ce284(piVar23[0xdb],&stack0x0000005c);
          uVar1 = in_stack_00000068;
          uVar31 = in_stack_00000064;
          uVar30 = in_stack_00000060;
          uVar8 = (uint)*(ushort *)(piVar23 + 9);
          if (199 < uVar8) {
            *(short *)(piVar23 + 9) = (short)(uVar8 - 0x19);
            bthci_receive(piVar23 + 0xd,piVar23 + 0x26,(uVar8 - 0x19 & 0xffff) << 2);
            uVar8 = (uint)*(ushort *)(piVar23 + 9);
          }
          iVar5 = iRam2cd643d8;
          iVar18 = iRam2cd643d8 + 4;
          piVar23[uVar8 + 0xd] = (int)in_stack_0000005c;
          bthci_receive(iVar5,iVar18,0x3fc);
          *(undefined4 *)(iVar5 + 0x3fc) = uVar30;
          iVar5 = iRam2cd643d4;
          bthci_receive(iRam2cd643d4,iRam2cd643d4 + 4,0x3fc);
          *(undefined4 *)(iVar5 + 0x3fc) = uVar31;
          iVar5 = iRam2cd643d0;
          bthci_receive(iRam2cd643d0,iRam2cd643d0 + 4,0x3fc);
          *(undefined4 *)(iVar5 + 0x3fc) = uVar1;
          uVar17 = (short)piVar23[9] + 1;
          *(ushort *)(piVar23 + 9) = uVar17;
          if (((0x7c < uVar17) && ((char)piVar23[6] == '\0')) && ((ushort)(uVar17 * 0x5c29) < 0xa3e)
             ) {
            FUN_0c6d7dd8(piVar23);
          }
          iVar5 = piVar23[5];
          _uStack00000040 = 0;
          in_stack_00000044 = 0;
          in_stack_00000048 = 0;
          in_stack_0000003c = 0.0;
          piVar23[5] = iVar5 + 1;
          pfVar6 = (float *)FUN_0c6d1018(iVar5 + 1,*(undefined1 *)((int)piVar23 + 5));
          if (unaff_r8 == (byte *)0x0) {
            return pfVar6;
          }
          if (uStack00000040._1_1_ == '\0') {
            return pfVar6;
          }
          uVar30 = FUN_0c695cb8(piVar23[0xb] + 400,100);
          fVar4 = (float)FUN_0c6d3ebc((float)(_uStack00000040 >> 0x10 & 0xff),in_stack_0000003c,
                                      uVar30,piVar23[0x189]);
          if (fVar4 == 0.0 || fVar4 < 0.0 != NAN(fVar4)) {
            bVar14 = bStack00000042;
          }
          else {
            _bStack00000030 = (float *)((uint)(0.0 < fVar4) * (int)fVar4);
            _uStack00000040 = CONCAT12(bStack00000030,uStack00000040);
            bVar14 = bStack00000030;
          }
          uVar12 = (uint)bVar14;
          uVar8 = (uint)*(byte *)(piVar23 + 0xe4);
          fVar4 = (float)uVar8 - (float)uVar12;
          if (fVar4 == 0.0 || fVar4 < 0.0 != NAN(fVar4)) {
            fVar4 = -fVar4;
          }
          if ((*(char *)(unaff_r7 + 0x44) != '\0') && (uVar8 != 0)) {
            fVar24 = *(float *)(piVar23[0xdc] + 0x20c);
            if ((fVar24 != 0.85 && fVar24 < 0.85 == NAN(fVar24)) &&
               (fVar4 != 10.0 && fVar4 < 10.0 == NAN(fVar4))) {
              fVar24 = (float)(longlong)(int)uVar12 / (float)uVar8 + 0.05;
              unaff_d8 = CONCAT44(fVar24,(int)unaff_d8);
              fVar4 = (float)FUN_0c695cb8(piVar23[0xb],200);
              if (fVar24 != 1.0 && fVar24 < 1.0 == NAN(fVar24)) {
                uVar12 = _uStack00000040 >> 0x10 & 0xff;
                if ((-1 < (int)((uint)(fVar4 < 1.0) << 0x1f)) && (0x32 < *(byte *)(piVar23 + 0xe4)))
                goto code_r0x0c6d82e6;
                iVar5 = (int)cRam2cd5489a;
                FUN_0c67ddfc(fVar4);
                FUN_0c36f218(2,0x2cc1fd30,0x2cc20304,iVar5);
                fVar24 = (float)(_uStack00000040 >> 0x10 & 0xff) / fVar24;
                _bStack00000030 = (float *)((uint)(0.0 < fVar24) * (int)fVar24);
                _uStack00000040 = CONCAT12(bStack00000030,uStack00000040);
                FUN_0c36f218(2,0x2cc1fd30,0x2cc20318,iVar5);
              }
              uVar12 = _uStack00000040 >> 0x10 & 0xff;
              if (*(char *)(unaff_r7 + 0x44) == '\0') goto code_r0x0c6d82e6;
              uVar8 = (uint)*(byte *)(piVar23 + 0xe4);
            }
            if ((uVar8 - 1 < 0x32) && (99 < uVar12)) {
              FUN_0c36f218(2,0x2cc1fd30,0x2cc20328,(int)cRam2cd5489a);
              uVar12 = (uint)*(byte *)(piVar23 + 0xe4);
              _uStack00000040 = CONCAT12(*(byte *)(piVar23 + 0xe4),uStack00000040);
            }
          }
code_r0x0c6d82e6:
          bVar14 = *(byte *)((int)piVar23 + 0x1b);
          uVar30 = (undefined4)unaff_d8;
          if (bVar14 < 7) {
            uVar8 = (uint)*(byte *)((int)piVar23 + 0x19);
            fVar4 = (float)bVar14 * 0.1 + 0.2;
            fVar4 = (float)(longlong)(int)uVar8 * (1.0 - fVar4) +
                    (float)(longlong)(int)uVar12 * fVar4;
            _bStack00000030 = (float *)((uint)(0.0 < fVar4) * (int)fVar4);
            *(byte *)((int)piVar23 + 0x1b) = bVar14 + 1;
            uVar39 = (ulonglong)CONCAT14(bStack00000030,uVar30);
            if (*(char *)((int)piVar23 + 5) == '\x01') {
              iVar5 = ((uint)_bStack00000030 & 0xff) - uVar8;
              if (iVar5 < 5) {
                if (iVar5 + 4 < 0 != SCARRY4(iVar5,4)) {
                  uVar39 = CONCAT44(uVar8 - 5,uVar30) & 0xffffffffff;
                }
              }
              else {
                uVar39 = CONCAT44(uVar8 + 5,uVar30) & 0xffffffffff;
              }
            }
          }
          else {
            uVar39 = CONCAT44(uVar12,uVar30);
          }
          if ((float)piVar23[0x183] == 0.0) {
            piVar23[0x183] = (int)(float)uVar12;
          }
          if ((float)piVar23[0x184] == 0.0) {
            piVar23[0x184] = (int)(float)*(byte *)piVar23[0xdc];
          }
          bVar14 = (char)piVar23[0x182] + 1;
          *(byte *)(piVar23 + 0x182) = bVar14;
          uVar8 = (uint)(uVar39 >> 0x20);
          if (bVar14 < 0x65) {
            if (0x3b < bVar14) goto code_r0x0c6d87a8;
            FUN_0c6d7c9c(piVar23);
            fVar24 = (float)FUN_0c6d7214(*(undefined4 *)(piVar23[0xdc] + 0x1b8),piVar23[0xdc] + 0xb8
                                         ,0);
            fVar4 = (float)FUN_0c6d727c(*(undefined4 *)(piVar23[0xdc] + 0x1b8));
            FUN_0c6950e8((float)*(byte *)((int)piVar23 + 0x19),piVar23[7]);
            _bStack00000030 = (float *)((uint)(0.0 < fVar24 + 0.5) * (int)(fVar24 + 0.5));
            in_stack_00000094 = (float)*(byte *)(piVar23 + 0x182) / 10.0;
            fVar36 = (float)(_uStack00000040 >> 0x10 & 0xff);
            fVar35 = (float)piVar23[0x181];
            in_stack_00000078 = in_stack_0000003c;
            in_stack_00000084 = in_stack_0000003c - fVar4;
            in_stack_00000090 = fVar36 / 10.0;
            in_stack_0000008c = fVar4;
            in_stack_0000007c = in_stack_00000090;
            in_stack_00000088 = (float)((uint)_bStack00000030 & 0xff) / 10.0;
            in_stack_00000080 = (fVar36 - (float)((uint)_bStack00000030 & 0xff)) / 10.0;
            fVar37 = fVar36;
            if (fVar35 != 0.0) {
              fVar37 = fVar35 * 0.9 + fVar36 * 0.1;
              in_stack_00000090 = fVar37 / 10.0;
            }
            piVar23[0x181] = (int)fVar37;
            if (*(byte *)((int)piVar23 + 0x19) != 0) {
              fVar37 = (float)*(byte *)((int)piVar23 + 0x19);
              if ((fVar37 != fVar24 && fVar37 < fVar24 == (NAN(fVar37) || NAN(fVar24))) &&
                 (fVar35 = ABS((float)piVar23[0x185] - fVar24),
                 (int)((uint)(fVar35 / (ABS((float)piVar23[0x185] - fVar36) + fVar35) < 0.6) << 0x1f
                      ) < 0)) {
                fVar37 = (fVar37 + fVar24) * 0.5;
              }
              if (*(byte *)(piVar23 + 0x182) < 0xf) {
                in_stack_00000088 = fVar24 / 10.0;
              }
              else {
                in_stack_00000088 = fVar37 / 10.0;
              }
            }
            puVar11 = &stack0x00000078;
            puVar27 = (undefined2 *)((int)&stack0x00000048 + 2);
            do {
              uVar30 = *puVar11;
              puVar11 = puVar11 + 1;
              uVar3 = FUN_0c6cf0b4(uVar30);
              puVar27 = puVar27 + 1;
              *puVar27 = uVar3;
            } while (puVar11 != (undefined4 *)&stack0x00000098);
            iVar5 = FUN_0c6cf00c(&stack0x0000004c,0x20);
            fVar37 = (float)FixedToFP(iVar5 * 10,0x20,0x20,10,0,0);
            if ((((float)bStack00000042 < fVar37 == (NAN((float)bStack00000042) || NAN(fVar37))) &&
                (bStack00000042 < 0xaa)) && (5 < *(byte *)(piVar23 + 0x182))) {
              fVar35 = (float)piVar23[0x185];
              uVar40 = uVar39;
              if (fVar35 == 0.0 || fVar35 < 0.0 != NAN(fVar35)) {
code_r0x0c6d856c:
                _bStack00000030 = (float *)((uint)(0.0 < fVar37) * (int)fVar37);
                in_stack_0000004c = (float)((uint)_bStack00000030 & 0xff);
                uVar39 = uVar40 & 0xffffffff;
              }
              else {
                bVar14 = *(byte *)((int)piVar23 + 0x19);
                uVar40 = (ulonglong)CONCAT14(bVar14,(int)uVar39);
                in_stack_0000004c = (float)bVar14;
                fVar36 = in_stack_0000004c - fVar37;
                if ((int)((uint)(fVar36 < 10.0) << 0x1f) < 0) {
                  if (((-1 < (int)((uint)((float)bStack00000042 - (float)piVar23[0x186] < 0.0) <<
                                  0x1f)) || (-1 < (int)((uint)(fVar36 < 0.0) << 0x1f))) ||
                     (uVar39 = uVar40, bVar14 == 0)) goto code_r0x0c6d856c;
                }
                else {
                  fVar35 = fVar35 - fVar36 / 5.0;
                  _bStack00000030 = (float *)((uint)(0.0 < fVar35) * (int)fVar35);
                  uVar39 = uVar39 & 0xffffffff;
                  in_stack_0000004c = (float)((uint)_bStack00000030 & 0xff);
                }
              }
            }
            else {
              in_stack_0000004c = (float)uVar8;
            }
          }
          else {
            *(undefined1 *)(piVar23 + 0x182) = 100;
code_r0x0c6d87a8:
            fVar24 = (float)uVar12;
            fVar37 = -1.0;
            in_stack_0000004c = (float)uVar8;
            fVar4 = in_stack_0000003c;
          }
          uVar2 = FUN_0c6d395c(piVar23[0xdd],&stack0x0000004c);
          cVar26 = '\x01';
          *(undefined1 *)((int)piVar23 + 0x19) = uVar2;
          *(undefined1 *)((int)unaff_r6 + 1) = 1;
          cVar16 = *(char *)((int)piVar23 + 0x19);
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
          _bStack00000030 = (float *)piVar23[0xd6];
          pfVar22 = (float *)piVar23[10];
          iVar5 = piVar23[0xdb];
          in_stack_00000034 = (float *)piVar23[0xde];
          pfVar32 = pfVar22 + 200;
          pfVar7 = (float *)piVar23[0xb];
          pfVar21 = (float *)piVar23[0xc];
          pfVar6 = _bStack00000030;
          do {
            fVar38 = *pfVar7;
            pfVar7 = pfVar7 + 1;
            fVar35 = *pfVar22;
            pfVar22 = pfVar22 + 1;
            fVar36 = *pfVar21;
            pfVar21 = pfVar21 + 1;
            *pfVar6 = SQRT(fVar38 * fVar38 + fVar35 * fVar35 + fVar36 * fVar36);
            pfVar6 = pfVar6 + 1;
          } while (pfVar22 != pfVar32);
          fVar35 = (float)FUN_0c6d7744(_bStack00000030,_bStack00000030,in_stack_00000034,cVar16);
          fVar36 = (float)FUN_0c6d7744(iVar5 + 0x78,_bStack00000030,in_stack_00000034);
          if (fVar36 == 0.279 || fVar36 < 0.279 != NAN(fVar36)) {
            cVar15 = cVar26;
            if (fVar36 != 0.129 && fVar36 < 0.129 == NAN(fVar36)) {
              iVar5 = (uint)(fVar35 < 0.1) << 0x1f;
              if (iVar5 < 0) {
                cVar16 = '\x01';
              }
              cVar15 = cVar16;
              if (-1 < iVar5) {
                cVar15 = cVar26;
              }
            }
          }
          else {
            iVar5 = (uint)(fVar35 < 0.1) << 0x1f;
            if (iVar5 < 0) {
              cVar16 = '\x02';
            }
            cVar15 = cVar16;
            if (-1 < iVar5) {
              cVar15 = cVar26;
            }
          }
          if (cVar26 == '\0') {
            cVar26 = cVar15;
          }
          *(char *)((int)unaff_r6 + 3) = cVar26;
          if (*(char *)(piVar23[0x189] + 1) != '\0') {
            unaff_r6[1] = piVar23[0x189] + 0x38;
            *(undefined2 *)(unaff_r6 + 2) = 0x33;
          }
          piVar23[0x185] = (int)(float)*(byte *)((int)piVar23 + 0x19);
          piVar23[0x187] = (int)fVar24;
          piVar23[0x186] = (int)(float)(_uStack00000040 >> 0x10 & 0xff);
          if (*(byte *)(piVar23 + 0x182) < 0x3c) {
            iVar5 = (int)cRam2cd5489a;
            _in_stack_00000028 = FUN_0c67ddfc(fVar4);
            _in_stack_00000020 = FUN_0c67ddfc(fVar37);
            _bStack00000030 = (float *)((uint)(0.0 < fVar24 + 0.5) * (int)(fVar24 + 0.5));
            in_stack_00000018 = (uint)_bStack00000030 & 0xff;
            _in_stack_00000010 = FUN_0c67ddfc(in_stack_0000003c);
            FUN_0c36f218(2,0x2cc1fd30,0x2cc2033c,iVar5);
          }
          bVar14 = *(byte *)((int)unaff_r6 + 2);
          if (bVar14 < 0xd8) {
            if (bVar14 < 0x1e) {
              fVar4 = 30.0;
              *(undefined1 *)((int)unaff_r6 + 2) = 0x1e;
            }
            else {
              fVar4 = (float)bVar14;
            }
          }
          else {
            fVar4 = 215.0;
            *(undefined1 *)((int)unaff_r6 + 2) = 0xd7;
          }
          pfVar6 = (float *)FUN_0c6950e8(fVar4,piVar23[0x188]);
          iVar5 = piVar23[0x188];
          if (*(int *)(iVar5 + 4) != *(int *)(iVar5 + 8)) {
            return pfVar6;
          }
          pcVar10 = (char *)&stack0x00000078;
          func_0x0c4c8980(pcVar10,0,0x50);
          if (*(int *)(iVar5 + 4) < 1) goto code_r0x0c6d8918;
          fVar4 = (float)FUN_0c6952cc(iVar5,0);
          _bStack00000030 = (float *)((uint)(0.0 < fVar4) * (int)fVar4);
          iVar18 = 0;
          do {
            uVar8 = (uint)bStack00000030;
            bVar14 = bStack00000030 % 10;
            if (uVar8 < 100) {
              if (uVar8 < 10) {
                pcVar33 = pcVar10;
                if (bVar14 == 0) goto code_r0x0c6d8bf2;
                cVar16 = bVar14 + 0x30;
                iVar29 = 1;
              }
              else {
                iVar29 = 2;
                pcVar33 = pcVar10 + 1;
                *pcVar10 = bStack00000030 / 10 + 0x30;
                if (bVar14 != 0) goto code_r0x0c6d8be6;
code_r0x0c6d8c76:
                cVar16 = '0';
              }
code_r0x0c6d8bec:
              *pcVar33 = cVar16;
              pcVar33 = pcVar10 + iVar29;
            }
            else {
              pcVar33 = pcVar10 + 2;
              *pcVar10 = bStack00000030 / 100 + 0x30;
              pcVar10[1] = (char)((uVar8 % 100) / 10) + '0';
              if (bVar14 != 0) {
                iVar29 = 3;
code_r0x0c6d8be6:
                cVar16 = bVar14 + 0x30;
                goto code_r0x0c6d8bec;
              }
              if (9 < uVar8 % 100) {
                iVar29 = 3;
                goto code_r0x0c6d8c76;
              }
            }
code_r0x0c6d8bf2:
            iVar18 = iVar18 + 1;
            pcVar10 = pcVar33;
            if (*(int *)(iVar5 + 4) <= iVar18) {
code_r0x0c6d8918:
              iVar5 = (int)cRam2cd5489a;
              *pcVar10 = '\0';
              FUN_0c36f218(2,0x2cc1fd30,0x2cc20364,iVar5);
              FUN_0c6951d4(piVar23[0x188]);
              uVar41 = FUN_0c67ddfc((int)uVar39);
              _in_stack_00000010 = uVar41;
              FUN_0c67ddfc(in_stack_0000003c);
              pfVar6 = (float *)FUN_0c36f218(2,0x2cc1fd30,0x2cc20374,iVar5);
              return pfVar6;
            }
            fVar4 = (float)FUN_0c6952cc(iVar5,iVar18);
            _bStack00000030 = (float *)((uint)(0.0 < fVar4) * (int)fVar4);
            pcVar10 = pcVar33 + 1;
            *pcVar33 = ',';
          } while( true );
        }
      }
      uVar8 = 0;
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
    pbVar19 = (byte *)(*(byte *)((int)piVar23 + 0x2cd47449) & 2);
    puVar11 = (undefined4 *)((uint)*(byte *)((int)piVar23 + 0x2cd47449) << 0x1e);
    piVar25 = piVar23;
    if (-1 < (int)puVar11) goto LAB_0c618614;
    iVar5 = 0;
    piVar28 = (int *)0x0;
    *(int **)(unaff_r7 + 0xc) = unaff_r6;
    while (pbVar19 != (byte *)0x0) {
      piVar25 = (int *)unaff_r4[0xf];
      pbVar19 = (byte *)piVar25[1];
      pbVar13 = (byte *)piVar25[2];
      pbVar9 = pbVar19 + 1;
      piVar28 = (int *)((int)piVar23 + (int)piVar28 * 10 + -0x30);
      if (pbVar13 < pbVar9) {
        pfVar6 = unaff_r4;
        if (unaff_r9 <= pbVar13) goto LAB_0c618602;
        unaff_r6 = (int *)((int)pbVar13 << 1);
        iVar18 = FUN_0c61893c(unaff_r4[0xd],*piVar25,pbVar13,unaff_r6);
        pbVar19 = (byte *)piVar25[1];
        piVar25[2] = (int)unaff_r6;
        pbVar9 = pbVar19 + 1;
        *piVar25 = iVar18;
        fVar4 = extraout_s0_04;
        uVar30 = extraout_s2_04;
        uVar31 = extraout_s3_04;
        fVar24 = extraout_s15_04;
      }
      else {
        iVar18 = *piVar25;
      }
      piVar25[1] = (int)pbVar9;
      pbVar19[iVar18] = (byte)piVar23;
      puVar11 = (undefined4 *)unaff_r4[0xe];
      pbVar19 = (byte *)*puVar11;
      *puVar11 = pbVar19 + -1;
      if (pbVar19 == (byte *)0x0) {
        piVar23 = (int *)FUN_0c623a6c(unaff_r4[0xe]);
        *unaff_r4 = (float)piVar23;
        fVar4 = extraout_s0_05;
        uVar30 = extraout_s2_05;
        uVar31 = extraout_s3_05;
        fVar24 = extraout_s15_05;
      }
      else {
        puVar11 = (undefined4 *)unaff_r4[0xe];
        pbVar19 = (byte *)puVar11[1];
        puVar11[1] = pbVar19 + 1;
        piVar23 = (int *)(uint)*pbVar19;
        *unaff_r4 = (float)piVar23;
      }
      if (iVar5 == 2) {
        iVar5 = 3;
        unaff_r6 = *(int **)(unaff_r7 + 0xc);
        piVar25 = piVar28;
        goto LAB_0c618138;
      }
      iVar5 = iVar5 + 1;
      pbVar19 = (byte *)(*(byte *)((int)piVar23 + 0x2cd47449) & 2);
    }
    unaff_r6 = *(int **)(unaff_r7 + 0xc);
    pbVar19 = (byte *)0x0;
    piVar25 = piVar28;
LAB_0c618138:
    if (0xff < (int)piVar25) goto LAB_0c61861c;
    *(int *)((int)unaff_r4[0xf] + 4) = *(int *)((int)unaff_r4[0xf] + 4) - iVar5;
    *(int *)((int)unaff_r4[0xf] + 4) = *(int *)((int)unaff_r4[0xf] + 4) + -1;
    unaff_r8 = (byte *)unaff_r4[0xf];
    pbVar19 = *(byte **)(unaff_r8 + 4);
    pbVar13 = *(byte **)(unaff_r8 + 8);
    pbVar9 = pbVar19 + 1;
    if (pbVar9 <= pbVar13) {
      iVar5 = *(int *)unaff_r8;
      unaff_r10 = unaff_r4;
      goto LAB_0c617e6e;
    }
    pfVar6 = unaff_r4;
    if (unaff_r9 <= pbVar13) goto LAB_0c618602;
    unaff_r10 = (float *)((int)pbVar13 << 1);
    iVar5 = FUN_0c61893c(unaff_r4[0xd],*(undefined4 *)unaff_r8,pbVar13,unaff_r10);
    pbVar19 = *(byte **)(unaff_r8 + 4);
    *(float **)(unaff_r8 + 8) = unaff_r10;
    pbVar9 = pbVar19 + 1;
    *(int *)unaff_r8 = iVar5;
    fVar4 = extraout_s0_01;
    uVar30 = extraout_s2_01;
    uVar31 = extraout_s3_01;
    fVar24 = extraout_s15_01;
LAB_0c617e6e:
    *(byte **)(unaff_r8 + 4) = pbVar9;
    pbVar19[iVar5] = (byte)piVar25;
  } while( true );
}


