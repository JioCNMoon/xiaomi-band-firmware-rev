// FUN_0ca467e8 @ 0xca467e8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca46c22) */
/* WARNING: Removing unreachable block (ram,0x0ca46c4a) */
/* WARNING: Removing unreachable block (ram,0x0ca46ccc) */
/* WARNING: Removing unreachable block (ram,0x0ca46cd2) */
/* WARNING: Removing unreachable block (ram,0x0ca46cda) */
/* WARNING: Removing unreachable block (ram,0x0ca46c82) */
/* WARNING: Removing unreachable block (ram,0x0ca46c8a) */
/* WARNING: Removing unreachable block (ram,0x0ca46ca2) */
/* WARNING: Removing unreachable block (ram,0x0ca46caa) */
/* WARNING: Removing unreachable block (ram,0x0ca46cb2) */
/* WARNING: Removing unreachable block (ram,0x0ca46cba) */
/* WARNING: Removing unreachable block (ram,0x0ca46cdc) */
/* WARNING: Removing unreachable block (ram,0x0ca46816) */
/* WARNING: Removing unreachable block (ram,0x0ca4681e) */
/* WARNING: Removing unreachable block (ram,0x0ca46826) */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0ca467e8(uint param_1,undefined4 param_2,uint param_3)

{
  byte *pbVar1;
  code *pcVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  undefined1 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  short sVar9;
  uint uVar10;
  short *psVar11;
  uint uVar12;
  undefined2 *puVar13;
  uint uVar14;
  uint *puVar15;
  uint *puVar16;
  int iVar17;
  int iVar18;
  uint *puVar19;
  int *piVar20;
  int *unaff_r5;
  uint *unaff_r6;
  undefined4 uVar21;
  uint *puVar22;
  uint *unaff_r7;
  uint uVar23;
  undefined1 *puVar24;
  undefined4 *in_r12;
  uint *puVar25;
  uint in_lr;
  bool bVar26;
  char in_OV;
  bool bVar27;
  bool bVar28;
  undefined4 in_cr1;
  undefined8 in_d17;
  undefined8 in_d20;
  
  puVar22 = (uint *)register0x00000054;
code_r0x0ca467e8:
  puVar15 = (uint *)((int)unaff_r5 << 2);
  uVar8 = SUB42(unaff_r7,0);
  *(undefined2 *)(param_3 + 4) = uVar8;
  puVar16 = puVar15;
  if (((uint)unaff_r5 & 0x40000000) != 0) goto LAB_0ca46730;
  bVar27 = (int)unaff_r5 << 6 < 0;
  *(undefined2 *)(param_3 + 4) = uVar8;
  if (bVar27) {
    *(undefined2 *)(param_3 + 4) = uVar8;
    *(undefined2 *)(param_3 + 4) = uVar8;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (bVar27 == (bool)in_OV) {
    if (!bVar27) {
      *(short *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = (short)param_1;
      *(undefined2 *)(param_3 + 4) = uVar8;
                    /* WARNING: Does not return */
      pcVar2 = (code *)software_udf(0x24,0xca46834);
      (*pcVar2)();
    }
    uVar12 = (uint)*(byte *)((int)unaff_r6 + 0x1e);
    puVar16 = (uint *)((int)unaff_r5 << 10);
    bVar26 = (int)puVar16 < 0;
    bVar27 = puVar16 == (uint *)0x0;
    *(undefined2 *)(param_3 + 4) = uVar8;
    puVar25 = puVar22;
    if (!bVar26) goto LAB_0ca467a0;
    if (bVar26 != (bool)in_OV) {
      *(short *)(param_3 + 4) = (short)*(char *)(param_1 + 0xb1);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    puVar19 = (uint *)(uint)*(byte *)((int)unaff_r7 + 0x1f);
    if (in_OV == '\0') {
      *(undefined2 *)(param_3 + 4) = uVar8;
LAB_0ca46760:
      *(short *)(param_3 + 4) = (short)unaff_r7;
      uVar12 = puVar19[2];
      if (in_OV != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      iVar18 = *(int *)(*(byte *)((int)unaff_r7 + 0x1f) + 4);
      uVar21 = *(undefined4 *)(*(byte *)((int)unaff_r7 + 0x1f) + 8);
      *(short *)(*(byte *)(puVar19[3] + 0x1e) + 0x20) = (short)param_1;
      *(short *)(param_3 + 4) = (short)uVar21;
      bVar26 = (int)(uVar12 << 10) < 0;
      *(short *)(param_3 + 4) = (short)*(undefined4 *)(iVar18 + 4);
      unaff_r6 = *(uint **)(uVar12 + 8);
      piVar20 = (int *)(uVar12 + 0xc);
      puVar25 = puVar22;
LAB_0ca46780:
      if (bVar26 != (bool)in_OV) {
        halt_baddata();
      }
      unaff_r5 = (int *)piVar20[1];
      *(short *)(*piVar20 + 4) = (short)piVar20[2];
      if ((int)unaff_r5 << 10 < 0 != (bool)in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      puVar22 = (uint *)((int *)unaff_r6[1])[2];
      iVar18 = (int)unaff_r5 * 0x40;
      bVar26 = iVar18 < 0;
      bVar27 = iVar18 == 0;
      *(short *)(*(int *)unaff_r6[1] + 4) = (short)puVar22;
      param_3 = *puVar22;
      puVar16 = (uint *)puVar22[1];
      unaff_r7 = (uint *)puVar22[3];
      uVar12 = (uint)*(byte *)(iVar18 + 0x1e);
LAB_0ca467a0:
      uVar8 = (undefined2)param_1;
      *(undefined2 *)(uVar12 + 0x20) = uVar8;
      *(short *)(param_3 + 4) = (short)unaff_r7;
      param_3 = *unaff_r7;
      unaff_r6 = (uint *)unaff_r7[1];
      unaff_r7 = (uint *)unaff_r7[2];
      psVar11 = (short *)(uint)*(byte *)((int)unaff_r6 + 0x1e);
      if (bVar26 != (bool)in_OV) {
        halt_baddata();
      }
      uVar7 = SUB42(unaff_r7,0);
      if (bVar27) {
        *(undefined2 *)(param_3 + 4) = uVar7;
        *(undefined2 *)(param_3 + 4) = uVar7;
        *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 4) = uVar7;
        bVar3 = *(byte *)((int)unaff_r6 + 0x1e);
        *psVar11 = (short)(param_1 << 7);
        *(undefined2 *)(bVar3 + 4) = uVar7;
        *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 4) = uVar7;
        param_3 = (uint)*(byte *)((int)unaff_r6 + 0x1e);
        if (in_OV == '\0') {
LAB_0ca46894:
          unaff_r7 = (uint *)*in_r12;
          *(short *)(param_3 + 4) = (short)unaff_r7;
LAB_0ca4689c:
          *(short *)(param_3 + 4) = (short)unaff_r7;
        }
        else {
          param_3 = (uint)*(byte *)((int)unaff_r6 + 0x1e);
          if (in_OV != '\0') {
            *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 4) = uVar7;
            unaff_r7 = (uint *)0x0;
            *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 4) = 0;
            uVar12 = (uint)unaff_r5 >> 0x12;
            *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 4) = 0;
            param_3 = (uint)*(byte *)((int)unaff_r6 + 0x1e);
            if (in_OV == '\0') goto LAB_0ca4689c;
            uVar23 = (int)unaff_r5 * 0x40000;
            *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 4) = 0;
            if (in_OV == '\0') {
LAB_0ca46aa4:
              bVar3 = *(byte *)((int)unaff_r6 + 0x1e);
              *psVar11 = 0;
              *(undefined2 *)(bVar3 + 4) = 0;
LAB_0ca46aac:
              uVar10 = (int)unaff_r6 - (int)unaff_r5;
              if ((int)unaff_r5 <= (int)unaff_r6) goto LAB_0ca46ad4;
LAB_0ca46ab4:
              bVar3 = *(byte *)((int)unaff_r6 + 0x1e);
              psVar11[0x10] = (short)uVar10;
              *(undefined2 *)(bVar3 + 4) = 0;
LAB_0ca46abc:
              bVar3 = *(byte *)((int)unaff_r6 + 0x1e);
              *psVar11 = (short)uVar10;
              *(undefined2 *)(bVar3 + 4) = 0;
            }
            else {
              param_3 = (uint)*(byte *)((int)unaff_r6 + 0x1e);
              if ((int)unaff_r6 >> 7 < 0 == (bool)in_OV) goto LAB_0ca468b4;
              bVar3 = *(byte *)((int)unaff_r6 + 0x1e);
              psVar11[0x10] = (short)(uVar23 >> 8);
              *(undefined2 *)(bVar3 + 4) = 0;
              uVar10 = 0;
              *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 4) = 0;
              if ((int)uVar23 >> 0xb < 0 == (bool)in_OV) goto LAB_0ca46ab4;
              bVar3 = *(byte *)((int)unaff_r6 + 0x1e);
              *psVar11 = 0;
              *(undefined2 *)(bVar3 + 4) = 0;
              *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 4) = 0;
              bVar3 = *(byte *)((int)unaff_r6 + 0x1e);
              *psVar11 = (short)((int)unaff_r5 >> 0xe);
              *(undefined2 *)(bVar3 + 4) = 0;
              if ((int)unaff_r5 >> 0x1f < 0 == (bool)in_OV) goto LAB_0ca46aac;
              uVar10 = (int)uVar23 >> 0x13;
              if ((int)uVar10 < 0 == (bool)in_OV) goto LAB_0ca46abc;
              bVar3 = *(byte *)((int)unaff_r6 + 0x1e);
              sVar9 = (short)((int)uVar23 >> 0x13);
              *psVar11 = sVar9;
              *(undefined2 *)(bVar3 + 4) = 0;
              if ((int)uVar23 >> 0x1f < 0 != (bool)in_OV) {
                bVar3 = *(byte *)((int)unaff_r6 + 0x1e);
                uVar5 = (ushort)((uint)unaff_r5 >> 0x10);
                psVar11[0x10] = uVar5 >> 2;
                *(undefined2 *)(bVar3 + 4) = 0;
                if (in_OV != '\0') {
                  bVar3 = *(byte *)((int)unaff_r6 + 0x1e);
                  psVar11[0x10] = sVar9;
                  *(undefined2 *)(bVar3 + 4) = 0;
                  bVar3 = *(byte *)((int)unaff_r6 + 0x1e);
                  *psVar11 = sVar9;
                  *(undefined2 *)(bVar3 + 4) = 0;
                  if ((int)unaff_r5 >> 0x1a < 0 != (bool)in_OV) {
                    bVar3 = *(byte *)((int)unaff_r6 + 0x1e);
                    psVar11[0x10] = uVar5 >> 2;
                    *(undefined2 *)(bVar3 + 4) = 0;
                    if (in_OV == '\0') goto LAB_0ca46ad4;
                    bVar3 = *(byte *)((int)unaff_r6 + 0x1e);
                    psVar11[0x10] = uVar5 >> 2;
                    *(undefined2 *)(bVar3 + 4) = 0;
                    uVar14 = (uint)*(byte *)((int)unaff_r6 + 0x1e);
                    if ((int)(uVar10 + (int)psVar11) < 0 == SCARRY4(uVar10,(int)psVar11))
                    goto LAB_0ca46adc;
                    unaff_r5 = (int *)((int)unaff_r5 << 2);
                    *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 4) = 0;
                    bVar3 = *(byte *)((int)unaff_r6 + 0x1e);
                    psVar11[0x10] = sVar9;
                    *(undefined2 *)(bVar3 + 4) = 0;
                    iVar18 = bVar3 - uVar10;
                    bVar3 = *(byte *)((int)unaff_r6 + 0x1e);
                    sVar9 = (short)iVar18;
                    *psVar11 = sVar9;
                    *(undefined2 *)(bVar3 + 4) = 0;
                    sVar9 = (uVar5 >> 2) - sVar9;
                    if (iVar18 <= (int)uVar12) goto LAB_0ca46ad4;
                    bVar3 = *(byte *)((int)unaff_r6 + 0x1e);
                    psVar11[0x10] = sVar9;
                    *(undefined2 *)(bVar3 + 4) = 0;
                    bVar3 = *(byte *)((int)unaff_r6 + 0x1e);
                    *psVar11 = sVar9;
                    *(undefined2 *)(bVar3 + 4) = 0;
                    if (bVar3 <= uVar12) goto LAB_0ca46ad4;
                    bVar3 = *(byte *)(uVar23 + 0x1f);
                    sVar9 = (ushort)*(byte *)((int)unaff_r6 + 0x1e) - (uVar5 >> 2);
                    bVar4 = *(byte *)((int)unaff_r6 + 0x1e);
                    psVar11[0x10] = sVar9;
                    *(undefined2 *)(bVar4 + 4) = 0;
                    bVar4 = *(byte *)((int)unaff_r6 + 0x1e);
                    *psVar11 = sVar9 - (ushort)bVar3;
                    *(undefined2 *)(bVar4 + 4) = 0;
                    if ((short *)(uint)bVar3 <= psVar11) goto LAB_0ca46ad4;
                    bVar3 = *(byte *)((int)unaff_r6 + 0x1e);
                    psVar11[0x10] = -(ushort)*(byte *)(uVar23 + 0x1f);
                    *(undefined2 *)(bVar3 + 4) = 0;
                    goto LAB_0ca46aa4;
                  }
                }
                goto LAB_0ca46acc;
              }
            }
            if (!SCARRY4((int)psVar11,0)) goto LAB_0ca46ad4;
LAB_0ca46acc:
            do {
              bVar3 = *(byte *)((int)unaff_r6 + 0x1e);
              psVar11[0x10] = (short)uVar10;
              *(short *)(bVar3 + 4) = (short)uVar23;
LAB_0ca46ad4:
              uVar14 = (uint)*(byte *)((int)unaff_r6 + 0x1e);
              psVar11[0x10] = (short)uVar12;
              *(short *)(uVar14 + 4) = (short)uVar23;
LAB_0ca46adc:
              bVar3 = *(byte *)((int)unaff_r6 + 0x1e);
              *psVar11 = (short)uVar14 + 2;
              *(short *)(bVar3 + 4) = (short)uVar23;
LAB_0ca46ae4:
              uVar10 = uVar12 + 2;
            } while (uVar12 < 0xfffffffe || uVar10 == 0);
LAB_0ca46aec:
            bVar3 = *(byte *)((int)unaff_r6 + 0x1e);
            psVar11[0x10] = (short)uVar10;
            *(short *)(bVar3 + 4) = (short)uVar23;
LAB_0ca46af4:
            do {
              if (uVar23 < 0xfffffffd) goto LAB_0ca46ad4;
LAB_0ca46afc:
              puVar22 = unaff_r6;
              bVar27 = (uint *)0x2 < puVar22;
              uVar10 = (int)puVar22 - 3;
              unaff_r6 = puVar25 + 0xb0;
              *(short *)(*(byte *)((int)puVar22 + 0x1e) + 4) = (short)uVar23;
LAB_0ca46b04:
              do {
                uRam000000e8 = (undefined2)uVar10;
                uRam00000020 = uRam000000e8;
                *(short *)(*(byte *)((int)puVar25 + 0x2de) + 4) = (short)uVar23;
                do {
                  psVar11 = (short *)0x28;
                  if (!bVar27) goto LAB_0ca46ad4;
                  psVar11 = (short *)0x4c;
                  if (!bVar27) goto LAB_0ca46ae4;
                  uVar8 = (undefined2)uVar23;
                  uRam00000090 = uRam000000e8;
                  *(undefined2 *)(*(byte *)((int)puVar25 + 0x2de) + 4) = uVar8;
                  psVar11 = &uRam000000e8;
                  if (!bVar27) goto LAB_0ca46aec;
                  if (!bVar27) goto LAB_0ca46afc;
                  *(undefined2 *)(*(byte *)((int)puVar25 + 0x2de) + 4) = uVar8;
                  *(undefined2 *)(*(byte *)((int)puVar25 + 0x2de) + 4) = uVar8;
                  *(undefined2 *)(*(byte *)((int)puVar25 + 0x2de) + 4) = uVar8;
                  *(undefined2 *)(*(byte *)((int)puVar25 + 0x2de) + 4) = uVar8;
                  bVar27 = ((uint)unaff_r5 >> 9 & 1) != 0;
                  uVar12 = (uint)unaff_r5 >> 10;
                  *(undefined2 *)(*(byte *)((int)puVar25 + 0x2de) + 4) = uVar8;
                  if (!bVar27) goto LAB_0ca46ae4;
                  if (!bVar27) goto LAB_0ca46af4;
                  if (!bVar27) goto LAB_0ca46b04;
                  *(undefined2 *)(*(byte *)((int)puVar25 + 0x2de) + 4) = uVar8;
                  unaff_r5 = (int *)0x0;
                  *(undefined2 *)(*(byte *)((int)puVar25 + 0x2de) + 4) = uVar8;
                  uVar23 = 0x44;
                  *(undefined2 *)(*(byte *)((int)puVar25 + 0x2de) + 4) = 0x44;
                  if (uVar10 < 5) goto LAB_0ca46afc;
                  bVar27 = 0x53 < uVar10;
                } while (uVar10 < 0x55);
                uVar23 = 0;
                *(undefined2 *)(*(byte *)((int)puVar25 + 0x2de) + 4) = 0;
                uVar12 = 0x2000000;
                *(undefined2 *)(*(byte *)((int)puVar25 + 0x2de) + 4) = 0;
                uVar14 = (uint)*(byte *)((int)puVar25 + 0x2de);
                *(undefined2 *)(uVar14 + 4) = 0;
                bVar3 = bRam0000001f;
                bVar27 = 0x13 < uVar14;
              } while (uVar14 < 0x15);
              unaff_r5 = (int *)0x20000;
              *(undefined2 *)(*(byte *)((int)puVar25 + 0x2de) + 4) = 0;
              *(undefined2 *)(*(byte *)((int)puVar25 + 0x2de) + 4) = 0;
              *(undefined2 *)(*(byte *)((int)puVar25 + 0x2de) + 4) = 0;
              *(undefined2 *)(*(byte *)((int)puVar25 + 0x2de) + 4) = 0;
              if (0x30 < bVar3) {
                puVar16 = (uint *)(uint)bRam0000001f;
                uRam00000108 = 0;
                *(undefined2 *)(*(byte *)((int)puVar25 + 0x2de) + 4) = 0;
                *(undefined2 *)(*(byte *)((int)puVar25 + 0x2de) + 4) = 0;
                iVar18 = 0;
                *(undefined2 *)(*(byte *)((int)puVar25 + 0x2de) + 4) = 0;
                bVar27 = 0xffffff17 < uVar10;
                uVar12 = (int)puVar22 + 0xe5;
                bVar26 = uVar12 == 0;
                uVar8 = (undefined2)uVar12;
                if (bVar27 && !bVar26) {
                  puVar13 = (undefined2 *)0x154;
                  uVar23 = (uint)*(byte *)((int)puVar25 + 0x2de);
                  puVar16 = puVar25 + 0xb0;
                  *(undefined2 *)(uVar23 + 4) = 0;
                  bVar27 = 0xffffff5f < uVar23;
                  bVar26 = uVar23 == 0xffffff60;
                  if (0xffffff60 < uVar23) {
                    uVar23 = (uint)bRam0000001f;
                    uRam00000174 = uVar8;
                    *(undefined2 *)(*(byte *)((int)puVar25 + 0x2de) + 4) = 0;
                    bVar27 = false;
                    iVar17 = 0x200001c;
                    bVar26 = false;
                    goto LAB_0ca46cfc;
                  }
                }
                else {
                  puVar13 = &uRam000000e8;
                  uRam00000108 = uVar8;
                  *(undefined2 *)(*(byte *)((int)puVar25 + 0x2de) + 4) = 0;
                }
                iVar18 = 0;
                uVar10 = 0x20000;
                iVar17 = -0x7f687bf8;
                uVar23 = (uint)*(byte *)((int)puVar25 + 0x2de);
                if (!bVar27 || bVar26) goto LAB_0ca46d2c;
                uVar23 = (uint)bRam0000001f;
                goto LAB_0ca46cfc;
              }
            } while( true );
          }
        }
        *(short *)(param_3 + 4) = (short)unaff_r7;
        uVar23 = coprocessor_movefromRt(0xf,0xb,in_cr1);
        coprocessor_movefromRt2(0xf,0xb,in_cr1);
        *(short *)(param_3 + 4) = (short)uVar23;
