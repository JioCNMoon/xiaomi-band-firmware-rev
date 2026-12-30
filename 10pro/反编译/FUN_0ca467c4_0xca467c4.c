// FUN_0ca467c4 @ 0xca467c4  (thumb)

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

void FUN_0ca467c4(uint param_1,undefined4 param_2,uint param_3,uint *param_4)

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
  int iVar16;
  uint *puVar17;
  int iVar18;
  uint unaff_r4;
  uint *puVar19;
  undefined1 *puVar20;
  int *piVar21;
  int *unaff_r5;
  uint *unaff_r6;
  undefined4 uVar22;
  uint *unaff_r7;
  uint uVar23;
  undefined1 *puVar24;
  undefined4 *in_r12;
  uint in_lr;
  char in_NG;
  char in_ZR;
  char in_OV;
  bool bVar25;
  bool bVar26;
  bool bVar27;
  undefined4 in_cr1;
  undefined8 in_d17;
  undefined8 in_d20;
  
code_r0x0ca467c4:
  if (in_ZR == '\0') {
    *(short *)(param_3 + 4) = (short)unaff_r7;
LAB_0ca46894:
    unaff_r7 = (uint *)*in_r12;
    *(short *)(param_3 + 4) = (short)unaff_r7;
LAB_0ca4689c:
    *(short *)(param_3 + 4) = (short)unaff_r7;
LAB_0ca468a4:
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
  bVar3 = *(byte *)((int)unaff_r6 + 0x1e);
  puVar17 = (uint *)register0x00000054;
  if (in_NG != in_OV) goto LAB_0ca466ec;
  puVar19 = (uint *)(uint)*(byte *)((int)unaff_r7 + 0x1f);
  if (in_ZR == '\0') goto LAB_0ca46740;
  bVar3 = *(byte *)((int)unaff_r6 + 0x1e);
LAB_0ca467d0:
  uVar12 = (uint)bVar3;
  uVar7 = (undefined2)param_1;
  *(undefined2 *)(uVar12 + 0x20) = uVar7;
  uVar8 = SUB42(unaff_r7,0);
  *(undefined2 *)(param_3 + 4) = uVar8;
  if (in_ZR == '\0') goto LAB_0ca46758;
  uVar12 = (uint)*(byte *)((int)unaff_r6 + 0x1e);
  puVar17 = (uint *)register0x00000054;
  if (in_NG != in_OV) goto LAB_0ca466f4;
  if (in_ZR == '\0') goto LAB_0ca467a0;
  *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = uVar7;
  *(undefined2 *)(param_3 + 4) = uVar8;
  if (in_ZR == '\0') goto LAB_0ca467b0;
  puVar15 = (uint *)((int)unaff_r5 << 2);
  *(undefined2 *)(param_3 + 4) = uVar8;
  puVar19 = puVar15;
  if (((uint)unaff_r5 & 0x40000000) != 0) goto LAB_0ca46730;
  bVar25 = (int)unaff_r5 << 6 < 0;
  *(undefined2 *)(param_3 + 4) = uVar8;
  if (bVar25) {
    *(undefined2 *)(param_3 + 4) = uVar8;
    *(undefined2 *)(param_3 + 4) = uVar8;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (bVar25 == (bool)in_OV) {
    if (!bVar25) {
      *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = uVar7;
      *(undefined2 *)(param_3 + 4) = uVar8;
                    /* WARNING: Does not return */
      pcVar2 = (code *)software_udf(0x24,0xca46834);
      (*pcVar2)();
    }
    uVar12 = (uint)*(byte *)((int)unaff_r6 + 0x1e);
    param_4 = (uint *)((int)unaff_r5 << 10);
    in_NG = (int)param_4 < 0;
    in_ZR = param_4 == (uint *)0x0;
    *(undefined2 *)(param_3 + 4) = uVar8;
    if (!(bool)in_NG) goto LAB_0ca467a0;
    if (in_NG != in_OV) {
      *(short *)(param_3 + 4) = (short)*(char *)(param_1 + 0xb1);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    puVar19 = (uint *)(uint)*(byte *)((int)unaff_r7 + 0x1f);
    if (in_OV == '\0') {
      *(undefined2 *)(param_3 + 4) = uVar8;
      do {
        *(short *)(param_3 + 4) = (short)unaff_r7;
        uVar12 = puVar19[2];
        if (in_OV != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        iVar18 = *(int *)(*(byte *)((int)unaff_r7 + 0x1f) + 4);
        uVar22 = *(undefined4 *)(*(byte *)((int)unaff_r7 + 0x1f) + 8);
        *(short *)(*(byte *)(puVar19[3] + 0x1e) + 0x20) = (short)param_1;
        *(short *)(param_3 + 4) = (short)uVar22;
        in_NG = (int)(uVar12 << 10) < 0;
        *(short *)(param_3 + 4) = (short)*(undefined4 *)(iVar18 + 4);
        unaff_r6 = *(uint **)(uVar12 + 8);
        piVar21 = (int *)(uVar12 + 0xc);
        puVar17 = (uint *)register0x00000054;
        do {
          if (in_NG != in_OV) {
            halt_baddata();
          }
          unaff_r5 = (int *)piVar21[1];
          *(short *)(*piVar21 + 4) = (short)piVar21[2];
          if ((int)unaff_r5 << 10 < 0 != (bool)in_OV) {
            halt_baddata();
          }
          puVar19 = (uint *)((int *)unaff_r6[1])[2];
          iVar18 = (int)unaff_r5 * 0x40;
          in_NG = iVar18 < 0;
          in_ZR = iVar18 == 0;
          *(short *)(*(int *)unaff_r6[1] + 4) = (short)puVar19;
          param_3 = *puVar19;
          param_4 = (uint *)puVar19[1];
          unaff_r7 = (uint *)puVar19[3];
          uVar12 = (uint)*(byte *)(iVar18 + 0x1e);
LAB_0ca467a0:
          *(short *)(uVar12 + 0x20) = (short)param_1;
          *(short *)(param_3 + 4) = (short)unaff_r7;
          param_3 = *unaff_r7;
          unaff_r6 = (uint *)unaff_r7[1];
          unaff_r7 = (uint *)unaff_r7[2];
          psVar11 = (short *)(uint)*(byte *)((int)unaff_r6 + 0x1e);
          if (in_NG != in_OV) {
            halt_baddata();
          }
          if (in_ZR != '\0') {
            uVar7 = SUB42(unaff_r7,0);
            *(undefined2 *)(param_3 + 4) = uVar7;
            *(undefined2 *)(param_3 + 4) = uVar7;
            *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 4) = uVar7;
            bVar3 = *(byte *)((int)unaff_r6 + 0x1e);
            *psVar11 = (short)(param_1 << 7);
            *(undefined2 *)(bVar3 + 4) = uVar7;
            *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 4) = uVar7;
            param_3 = (uint)*(byte *)((int)unaff_r6 + 0x1e);
            if (in_OV == '\0') goto LAB_0ca46894;
            param_3 = (uint)*(byte *)((int)unaff_r6 + 0x1e);
            if (in_OV == '\0') goto LAB_0ca468a4;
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
              puVar19 = unaff_r6;
              bVar25 = (uint *)0x2 < puVar19;
              uVar10 = (int)puVar19 - 3;
              unaff_r6 = (uint *)((int)puVar17 + 0x2c0);
              *(short *)(*(byte *)((int)puVar19 + 0x1e) + 4) = (short)uVar23;
LAB_0ca46b04:
              do {
                uRam000000e8 = (undefined2)uVar10;
                uRam00000020 = uRam000000e8;
                *(short *)(*(byte *)((int)puVar17 + 0x2de) + 4) = (short)uVar23;
                do {
                  psVar11 = (short *)0x28;
                  if (!bVar25) goto LAB_0ca46ad4;
                  psVar11 = (short *)0x4c;
                  if (!bVar25) goto LAB_0ca46ae4;
                  uVar7 = (undefined2)uVar23;
                  uRam00000090 = uRam000000e8;
                  *(undefined2 *)(*(byte *)((int)puVar17 + 0x2de) + 4) = uVar7;
                  psVar11 = &uRam000000e8;
                  if (!bVar25) goto LAB_0ca46aec;
                  if (!bVar25) goto LAB_0ca46afc;
                  *(undefined2 *)(*(byte *)((int)puVar17 + 0x2de) + 4) = uVar7;
                  *(undefined2 *)(*(byte *)((int)puVar17 + 0x2de) + 4) = uVar7;
                  *(undefined2 *)(*(byte *)((int)puVar17 + 0x2de) + 4) = uVar7;
                  *(undefined2 *)(*(byte *)((int)puVar17 + 0x2de) + 4) = uVar7;
                  bVar25 = ((uint)unaff_r5 >> 9 & 1) != 0;
                  uVar12 = (uint)unaff_r5 >> 10;
                  *(undefined2 *)(*(byte *)((int)puVar17 + 0x2de) + 4) = uVar7;
                  if (!bVar25) goto LAB_0ca46ae4;
                  if (!bVar25) goto LAB_0ca46af4;
                  if (!bVar25) goto LAB_0ca46b04;
                  *(undefined2 *)(*(byte *)((int)puVar17 + 0x2de) + 4) = uVar7;
                  unaff_r5 = (int *)0x0;
                  *(undefined2 *)(*(byte *)((int)puVar17 + 0x2de) + 4) = uVar7;
                  uVar23 = 0x44;
                  *(undefined2 *)(*(byte *)((int)puVar17 + 0x2de) + 4) = 0x44;
                  if (uVar10 < 5) goto LAB_0ca46afc;
                  bVar25 = 0x53 < uVar10;
                } while (uVar10 < 0x55);
                uVar23 = 0;
                *(undefined2 *)(*(byte *)((int)puVar17 + 0x2de) + 4) = 0;
                uVar12 = 0x2000000;
                *(undefined2 *)(*(byte *)((int)puVar17 + 0x2de) + 4) = 0;
                uVar14 = (uint)*(byte *)((int)puVar17 + 0x2de);
                *(undefined2 *)(uVar14 + 4) = 0;
                bVar3 = bRam0000001f;
                bVar25 = 0x13 < uVar14;
              } while (uVar14 < 0x15);
              unaff_r5 = (int *)0x20000;
              *(undefined2 *)(*(byte *)((int)puVar17 + 0x2de) + 4) = 0;
              *(undefined2 *)(*(byte *)((int)puVar17 + 0x2de) + 4) = 0;
              *(undefined2 *)(*(byte *)((int)puVar17 + 0x2de) + 4) = 0;
              *(undefined2 *)(*(byte *)((int)puVar17 + 0x2de) + 4) = 0;
              if (0x30 < bVar3) {
                puVar20 = (undefined1 *)(uint)bRam0000001f;
                uRam00000108 = 0;
                *(undefined2 *)(*(byte *)((int)puVar17 + 0x2de) + 4) = 0;
                *(undefined2 *)(*(byte *)((int)puVar17 + 0x2de) + 4) = 0;
                iVar18 = 0;
                *(undefined2 *)(*(byte *)((int)puVar17 + 0x2de) + 4) = 0;
                bVar25 = 0xffffff17 < uVar10;
                uVar12 = (int)puVar19 + 0xe5;
                bVar26 = uVar12 == 0;
                uVar7 = (undefined2)uVar12;
                if (bVar25 && !bVar26) {
                  puVar13 = (undefined2 *)0x154;
                  uVar23 = (uint)*(byte *)((int)puVar17 + 0x2de);
                  puVar20 = (undefined1 *)((int)puVar17 + 0x2c0);
                  *(undefined2 *)(uVar23 + 4) = 0;
                  bVar25 = 0xffffff5f < uVar23;
                  bVar26 = uVar23 == 0xffffff60;
                  if (0xffffff60 < uVar23) {
                    uVar23 = (uint)bRam0000001f;
                    uRam00000174 = uVar7;
                    *(undefined2 *)(*(byte *)((int)puVar17 + 0x2de) + 4) = 0;
                    bVar25 = false;
                    iVar16 = 0x200001c;
                    bVar26 = false;
                    goto LAB_0ca46cfc;
                  }
                }
                else {
                  puVar13 = &uRam000000e8;
                  uRam00000108 = uVar7;
                  *(undefined2 *)(*(byte *)((int)puVar17 + 0x2de) + 4) = 0;
                }
                iVar18 = 0;
                uVar10 = 0x20000;
                iVar16 = -0x7f687bf8;
                uVar23 = (uint)*(byte *)((int)puVar17 + 0x2de);
                if (!bVar25 || bVar26) goto LAB_0ca46d2c;
                uVar23 = (uint)bRam0000001f;
                goto LAB_0ca46cfc;
              }
            } while( true );
          }
          in_ZR = '\0';
LAB_0ca467b0:
          if (in_NG != in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          uVar7 = SUB42(unaff_r7,0);
          if (in_ZR != '\0') {
            *(undefined2 *)(param_3 + 4) = uVar7;
            halt_baddata();
          }
          bVar3 = *(byte *)((int)unaff_r6 + 0x1e);
          puVar19 = (uint *)((int)unaff_r5 << 6);
          in_NG = (int)puVar19 < 0;
          in_ZR = puVar19 == (uint *)0x0;
          *(undefined2 *)(param_3 + 4) = uVar7;
          register0x00000054 = (BADSPACEBASE *)puVar17;
          if (!(bool)in_ZR) goto LAB_0ca467d0;
          if (in_NG == in_OV) {
            unaff_r4 = (uint)*(byte *)((int)unaff_r7 + 0x1f);
            goto code_r0x0ca467c4;
          }
          puVar15 = param_4;
          if (in_NG != in_OV) goto LAB_0ca4669c;
          unaff_r4 = (uint)*(byte *)((int)unaff_r7 + 0x1f);
          if (param_1 != 0) goto LAB_0ca46718;
          param_4 = (uint *)((int)unaff_r5 >> 0x1a);
          *(undefined2 *)(param_3 + 4) = uVar7;
LAB_0ca466ec:
          param_1 = (int)unaff_r5 << 0x18 | ((uint)unaff_r5 >> 8 & 0xff) << 0x10 |
                    ((uint)unaff_r5 >> 0x10 & 0xff) << 8 | (uint)unaff_r5 >> 0x18;
          in_OV = SBORROW4(unaff_r4,0xad);
          *(short *)(param_3 + 4) = (short)unaff_r7;
LAB_0ca466f4:
          puVar19 = puVar17 + 0xb0;
          uVar7 = SUB42(unaff_r7,0);
          *(undefined2 *)(param_3 + 4) = uVar7;
          register0x00000054 = (BADSPACEBASE *)puVar17;
          if (puVar19 != (uint *)0x0) goto LAB_0ca4675a;
          unaff_r4 = (int)unaff_r5 << 0xe;
          in_NG = (int)unaff_r4 < 0;
          *(undefined2 *)(param_3 + 4) = uVar7;
          piVar21 = unaff_r5;
        } while (param_1 != 0);
        if (in_NG != in_OV) goto LAB_0ca4668c;
        param_3 = *puVar17;
        unaff_r4 = puVar17[2];
        unaff_r5 = (int *)puVar17[3];
        *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = 0;
        *(undefined2 *)(param_3 + 4) = uVar7;
        unaff_r6 = (uint *)puVar17[4];
        puVar17 = puVar17 + 5;
LAB_0ca46718:
        if (in_NG != in_OV) goto LAB_0ca46694;
        puVar15 = (uint *)*puVar17;
        unaff_r5 = (int *)puVar17[1];
        unaff_r6 = (uint *)puVar17[2];
        puVar19 = puVar17 + 3;
        if (in_NG != in_OV) goto LAB_0ca466a4;
        unaff_r7 = (uint *)puVar17[4];
        register0x00000054 = (BADSPACEBASE *)(puVar17 + 5);
        puVar19 = (uint *)((int)unaff_r5 << 6);
        *(short *)(param_3 + 4) = (short)unaff_r7;
        software_bkpt(0x38);
LAB_0ca46730:
        in_NG = (int)puVar19 < 0;
        if (in_NG != in_OV) goto FUN_0ca466ac;
        bVar3 = *(byte *)((int)unaff_r7 + 0x1f);
        *puVar15 = param_3;
        puVar15[1] = (uint)bVar3;
        puVar15[2] = (uint)unaff_r6;
        param_4 = puVar15 + 3;
        if (in_NG != in_OV) {
          halt_baddata();
        }
        puVar19 = (uint *)(uint)*(byte *)((int)unaff_r7 + 0x1f);
        *param_4 = param_3;
        puVar15[4] = (uint)param_4;
        puVar15[5] = (uint)puVar19;
        puVar15[6] = (uint)unaff_r5;
        puVar15[7] = (uint)unaff_r6;
        bVar3 = *(byte *)((int)unaff_r6 + 0x1e);
LAB_0ca46740:
        *(short *)(bVar3 + 0x20) = (short)param_1;
        *(short *)(param_3 + 4) = (short)unaff_r7;
        *param_4 = (uint)puVar19;
        param_4[1] = (uint)unaff_r5;
        param_4[2] = (uint)unaff_r7;
        param_4 = param_4 + 3;
        if (in_NG != in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        puVar17 = (uint *)(uint)*(byte *)((int)unaff_r7 + 0x1f);
        *puVar17 = param_3;
        puVar17[1] = (uint)unaff_r6;
        puVar19 = puVar17 + 2;
        *(short *)(uint)*(byte *)((int)unaff_r6 + 0x1e) = (short)param_1;
        *(short *)(param_3 + 4) = (short)unaff_r7;
        *puVar19 = param_3;
        puVar17[3] = (uint)puVar19;
        puVar17[4] = (uint)unaff_r6;
        uVar12 = (uint)*(byte *)((int)unaff_r6 + 0x1e);
LAB_0ca46758:
        *(short *)(uVar12 + 0x20) = (short)param_1;
LAB_0ca4675a:
        *(short *)(param_3 + 4) = (short)unaff_r7;
        *puVar19 = param_3;
        puVar19[1] = (uint)param_4;
        puVar19[2] = (uint)puVar19;
        puVar19[3] = (uint)unaff_r5;
        puVar19[4] = (uint)unaff_r6;
      } while( true );
    }
    *(short *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = (short)param_4;
    *(undefined2 *)(param_3 + 4) = uVar8;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
LAB_0ca46cfc:
  uVar10 = 0x8097840b;
  if (bVar25 && !bVar26) {
    bVar3 = *(byte *)((int)unaff_r6 + 0x1e);
    puVar13[0x10] = (short)iVar16;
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
    bVar27 = SBORROW4(uVar10,uVar23);
    iVar18 = uVar10 - uVar23;
    *(short *)(uVar23 + 4) = (short)iVar18;
    bVar3 = *(byte *)((int)unaff_r6 + 0x1e);
    puVar13[0x10] = (short)iVar16;
    *(short *)(bVar3 + 4) = (short)iVar18;
    while( true ) {
      uVar5 = *(ushort *)(iVar18 + (int)unaff_r6);
      bVar3 = *(byte *)((int)unaff_r6 + 0x1e);
      puVar13[0x10] = uVar7;
      *(short *)(bVar3 + 4) = (short)iVar18;
      uVar23 = (uint)*(byte *)(uVar12 + uVar5);
      iVar18 = uVar10 * 0x4000000;
      *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 4) = 0;
      *(uint *)((int)puVar19 + 0xe9) = uVar23;
      bVar25 = ((int)uVar10 >> 1 & 1U) != 0;
      iVar16 = (int)uVar10 >> 2;
      bVar26 = iVar16 == 0;
      *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 4) = 0;
      *(uint *)(uVar10 + 0x1c) = uVar23;
      if (bVar25 && !bVar26) goto LAB_0ca46cfc;
      *(uint *)(*(byte *)(iVar18 + 0x1f) + 0x24) = (uint)*(byte *)(iVar18 + 0x1f);
      if (bVar25 && !bVar26) goto LAB_0ca46d0c;
      puVar20 = (undefined1 *)(uint)*(byte *)(iVar18 + 0x1f);
      *(undefined1 **)(*(byte *)((int)unaff_r6 + 0x1e) + 0x2c) = puVar20;
      if (bVar25 && !bVar26) goto LAB_0ca46d1c;
      *(uint *)(*(byte *)(iVar18 + 0x1f) + 0x30) = uVar12;
      bVar3 = *(byte *)((int)unaff_r6 + 0x1e);
      puVar13[0x10] = uVar7;
      *(undefined2 *)(bVar3 + 4) = 0;
      *(uint *)(iVar18 + 0x34) = uVar12;
      bVar3 = *(byte *)((int)unaff_r6 + 0x1e);
      puVar13[0x10] = (short)iVar16;
      *(undefined2 *)(bVar3 + 4) = 0;
      unaff_r6[0xf] = uVar12;
      bVar3 = *(byte *)((int)unaff_r6 + 0x1e);
      *puVar13 = uVar7;
      *(undefined2 *)(bVar3 + 4) = 0;
      *(uint *)(bVar3 + 0x40) = uVar12;
      bVar25 = (uVar10 & 0x4000) != 0;
      iVar18 = uVar10 * 0x40000;
      bVar26 = iVar18 == 0;
      *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 4) = 0;
      *(uint *)(iVar16 + 0x54) = uVar12;
      if (bVar25 && !bVar26) goto LAB_0ca46d0c;
      puVar20 = (undefined1 *)(uint)*(byte *)(iVar18 + 0x1f);
      *(uint *)(*(byte *)((int)unaff_r6 + 0x1e) + 100) = uVar12;
      if (bVar25 && !bVar26) goto LAB_0ca46d1c;
      puVar20 = (undefined1 *)(uint)*(byte *)(iVar18 + 0x1f);
      unaff_r6[0x1b] = (uint)puVar20;
      uVar23 = (uint)*(byte *)((int)unaff_r6 + 0x1e);
      if (bVar25 && !bVar26) goto LAB_0ca46d2c;
      unaff_r6[0x1d] = (uint)*(byte *)(iVar18 + 0x1f);
      bVar3 = *(byte *)((int)unaff_r6 + 0x1e);
      puVar13[0x10] = uVar7;
      *(undefined2 *)(bVar3 + 4) = 0;
      unaff_r6[0x1e] = uVar12;
      uVar23 = (uint)*(byte *)((int)unaff_r6 + 0x1e);
      if (bVar25 && !bVar26) goto LAB_0ca46d34;
      if (bVar25 && !bVar26) break;
      if (!bVar25 || bVar26) {
        *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 4) = 0;
        bVar3 = *(byte *)((int)unaff_r6 + 0x1e);
        *puVar13 = uVar7;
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
        uVar22 = *(undefined4 *)(uVar12 + 0x4c);
        *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 4) = 0;
        *(char *)(uVar10 * 0x100000 + 0x12) = (char)uVar22;
        bVar25 = (uVar23 & 0x40000000) != 0;
        bVar26 = (uVar10 & 0xfffff) != 0;
        *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 4) = 0;
        uVar6 = (undefined1)uVar12;
        *(undefined1 *)((int)puVar13 + 0x15) = uVar6;
        if (bVar25 && bVar26) goto LAB_0ca46f14;
        *(undefined1 *)(uVar12 + 0x16) = uVar6;
        puVar20 = (undefined1 *)puVar17;
        if (bVar25 && bVar26) goto LAB_0ca46f24;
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
        uVar7 = (undefined2)(uVar23 >> 2);
        *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 4) = uVar7;
        puVar13[0x1e] = (ushort)bVar3;
        *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 4) = uVar7;
        puVar24 = (undefined1 *)(uVar23 >> 2);
        uVar7 = SUB42(puVar24,0);
        *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 4) = uVar7;
        bVar3 = *(byte *)((int)unaff_r6 + 0x1e);
        puVar13[0x10] = (short)uVar12;
        *(undefined2 *)(bVar3 + 4) = uVar7;
        uVar5 = *(ushort *)((int)unaff_r6 + 0x26);
        bVar3 = *(byte *)((int)unaff_r6 + 0x1e);
        puVar13[0x10] = (short)(uVar10 << 0xc);
        *(undefined2 *)(bVar3 + 4) = uVar7;
        *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 4) = uVar7;
        uVar12 = (uint)*(ushort *)(uVar5 + 0x34);
        uVar10 = uVar23 >> 0x1a;
        *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 4) = uVar7;
        *(uint *)((int)puVar17 + 0xc0) = uVar12;
        if ((uVar23 >> 0x19 & 1) != 0 && uVar10 != 0) goto LAB_0ca46ef4;
        *(uint *)((int)puVar17 + 0x3e0) = uVar12;
        bVar3 = *(byte *)((int)unaff_r6 + 0x1e);
        puVar13[0x10] = (ushort)(uVar23 >> 0x1a);
        *(undefined2 *)(bVar3 + 4) = uVar7;
        *(undefined2 **)((int)puVar17 + 0x80) = puVar13;
        bVar27 = SBORROW4(uVar23,2);
        sVar9 = (short)uVar23 + -2;
        *(short *)(*(byte *)((int)unaff_r6 + 0x1e) + 4) = sVar9;
        *(uint *)((int)puVar17 + 0x60) = uVar10;
        uVar12 = 0xaf;
        *(short *)(*(byte *)((int)unaff_r6 + 0x1e) + 4) = sVar9;
        *(short *)(*(byte *)((int)unaff_r6 + 0x1e) + 4) = sVar9;
        bVar25 = (*(uint *)((int)puVar17 + 0x3c0) & 0x40000000) != 0;
        uVar23 = *(uint *)((int)puVar17 + 0x3c0) << 2;
        *(short *)(*(byte *)((int)unaff_r6 + 0x1e) + 4) = sVar9;
        puVar24 = *(undefined1 **)((int)puVar17 + 0x330);
        if (bVar25 && uVar23 != 0) goto LAB_0ca46edc;
        if (bVar25 && uVar23 != 0) goto LAB_0ca46eec;
        do {
          uVar10 = uVar23 << 2;
          *(short *)(*(byte *)((int)unaff_r6 + 0x1e) + 4) = (short)puVar24;
LAB_0ca46edc:
          uVar14 = (uint)*(byte *)((int)unaff_r6 + 0x1e);
          bVar27 = SCARRY4(uVar23,uVar14);
          puVar24 = (undefined1 *)(uVar23 + uVar14);
          *(short *)(uVar14 + 4) = (short)puVar24;
LAB_0ca46eec:
          bVar3 = *(byte *)((int)unaff_r6 + 0x1e);
          *(short *)((int)puVar17 + 0x250) = (short)uVar10;
          *(short *)(bVar3 + 4) = (short)puVar24;
LAB_0ca46ef4:
          do {
            do {
            } while (!bVar27);
            bVar3 = *(byte *)((int)unaff_r6 + 0x1e);
            *(short *)((int)puVar17 + 0x360) = (short)uVar12;
            *(short *)(bVar3 + 4) = (short)puVar24;
            puVar13 = (undefined2 *)((int)puVar17 + 0x370);
            puVar24 = (undefined1 *)0x0;
            *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 4) = 0;
          } while (!bVar27);
