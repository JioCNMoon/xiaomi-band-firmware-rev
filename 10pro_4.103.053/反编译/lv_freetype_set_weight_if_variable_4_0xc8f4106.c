// lv_freetype_set_weight_if_variable_4 @ 0xc8f4106  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * lv_freetype_set_weight_if_variable_4(int param_1,int param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int unaff_r4;
  undefined4 uVar11;
  int unaff_r5;
  undefined4 uVar12;
  uint *puVar13;
  uint unaff_r6;
  uint *puVar14;
  int unaff_r7;
  undefined4 uVar15;
  int unaff_r8;
  int unaff_r11;
  undefined4 uVar16;
  uint uVar17;
  char cVar18;
  char cVar19;
  undefined4 *puVar20;
  uint *puVar22;
  undefined8 uVar23;
  uint *puVar21;
  
code_r0x0c8f4106:
  bVar2 = *(byte *)(unaff_r4 + 0x89);
  uVar7 = (bVar2 & 1) << 6;
  if ((bVar2 & 2) != 0) {
    uVar7 = uVar7 | 1;
  }
  if ((bVar2 & 4) != 0) {
    uVar7 = uVar7 | 2;
  }
  if ((bVar2 & 8) != 0) {
    uVar7 = uVar7 | 4;
  }
  if ((bVar2 & 0x10) != 0) {
    uVar7 = uVar7 | 8;
  }
  if ((bVar2 & 0x20) != 0) {
    uVar7 = uVar7 | 0x10;
  }
  if ((int)((uint)bVar2 << 0x19) < 0) {
    uVar7 = uVar7 | 0x20;
  }