LAB_0ca468b4:
        VectorReciprocalSquareRootStep(in_d20,in_d17);
        *(short *)(param_3 + 4) = (short)uVar23;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      while( true ) {
        if (bVar26 != (bool)in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        if (bVar27) {
          *(undefined2 *)(param_3 + 4) = uVar7;
          halt_baddata();
        }
        bVar3 = *(byte *)((int)unaff_r6 + 0x1e);
        puVar19 = (uint *)((int)unaff_r5 << 6);
        bVar26 = (int)puVar19 < 0;
        bVar27 = puVar19 == (uint *)0x0;
        *(undefined2 *)(param_3 + 4) = uVar7;
        puVar22 = puVar25;
        if (bVar27) break;
LAB_0ca467d0:
        uVar12 = (uint)bVar3;
        *(undefined2 *)(uVar12 + 0x20) = uVar8;
        *(undefined2 *)(param_3 + 4) = uVar7;
        if (!bVar27) goto LAB_0ca46758;
        uVar12 = (uint)*(byte *)((int)unaff_r6 + 0x1e);
        if (bVar26 != (bool)in_OV) {
LAB_0ca466f4:
          puVar19 = puVar25 + 0xb0;
          *(undefined2 *)(param_3 + 4) = uVar7;
          if (puVar19 != (uint *)0x0) goto LAB_0ca4675a;
          uVar12 = (int)unaff_r5 << 0xe;
          bVar26 = (int)uVar12 < 0;
          *(undefined2 *)(param_3 + 4) = uVar7;
          piVar20 = unaff_r5;
          if (param_1 == 0) {
            if (bVar26 != (bool)in_OV) goto LAB_0ca4668c;
            param_3 = *puVar25;
            uVar12 = puVar25[2];
            unaff_r5 = (int *)puVar25[3];
            *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = 0;
            *(undefined2 *)(param_3 + 4) = uVar7;
            unaff_r6 = (uint *)puVar25[4];
            puVar25 = puVar25 + 5;
            goto LAB_0ca46718;
          }
          goto LAB_0ca46780;
        }
        if (!bVar27) goto LAB_0ca467a0;
        *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = uVar8;
        *(undefined2 *)(param_3 + 4) = uVar7;
        if (bVar27) goto code_r0x0ca467e8;
      }
      if (bVar26 == (bool)in_OV) {
        uVar12 = (uint)*(byte *)((int)unaff_r7 + 0x1f);
        if (bVar27) {
          bVar3 = *(byte *)((int)unaff_r6 + 0x1e);
          if (bVar26 != (bool)in_OV) goto LAB_0ca466ec;
          puVar19 = (uint *)(uint)*(byte *)((int)unaff_r7 + 0x1f);
          if (bVar27) {
            bVar3 = *(byte *)((int)unaff_r6 + 0x1e);
            goto LAB_0ca467d0;
          }
          goto LAB_0ca46740;
        }
        *(undefined2 *)(param_3 + 4) = uVar7;
        goto LAB_0ca46894;
      }
      puVar15 = puVar16;
      if (bVar26 != (bool)in_OV) goto LAB_0ca4669c;
      uVar12 = (uint)*(byte *)((int)unaff_r7 + 0x1f);
      if (param_1 == 0) {
        *(undefined2 *)(param_3 + 4) = uVar7;
        puVar16 = (uint *)((int)unaff_r5 >> 0x1a);
LAB_0ca466ec:
        param_1 = (int)unaff_r5 << 0x18 | ((uint)unaff_r5 >> 8 & 0xff) << 0x10 |
                  ((uint)unaff_r5 >> 0x10 & 0xff) << 8 | (uint)unaff_r5 >> 0x18;
        in_OV = SBORROW4(uVar12,0xad);
        *(undefined2 *)(param_3 + 4) = uVar7;
        goto LAB_0ca466f4;
      }
LAB_0ca46718:
      if (bVar26 != (bool)in_OV) goto LAB_0ca46694;
      puVar15 = (uint *)*puVar25;
      unaff_r5 = (int *)puVar25[1];
      unaff_r6 = (uint *)puVar25[2];
      puVar22 = puVar25 + 3;
      if (bVar26 != (bool)in_OV) goto LAB_0ca466a4;
      unaff_r7 = (uint *)puVar25[4];
      puVar22 = puVar25 + 5;
      puVar16 = (uint *)((int)unaff_r5 << 6);
      *(short *)(param_3 + 4) = (short)unaff_r7;
      software_bkpt(0x38);
LAB_0ca46730:
      bVar26 = (int)puVar16 < 0;
      if (bVar26 == (bool)in_OV) goto code_r0x0ca46732;
      goto FUN_0ca466ac;
    }
    *(short *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = (short)puVar16;
    *(undefined2 *)(param_3 + 4) = uVar8;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
LAB_0ca46cfc:
  uVar10 = 0x8097840b;
  if (bVar27 && !bVar26) {
    bVar3 = *(byte *)((int)unaff_r6 + 0x1e);
    puVar13[0x10] = (short)iVar17;
    *(undefined2 *)(bVar3 + 4) = 0;
    goto LAB_0ca46d0c;
  }
LAB_0ca46d3c:
  *(char *)(uVar10 + iVar18) = (char)uVar23;
  uVar10 = uVar10 >> 0x12;
  *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 4) = 0;