LAB_0ca46f14:
          *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 4) = 0;
          bVar3 = *(byte *)((int)puVar17 + 0x25e);
          puVar13[0x10] = (short)uVar12;
          *(undefined2 *)(bVar3 + 4) = 0;
          puVar20 = (undefined1 *)puVar17;
LAB_0ca46f24:
          unaff_r6 = (uint *)(puVar20 + 0x2e0);
          uVar23 = uVar23 << 10;
          *(undefined2 *)((byte)puVar20[0x2fe] + 4) = 0;
          puVar24 = puVar20 + 0x2d0;
          uVar7 = SUB42(puVar24,0);
          *(undefined2 *)((byte)puVar20[0x2fe] + 4) = uVar7;
          bVar3 = puVar20[0x2fe];
          *puVar13 = (short)uVar12;
          *(undefined2 *)(bVar3 + 4) = uVar7;
          puVar17 = (uint *)(puVar20 + -0x50);
          *(undefined2 *)((byte)puVar20[0x2fe] + 4) = uVar7;
        } while (!bVar27);
        bVar3 = puVar20[0x2fe];
        *(undefined2 *)(bVar3 + 4) = uVar7;
        *(uint **)(puVar20 + -0x54) = unaff_r6;
        *(undefined4 *)(puVar20 + -0x58) = 0;
        *(uint *)(puVar20 + -0x5c) = (uint)bVar3;
        *(undefined2 *)((byte)puVar20[0x2fe] + 4) = uVar7;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
    }
  } while( true );