LAB_0c8f4036:
  *(short *)(param_2 + 0x22) = (short)uVar7;
  do {
    param_1 = param_1 + 1;
    do {
      unaff_r4 = param_4;
      param_4 = *(int *)(unaff_r4 + 0xe4) + -0xe4;
      if (unaff_r4 + 0xe4 == unaff_r11) {
        if (0 < unaff_r8) {
          iVar4 = 0;
          uVar7 = unaff_r6;
          do {
            FUN_0c8f3c74(uVar7);
            uVar7 = uVar7 + 0x24;
            bVar1 = iVar4 < unaff_r5;
            iVar4 = iVar4 + 1;
          } while (bVar1);
        }
        *(uint *)(unaff_r7 + 0x1c) = unaff_r6;
        *(short *)(unaff_r7 + 0x18) = (short)unaff_r8;
        *(undefined2 *)(unaff_r7 + 0x10) = 0x47;
        iVar4 = FUN_0c8ee6ac(unaff_r7 + 8,0);
        cVar19 = iVar4 < 0;
        cVar18 = '\0';
        if ((bool)cVar19) {
          cVar19 = '\0';
          FUN_0ca4ef40(3,0,0x2ccd3618,0x2ccd3170);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x16c);
          uVar12 = *(undefined4 *)(unaff_r7 + 0x170);
          puVar14 = *(uint **)(unaff_r7 + 0x174);
          uVar15 = *(undefined4 *)(unaff_r7 + 0x178);
          uVar16 = *(undefined4 *)(unaff_r7 + 0x18c);
        }
        else {
          uVar11 = *(undefined4 *)(unaff_r7 + 0x16c);
          uVar12 = *(undefined4 *)(unaff_r7 + 0x170);
          puVar14 = *(uint **)(unaff_r7 + 0x174);
          uVar15 = *(undefined4 *)(unaff_r7 + 0x178);
          uVar16 = *(undefined4 *)(unaff_r7 + 0x18c);
        }
        *(undefined4 *)(unaff_r7 + 0x18c) = uVar15;
        puVar13 = puRam20133f48;
        uVar7 = 0x20133f48;
        uVar15 = *(undefined4 *)(unaff_r7 + 0x18c);
        if (unaff_r6 == 0) {
          return puRam20133f48;
        }
        *(undefined4 *)(unaff_r7 + 0x18c) = uVar16;
        *(undefined4 *)(unaff_r7 + 0x188) = uVar15;
        puVar20 = (undefined4 *)(unaff_r7 + 0x184);
        *puVar20 = uVar12;
        puVar21 = (uint *)(unaff_r7 + 0x180);
        *puVar21 = uVar11;
        iVar4 = FUN_0ca57a5c();
        if (iVar4 == 0) {
          uVar11 = 0xca56dc5;
          uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
          iVar4 = (int)((ulonglong)uVar23 >> 0x20);
          puVar5 = (uint *)uVar23;
          if (cVar19 != cVar18) {
            *(char *)(unaff_r7 + 0x18e) = (char)uVar23;
            goto code_r0x0ca56e66;
          }
          *(undefined4 *)(unaff_r7 + 0x17c) = uVar11;
          *(uint **)(unaff_r7 + 0x178) = puVar21;
          *(uint **)(unaff_r7 + 0x174) = puVar14;
          *(uint **)(unaff_r7 + 0x170) = puVar13;
          *(uint *)(unaff_r7 + 0x16c) = unaff_r6;
          puVar22 = (uint *)(unaff_r7 + 0x168);
          *puVar22 = uVar7;
          uVar7 = puVar5[1] & 0xfffffffc;
          if ((puVar5[1] & 1) == 0) {
            if (0xf < uVar7) {
              unaff_r6 = puVar5[3];
              puVar13 = *(uint **)(unaff_r6 + 8);
              if (puVar13 != puVar5) goto LAB_0ca56e2e;
              unaff_r6 = *(uint *)(unaff_r6 + 4);
              if (uVar7 < (unaff_r6 & 0xfffffffc)) goto LAB_0ca56e36;
              unaff_r6 = puVar13[2];
              if (unaff_r6 != 0) goto LAB_0ca56e3e;
              goto LAB_0ca56e04;
            }
            FUN_0ca3dfe4(0x2ccfdb94,0x49);
          }
          else if (7 < uVar7) {
            puVar14 = (uint *)(*(int *)(iVar4 + 8) + 1);
            *(uint **)(iVar4 + 8) = puVar14;
            *(uint *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + uVar7;
            return puVar14;
          }
          do {
            FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
            FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
            uVar23 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
            puVar14 = *(uint **)(unaff_r6 + 0xc);
            cVar19 = SBORROW4((int)puVar14,(int)puVar13);
            if (puVar14 == puVar13) {
              if (*(uint *)(unaff_r6 + 4) < 4) {
LAB_0ca56e04:
                iVar4 = (int)((ulonglong)uVar23 >> 0x20);
                *(uint *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + uVar7;
                *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
                puVar14 = *(uint **)((int)uVar23 + 4);
                if (*(uint **)(iVar4 + 0xc) < puVar14) {
                  *(uint *)(iVar4 + 0xc) = uVar7;
                }
                return puVar14;
              }
              unaff_r6 = *(uint *)(unaff_r6 + 4) & 0xfffffffc;
              cVar19 = SBORROW4(unaff_r6,uVar7);
              if (uVar7 <= unaff_r6) goto LAB_0ca56e04;
              FUN_0ca3dfe4(0x2ccfdb94,0x50);
            }
            cVar18 = '\0';
            uVar11 = 0xca56e63;
            uVar23 = FUN_0ca3dfe4(0x2ccfdb94);
            puVar21 = puVar22;
            if (cVar18 != cVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
code_r0x0ca56e66:
            iVar4 = (int)((ulonglong)uVar23 >> 0x20);
            puVar5 = (uint *)uVar23;
            puVar21[-1] = uVar11;
            puVar21[-2] = (uint)puVar21;
            puVar21[-3] = (uint)puVar14;
            puVar21[-4] = (uint)puVar13;
            puVar21[-5] = unaff_r6;
            unaff_r6 = 0;
            puVar22 = puVar21 + -0x14;
            puVar21[-0x13] = 0;
            puVar21[-0x12] = 0;
            puVar21[-0x11] = 0;
            puVar21[-0x10] = 0;
            puVar21[-0xf] = 0;
            puVar21[-0xe] = 0;
            puVar21[-0x14] = 0;
            FUN_0ca56f38(iVar4);
            FUN_0ca572b0(iVar4,0xca56dc9,puVar21 + -0x14);
            iVar9 = *(int *)(iVar4 + 0x14);
            puVar21[-0x10] = puVar21[-0x10] + 0x170;
            iVar10 = *(int *)(iVar4 + 0x18);
            uVar11 = *(undefined4 *)(iVar4 + 0x164);
            puVar21[-0x14] = iVar9 + 0x170;
            puVar21[-0xe] = iVar10 + 0x170;
            FUN_0ca56148(puVar21 + -0xd,uVar11);
            uVar7 = puVar21[-0x10] + puVar21[-0xf];
            cVar19 = SBORROW4(uVar7,puVar21[-0x14]);
            puVar21[-0x10] = puVar21[-0x10] - puVar21[-8];
            puVar21[-0xf] = puVar21[-8] + puVar21[-0xf];
            if (uVar7 == puVar21[-0x14]) {
              uVar7 = puVar21[-0x13];
              uVar6 = puVar21[-0x12];
              uVar8 = puVar21[-0x11];
              *puVar5 = puVar21[-0x14];
              puVar5[1] = uVar7;
              puVar5[2] = uVar6;
              puVar5[3] = uVar8;
              uVar7 = puVar21[-0xf];
              uVar6 = puVar21[-0xe];
              puVar5[4] = puVar21[-0x10];
              puVar5[5] = uVar7;
              puVar5[6] = uVar6;
              return puVar5;
            }
            uVar12 = 0xca56ef3;
            uVar11 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
            puVar13 = (uint *)0x0;
            if (cVar19 == '\0') {
              puVar21[-0x15] = uVar12;
              puVar21[-0x16] = (uint)(puVar21 + -0x14);
              puVar21[-0x17] = 0;
              FUN_0ca5553c(uVar11,puVar21 + -0x1f);
              puVar21[-0x22] = puVar21[-0x1b];
              puVar21[-0x23] = puVar21[-0x1e];
              puVar21[-0x24] = puVar21[-0x1d];
              puVar21[-0x25] = puVar21[-0x1f];
              puVar21[-0x26] = puVar21[-0x1c];
              puVar14 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
              return puVar14;
            }
          } while( true );
        }
        uVar11 = *puVar21;
        uVar12 = *puVar20;
        *(undefined4 *)(unaff_r7 + 0x18c) = *(undefined4 *)(unaff_r7 + 0x18c);
        *(undefined4 *)(unaff_r7 + 0x188) = *(undefined4 *)(unaff_r7 + 0x188);
        *puVar20 = puVar14;
        *(undefined4 *)(unaff_r7 + 0x180) = uVar12;
        *(undefined4 *)(unaff_r7 + 0x17c) = uVar11;
        puVar20 = (undefined4 *)(unaff_r7 + 0x158);
        if ((puVar13[0x59] != 0) && (puVar21 = (uint *)FUN_0ca55ee0(), -1 < (int)puVar21)) {
          return puVar21;
        }
        iVar4 = FUN_0ca42594(puVar13);
        if (iVar4 < 0) {
          uVar6 = 0;
          iVar4 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar13,unaff_r6);
          uVar6 = *(uint *)(unaff_r6 - 4);
          puVar14 = (uint *)(uVar6 & 1);
          if (puVar14 == (uint *)0x0) {
            func_0x0cbbb510(puVar20,0,0x20);
            FUN_0c9e8620(0,puVar20,8,0);
            *(uint *)(unaff_r7 + 0x130) = unaff_r6;
            *(undefined4 *)(unaff_r7 + 0x150) = *(undefined4 *)(unaff_r7 + 0x174);
            *(undefined4 *)(unaff_r7 + 0x14c) = *(undefined4 *)(unaff_r7 + 0x170);
            uVar7 = 0x2ce28000;
            *(undefined4 *)(unaff_r7 + 0x148) = *(undefined4 *)(unaff_r7 + 0x16c);
            *(undefined4 *)(unaff_r7 + 0x144) = *(undefined4 *)(unaff_r7 + 0x168);
            *(undefined4 *)(unaff_r7 + 0x140) = *(undefined4 *)(unaff_r7 + 0x164);
            *(undefined4 *)(unaff_r7 + 0x13c) = *(undefined4 *)(unaff_r7 + 0x160);
            *(undefined4 *)(unaff_r7 + 0x138) = *(undefined4 *)(unaff_r7 + 0x15c);
            *(undefined4 *)(unaff_r7 + 0x134) = *puVar20;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
            iVar4 = FUN_0ca42720(puVar13);
            if (iVar4 < 0) goto LAB_0ca56cc4;
            puVar14 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar14;
          }
          *(uint *)(unaff_r6 - 4) = uVar6 & 0xfffffffe;
          uVar6 = uVar6 & 0xfffffffc;
          iVar4 = unaff_r6 - 8;
          puVar13[7] = puVar13[7] - uVar6;
          puVar21 = (uint *)(iVar4 + uVar6);
          uVar7 = puVar21[1];
          if ((int)(uVar7 << 0x1e) < 0) goto LAB_0ca56cce;
          puVar14 = (uint *)(uVar7 << 0x1f);
          if ((int)puVar14 < 0) {
            *puVar21 = uVar6;
            puVar21[1] = uVar7 | 2;
          }
          else {
            uVar7 = uVar7 & 0xfffffffc;
            puVar14 = (uint *)((int)puVar21 + uVar7);
            if (-1 < (int)(puVar14[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar21 + uVar7) != uVar7) goto LAB_0ca56cd8;
            uVar8 = puVar21[3];
            if (uVar8 == 0) goto LAB_0ca56d04;
            uVar17 = puVar21[2];
            *(uint *)(uVar8 + 8) = uVar17;
            if (uVar17 != 0) {
              *(uint *)(uVar17 + 0xc) = puVar21[3];
            }
            uVar6 = uVar6 + uVar7;
            *(uint *)(unaff_r6 - 4) = *(uint *)(unaff_r6 - 4) & 3 | uVar6;
            *puVar14 = uVar6;
            puVar21 = puVar14;
          }
          if (*(int *)(unaff_r6 - 4) << 0x1e < 0) {
            iVar4 = iVar4 - *(uint *)(unaff_r6 - 8);
            uVar7 = *(uint *)(iVar4 + 4);
            puVar14 = (uint *)(uVar7 << 0x1f);
            if ((int)puVar14 < 0) goto LAB_0ca56ce2;
            if (*(uint *)(unaff_r6 - 8) != (uVar7 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar8 = *(uint *)(iVar4 + 0xc);
            if (uVar8 == 0) goto LAB_0ca56d0c;
            iVar9 = *(int *)(iVar4 + 8);
            *(int *)(uVar8 + 8) = iVar9;
            if (iVar9 != 0) {
              *(undefined4 *)(iVar9 + 0xc) = *(undefined4 *)(iVar4 + 0xc);
            }
            uVar6 = uVar6 + (uVar7 & 0xfffffffc);
            *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) & 3 | uVar6;
            *puVar21 = uVar6;
          }
          uVar6 = *(uint *)(iVar4 + 4);
          uVar8 = uVar6 & 0xfffffffc;
          uVar7 = uVar6;
          if (uVar8 < 0x10) goto LAB_0ca56cec;
          uVar7 = uVar6 << 0x1f;
          if ((int)uVar7 < 0) goto LAB_0ca56cf8;
          if (uVar8 < 0x400000) {
            iVar10 = (0x1f - LZCOUNT(uVar6 >> 4)) * 0x10;
            iVar9 = iVar10 + 0x2c;
          }
          else {
            iVar9 = 0x14c;
            iVar10 = 0x120;
          }
          uVar7 = iVar10 + (int)puVar13;
          uVar23 = CONCAT44(iVar9 + (int)puVar13,iVar4);
          uVar17 = iVar9 + (int)puVar13;
          uVar3 = *(uint *)(uVar7 + 0x34);
          if (*(uint *)(uVar7 + 0x34) == 0) {
            uVar8 = 0;
            goto LAB_0ca56d14;
          }
          do {
            uVar6 = uVar3;
            uVar7 = *(uint *)(uVar6 + 4);
            if ((uVar7 == 0) || (uVar7 = uVar7 & 0xfffffffc, uVar8 <= uVar7)) {
              *(int *)(uVar17 + 8) = iVar4;
              *(uint *)(iVar4 + 8) = uVar6;
              *(uint *)(iVar4 + 0xc) = uVar17;
              *(int *)(uVar6 + 0xc) = iVar4;
              goto LAB_0ca56be2;
            }
            uVar7 = *(uint *)(uVar6 + 8);
            uVar17 = uVar6;
            uVar3 = uVar7;
          } while (uVar7 != 0);
        }
        *(int *)(uVar6 + 8) = iVar4;
        *(uint *)(iVar4 + 8) = uVar7;
        *(uint *)(iVar4 + 0xc) = uVar6;
LAB_0ca56be2:
        while (puVar21 = (uint *)FUN_0ca42720(puVar13), (int)puVar21 < 0) {
          FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
          FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar14);
LAB_0ca56cce:
          FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
          FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
          FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
          FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
          uVar8 = 0;
          FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
          FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
          uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
          iVar4 = (int)uVar23;
          *(int *)(uVar7 + 0x34) = iVar4;
          *(uint *)(iVar4 + 8) = uVar8;
          *(int *)(iVar4 + 0xc) = (int)((ulonglong)uVar23 >> 0x20);
        }
        return puVar21;
      }
    } while ((*(char *)(unaff_r4 + 0x106) != '\0') || (*(char *)(unaff_r4 + 0x84) == '\0'));
    *(undefined1 *)(unaff_r6 + param_1 * 0x24) = 0;
    param_2 = unaff_r6 + param_1 * 0x24;
    *(int *)(param_2 + 4) = unaff_r4 + 4;
    *(undefined1 *)(param_2 + 8) = *(undefined1 *)(unaff_r4 + 0x85);
    *(undefined1 *)(param_2 + 9) = *(undefined1 *)(unaff_r4 + 0x105);
    *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(unaff_r4 + 0x100);
    if (1 < *(byte *)(unaff_r4 + 0x88)) break;
    *(undefined1 *)(param_2 + 0x10) = 0;
  } while( true );
  *(char *)(param_2 + 0x12) = (char)*(undefined4 *)(unaff_r4 + 0x94);
  *(char *)(param_2 + 0x13) = (char)*(undefined4 *)(unaff_r4 + 0x90);
  *(char *)(param_2 + 0x1a) = (char)*(undefined4 *)(unaff_r4 + 0xc0);
  *(char *)(param_2 + 0x1b) = (char)*(undefined4 *)(unaff_r4 + 0xbc);
  switch(*(undefined1 *)(unaff_r4 + 0x88)) {
  case 2:
    uVar7 = 0x8000;
    break;
  case 3:
    goto code_r0x0c8f4106;
  case 4:
    uVar7 = 0x200;
    break;
  case 5:
    uVar7 = 0x100;
    break;
  default:
    uVar7 = 0;
  }
  goto LAB_0c8f4036;
}