LAB_0ca46d44:
  do {
    uVar23 = (uint)*(byte *)((int)unaff_r6 + 0x1e);
    bVar28 = SBORROW4(uVar10,uVar23);
    iVar18 = uVar10 - uVar23;
    *(short *)(uVar23 + 4) = (short)iVar18;
    bVar3 = *(byte *)((int)unaff_r6 + 0x1e);
    puVar13[0x10] = (short)iVar17;
    *(short *)(bVar3 + 4) = (short)iVar18;
    while( true ) {
      uVar5 = *(ushort *)(iVar18 + (int)unaff_r6);
      bVar3 = *(byte *)((int)unaff_r6 + 0x1e);
      puVar13[0x10] = uVar8;
      *(short *)(bVar3 + 4) = (short)iVar18;
      uVar23 = (uint)*(byte *)(uVar12 + uVar5);
      iVar18 = uVar10 * 0x4000000;
      *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 4) = 0;
      *(uint *)((int)puVar22 + 0xe9) = uVar23;
      bVar27 = ((int)uVar10 >> 1 & 1U) != 0;
      iVar17 = (int)uVar10 >> 2;
      bVar26 = iVar17 == 0;
      *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 4) = 0;
      *(uint *)(uVar10 + 0x1c) = uVar23;
      if (bVar27 && !bVar26) goto LAB_0ca46cfc;
      *(uint *)(*(byte *)(iVar18 + 0x1f) + 0x24) = (uint)*(byte *)(iVar18 + 0x1f);
      if (bVar27 && !bVar26) goto LAB_0ca46d0c;
      puVar16 = (uint *)(uint)*(byte *)(iVar18 + 0x1f);
      *(uint **)(*(byte *)((int)unaff_r6 + 0x1e) + 0x2c) = puVar16;
      if (bVar27 && !bVar26) goto LAB_0ca46d1c;
      *(uint *)(*(byte *)(iVar18 + 0x1f) + 0x30) = uVar12;
      bVar3 = *(byte *)((int)unaff_r6 + 0x1e);
      puVar13[0x10] = uVar8;
      *(undefined2 *)(bVar3 + 4) = 0;
      *(uint *)(iVar18 + 0x34) = uVar12;
      bVar3 = *(byte *)((int)unaff_r6 + 0x1e);
      puVar13[0x10] = (short)iVar17;
      *(undefined2 *)(bVar3 + 4) = 0;
      unaff_r6[0xf] = uVar12;
      bVar3 = *(byte *)((int)unaff_r6 + 0x1e);
      *puVar13 = uVar8;
      *(undefined2 *)(bVar3 + 4) = 0;
      *(uint *)(bVar3 + 0x40) = uVar12;
      bVar27 = (uVar10 & 0x4000) != 0;
      iVar18 = uVar10 * 0x40000;
      bVar26 = iVar18 == 0;
      *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 4) = 0;
      *(uint *)(iVar17 + 0x54) = uVar12;
      if (bVar27 && !bVar26) goto LAB_0ca46d0c;
      puVar16 = (uint *)(uint)*(byte *)(iVar18 + 0x1f);
      *(uint *)(*(byte *)((int)unaff_r6 + 0x1e) + 100) = uVar12;
      if (bVar27 && !bVar26) goto LAB_0ca46d1c;
      puVar16 = (uint *)(uint)*(byte *)(iVar18 + 0x1f);
      unaff_r6[0x1b] = (uint)puVar16;
      uVar23 = (uint)*(byte *)((int)unaff_r6 + 0x1e);
      if (bVar27 && !bVar26) goto LAB_0ca46d2c;
      unaff_r6[0x1d] = (uint)*(byte *)(iVar18 + 0x1f);
      bVar3 = *(byte *)((int)unaff_r6 + 0x1e);
      puVar13[0x10] = uVar8;
      *(undefined2 *)(bVar3 + 4) = 0;
      unaff_r6[0x1e] = uVar12;
      uVar23 = (uint)*(byte *)((int)unaff_r6 + 0x1e);
      if (bVar27 && !bVar26) goto LAB_0ca46d34;
      if (bVar27 && !bVar26) break;
      if (!bVar27 || bVar26) {
        *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 4) = 0;
        bVar3 = *(byte *)((int)unaff_r6 + 0x1e);
        *puVar13 = uVar8;
        *(undefined2 *)(bVar3 + 4) = 0;
        *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 4) = 0;
        iVar18 = *(int *)(uVar10 + 0x18);
        *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 4) = 0;
        bVar3 = *(byte *)((int)unaff_r6 + 0x1e);
        puVar13[0x10] = (short)*(undefined4 *)(puVar13 + 0x16);
        *(undefined2 *)(bVar3 + 4) = 0;
        *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 4) = 0;
        bVar3 = *(byte *)((int)unaff_r6 + 0x1e);
        puVar13[0x10] = (short)*(undefined4 *)(iVar18 + 0x34);
        *(undefined2 *)(bVar3 + 4) = 0;
        uVar12 = *(uint *)((uVar10 >> 0x12) + 0x38);
        uVar23 = uVar10 * 0x400;
        *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 4) = 0;
        uVar21 = *(undefined4 *)(uVar12 + 0x4c);
        *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 4) = 0;
        *(char *)(uVar10 * 0x100000 + 0x12) = (char)uVar21;
        bVar27 = (uVar23 & 0x40000000) != 0;
        bVar26 = (uVar10 & 0xfffff) != 0;
        *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 4) = 0;
        uVar6 = (undefined1)uVar12;
        *(undefined1 *)((int)puVar13 + 0x15) = uVar6;
        if (bVar27 && bVar26) goto LAB_0ca46f14;
        *(undefined1 *)(uVar12 + 0x16) = uVar6;
        puVar22 = puVar25;
        if (bVar27 && bVar26) goto LAB_0ca46f24;
        bVar3 = *(byte *)(uVar10 * 0x100000 + 0x1f);
        *(byte *)(uVar23 + 0x16) = bVar3;
        *(short *)(*(byte *)((int)unaff_r6 + 0x1e) + 4) = (short)(uVar23 >> 2);
        *(undefined1 *)(puVar13 + 0xf) = uVar6;
        *(short *)(*(byte *)((int)unaff_r6 + 0x1e) + 4) = (short)uVar10;
        puVar13[7] = (short)uVar12;
        pbVar1 = (byte *)((int)unaff_r6 + 0x1e);
        unaff_r6 = (uint *)(uVar10 * 0x1000000);
        *(short *)(*pbVar1 + 4) = (short)uVar10;
        *(ushort *)(unaff_r6 + 8) = (ushort)bVar3;
        uVar8 = (undefined2)(uVar23 >> 2);
        *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 4) = uVar8;
        puVar13[0x1e] = (ushort)bVar3;
        *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 4) = uVar8;
        puVar24 = (undefined1 *)(uVar23 >> 2);
        uVar8 = SUB42(puVar24,0);
        *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 4) = uVar8;
        bVar3 = *(byte *)((int)unaff_r6 + 0x1e);
        puVar13[0x10] = (short)uVar12;
        *(undefined2 *)(bVar3 + 4) = uVar8;
        uVar5 = *(ushort *)((int)unaff_r6 + 0x26);
        bVar3 = *(byte *)((int)unaff_r6 + 0x1e);
        puVar13[0x10] = (short)(uVar10 << 0xc);
        *(undefined2 *)(bVar3 + 4) = uVar8;
        *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 4) = uVar8;
        uVar12 = (uint)*(ushort *)(uVar5 + 0x34);
        uVar10 = uVar23 >> 0x1a;
        *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 4) = uVar8;
        puVar25[0x30] = uVar12;
        if ((uVar23 >> 0x19 & 1) != 0 && uVar10 != 0) goto LAB_0ca46ef4;
        puVar25[0xf8] = uVar12;
        bVar3 = *(byte *)((int)unaff_r6 + 0x1e);
        puVar13[0x10] = (ushort)(uVar23 >> 0x1a);
        *(undefined2 *)(bVar3 + 4) = uVar8;
        puVar25[0x20] = (uint)puVar13;
        bVar28 = SBORROW4(uVar23,2);
        sVar9 = (short)uVar23 + -2;
        *(short *)(*(byte *)((int)unaff_r6 + 0x1e) + 4) = sVar9;
        puVar25[0x18] = uVar10;
        uVar12 = 0xaf;
        *(short *)(*(byte *)((int)unaff_r6 + 0x1e) + 4) = sVar9;
        *(short *)(*(byte *)((int)unaff_r6 + 0x1e) + 4) = sVar9;
        bVar27 = (puVar25[0xf0] & 0x40000000) != 0;
        uVar23 = puVar25[0xf0] << 2;
        *(short *)(*(byte *)((int)unaff_r6 + 0x1e) + 4) = sVar9;
        puVar24 = (undefined1 *)puVar25[0xcc];
        if (bVar27 && uVar23 != 0) goto LAB_0ca46edc;
        if (bVar27 && uVar23 != 0) goto LAB_0ca46eec;
        do {
          uVar10 = uVar23 << 2;
          *(short *)(*(byte *)((int)unaff_r6 + 0x1e) + 4) = (short)puVar24;
LAB_0ca46edc:
          uVar14 = (uint)*(byte *)((int)unaff_r6 + 0x1e);
          bVar28 = SCARRY4(uVar23,uVar14);
          puVar24 = (undefined1 *)(uVar23 + uVar14);
          *(short *)(uVar14 + 4) = (short)puVar24;
LAB_0ca46eec:
          bVar3 = *(byte *)((int)unaff_r6 + 0x1e);
          *(short *)((int)puVar25 + 0x250) = (short)uVar10;
          *(short *)(bVar3 + 4) = (short)puVar24;
LAB_0ca46ef4:
          do {
            do {
            } while (!bVar28);
            bVar3 = *(byte *)((int)unaff_r6 + 0x1e);
            *(short *)((int)puVar25 + 0x360) = (short)uVar12;
            *(short *)(bVar3 + 4) = (short)puVar24;
            puVar13 = (undefined2 *)((int)puVar25 + 0x370);
            puVar24 = (undefined1 *)0x0;
            *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 4) = 0;
          } while (!bVar28);