LAB_0ca46d0c:
  uVar10 = 0x7ffcd72c;
  if (bVar25 && !bVar26) goto code_r0x0ca46d12;
  goto LAB_0ca46d44;
code_r0x0ca46d12:
  puVar20 = (undefined1 *)(uint)*(byte *)(iVar18 + 0x1f);
  uVar23 = (uint)bRam80978426;
  puVar13[0x10] = uVar7;
  *(undefined2 *)(uVar23 + 4) = 0;
LAB_0ca46d1c:
  uVar23 = (uint)bRam7ffcd8ea;
  puVar13[0x10] = (short)iVar16;
  *(undefined2 *)(uVar23 + 4) = 0;
  unaff_r6 = (uint *)0x7ffcd7fc;
  uVar23 = (uint)bRam7ffcd81a;
  iVar16 = uVar10 << 2;
  *(undefined2 *)(uVar23 + 4) = 0;
LAB_0ca46d2c:
  *(short *)(uVar12 + uVar23) = (short)puVar20;
  uVar23 = (uint)*(byte *)((int)unaff_r6 + 0x1e);
  puVar13[0x10] = (short)iVar16;
  *(undefined2 *)(uVar23 + 4) = 0;
LAB_0ca46d34:
  *(undefined2 *)(iVar16 + uVar23) = uVar7;
  uVar23 = uVar10 >> 0x16;
  *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 4) = 0;
  goto LAB_0ca46d3c;
