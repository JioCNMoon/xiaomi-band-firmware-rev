// FUN_0c56317c @ 0xc56317c  (thumb)

void FUN_0c56317c(byte *param_1)

{
  code *pcVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  byte *pbVar16;
  uint uVar18;
  byte *pbVar19;
  byte *pbVar20;
  int iVar21;
  byte *pbVar22;
  uint uVar23;
  byte *pbVar24;
  uint uVar25;
  undefined1 in_q1 [16];
  undefined1 in_q10 [16];
  int iStack_190;
  byte *pbStack_18c;
  byte *pbStack_188;
  uint uStack_184;
  int iStack_180;
  uint uStack_17c;
  undefined4 uStack_174;
  uint uStack_170;
  byte abStack_16c [4];
  undefined4 uStack_168;
  uint uStack_164;
  uint uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  byte bStack_14c;
  uint uStack_148;
  uint uStack_144;
  uint uStack_140;
  uint uStack_13c;
  uint uStack_c8;
  uint uStack_c4;
  uint uStack_c0;
  uint uStack_bc;
  undefined1 auStack_80 [64];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  byte bStack_2c;
  byte *pbVar17;
  
  bVar2 = *param_1;
  uVar18 = (uint)bVar2;
  if (uVar18 != 0) {
    return;
  }
  iStack_180 = FUN_0c28756c(uRam2cdbc548,0);
  if (iStack_180 < 0) {
    puVar7 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(4,0,0x2cc30168,0x2cc2ff14,*puVar7);
    return;
  }
  uStack_c8 = uVar18;
  uStack_c4 = uVar18;
  uStack_c0 = uVar18;
  uStack_bc = uVar18;
  FUN_0ca61a5c(2,&uStack_c8);
  uVar23 = uStack_c8 * 0x7d;
  iVar21 = uStack_c4 +
           ((((uStack_c4 << 5 | uStack_c8 >> 0x1b) - uStack_c4) -
            (uint)(uStack_c8 * 0x20 < uStack_c8)) * 4 | uStack_c8 * 0x1f >> 0x1e) +
           (uint)CARRY4(uStack_c8 * 0x7c,uStack_c8);
  uVar10 = (int)uStack_c0 / 1000000;
  uVar13 = uStack_c8 * 1000;
  uVar14 = uVar13 + uVar10;
  uStack_174 = 4;
  uStack_170 = uVar18;
  iVar5 = FUN_0c287658(iStack_180,0xaa9,&uStack_174);
  if (iVar5 < 0) {
    puVar7 = (undefined4 *)FUN_0ca40254();
    uVar9 = *puVar7;
    uStack_c8 = uVar18;
    uStack_c4 = uVar18;
    uStack_c0 = uVar18;
    uStack_bc = uVar18;
    FUN_0ca61a5c(2,&uStack_c8);
    FUN_0ca4ef40(4,0,0x2cc3017c,0x2cc2ff14,uVar9);
    FUN_0c2874e0(iStack_180);
    return;
  }
  uStack_c8 = uVar18;
  uStack_c4 = uVar18;
  uStack_c0 = uVar18;
  uStack_bc = uVar18;
  FUN_0ca61a5c(2,&uStack_c8);
  uStack_17c = uStack_c8 * 1000;
  uVar4 = (int)uStack_c0 / 1000000;
  iVar5 = ((((uStack_c4 +
             ((((uStack_c4 << 5 | uStack_c8 >> 0x1b) - uStack_c4) -
              (uint)(uStack_c8 * 0x20 < uStack_c8)) * 4 | uStack_c8 * 0x1f >> 0x1e) +
             (uint)CARRY4(uStack_c8 * 0x7c,uStack_c8)) * 8 | uStack_c8 * 0x7d >> 0x1d) +
           ((int)uVar4 >> 0x1f) + (uint)CARRY4(uStack_17c,uVar4)) -
          ((iVar21 * 8 | uVar23 >> 0x1d) + ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar13,uVar10))) -
          (uint)(uStack_17c + uVar4 < uVar14);
  FUN_0ca4ef40(4,0,0x2cc301a0,0x2cc2ff14,(uStack_17c + uVar4) - uVar14,iVar5);
  if ((int)uStack_170 < 1) {
    FUN_0c2874e0(iStack_180);
  }
  else {
    iStack_190 = 0;
    uVar23 = uVar18;
    do {
      func_0x0c596e18(&uStack_c0,0,0x98);
      uStack_c8 = 0x9c;
      uStack_148 = uVar18;
      uStack_144 = uVar18;
      uStack_140 = uVar18;
      uStack_13c = uVar18;
      uStack_c4 = uVar23;
      FUN_0ca61a5c(2,&uStack_148);
      uVar13 = uStack_144;
      uVar10 = uStack_148;
      uStack_17c = uStack_140;
      iVar21 = FUN_0c287658(iStack_180,0xaaa,&uStack_c8);
      if (iVar21 < 0) {
        piVar6 = (int *)FUN_0ca40254();
        iVar5 = *piVar6;
        FUN_0ca4ef40(4,0,0x2cc301bc,0x2cc2ff14,uVar23,iVar5);
        iStack_190 = -1;
      }
      else {
        uStack_148 = uVar18;
        uStack_144 = uVar18;
        uStack_140 = uVar18;
        uStack_13c = uVar18;
        FUN_0ca61a5c(2,&uStack_148);
        uVar14 = (int)uStack_140 / 1000000;
        uVar25 = uStack_148 * 1000 + uVar14;
        uVar8 = uVar25 + uVar10 * -1000;
        uVar4 = (int)uStack_17c / 1000000;
        iVar21 = uVar8 - uVar4;
        iVar15 = ((((((uStack_144 +
                      ((((uStack_144 << 5 | uStack_148 >> 0x1b) - uStack_144) -
                       (uint)(uStack_148 * 0x20 < uStack_148)) * 4 | uStack_148 * 0x1f >> 0x1e) +
                      (uint)CARRY4(uStack_148 * 0x7c,uStack_148)) * 8 | uStack_148 * 0x7d >> 0x1d) +
                    ((int)uVar14 >> 0x1f) + (uint)CARRY4(uStack_148 * 1000,uVar14)) -
                   ((uVar13 + ((((uVar13 << 5 | uVar10 >> 0x1b) - uVar13) -
                               (uint)(uVar10 * 0x20 < uVar10)) * 4 | uVar10 * 0x1f >> 0x1e) +
                              (uint)CARRY4(uVar10 * 0x7c,uVar10)) * 8 | uVar10 * 0x7d >> 0x1d)) -
                  (uint)(uVar25 < uVar10 * 1000)) - ((int)uVar4 >> 0x1f)) - (uint)(uVar8 < uVar4);
        FUN_0ca4ef40(4,0,0x2cc301d8,0x2cc2ff14,uVar23,iVar5,iVar21,iVar15);
        bVar3 = bStack_2c;
        if (5 < bStack_2c) {
          FUN_0ca4ef40(4,0,0x2cc301f8,0x2cc2ff14,uVar23,iVar5,iVar21,iVar15);
          FUN_0c2874e0(iStack_180);
          goto joined_r0x0c563718;
        }
        *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 1 << (uint)bStack_2c;
        func_0x0c596e18(abStack_16c,0);
        bStack_14c = (byte)uStack_30;
        abStack_16c[0] = bVar3;
        uStack_15c = uStack_40;
        uStack_158 = uStack_3c;
        uStack_154 = uStack_38;
        uStack_150 = uStack_34;
        FUN_0ca46938(&uStack_148,0x80,0x2cc2c19c,&uStack_c0,auStack_80);
        uVar13 = func_0x0c5975d8(&uStack_148);
        uVar10 = uVar13;
        if ((int)(uStack_168 << 0x1f) < 0) {
          uVar14 = (uStack_168 & 0xfffffffe) - 1;
          if (uVar14 < uVar13) {
            if (-uVar14 - 0x12 < uVar13 - uVar14) goto LAB_0c5637e6;
            uVar10 = uVar14 * 2;
            if (uVar14 * 2 < uVar13) {
              uVar10 = uVar13;
            }
            uStack_184 = uStack_160;
            if (10 < uVar10) goto LAB_0c563688;
            uStack_17c = FUN_0c9c1e5c(0xb);
            uVar10 = 5;
            goto LAB_0c56369a;
          }
          uVar14 = uStack_160;
          if (uVar13 != 0) {
LAB_0c5636c6:
            uVar14 = func_0x0c595c58(uVar14,&uStack_148,uVar13);
            if (-1 < (int)(uStack_168 << 0x1f)) goto LAB_0c563666;
          }
LAB_0c563414:
          uStack_164 = uVar10;
          *(byte *)(uVar14 + uVar13) = bVar2;
        }
        else {
          if (uVar13 < 0xb) {
            uVar14 = (int)&uStack_168 + 1;
            if (uVar13 != 0) goto LAB_0c5636c6;
LAB_0c563666:
            uStack_168 = CONCAT31(uStack_168._1_3_,(char)(uVar13 << 1));
            uVar10 = uStack_164;
            goto LAB_0c563414;
          }
          uVar14 = 10;
          if (uVar13 < 0x14) {
            uVar10 = 0x14;
          }
          uStack_184 = (int)&uStack_168 + 1;
LAB_0c563688:
          uVar10 = uVar10 + 0x10 & 0xfffffff0;
          uStack_17c = FUN_0c9c1e5c(uVar10);
          uVar10 = uVar10 >> 1;
LAB_0c56369a:
          func_0x0c595e30(uStack_17c,&uStack_148,uVar13);
          if (uVar14 != 10) {
            FUN_0c9c1eac(uStack_184,uVar14 + 1);
          }
          uStack_160 = uStack_17c;
          uStack_168 = uVar10 << 1 | 1;
          *(undefined1 *)(uStack_17c + uVar13) = 0;
          uStack_164 = uVar13;
        }
        pbVar19 = *(byte **)(param_1 + 0xc);
        if (pbVar19 < *(byte **)(param_1 + 0x10)) {
          if (pbVar19 != (byte *)0x0) {
            *pbVar19 = abStack_16c[0];
            *(uint *)(pbVar19 + 4) = uStack_168;
            *(uint *)(pbVar19 + 8) = uStack_164;
            *(uint *)(pbVar19 + 0xc) = uStack_160;
            *(undefined4 *)(pbVar19 + 0x10) = uStack_15c;
            *(undefined4 *)(pbVar19 + 0x14) = uStack_158;
            *(undefined4 *)(pbVar19 + 0x18) = uStack_154;
            *(undefined4 *)(pbVar19 + 0x1c) = uStack_150;
            pbVar19[0x20] = bStack_14c;
            *(byte **)(param_1 + 0xc) = pbVar19 + 0x24;
            goto LAB_0c563456;
          }
          param_1[0xc] = 0x24;
          param_1[0xd] = 0;
          param_1[0xe] = 0;
          param_1[0xf] = 0;
        }
        else {
          pbVar22 = *(byte **)(param_1 + 8);
          iVar21 = (int)pbVar19 - (int)pbVar22;
          uVar10 = (iVar21 >> 2) * 0x38e38e39 + 1;
          if (0x71c71c7 < uVar10) {
LAB_0c5637e6:
            iVar5 = FUN_0ca47fd4();
            *(char *)(iVar5 + -0xdc) = (char)&iStack_190;
            SHA256hash(in_q1,in_q10,in_q1,0);
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0x83,0xc563804);
            (*pcVar1)();
          }
          uVar13 = (int)*(byte **)(param_1 + 0x10) - (int)pbVar22;
          iVar15 = (int)uVar13 >> 2;
          if (uVar13 < 0x7fffffc9) {
            if ((uint)(iVar15 * 0x71c71c72) < uVar10) {
              uStack_17c = iVar21 + 0x24;
              goto LAB_0c5634fa;
            }
            if (iVar15 * 0x71c71c72 != 0) {
              uStack_17c = iVar15 * 8;
              goto LAB_0c5634fa;
            }
            iVar15 = 0;
            uStack_17c = 0;
          }
          else {
            uStack_17c = -4;
LAB_0c5634fa:
            iVar15 = FUN_0c9c1e5c(uStack_17c);
            pbVar22 = *(byte **)(param_1 + 8);
            pbVar19 = *(byte **)(param_1 + 0xc);
            uStack_17c = iVar15 + uStack_17c;
          }
          pbVar24 = (byte *)(iVar15 + iVar21);
          if (pbVar24 != (byte *)0x0) {
            *(byte *)(iVar15 + iVar21) = abStack_16c[0];
            *(uint *)(pbVar24 + 4) = uStack_168;
            *(uint *)(pbVar24 + 8) = uStack_164;
            *(uint *)(pbVar24 + 0xc) = uStack_160;
            *(undefined4 *)(pbVar24 + 0x10) = uStack_15c;
            *(undefined4 *)(pbVar24 + 0x14) = uStack_158;
            *(undefined4 *)(pbVar24 + 0x18) = uStack_154;
            *(undefined4 *)(pbVar24 + 0x1c) = uStack_150;
            pbVar24[0x20] = bStack_14c;
            uStack_168 = 0;
            uStack_164 = 0;
            uStack_160 = 0;
          }
          pbVar17 = pbVar19;
          pbVar20 = pbVar24;
          if (pbVar19 == pbVar22) {
            *(byte **)(param_1 + 8) = pbVar24;
            *(byte **)(param_1 + 0xc) = pbVar24 + 0x24;
            iVar21 = *(int *)(param_1 + 0x10);
            *(uint *)(param_1 + 0x10) = uStack_17c;
LAB_0c563754:
            if (pbVar22 != (byte *)0x0) goto LAB_0c5635ea;
          }
          else {
            do {
              pbVar16 = pbVar17 + -0x24;
              pbVar20[-0x24] = *pbVar16;
              uVar9 = *(undefined4 *)(pbVar17 + -0x1c);
              uVar11 = *(undefined4 *)(pbVar17 + -0x18);
              *(undefined4 *)(pbVar20 + -0x20) = *(undefined4 *)(pbVar17 + -0x20);
              *(undefined4 *)(pbVar20 + -0x1c) = uVar9;
              *(undefined4 *)(pbVar20 + -0x18) = uVar11;
              pbVar17[-0xffffffff00000020] = 0;
              pbVar17[-0xffffffff0000001f] = 0;
              pbVar17[-0xffffffff0000001e] = 0;
              pbVar17[-0xffffffff0000001d] = 0;
              pbVar17[-0xffffffff0000001c] = 0;
              pbVar17[-0xffffffff0000001b] = 0;
              pbVar17[-0xffffffff0000001a] = 0;
              pbVar17[-0xffffffff00000019] = 0;
              pbVar17[-0xffffffff00000018] = 0;
              pbVar17[-0xffffffff00000017] = 0;
              pbVar17[-0xffffffff00000016] = 0;
              pbVar17[-0xffffffff00000015] = 0;
              bVar3 = pbVar17[-4];
              uVar9 = *(undefined4 *)(pbVar17 + -0x10);
              uVar11 = *(undefined4 *)(pbVar17 + -0xc);
              uVar12 = *(undefined4 *)(pbVar17 + -8);
              *(undefined4 *)(pbVar20 + -0x14) = *(undefined4 *)(pbVar17 + -0x14);
              *(undefined4 *)(pbVar20 + -0x10) = uVar9;
              *(undefined4 *)(pbVar20 + -0xc) = uVar11;
              *(undefined4 *)(pbVar20 + -8) = uVar12;
              pbVar20[-4] = bVar3;
              pbVar17 = pbVar16;
              pbVar20 = pbVar20 + -0x24;
            } while (pbVar16 != pbVar22);
            iVar15 = -0x24 - (int)pbVar22;
            pbVar22 = *(byte **)(param_1 + 8);
            pbVar20 = *(byte **)(param_1 + 0xc);
            iVar21 = *(int *)(param_1 + 0x10);
            *(byte **)(param_1 + 8) =
                 pbVar24 + (((uint)(pbVar19 + iVar15) >> 2) * 0x38e38e39 & 0x3fffffff) * -0x24 +
                           -0x24;
            *(byte **)(param_1 + 0xc) = pbVar24 + 0x24;
            *(uint *)(param_1 + 0x10) = uStack_17c;
            pbStack_18c = pbVar24;
            pbStack_188 = pbVar19;
            uStack_184 = uVar23;
            if (pbVar20 == pbVar22) goto LAB_0c563754;
            do {
              while (pbVar19 = pbVar20 + -0x24, -1 < (int)((uint)pbVar20[-0x20] << 0x1f)) {
                pbVar20 = pbVar19;
                if (pbVar19 == pbVar22) goto LAB_0c5635ea;
              }
              FUN_0c9c1eac(*(undefined4 *)(pbVar20 + -0x18),*(uint *)(pbVar20 + -0x20) & 0xfffffffe)
              ;
              pbVar20 = pbVar19;
            } while (pbVar19 != pbVar22);
LAB_0c5635ea:
            FUN_0c9c1eac(pbVar22,iVar21 - (int)pbVar22);
          }
        }
        if (((byte)uStack_168 & 1) != 0) {
          FUN_0c9c1eac(uStack_160,uStack_168 & 0xfffffffe);
        }
      }
LAB_0c563456:
      uVar23 = uVar23 + 1;
    } while ((int)uVar23 < (int)uStack_170);
    FUN_0c2874e0(iStack_180);
joined_r0x0c563718:
    if (iStack_190 != 0) goto LAB_0c563472;
  }
  *param_1 = 1;
LAB_0c563472:
  FUN_0ca4ef40(4,0,0x2cc30210,0x2cc2ff14,uStack_170,
               (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 2) * 0x38e38e39);
  return;
}