LAB_0ca46f14:
          *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 4) = 0;
          bVar3 = *(byte *)((int)puVar25 + 0x25e);
          puVar13[0x10] = (short)uVar12;
          *(undefined2 *)(bVar3 + 4) = 0;
          puVar22 = puVar25;
LAB_0ca46f24:
          unaff_r6 = (uint *)((int)puVar22 + 0x2e0);
          uVar23 = uVar23 << 10;
          *(undefined2 *)(*(byte *)((int)puVar22 + 0x2fe) + 4) = 0;
          puVar24 = (undefined1 *)((int)puVar22 + 0x2d0);
          uVar8 = SUB42(puVar24,0);
          *(undefined2 *)(*(byte *)((int)puVar22 + 0x2fe) + 4) = uVar8;
          bVar3 = *(byte *)((int)puVar22 + 0x2fe);
          *puVar13 = (short)uVar12;
          *(undefined2 *)(bVar3 + 4) = uVar8;
          puVar25 = (uint *)((int)puVar22 + -0x50);
          *(undefined2 *)(*(byte *)((int)puVar22 + 0x2fe) + 4) = uVar8;
        } while (!bVar28);
        bVar3 = *(byte *)((int)puVar22 + 0x2fe);
        *(undefined2 *)(bVar3 + 4) = uVar8;
        *(uint **)((int)puVar22 + -0x54) = unaff_r6;
        *(undefined4 *)((int)puVar22 + -0x58) = 0;
        *(uint *)((int)puVar22 + -0x5c) = (uint)bVar3;
        *(undefined2 *)(*(byte *)((int)puVar22 + 0x2fe) + 4) = uVar8;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
    }
  } while( true );