FUN_0ca466ac:
  *(uint *)((int)register0x00000054 + -4) = in_lr;
  *(uint **)((int)register0x00000054 + -8) = unaff_r7;
  *(uint **)((int)register0x00000054 + -0xc) = unaff_r6;
  *(int **)((int)register0x00000054 + -0x10) = unaff_r5;
  puVar17 = (uint *)((int)register0x00000054 + -0x14);
  *puVar17 = (uint)puVar15;
  if (in_NG == in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  unaff_r6 = (uint *)((int)register0x00000054 + 0x5c);
  if (puVar19 != (uint *)0x0 && in_NG == in_OV) goto LAB_0ca46664;
LAB_0ca4665c:
  unaff_r6 = (uint *)((int)register0x00000054 + 0x21c);
  *(short *)(param_3 + 4) = (short)unaff_r7;
LAB_0ca46664:
  unaff_r7 = (uint *)((int)register0x00000054 + 0x7c);
  *(short *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = (short)puVar15;
  uVar7 = SUB42(unaff_r7,0);
  *(undefined2 *)(param_3 + 4) = uVar7;
LAB_0ca4666c:
  unaff_r4 = (int)unaff_r5 << 0x1e;
  *(undefined2 *)(param_3 + 4) = uVar7;
  if (param_1 == 0) goto LAB_0ca46688;
  if ((int)unaff_r4 < 0 == (bool)in_OV) goto code_r0x0ca4667a;
  goto LAB_0ca4665c;
code_r0x0ca4667a:
  param_1 = (uint)(short)unaff_r6;
  if ((int)unaff_r4 < 0 != (bool)in_OV) goto LAB_0ca4666c;
  unaff_r4 = (uint)*(byte *)((int)register0x00000054 + 0x9b);
  param_1 = (uint)unaff_r6 & 0xff;
LAB_0ca46688:
  unaff_r5 = (int *)((int)unaff_r5 << 10);
  *(undefined2 *)(param_3 + 4) = uVar7;
LAB_0ca4668c:
  puVar17 = puVar17 + -1;
  *puVar17 = (uint)unaff_r6;
  *(short *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = (short)param_1;
  *(short *)(param_3 + 4) = (short)unaff_r7;
LAB_0ca46694:
  puVar17[-1] = (uint)unaff_r6;
  puVar17[-2] = unaff_r4;
  puVar17 = puVar17 + -3;
  *puVar17 = param_3;
  puVar15 = (uint *)((int)unaff_r5 << 2);
  *(short *)(param_3 + 4) = (short)unaff_r7;
LAB_0ca4669c:
  puVar17[-1] = (uint)unaff_r7;
  puVar17[-2] = (uint)unaff_r6;
  puVar19 = puVar17 + -3;
  *puVar19 = (uint)puVar15;
  *(short *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = (short)param_1;
  *(short *)(param_3 + 4) = (short)unaff_r7;
LAB_0ca466a4:
  puVar19[-1] = (uint)unaff_r7;
  puVar19[-2] = (uint)unaff_r6;
  puVar19[-3] = (uint)puVar15;
  register0x00000054 = (BADSPACEBASE *)(puVar19 + -4);
  *(uint *)register0x00000054 = param_3;
  puVar15 = (uint *)((int)unaff_r5 << 2);
  in_NG = (int)puVar15 < 0;
  *(short *)(param_3 + 4) = (short)unaff_r7;
  puVar19 = puVar15;
  goto FUN_0ca466ac;
}


