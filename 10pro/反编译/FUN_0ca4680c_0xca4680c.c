// FUN_0ca4680c @ 0xca4680c  (thumb)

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

void FUN_0ca4680c(uint param_1,uint param_2,uint param_3,uint *param_4)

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
  uint uVar11;
  short *psVar12;
  undefined2 *puVar13;
  uint uVar14;
  int iVar15;
  uint *puVar16;
  int iVar17;
  uint *unaff_r4;
  int *piVar18;
  int *piVar19;
  uint *puVar20;
  undefined4 uVar21;
  uint *puVar22;
  uint *unaff_r7;
  uint uVar23;
  undefined1 *puVar24;
  undefined4 *in_r12;
  uint *puVar25;
  uint in_lr;
  char in_OV;
  bool bVar26;
  bool bVar27;
  bool bVar28;
  undefined4 in_cr1;
  undefined8 in_d17;
  undefined8 in_d20;
  
code_r0x0ca4680c:
  if (in_OV != '\0') {
    *(short *)(param_2 + 0x20) = (short)param_4;
    *(short *)(param_3 + 4) = (short)unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(short *)(param_3 + 4) = (short)unaff_r7;
LAB_0ca46760:
  *(short *)(param_3 + 4) = (short)unaff_r7;
  uVar11 = unaff_r4[2];
  if (in_OV != '\0') {
    halt_baddata();
  }
  iVar17 = *(int *)(*(byte *)((int)unaff_r7 + 0x1f) + 4);
  uVar21 = *(undefined4 *)(*(byte *)((int)unaff_r7 + 0x1f) + 8);
  *(short *)(*(byte *)(unaff_r4[3] + 0x1e) + 0x20) = (short)param_1;
  *(short *)(param_3 + 4) = (short)uVar21;
  bVar26 = (int)(uVar11 << 10) < 0;
  *(short *)(param_3 + 4) = (short)*(undefined4 *)(iVar17 + 4);
  puVar20 = *(uint **)(uVar11 + 8);
  piVar18 = (int *)(uVar11 + 0xc);
LAB_0ca46780:
  if (bVar26 != (bool)in_OV) {
    halt_baddata();
  }
  piVar19 = (int *)piVar18[1];
  *(short *)(*piVar18 + 4) = (short)piVar18[2];
  if ((int)piVar19 << 10 < 0 != (bool)in_OV) {
    halt_baddata();
  }
  puVar22 = (uint *)((int *)puVar20[1])[2];
  iVar17 = (int)piVar19 * 0x40;
  bVar26 = iVar17 < 0;
  bVar27 = iVar17 == 0;
  *(short *)(*(int *)puVar20[1] + 4) = (short)puVar22;
  param_3 = *puVar22;
  param_4 = (uint *)puVar22[1];
  unaff_r7 = (uint *)puVar22[3];
  uVar11 = (uint)*(byte *)(iVar17 + 0x1e);
LAB_0ca467a0:
  do {
    uVar7 = (undefined2)param_1;
    *(undefined2 *)(uVar11 + 0x20) = uVar7;
    *(short *)(param_3 + 4) = (short)unaff_r7;
    param_3 = *unaff_r7;
    puVar20 = (uint *)unaff_r7[1];
    unaff_r7 = (uint *)unaff_r7[2];
    psVar12 = (short *)(uint)*(byte *)((int)puVar20 + 0x1e);
    if (bVar26 != (bool)in_OV) {
      halt_baddata();
    }
    uVar8 = SUB42(unaff_r7,0);
    if (bVar27) {
      *(undefined2 *)(param_3 + 4) = uVar8;
      *(undefined2 *)(param_3 + 4) = uVar8;
      *(undefined2 *)(*(byte *)((int)puVar20 + 0x1e) + 4) = uVar8;
      bVar3 = *(byte *)((int)puVar20 + 0x1e);
      *psVar12 = (short)(param_1 << 7);
      *(undefined2 *)(bVar3 + 4) = uVar8;
      *(undefined2 *)(*(byte *)((int)puVar20 + 0x1e) + 4) = uVar8;
      param_3 = (uint)*(byte *)((int)puVar20 + 0x1e);
      if (in_OV == '\0') {
LAB_0ca46894:
        unaff_r7 = (uint *)*in_r12;
        *(short *)(param_3 + 4) = (short)unaff_r7;
LAB_0ca4689c:
        *(short *)(param_3 + 4) = (short)unaff_r7;
      }
      else {
        param_3 = (uint)*(byte *)((int)puVar20 + 0x1e);
        if (in_OV != '\0') {
          *(undefined2 *)(*(byte *)((int)puVar20 + 0x1e) + 4) = uVar8;
          unaff_r7 = (uint *)0x0;
          *(undefined2 *)(*(byte *)((int)puVar20 + 0x1e) + 4) = 0;
          uVar11 = (uint)piVar19 >> 0x12;
          *(undefined2 *)(*(byte *)((int)puVar20 + 0x1e) + 4) = 0;
          param_3 = (uint)*(byte *)((int)puVar20 + 0x1e);
          if (in_OV == '\0') goto LAB_0ca4689c;
          uVar23 = (int)piVar19 * 0x40000;
          *(undefined2 *)(*(byte *)((int)puVar20 + 0x1e) + 4) = 0;
          if (in_OV == '\0') {
LAB_0ca46aa4:
            bVar3 = *(byte *)((int)puVar20 + 0x1e);
            *psVar12 = 0;
            *(undefined2 *)(bVar3 + 4) = 0;
LAB_0ca46aac:
            uVar10 = (int)puVar20 - (int)piVar19;
            if ((int)piVar19 <= (int)puVar20) goto LAB_0ca46ad4;
LAB_0ca46ab4:
            bVar3 = *(byte *)((int)puVar20 + 0x1e);
            psVar12[0x10] = (short)uVar10;
            *(undefined2 *)(bVar3 + 4) = 0;
LAB_0ca46abc:
            bVar3 = *(byte *)((int)puVar20 + 0x1e);
            *psVar12 = (short)uVar10;
            *(undefined2 *)(bVar3 + 4) = 0;
          }
          else {
            param_3 = (uint)*(byte *)((int)puVar20 + 0x1e);
            if ((int)puVar20 >> 7 < 0 == (bool)in_OV) goto LAB_0ca468b4;
            bVar3 = *(byte *)((int)puVar20 + 0x1e);
            psVar12[0x10] = (short)(uVar23 >> 8);
            *(undefined2 *)(bVar3 + 4) = 0;
            uVar10 = 0;
            *(undefined2 *)(*(byte *)((int)puVar20 + 0x1e) + 4) = 0;
            if ((int)uVar23 >> 0xb < 0 == (bool)in_OV) goto LAB_0ca46ab4;
            bVar3 = *(byte *)((int)puVar20 + 0x1e);
            *psVar12 = 0;
            *(undefined2 *)(bVar3 + 4) = 0;
            *(undefined2 *)(*(byte *)((int)puVar20 + 0x1e) + 4) = 0;
            bVar3 = *(byte *)((int)puVar20 + 0x1e);
            *psVar12 = (short)((int)piVar19 >> 0xe);
            *(undefined2 *)(bVar3 + 4) = 0;
            if ((int)piVar19 >> 0x1f < 0 == (bool)in_OV) goto LAB_0ca46aac;
            uVar10 = (int)uVar23 >> 0x13;
            if ((int)uVar10 < 0 == (bool)in_OV) goto LAB_0ca46abc;
            bVar3 = *(byte *)((int)puVar20 + 0x1e);
            sVar9 = (short)((int)uVar23 >> 0x13);
            *psVar12 = sVar9;
            *(undefined2 *)(bVar3 + 4) = 0;
            if ((int)uVar23 >> 0x1f < 0 != (bool)in_OV) {
              bVar3 = *(byte *)((int)puVar20 + 0x1e);
              uVar5 = (ushort)((uint)piVar19 >> 0x10);
              psVar12[0x10] = uVar5 >> 2;
              *(undefined2 *)(bVar3 + 4) = 0;
              if (in_OV != '\0') {
                bVar3 = *(byte *)((int)puVar20 + 0x1e);
                psVar12[0x10] = sVar9;
                *(undefined2 *)(bVar3 + 4) = 0;
                bVar3 = *(byte *)((int)puVar20 + 0x1e);
                *psVar12 = sVar9;
                *(undefined2 *)(bVar3 + 4) = 0;
                if ((int)piVar19 >> 0x1a < 0 != (bool)in_OV) {
                  bVar3 = *(byte *)((int)puVar20 + 0x1e);
                  psVar12[0x10] = uVar5 >> 2;
                  *(undefined2 *)(bVar3 + 4) = 0;
                  if (in_OV == '\0') goto LAB_0ca46ad4;
                  bVar3 = *(byte *)((int)puVar20 + 0x1e);
                  psVar12[0x10] = uVar5 >> 2;
                  *(undefined2 *)(bVar3 + 4) = 0;
                  uVar14 = (uint)*(byte *)((int)puVar20 + 0x1e);
                  if ((int)(uVar10 + (int)psVar12) < 0 == SCARRY4(uVar10,(int)psVar12))
                  goto LAB_0ca46adc;
                  piVar19 = (int *)((int)piVar19 << 2);
                  *(undefined2 *)(*(byte *)((int)puVar20 + 0x1e) + 4) = 0;
                  bVar3 = *(byte *)((int)puVar20 + 0x1e);
                  psVar12[0x10] = sVar9;
                  *(undefined2 *)(bVar3 + 4) = 0;
                  iVar17 = bVar3 - uVar10;
                  bVar3 = *(byte *)((int)puVar20 + 0x1e);
                  sVar9 = (short)iVar17;
                  *psVar12 = sVar9;
                  *(undefined2 *)(bVar3 + 4) = 0;
                  sVar9 = (uVar5 >> 2) - sVar9;
                  if (iVar17 <= (int)uVar11) goto LAB_0ca46ad4;
                  bVar3 = *(byte *)((int)puVar20 + 0x1e);
                  psVar12[0x10] = sVar9;
                  *(undefined2 *)(bVar3 + 4) = 0;
                  bVar3 = *(byte *)((int)puVar20 + 0x1e);
                  *psVar12 = sVar9;
                  *(undefined2 *)(bVar3 + 4) = 0;
                  if (bVar3 <= uVar11) goto LAB_0ca46ad4;
                  bVar3 = *(byte *)(uVar23 + 0x1f);
                  sVar9 = (ushort)*(byte *)((int)puVar20 + 0x1e) - (uVar5 >> 2);
                  bVar4 = *(byte *)((int)puVar20 + 0x1e);
                  psVar12[0x10] = sVar9;
                  *(undefined2 *)(bVar4 + 4) = 0;
                  bVar4 = *(byte *)((int)puVar20 + 0x1e);
                  *psVar12 = sVar9 - (ushort)bVar3;
                  *(undefined2 *)(bVar4 + 4) = 0;
                  if ((short *)(uint)bVar3 <= psVar12) goto LAB_0ca46ad4;
                  bVar3 = *(byte *)((int)puVar20 + 0x1e);
                  psVar12[0x10] = -(ushort)*(byte *)(uVar23 + 0x1f);
                  *(undefined2 *)(bVar3 + 4) = 0;
                  goto LAB_0ca46aa4;
                }
              }
              goto LAB_0ca46acc;
            }
          }
          if (!SCARRY4((int)psVar12,0)) goto LAB_0ca46ad4;
LAB_0ca46acc:
          do {
            bVar3 = *(byte *)((int)puVar20 + 0x1e);
            psVar12[0x10] = (short)uVar10;
            *(short *)(bVar3 + 4) = (short)uVar23;
LAB_0ca46ad4:
            uVar14 = (uint)*(byte *)((int)puVar20 + 0x1e);
            psVar12[0x10] = (short)uVar11;
            *(short *)(uVar14 + 4) = (short)uVar23;
LAB_0ca46adc:
            bVar3 = *(byte *)((int)puVar20 + 0x1e);
            *psVar12 = (short)uVar14 + 2;
            *(short *)(bVar3 + 4) = (short)uVar23;
LAB_0ca46ae4:
            uVar10 = uVar11 + 2;
          } while (uVar11 < 0xfffffffe || uVar10 == 0);
LAB_0ca46aec:
          bVar3 = *(byte *)((int)puVar20 + 0x1e);
          psVar12[0x10] = (short)uVar10;
          *(short *)(bVar3 + 4) = (short)uVar23;
LAB_0ca46af4:
          do {
            if (uVar23 < 0xfffffffd) goto LAB_0ca46ad4;
LAB_0ca46afc:
            puVar22 = puVar20;
            bVar26 = (uint *)0x2 < puVar22;
            uVar10 = (int)puVar22 - 3;
            puVar20 = (uint *)((int)register0x00000054 + 0x2c0);
            *(short *)(*(byte *)((int)puVar22 + 0x1e) + 4) = (short)uVar23;
LAB_0ca46b04:
            do {
              uRam000000e8 = (undefined2)uVar10;
              uRam00000020 = uRam000000e8;
              *(short *)(*(byte *)((int)register0x00000054 + 0x2de) + 4) = (short)uVar23;
              do {
                psVar12 = (short *)0x28;
                if (!bVar26) goto LAB_0ca46ad4;
                psVar12 = (short *)0x4c;
                if (!bVar26) goto LAB_0ca46ae4;
                uVar7 = (undefined2)uVar23;
                uRam00000090 = uRam000000e8;
                *(undefined2 *)(*(byte *)((int)register0x00000054 + 0x2de) + 4) = uVar7;
                psVar12 = &uRam000000e8;
                if (!bVar26) goto LAB_0ca46aec;
                if (!bVar26) goto LAB_0ca46afc;
                *(undefined2 *)(*(byte *)((int)register0x00000054 + 0x2de) + 4) = uVar7;
                *(undefined2 *)(*(byte *)((int)register0x00000054 + 0x2de) + 4) = uVar7;
                *(undefined2 *)(*(byte *)((int)register0x00000054 + 0x2de) + 4) = uVar7;
                *(undefined2 *)(*(byte *)((int)register0x00000054 + 0x2de) + 4) = uVar7;
                bVar26 = ((uint)piVar19 >> 9 & 1) != 0;
                uVar11 = (uint)piVar19 >> 10;
                *(undefined2 *)(*(byte *)((int)register0x00000054 + 0x2de) + 4) = uVar7;
                if (!bVar26) goto LAB_0ca46ae4;
                if (!bVar26) goto LAB_0ca46af4;
                if (!bVar26) goto LAB_0ca46b04;
                *(undefined2 *)(*(byte *)((int)register0x00000054 + 0x2de) + 4) = uVar7;
                piVar19 = (int *)0x0;
                *(undefined2 *)(*(byte *)((int)register0x00000054 + 0x2de) + 4) = uVar7;
                uVar23 = 0x44;
                *(undefined2 *)(*(byte *)((int)register0x00000054 + 0x2de) + 4) = 0x44;
                if (uVar10 < 5) goto LAB_0ca46afc;
                bVar26 = 0x53 < uVar10;
              } while (uVar10 < 0x55);
              uVar23 = 0;
              *(undefined2 *)(*(byte *)((int)register0x00000054 + 0x2de) + 4) = 0;
              uVar11 = 0x2000000;
              *(undefined2 *)(*(byte *)((int)register0x00000054 + 0x2de) + 4) = 0;
              uVar14 = (uint)*(byte *)((int)register0x00000054 + 0x2de);
              *(undefined2 *)(uVar14 + 4) = 0;
              bVar3 = bRam0000001f;
              bVar26 = 0x13 < uVar14;
            } while (uVar14 < 0x15);
            piVar19 = (int *)0x20000;
            *(undefined2 *)(*(byte *)((int)register0x00000054 + 0x2de) + 4) = 0;
            *(undefined2 *)(*(byte *)((int)register0x00000054 + 0x2de) + 4) = 0;
            *(undefined2 *)(*(byte *)((int)register0x00000054 + 0x2de) + 4) = 0;
            *(undefined2 *)(*(byte *)((int)register0x00000054 + 0x2de) + 4) = 0;
            if (0x30 < bVar3) {
              puVar16 = (uint *)(uint)bRam0000001f;
              uRam00000108 = 0;
              *(undefined2 *)(*(byte *)((int)register0x00000054 + 0x2de) + 4) = 0;
              *(undefined2 *)(*(byte *)((int)register0x00000054 + 0x2de) + 4) = 0;
              iVar17 = 0;
              *(undefined2 *)(*(byte *)((int)register0x00000054 + 0x2de) + 4) = 0;
              bVar26 = 0xffffff17 < uVar10;
              uVar11 = (int)puVar22 + 0xe5;
              bVar27 = uVar11 == 0;
              uVar7 = (undefined2)uVar11;
              if (bVar26 && !bVar27) {
                puVar13 = (undefined2 *)0x154;
                uVar23 = (uint)*(byte *)((int)register0x00000054 + 0x2de);
                puVar16 = (uint *)((int)register0x00000054 + 0x2c0);
                *(undefined2 *)(uVar23 + 4) = 0;
                bVar26 = 0xffffff5f < uVar23;
                bVar27 = uVar23 == 0xffffff60;
                if (0xffffff60 < uVar23) {
                  uVar23 = (uint)bRam0000001f;
                  uRam00000174 = uVar7;
                  *(undefined2 *)(*(byte *)((int)register0x00000054 + 0x2de) + 4) = 0;
                  bVar26 = false;
                  iVar15 = 0x200001c;
                  bVar27 = false;
                  goto LAB_0ca46cfc;
                }
              }
              else {
                puVar13 = &uRam000000e8;
                uRam00000108 = uVar7;
                *(undefined2 *)(*(byte *)((int)register0x00000054 + 0x2de) + 4) = 0;
              }
              iVar17 = 0;
              uVar10 = 0x20000;
              iVar15 = -0x7f687bf8;
              uVar23 = (uint)*(byte *)((int)register0x00000054 + 0x2de);
              if (!bVar26 || bVar27) goto LAB_0ca46d2c;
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
    do {
      if (bVar26 != (bool)in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      if (bVar27) {
        *(undefined2 *)(param_3 + 4) = uVar8;
        halt_baddata();
      }
      bVar3 = *(byte *)((int)puVar20 + 0x1e);
      unaff_r4 = (uint *)((int)piVar19 << 6);
      bVar26 = (int)unaff_r4 < 0;
      bVar27 = unaff_r4 == (uint *)0x0;
      *(undefined2 *)(param_3 + 4) = uVar8;
      if (bVar27) {
        if (bVar26 == (bool)in_OV) {
          uVar11 = (uint)*(byte *)((int)unaff_r7 + 0x1f);
          if (bVar27) {
            bVar3 = *(byte *)((int)puVar20 + 0x1e);
            if (bVar26 != (bool)in_OV) goto LAB_0ca466ec;
            unaff_r4 = (uint *)(uint)*(byte *)((int)unaff_r7 + 0x1f);
            if (bVar27) {
              bVar3 = *(byte *)((int)puVar20 + 0x1e);
              goto LAB_0ca467d0;
            }
            goto LAB_0ca46740;
          }
          *(undefined2 *)(param_3 + 4) = uVar8;
          goto LAB_0ca46894;
        }
        puVar22 = param_4;
        if (bVar26 != (bool)in_OV) goto LAB_0ca4669c;
        uVar11 = (uint)*(byte *)((int)unaff_r7 + 0x1f);
        if (param_1 == 0) {
          *(undefined2 *)(param_3 + 4) = uVar8;
          param_4 = (uint *)((int)piVar19 >> 0x1a);
LAB_0ca466ec:
          param_1 = (int)piVar19 << 0x18 | ((uint)piVar19 >> 8 & 0xff) << 0x10 |
                    ((uint)piVar19 >> 0x10 & 0xff) << 8 | (uint)piVar19 >> 0x18;
          in_OV = SBORROW4(uVar11,0xad);
          *(undefined2 *)(param_3 + 4) = uVar8;
          goto LAB_0ca466f4;
        }
LAB_0ca46718:
        if (bVar26 != (bool)in_OV) goto LAB_0ca46694;
        puVar22 = *(uint **)register0x00000054;
        piVar19 = *(int **)((int)register0x00000054 + 4);
        puVar20 = *(uint **)((int)register0x00000054 + 8);
        puVar16 = (uint *)((int)register0x00000054 + 0xc);
        if (bVar26 != (bool)in_OV) goto LAB_0ca466a4;
        unaff_r7 = *(uint **)((int)register0x00000054 + 0x10);
        register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + 0x14);
        puVar16 = (uint *)((int)piVar19 << 6);
        *(short *)(param_3 + 4) = (short)unaff_r7;
        software_bkpt(0x38);
        goto LAB_0ca46730;
      }
LAB_0ca467d0:
      uVar11 = (uint)bVar3;
      *(undefined2 *)(uVar11 + 0x20) = uVar7;
      *(undefined2 *)(param_3 + 4) = uVar8;
      if (!bVar27) goto LAB_0ca46758;
      uVar11 = (uint)*(byte *)((int)puVar20 + 0x1e);
      if (bVar26 != (bool)in_OV) {
LAB_0ca466f4:
        unaff_r4 = (uint *)((int)register0x00000054 + 0x2c0);
        *(undefined2 *)(param_3 + 4) = uVar8;
        if (unaff_r4 != (uint *)0x0) goto LAB_0ca4675a;
        uVar11 = (int)piVar19 << 0xe;
        bVar26 = (int)uVar11 < 0;
        *(undefined2 *)(param_3 + 4) = uVar8;
        piVar18 = piVar19;
        if (param_1 == 0) {
          if (bVar26 != (bool)in_OV) goto LAB_0ca4668c;
          param_3 = *(uint *)register0x00000054;
          uVar11 = *(uint *)((int)register0x00000054 + 8);
          piVar19 = *(int **)((int)register0x00000054 + 0xc);
          *(undefined2 *)(*(byte *)((int)puVar20 + 0x1e) + 0x20) = 0;
          *(undefined2 *)(param_3 + 4) = uVar8;
          puVar20 = *(uint **)((int)register0x00000054 + 0x10);
          register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + 0x14);
          goto LAB_0ca46718;
        }
        goto LAB_0ca46780;
      }
      if (!bVar27) goto LAB_0ca467a0;
      *(undefined2 *)(*(byte *)((int)puVar20 + 0x1e) + 0x20) = uVar7;
      *(undefined2 *)(param_3 + 4) = uVar8;
    } while (!bVar27);
    puVar22 = (uint *)((int)piVar19 << 2);
    *(undefined2 *)(param_3 + 4) = uVar8;
    puVar16 = puVar22;
    if (((uint)piVar19 & 0x40000000) != 0) goto LAB_0ca46730;
    bVar26 = (int)piVar19 << 6 < 0;
    *(undefined2 *)(param_3 + 4) = uVar8;
    if (bVar26) {
      *(undefined2 *)(param_3 + 4) = uVar8;
      *(undefined2 *)(param_3 + 4) = uVar8;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (bVar26 != (bool)in_OV) {
      halt_baddata();
    }
    if (!bVar26) {
      *(undefined2 *)(*(byte *)((int)puVar20 + 0x1e) + 0x20) = uVar7;
      *(undefined2 *)(param_3 + 4) = uVar8;
                    /* WARNING: Does not return */
      pcVar2 = (code *)software_udf(0x24,0xca46834);
      (*pcVar2)();
    }
    uVar11 = (uint)*(byte *)((int)puVar20 + 0x1e);
    param_4 = (uint *)((int)piVar19 << 10);
    bVar26 = (int)param_4 < 0;
    bVar27 = param_4 == (uint *)0x0;
    *(undefined2 *)(param_3 + 4) = uVar8;
    if (bVar26) {
      param_2 = (uint)*(byte *)((int)puVar20 + 0x1e);
      if (bVar26 != (bool)in_OV) {
        *(short *)(param_3 + 4) = (short)*(char *)(param_1 + 0xb1);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      unaff_r4 = (uint *)(uint)*(byte *)((int)unaff_r7 + 0x1f);
      goto code_r0x0ca4680c;
    }
  } while( true );
LAB_0ca46cfc:
  uVar10 = 0x8097840b;
  if (bVar26 && !bVar27) {
    bVar3 = *(byte *)((int)puVar20 + 0x1e);
    puVar13[0x10] = (short)iVar15;
    *(undefined2 *)(bVar3 + 4) = 0;
    goto LAB_0ca46d0c;
  }
LAB_0ca46d3c:
  *(char *)(uVar10 + iVar17) = (char)uVar23;
  uVar10 = uVar10 >> 0x12;
  *(undefined2 *)(*(byte *)((int)puVar20 + 0x1e) + 4) = 0;
LAB_0ca46d44:
  do {
    uVar23 = (uint)*(byte *)((int)puVar20 + 0x1e);
    bVar28 = SBORROW4(uVar10,uVar23);
    iVar17 = uVar10 - uVar23;
    *(short *)(uVar23 + 4) = (short)iVar17;
    bVar3 = *(byte *)((int)puVar20 + 0x1e);
    puVar13[0x10] = (short)iVar15;
    *(short *)(bVar3 + 4) = (short)iVar17;
    while( true ) {
      uVar5 = *(ushort *)(iVar17 + (int)puVar20);
      bVar3 = *(byte *)((int)puVar20 + 0x1e);
      puVar13[0x10] = uVar7;
      *(short *)(bVar3 + 4) = (short)iVar17;
      uVar23 = (uint)*(byte *)(uVar11 + uVar5);
      iVar17 = uVar10 * 0x4000000;
      *(undefined2 *)(*(byte *)((int)puVar20 + 0x1e) + 4) = 0;
      *(uint *)((int)puVar22 + 0xe9) = uVar23;
      bVar26 = ((int)uVar10 >> 1 & 1U) != 0;
      iVar15 = (int)uVar10 >> 2;
      bVar27 = iVar15 == 0;
      *(undefined2 *)(*(byte *)((int)puVar20 + 0x1e) + 4) = 0;
      *(uint *)(uVar10 + 0x1c) = uVar23;
      if (bVar26 && !bVar27) goto LAB_0ca46cfc;
      *(uint *)(*(byte *)(iVar17 + 0x1f) + 0x24) = (uint)*(byte *)(iVar17 + 0x1f);
      if (bVar26 && !bVar27) goto LAB_0ca46d0c;
      puVar16 = (uint *)(uint)*(byte *)(iVar17 + 0x1f);
      *(uint **)(*(byte *)((int)puVar20 + 0x1e) + 0x2c) = puVar16;
      if (bVar26 && !bVar27) goto LAB_0ca46d1c;
      *(uint *)(*(byte *)(iVar17 + 0x1f) + 0x30) = uVar11;
      bVar3 = *(byte *)((int)puVar20 + 0x1e);
      puVar13[0x10] = uVar7;
      *(undefined2 *)(bVar3 + 4) = 0;
      *(uint *)(iVar17 + 0x34) = uVar11;
      bVar3 = *(byte *)((int)puVar20 + 0x1e);
      puVar13[0x10] = (short)iVar15;
      *(undefined2 *)(bVar3 + 4) = 0;
      puVar20[0xf] = uVar11;
      bVar3 = *(byte *)((int)puVar20 + 0x1e);
      *puVar13 = uVar7;
      *(undefined2 *)(bVar3 + 4) = 0;
      *(uint *)(bVar3 + 0x40) = uVar11;
      bVar26 = (uVar10 & 0x4000) != 0;
      iVar17 = uVar10 * 0x40000;
      bVar27 = iVar17 == 0;
      *(undefined2 *)(*(byte *)((int)puVar20 + 0x1e) + 4) = 0;
      *(uint *)(iVar15 + 0x54) = uVar11;
      if (bVar26 && !bVar27) goto LAB_0ca46d0c;
      puVar16 = (uint *)(uint)*(byte *)(iVar17 + 0x1f);
      *(uint *)(*(byte *)((int)puVar20 + 0x1e) + 100) = uVar11;
      if (bVar26 && !bVar27) goto LAB_0ca46d1c;
      puVar16 = (uint *)(uint)*(byte *)(iVar17 + 0x1f);
      puVar20[0x1b] = (uint)puVar16;
      uVar23 = (uint)*(byte *)((int)puVar20 + 0x1e);
      if (bVar26 && !bVar27) goto LAB_0ca46d2c;
      puVar20[0x1d] = (uint)*(byte *)(iVar17 + 0x1f);
      bVar3 = *(byte *)((int)puVar20 + 0x1e);
      puVar13[0x10] = uVar7;
      *(undefined2 *)(bVar3 + 4) = 0;
      puVar20[0x1e] = uVar11;
      uVar23 = (uint)*(byte *)((int)puVar20 + 0x1e);
      if (bVar26 && !bVar27) goto LAB_0ca46d34;
      if (bVar26 && !bVar27) break;
      if (!bVar26 || bVar27) {
        *(undefined2 *)(*(byte *)((int)puVar20 + 0x1e) + 4) = 0;
        bVar3 = *(byte *)((int)puVar20 + 0x1e);
        *puVar13 = uVar7;
        *(undefined2 *)(bVar3 + 4) = 0;
        *(undefined2 *)(*(byte *)((int)puVar20 + 0x1e) + 4) = 0;
        iVar17 = *(int *)(uVar10 + 0x18);
        *(undefined2 *)(*(byte *)((int)puVar20 + 0x1e) + 4) = 0;
        bVar3 = *(byte *)((int)puVar20 + 0x1e);
        puVar13[0x10] = (short)*(undefined4 *)(puVar13 + 0x16);
        *(undefined2 *)(bVar3 + 4) = 0;
        *(undefined2 *)(*(byte *)((int)puVar20 + 0x1e) + 4) = 0;
        bVar3 = *(byte *)((int)puVar20 + 0x1e);
        puVar13[0x10] = (short)*(undefined4 *)(iVar17 + 0x34);
        *(undefined2 *)(bVar3 + 4) = 0;
        uVar11 = *(uint *)((uVar10 >> 0x12) + 0x38);
        uVar23 = uVar10 * 0x400;
        *(undefined2 *)(*(byte *)((int)puVar20 + 0x1e) + 4) = 0;
        uVar21 = *(undefined4 *)(uVar11 + 0x4c);
        *(undefined2 *)(*(byte *)((int)puVar20 + 0x1e) + 4) = 0;
        *(char *)(uVar10 * 0x100000 + 0x12) = (char)uVar21;
        bVar26 = (uVar23 & 0x40000000) != 0;
        bVar27 = (uVar10 & 0xfffff) != 0;
        *(undefined2 *)(*(byte *)((int)puVar20 + 0x1e) + 4) = 0;
        uVar6 = (undefined1)uVar11;
        *(undefined1 *)((int)puVar13 + 0x15) = uVar6;
        if (bVar26 && bVar27) goto LAB_0ca46f14;
        *(undefined1 *)(uVar11 + 0x16) = uVar6;
        puVar22 = (uint *)register0x00000054;
        if (bVar26 && bVar27) goto LAB_0ca46f24;
        bVar3 = *(byte *)(uVar10 * 0x100000 + 0x1f);
        *(byte *)(uVar23 + 0x16) = bVar3;
        *(short *)(*(byte *)((int)puVar20 + 0x1e) + 4) = (short)(uVar23 >> 2);
        *(undefined1 *)(puVar13 + 0xf) = uVar6;
        *(short *)(*(byte *)((int)puVar20 + 0x1e) + 4) = (short)uVar10;
        puVar13[7] = (short)uVar11;
        pbVar1 = (byte *)((int)puVar20 + 0x1e);
        puVar20 = (uint *)(uVar10 * 0x1000000);
        *(short *)(*pbVar1 + 4) = (short)uVar10;
        *(ushort *)(puVar20 + 8) = (ushort)bVar3;
        uVar7 = (undefined2)(uVar23 >> 2);
        *(undefined2 *)(*(byte *)((int)puVar20 + 0x1e) + 4) = uVar7;
        puVar13[0x1e] = (ushort)bVar3;
        *(undefined2 *)(*(byte *)((int)puVar20 + 0x1e) + 4) = uVar7;
        puVar24 = (undefined1 *)(uVar23 >> 2);
        uVar7 = SUB42(puVar24,0);
        *(undefined2 *)(*(byte *)((int)puVar20 + 0x1e) + 4) = uVar7;
        bVar3 = *(byte *)((int)puVar20 + 0x1e);
        puVar13[0x10] = (short)uVar11;
        *(undefined2 *)(bVar3 + 4) = uVar7;
        uVar5 = *(ushort *)((int)puVar20 + 0x26);
        bVar3 = *(byte *)((int)puVar20 + 0x1e);
        puVar13[0x10] = (short)(uVar10 << 0xc);
        *(undefined2 *)(bVar3 + 4) = uVar7;
        *(undefined2 *)(*(byte *)((int)puVar20 + 0x1e) + 4) = uVar7;
        uVar11 = (uint)*(ushort *)(uVar5 + 0x34);
        uVar10 = uVar23 >> 0x1a;
        *(undefined2 *)(*(byte *)((int)puVar20 + 0x1e) + 4) = uVar7;
        *(uint *)((int)register0x00000054 + 0xc0) = uVar11;
        if ((uVar23 >> 0x19 & 1) != 0 && uVar10 != 0) goto LAB_0ca46ef4;
        *(uint *)((int)register0x00000054 + 0x3e0) = uVar11;
        bVar3 = *(byte *)((int)puVar20 + 0x1e);
        puVar13[0x10] = (ushort)(uVar23 >> 0x1a);
        *(undefined2 *)(bVar3 + 4) = uVar7;
        *(undefined2 **)((int)register0x00000054 + 0x80) = puVar13;
        bVar28 = SBORROW4(uVar23,2);
        sVar9 = (short)uVar23 + -2;
        *(short *)(*(byte *)((int)puVar20 + 0x1e) + 4) = sVar9;
        *(uint *)((int)register0x00000054 + 0x60) = uVar10;
        uVar11 = 0xaf;
        *(short *)(*(byte *)((int)puVar20 + 0x1e) + 4) = sVar9;
        *(short *)(*(byte *)((int)puVar20 + 0x1e) + 4) = sVar9;
        bVar26 = (*(uint *)((int)register0x00000054 + 0x3c0) & 0x40000000) != 0;
        uVar23 = *(uint *)((int)register0x00000054 + 0x3c0) << 2;
        *(short *)(*(byte *)((int)puVar20 + 0x1e) + 4) = sVar9;
        puVar24 = *(undefined1 **)((int)register0x00000054 + 0x330);
        if (bVar26 && uVar23 != 0) goto LAB_0ca46edc;
        if (bVar26 && uVar23 != 0) goto LAB_0ca46eec;
        do {
          uVar10 = uVar23 << 2;
          *(short *)(*(byte *)((int)puVar20 + 0x1e) + 4) = (short)puVar24;
LAB_0ca46edc:
          uVar14 = (uint)*(byte *)((int)puVar20 + 0x1e);
          bVar28 = SCARRY4(uVar23,uVar14);
          puVar24 = (undefined1 *)(uVar23 + uVar14);
          *(short *)(uVar14 + 4) = (short)puVar24;
LAB_0ca46eec:
          bVar3 = *(byte *)((int)puVar20 + 0x1e);
          *(short *)((int)register0x00000054 + 0x250) = (short)uVar10;
          *(short *)(bVar3 + 4) = (short)puVar24;
LAB_0ca46ef4:
          do {
            do {
            } while (!bVar28);
            bVar3 = *(byte *)((int)puVar20 + 0x1e);
            *(short *)((int)register0x00000054 + 0x360) = (short)uVar11;
            *(short *)(bVar3 + 4) = (short)puVar24;
            puVar13 = (undefined2 *)((int)register0x00000054 + 0x370);
            puVar24 = (undefined1 *)0x0;
            *(undefined2 *)(*(byte *)((int)puVar20 + 0x1e) + 4) = 0;
          } while (!bVar28);
LAB_0ca46f14:
          *(undefined2 *)(*(byte *)((int)puVar20 + 0x1e) + 4) = 0;
          bVar3 = *(byte *)((int)register0x00000054 + 0x25e);
          puVar13[0x10] = (short)uVar11;
          *(undefined2 *)(bVar3 + 4) = 0;
          puVar22 = (uint *)register0x00000054;
LAB_0ca46f24:
          puVar20 = (uint *)((int)puVar22 + 0x2e0);
          uVar23 = uVar23 << 10;
          *(undefined2 *)(*(byte *)((int)puVar22 + 0x2fe) + 4) = 0;
          puVar24 = (undefined1 *)((int)puVar22 + 0x2d0);
          uVar7 = SUB42(puVar24,0);
          *(undefined2 *)(*(byte *)((int)puVar22 + 0x2fe) + 4) = uVar7;
          bVar3 = *(byte *)((int)puVar22 + 0x2fe);
          *puVar13 = (short)uVar11;
          *(undefined2 *)(bVar3 + 4) = uVar7;
          register0x00000054 = (BADSPACEBASE *)((int)puVar22 + -0x50);
          *(undefined2 *)(*(byte *)((int)puVar22 + 0x2fe) + 4) = uVar7;
        } while (!bVar28);
        bVar3 = *(byte *)((int)puVar22 + 0x2fe);
        *(undefined2 *)(bVar3 + 4) = uVar7;
        *(uint **)((int)puVar22 + -0x54) = puVar20;
        *(undefined4 *)((int)puVar22 + -0x58) = 0;
        *(uint *)((int)puVar22 + -0x5c) = (uint)bVar3;
        *(undefined2 *)(*(byte *)((int)puVar22 + 0x2fe) + 4) = uVar7;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
    }
  } while( true );
LAB_0ca46d0c:
  uVar10 = 0x7ffcd72c;
  if (bVar26 && !bVar27) goto code_r0x0ca46d12;
  goto LAB_0ca46d44;
code_r0x0ca46d12:
  puVar16 = (uint *)(uint)*(byte *)(iVar17 + 0x1f);
  uVar23 = (uint)bRam80978426;
  puVar13[0x10] = uVar7;
  *(undefined2 *)(uVar23 + 4) = 0;
LAB_0ca46d1c:
  uVar23 = (uint)bRam7ffcd8ea;
  puVar13[0x10] = (short)iVar15;
  *(undefined2 *)(uVar23 + 4) = 0;
  puVar20 = (uint *)0x7ffcd7fc;
  uVar23 = (uint)bRam7ffcd81a;
  iVar15 = uVar10 << 2;
  *(undefined2 *)(uVar23 + 4) = 0;
LAB_0ca46d2c:
  *(short *)(uVar11 + uVar23) = (short)puVar16;
  uVar23 = (uint)*(byte *)((int)puVar20 + 0x1e);
  puVar13[0x10] = (short)iVar15;
  *(undefined2 *)(uVar23 + 4) = 0;
LAB_0ca46d34:
  *(undefined2 *)(iVar15 + uVar23) = uVar7;
  uVar23 = uVar10 >> 0x16;
  *(undefined2 *)(*(byte *)((int)puVar20 + 0x1e) + 4) = 0;
  goto LAB_0ca46d3c;
LAB_0ca46730:
  bVar26 = (int)puVar16 < 0;
  puVar25 = (uint *)register0x00000054;
  if (bVar26 != (bool)in_OV) goto FUN_0ca466ac;
  bVar3 = *(byte *)((int)unaff_r7 + 0x1f);
  *puVar22 = param_3;
  puVar22[1] = (uint)bVar3;
  puVar22[2] = (uint)puVar20;
  param_4 = puVar22 + 3;
  if (bVar26 != (bool)in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  unaff_r4 = (uint *)(uint)*(byte *)((int)unaff_r7 + 0x1f);
  *param_4 = param_3;
  puVar22[4] = (uint)param_4;
  puVar22[5] = (uint)unaff_r4;
  puVar22[6] = (uint)piVar19;
  puVar22[7] = (uint)puVar20;
  bVar3 = *(byte *)((int)puVar20 + 0x1e);
LAB_0ca46740:
  *(short *)(bVar3 + 0x20) = (short)param_1;
  *(short *)(param_3 + 4) = (short)unaff_r7;
  *param_4 = (uint)unaff_r4;
  param_4[1] = (uint)piVar19;
  param_4[2] = (uint)unaff_r7;
  param_4 = param_4 + 3;
  if (bVar26 != (bool)in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  puVar22 = (uint *)(uint)*(byte *)((int)unaff_r7 + 0x1f);
  *puVar22 = param_3;
  puVar22[1] = (uint)puVar20;
  unaff_r4 = puVar22 + 2;
  *(short *)(uint)*(byte *)((int)puVar20 + 0x1e) = (short)param_1;
  *(short *)(param_3 + 4) = (short)unaff_r7;
  *unaff_r4 = param_3;
  puVar22[3] = (uint)unaff_r4;
  puVar22[4] = (uint)puVar20;
  uVar11 = (uint)*(byte *)((int)puVar20 + 0x1e);
LAB_0ca46758:
  *(short *)(uVar11 + 0x20) = (short)param_1;
LAB_0ca4675a:
  *(short *)(param_3 + 4) = (short)unaff_r7;
  *unaff_r4 = param_3;
  unaff_r4[1] = (uint)param_4;
  unaff_r4[2] = (uint)unaff_r4;
  unaff_r4[3] = (uint)piVar19;
  unaff_r4[4] = (uint)puVar20;
  goto LAB_0ca46760;
FUN_0ca466ac:
  puVar25[-1] = in_lr;
  puVar25[-2] = (uint)unaff_r7;
  puVar25[-3] = (uint)puVar20;
  puVar25[-4] = (uint)piVar19;
  register0x00000054 = (BADSPACEBASE *)(puVar25 + -5);
  *(uint **)register0x00000054 = puVar22;
  if (bVar26 == (bool)in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  puVar20 = puVar25 + 0x17;
  if (puVar16 != (uint *)0x0 && bVar26 == (bool)in_OV) goto LAB_0ca46664;
LAB_0ca4665c:
  puVar20 = puVar25 + 0x87;
  *(short *)(param_3 + 4) = (short)unaff_r7;
LAB_0ca46664:
  unaff_r7 = puVar25 + 0x1f;
  *(short *)(*(byte *)((int)puVar20 + 0x1e) + 0x20) = (short)puVar22;
  uVar7 = SUB42(unaff_r7,0);
  *(undefined2 *)(param_3 + 4) = uVar7;
LAB_0ca4666c:
  uVar11 = (int)piVar19 << 0x1e;
  *(undefined2 *)(param_3 + 4) = uVar7;
  if (param_1 == 0) goto LAB_0ca46688;
  if ((int)uVar11 < 0 == (bool)in_OV) goto code_r0x0ca4667a;
  goto LAB_0ca4665c;
code_r0x0ca4667a:
  param_1 = (uint)(short)puVar20;
  if ((int)uVar11 < 0 != (bool)in_OV) goto LAB_0ca4666c;
  uVar11 = (uint)*(byte *)((int)puVar25 + 0x9b);
  param_1 = (uint)puVar20 & 0xff;
LAB_0ca46688:
  piVar19 = (int *)((int)piVar19 << 10);
  *(undefined2 *)(param_3 + 4) = uVar7;
LAB_0ca4668c:
  register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -4);
  *(uint **)register0x00000054 = puVar20;
  *(short *)(*(byte *)((int)puVar20 + 0x1e) + 0x20) = (short)param_1;
  *(short *)(param_3 + 4) = (short)unaff_r7;
LAB_0ca46694:
  *(uint **)((int)register0x00000054 + -4) = puVar20;
  *(uint *)((int)register0x00000054 + -8) = uVar11;
  register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0xc);
  *(uint *)register0x00000054 = param_3;
  *(short *)(param_3 + 4) = (short)unaff_r7;
  puVar22 = (uint *)((int)piVar19 << 2);
LAB_0ca4669c:
  *(uint **)((int)register0x00000054 + -4) = unaff_r7;
  *(uint **)((int)register0x00000054 + -8) = puVar20;
  puVar16 = (uint *)((int)register0x00000054 + -0xc);
  *puVar16 = (uint)puVar22;
  *(short *)(*(byte *)((int)puVar20 + 0x1e) + 0x20) = (short)param_1;
  *(short *)(param_3 + 4) = (short)unaff_r7;
LAB_0ca466a4:
  puVar16[-1] = (uint)unaff_r7;
  puVar16[-2] = (uint)puVar20;
  puVar16[-3] = (uint)puVar22;
  puVar25 = puVar16 + -4;
  *puVar25 = param_3;
  puVar22 = (uint *)((int)piVar19 << 2);
  bVar26 = (int)puVar22 < 0;
  *(short *)(param_3 + 4) = (short)unaff_r7;
  puVar16 = puVar22;
  goto FUN_0ca466ac;
}