LAB_0ca46d0c:
  uVar10 = 0x7ffcd72c;
  if (bVar27 && !bVar26) goto code_r0x0ca46d12;
  goto LAB_0ca46d44;
code_r0x0ca46d12:
  puVar16 = (uint *)(uint)*(byte *)(iVar18 + 0x1f);
  uVar23 = (uint)bRam80978426;
  puVar13[0x10] = uVar8;
  *(undefined2 *)(uVar23 + 4) = 0;
LAB_0ca46d1c:
  uVar23 = (uint)bRam7ffcd8ea;
  puVar13[0x10] = (short)iVar17;
  *(undefined2 *)(uVar23 + 4) = 0;
  unaff_r6 = (uint *)0x7ffcd7fc;
  uVar23 = (uint)bRam7ffcd81a;
  iVar17 = uVar10 << 2;
  *(undefined2 *)(uVar23 + 4) = 0;
LAB_0ca46d2c:
  *(short *)(uVar12 + uVar23) = (short)puVar16;
  uVar23 = (uint)*(byte *)((int)unaff_r6 + 0x1e);
  puVar13[0x10] = (short)iVar17;
  *(undefined2 *)(uVar23 + 4) = 0;
LAB_0ca46d34:
  *(undefined2 *)(iVar17 + uVar23) = uVar8;
  uVar23 = uVar10 >> 0x16;
  *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 4) = 0;
  goto LAB_0ca46d3c;
code_r0x0ca46732:
  bVar3 = *(byte *)((int)unaff_r7 + 0x1f);
  *puVar15 = param_3;
  puVar15[1] = (uint)bVar3;
  puVar15[2] = (uint)unaff_r6;
  puVar16 = puVar15 + 3;
  if (bVar26 != (bool)in_OV) {
    halt_baddata();
  }
  puVar19 = (uint *)(uint)*(byte *)((int)unaff_r7 + 0x1f);
  *puVar16 = param_3;
  puVar15[4] = (uint)puVar16;
  puVar15[5] = (uint)puVar19;
  puVar15[6] = (uint)unaff_r5;
  puVar15[7] = (uint)unaff_r6;
  bVar3 = *(byte *)((int)unaff_r6 + 0x1e);
LAB_0ca46740:
  *(short *)(bVar3 + 0x20) = (short)param_1;
  *(short *)(param_3 + 4) = (short)unaff_r7;
  *puVar16 = (uint)puVar19;
  puVar16[1] = (uint)unaff_r5;
  puVar16[2] = (uint)unaff_r7;
  puVar16 = puVar16 + 3;
  if (bVar26 != (bool)in_OV) {
    halt_baddata();
  }
  puVar15 = (uint *)(uint)*(byte *)((int)unaff_r7 + 0x1f);
  *puVar15 = param_3;
  puVar15[1] = (uint)unaff_r6;
  puVar19 = puVar15 + 2;
  *(short *)(uint)*(byte *)((int)unaff_r6 + 0x1e) = (short)param_1;
  *(short *)(param_3 + 4) = (short)unaff_r7;
  *puVar19 = param_3;
  puVar15[3] = (uint)puVar19;
  puVar15[4] = (uint)unaff_r6;
  uVar12 = (uint)*(byte *)((int)unaff_r6 + 0x1e);
LAB_0ca46758:
  *(short *)(uVar12 + 0x20) = (short)param_1;
LAB_0ca4675a:
  *(short *)(param_3 + 4) = (short)unaff_r7;
  *puVar19 = param_3;
  puVar19[1] = (uint)puVar16;
  puVar19[2] = (uint)puVar19;
  puVar19[3] = (uint)unaff_r5;
  puVar19[4] = (uint)unaff_r6;
  goto LAB_0ca46760;
FUN_0ca466ac:
  puVar22[-1] = in_lr;
  puVar22[-2] = (uint)unaff_r7;
  puVar22[-3] = (uint)unaff_r6;
  puVar22[-4] = (uint)unaff_r5;
  puVar25 = puVar22 + -5;
  *puVar25 = (uint)puVar15;
  if (bVar26 == (bool)in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  unaff_r6 = puVar22 + 0x17;
  if (puVar16 != (uint *)0x0 && bVar26 == (bool)in_OV) goto LAB_0ca46664;
LAB_0ca4665c:
  unaff_r6 = puVar22 + 0x87;
  *(short *)(param_3 + 4) = (short)unaff_r7;
LAB_0ca46664:
  unaff_r7 = puVar22 + 0x1f;
  *(short *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = (short)puVar15;
  uVar8 = SUB42(unaff_r7,0);
  *(undefined2 *)(param_3 + 4) = uVar8;
LAB_0ca4666c:
  uVar12 = (int)unaff_r5 << 0x1e;
  *(undefined2 *)(param_3 + 4) = uVar8;
  if (param_1 == 0) goto LAB_0ca46688;
  if ((int)uVar12 < 0 == (bool)in_OV) goto code_r0x0ca4667a;
  goto LAB_0ca4665c;
code_r0x0ca4667a:
  param_1 = (uint)(short)unaff_r6;
  if ((int)uVar12 < 0 != (bool)in_OV) goto LAB_0ca4666c;
  uVar12 = (uint)*(byte *)((int)puVar22 + 0x9b);
  param_1 = (uint)unaff_r6 & 0xff;
LAB_0ca46688:
  unaff_r5 = (int *)((int)unaff_r5 << 10);
  *(undefined2 *)(param_3 + 4) = uVar8;
LAB_0ca4668c:
  puVar25 = puVar25 + -1;
  *puVar25 = (uint)unaff_r6;
  *(short *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = (short)param_1;
  *(short *)(param_3 + 4) = (short)unaff_r7;
LAB_0ca46694:
  puVar25[-1] = (uint)unaff_r6;
  puVar25[-2] = uVar12;
  puVar25 = puVar25 + -3;
  *puVar25 = param_3;
  *(short *)(param_3 + 4) = (short)unaff_r7;
  puVar15 = (uint *)((int)unaff_r5 << 2);
LAB_0ca4669c:
  puVar25[-1] = (uint)unaff_r7;
  puVar25[-2] = (uint)unaff_r6;
  puVar22 = puVar25 + -3;
  *puVar22 = (uint)puVar15;
  *(short *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = (short)param_1;
  *(short *)(param_3 + 4) = (short)unaff_r7;
LAB_0ca466a4:
  puVar22[-1] = (uint)unaff_r7;
  puVar22[-2] = (uint)unaff_r6;
  puVar22[-3] = (uint)puVar15;
  puVar22 = puVar22 + -4;
  *puVar22 = param_3;
  puVar15 = (uint *)((int)unaff_r5 << 2);
  bVar26 = (int)puVar15 < 0;
  *(short *)(param_3 + 4) = (short)unaff_r7;
  puVar16 = puVar15;
  goto FUN_0ca466ac;
}


