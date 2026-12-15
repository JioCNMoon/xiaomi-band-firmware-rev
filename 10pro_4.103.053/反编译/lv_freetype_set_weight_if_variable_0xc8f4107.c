// lv_freetype_set_weight_if_variable @ 0xc8f4107  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * lv_freetype_set_weight_if_variable(int param_1,int param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  int extraout_r2;
  undefined4 extraout_r2_00;
  uint uVar9;
  int iVar10;
  undefined4 extraout_r3;
  int extraout_r3_00;
  undefined4 extraout_r3_01;
  uint extraout_r3_02;
  int unaff_r4;
  undefined4 uVar11;
  int unaff_r5;
  undefined4 uVar12;
  uint unaff_r6;
  uint *puVar13;
  int unaff_r7;
  undefined4 uVar14;
  int unaff_r8;
  int unaff_r11;
  undefined4 uVar15;
  uint uVar16;
  char cVar17;
  char cVar18;
  undefined4 *puVar20;
  undefined4 *puVar19;
  undefined8 uVar21;
  
code_r0x0c8f4106:
  bVar2 = *(byte *)(unaff_r4 + 0x89);
  uVar8 = (bVar2 & 1) << 6;
  if ((bVar2 & 2) != 0) {
    uVar8 = uVar8 | 1;
  }
  if ((bVar2 & 4) != 0) {
    uVar8 = uVar8 | 2;
  }
  if ((bVar2 & 8) != 0) {
    uVar8 = uVar8 | 4;
  }
  if ((bVar2 & 0x10) != 0) {
    uVar8 = uVar8 | 8;
  }
  if ((bVar2 & 0x20) != 0) {
    uVar8 = uVar8 | 0x10;
  }
  if ((int)((uint)bVar2 << 0x19) < 0) {
    uVar8 = uVar8 | 0x20;
  }
LAB_0c8f4036:
  *(short *)(param_2 + 0x22) = (short)uVar8;
  do {
    param_1 = param_1 + 1;
    do {
      unaff_r4 = param_4;
      param_4 = *(int *)(unaff_r4 + 0xe4) + -0xe4;
      if (unaff_r4 + 0xe4 == unaff_r11) {
        if (0 < unaff_r8) {
          iVar3 = 0;
          uVar8 = unaff_r6;
          do {
            func_0x0c8f3c74(uVar8);
            uVar8 = uVar8 + 0x24;
            bVar1 = iVar3 < unaff_r5;
            iVar3 = iVar3 + 1;
          } while (bVar1);
        }
        *(uint *)(unaff_r7 + 0x1c) = unaff_r6;
        *(short *)(unaff_r7 + 0x18) = (short)unaff_r8;
        *(undefined2 *)(unaff_r7 + 0x10) = 0x47;
        iVar3 = func_0x0c8ee6ac(unaff_r7 + 8,0);
        cVar18 = '\0';
        if (iVar3 < 0) {
          cVar17 = '\0';
          func_0x0ca4ef40(3,0,_DAT_0c8f4258,_DAT_0c8f4248);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x16c);
          uVar12 = *(undefined4 *)(unaff_r7 + 0x170);
          puVar13 = *(uint **)(unaff_r7 + 0x174);
          uVar14 = *(undefined4 *)(unaff_r7 + 0x178);
          uVar15 = *(undefined4 *)(unaff_r7 + 0x18c);
        }
        else {
          uVar11 = *(undefined4 *)(unaff_r7 + 0x16c);
          uVar12 = *(undefined4 *)(unaff_r7 + 0x170);
          puVar13 = *(uint **)(unaff_r7 + 0x174);
          uVar14 = *(undefined4 *)(unaff_r7 + 0x178);
          uVar15 = *(undefined4 *)(unaff_r7 + 0x18c);
          cVar17 = '\0';
        }
        *(undefined4 *)(unaff_r7 + 0x18c) = uVar14;
        puVar6 = (uint *)*_DAT_0ca57f9c;
        uVar14 = *(undefined4 *)(unaff_r7 + 0x18c);
        if (unaff_r6 == 0) {
          return puVar6;
        }
        *(undefined4 *)(unaff_r7 + 0x18c) = uVar15;
        *(undefined4 *)(unaff_r7 + 0x188) = uVar14;
        puVar19 = (undefined4 *)(unaff_r7 + 0x184);
        *puVar19 = uVar12;
        puVar20 = (undefined4 *)(unaff_r7 + 0x180);
        *puVar20 = uVar11;
        iVar3 = func_0x0ca57a5c();
        if (iVar3 == 0) {
          uVar11 = 0xca56dc5;
          uVar21 = func_0x0ca3dfe4(0x2ccfdb70,0x140,0);
          iVar3 = (int)((ulonglong)uVar21 >> 0x20);
          puVar4 = (uint *)uVar21;
          if (cVar17 != cVar18) {
            *(char *)(unaff_r7 + 0x18e) = (char)uVar21;
            goto code_r0x0ca56e66;
          }
          *(undefined4 *)(unaff_r7 + 0x17c) = 0xca56dc5;
          *(undefined4 **)(unaff_r7 + 0x178) = puVar20;
          *(uint **)(unaff_r7 + 0x174) = puVar13;
          *(uint **)(unaff_r7 + 0x170) = puVar6;
          *(uint *)(unaff_r7 + 0x16c) = unaff_r6;
          puVar19 = (undefined4 *)(unaff_r7 + 0x168);
          *puVar19 = extraout_r3_01;
          uVar8 = puVar4[1] & 0xfffffffc;
          if ((puVar4[1] & 1) == 0) {
            if (0xf < uVar8) {
              unaff_r6 = puVar4[3];
              puVar6 = *(uint **)(unaff_r6 + 8);
              if (puVar6 != puVar4) goto LAB_0ca56e2e;
              unaff_r6 = *(uint *)(unaff_r6 + 4);
              if (uVar8 < (unaff_r6 & 0xfffffffc)) goto LAB_0ca56e36;
              unaff_r6 = puVar6[2];
              if (unaff_r6 != 0) goto LAB_0ca56e3e;
              goto LAB_0ca56e04;
            }
            func_0x0ca3dfe4(0x2ccfdb94,0x49);
          }
          else if (7 < uVar8) {
            puVar13 = (uint *)(*(int *)(iVar3 + 8) + 1);
            *(uint **)(iVar3 + 8) = puVar13;
            *(uint *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + uVar8;
            return puVar13;
          }
          do {
            func_0x0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
            func_0x0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
            uVar21 = func_0x0ca3dfe4(0x2ccfdb94,0x4c);
            uVar8 = extraout_r3_02;
LAB_0ca56e3e:
            puVar13 = *(uint **)(unaff_r6 + 0xc);
            cVar18 = SBORROW4((int)puVar13,(int)puVar6);
            if (puVar13 == puVar6) {
              if (*(uint *)(unaff_r6 + 4) < 4) {
LAB_0ca56e04:
                iVar3 = (int)((ulonglong)uVar21 >> 0x20);
                *(uint *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + uVar8;
                *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
                puVar13 = *(uint **)((int)uVar21 + 4);
                if (*(uint **)(iVar3 + 0xc) < puVar13) {
                  *(uint *)(iVar3 + 0xc) = uVar8;
                }
                return puVar13;
              }
              unaff_r6 = *(uint *)(unaff_r6 + 4) & 0xfffffffc;
              cVar18 = SBORROW4(unaff_r6,uVar8);
              if (uVar8 <= unaff_r6) goto LAB_0ca56e04;
              func_0x0ca3dfe4(0x2ccfdb94,0x50);
            }
            cVar17 = '\0';
            uVar11 = 0xca56e63;
            uVar21 = func_0x0ca3dfe4(0x2ccfdb94);
            puVar20 = puVar19;
            if (cVar17 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
code_r0x0ca56e66:
            iVar3 = (int)((ulonglong)uVar21 >> 0x20);
            puVar4 = (uint *)uVar21;
            puVar20[-1] = uVar11;
            puVar20[-2] = puVar20;
            puVar20[-3] = puVar13;
            puVar20[-4] = puVar6;
            puVar20[-5] = unaff_r6;
            unaff_r6 = 0;
            puVar19 = puVar20 + -0x14;
            puVar20[-0x13] = 0;
            puVar20[-0x12] = 0;
            puVar20[-0x11] = 0;
            puVar20[-0x10] = 0;
            puVar20[-0xf] = 0;
            puVar20[-0xe] = 0;
            puVar20[-0x14] = 0;
            func_0x0ca56f38(iVar3);
            func_0x0ca572b0(iVar3,0xca56dc9,puVar20 + -0x14);
            iVar5 = *(int *)(iVar3 + 0x14);
            puVar20[-0x10] = puVar20[-0x10] + 0x170;
            iVar10 = *(int *)(iVar3 + 0x18);
            uVar11 = *(undefined4 *)(iVar3 + 0x164);
            puVar20[-0x14] = iVar5 + 0x170;
            puVar20[-0xe] = iVar10 + 0x170;
            func_0x0ca56148(puVar20 + -0xd,uVar11);
            iVar3 = puVar20[-0x10] + puVar20[-0xf];
            cVar18 = SBORROW4(iVar3,puVar20[-0x14]);
            puVar20[-0x10] = puVar20[-0x10] - puVar20[-8];
            puVar20[-0xf] = puVar20[-8] + puVar20[-0xf];
            if (iVar3 == puVar20[-0x14]) {
              uVar8 = puVar20[-0x13];
              uVar9 = puVar20[-0x12];
              uVar16 = puVar20[-0x11];
              *puVar4 = puVar20[-0x14];
              puVar4[1] = uVar8;
              puVar4[2] = uVar9;
              puVar4[3] = uVar16;
              uVar8 = puVar20[-0xf];
              uVar9 = puVar20[-0xe];
              puVar4[4] = puVar20[-0x10];
              puVar4[5] = uVar8;
              puVar4[6] = uVar9;
              return puVar4;
            }
            uVar11 = func_0x0ca3dfe4(0x2ccfdb94,0x9a,0);
            puVar6 = (uint *)0x0;
            if (cVar18 == '\0') {
              puVar20[-0x15] = 0xca56ef3;
              puVar20[-0x16] = puVar20 + -0x14;
              puVar20[-0x17] = 0;
              func_0x0ca5553c(uVar11,puVar20 + -0x1f);
              puVar20[-0x22] = puVar20[-0x1b];
              puVar20[-0x23] = puVar20[-0x1e];
              uVar11 = _DAT_0ca56f30;
              puVar20[-0x24] = puVar20[-0x1d];
              uVar12 = _DAT_0ca56f34;
              puVar20[-0x25] = puVar20[-0x1f];
              puVar20[-0x26] = puVar20[-0x1c];
              puVar13 = (uint *)func_0x0ca4ef40(0x1804,0,uVar12,uVar11);
              return puVar13;
            }
          } while( true );
        }
        uVar11 = *puVar20;
        uVar12 = *puVar19;
        *(undefined4 *)(unaff_r7 + 0x18c) = *(undefined4 *)(unaff_r7 + 0x18c);
        *(undefined4 *)(unaff_r7 + 0x188) = *(undefined4 *)(unaff_r7 + 0x188);
        *puVar19 = puVar13;
        *(undefined4 *)(unaff_r7 + 0x180) = uVar12;
        *(undefined4 *)(unaff_r7 + 0x17c) = uVar11;
        puVar20 = (undefined4 *)(unaff_r7 + 0x158);
        if ((puVar6[0x59] != 0) && (puVar4 = (uint *)func_0x0ca55ee0(), -1 < (int)puVar4)) {
          return puVar4;
        }
        iVar3 = func_0x0ca42594(puVar6);
        if (iVar3 < 0) {
          iVar5 = func_0x0ca3dfe4(_DAT_0ca56d28,0x8e,0);
          iVar3 = extraout_r2;
          uVar11 = extraout_r3;
        }
        else {
          func_0x0ca5690c(puVar6,unaff_r6);
          uVar8 = *(uint *)(unaff_r6 - 4);
          puVar13 = (uint *)(uVar8 & 1);
          if (puVar13 == (uint *)0x0) {
            func_0x0cbbb510(puVar20,0,0x20);
            func_0x0c9e8620(0,puVar20,8,0);
            *(uint *)(unaff_r7 + 0x130) = unaff_r6;
            *(undefined4 *)(unaff_r7 + 0x150) = *(undefined4 *)(unaff_r7 + 0x174);
            *(undefined4 *)(unaff_r7 + 0x14c) = *(undefined4 *)(unaff_r7 + 0x170);
            uVar11 = _DAT_0ca56d1c;
            *(undefined4 *)(unaff_r7 + 0x148) = *(undefined4 *)(unaff_r7 + 0x16c);
            uVar12 = _DAT_0ca56d20;
            *(undefined4 *)(unaff_r7 + 0x144) = *(undefined4 *)(unaff_r7 + 0x168);
            *(undefined4 *)(unaff_r7 + 0x140) = *(undefined4 *)(unaff_r7 + 0x164);
            *(undefined4 *)(unaff_r7 + 0x13c) = *(undefined4 *)(unaff_r7 + 0x160);
            *(undefined4 *)(unaff_r7 + 0x138) = *(undefined4 *)(unaff_r7 + 0x15c);
            *(undefined4 *)(unaff_r7 + 0x134) = *puVar20;
            func_0x0c9ef2d8(0x1800,0,uVar12,uVar11);
            iVar3 = func_0x0ca42720(puVar6);
            if (iVar3 < 0) goto LAB_0ca56cc4;
            puVar13 = (uint *)func_0x0ca3dfe4(_DAT_0ca56d28,0xae,_DAT_0ca56d24);
            return puVar13;
          }
          *(uint *)(unaff_r6 - 4) = uVar8 & 0xfffffffe;
          uVar8 = uVar8 & 0xfffffffc;
          iVar5 = unaff_r6 - 8;
          puVar6[7] = puVar6[7] - uVar8;
          puVar4 = (uint *)(iVar5 + uVar8);
          uVar9 = puVar4[1];
          if ((int)(uVar9 << 0x1e) < 0) goto LAB_0ca56cce;
          puVar13 = (uint *)(uVar9 << 0x1f);
          if ((int)puVar13 < 0) {
            *puVar4 = uVar8;
            puVar4[1] = uVar9 | 2;
          }
          else {
            uVar9 = uVar9 & 0xfffffffc;
            puVar13 = (uint *)((int)puVar4 + uVar9);
            if (-1 < (int)(puVar13[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar4 + uVar9) != uVar9) goto LAB_0ca56cd8;
            if (puVar4[3] == 0) goto LAB_0ca56d04;
            uVar16 = puVar4[2];
            *(uint *)(puVar4[3] + 8) = uVar16;
            if (uVar16 != 0) {
              *(uint *)(uVar16 + 0xc) = puVar4[3];
            }
            uVar8 = uVar8 + uVar9;
            *(uint *)(unaff_r6 - 4) = *(uint *)(unaff_r6 - 4) & 3 | uVar8;
            *puVar13 = uVar8;
            puVar4 = puVar13;
          }
          if (*(int *)(unaff_r6 - 4) << 0x1e < 0) {
            iVar5 = iVar5 - *(uint *)(unaff_r6 - 8);
            puVar13 = (uint *)(*(uint *)(iVar5 + 4) << 0x1f);
            uVar9 = *(uint *)(iVar5 + 4) & 0xfffffffc;
            if ((int)puVar13 < 0) goto LAB_0ca56ce2;
            if (*(uint *)(unaff_r6 - 8) != uVar9) goto LAB_0ca56ce2;
            if (*(int *)(iVar5 + 0xc) == 0) goto LAB_0ca56d0c;
            iVar3 = *(int *)(iVar5 + 8);
            *(int *)(*(int *)(iVar5 + 0xc) + 8) = iVar3;
            if (iVar3 != 0) {
              *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(iVar5 + 0xc);
            }
            uVar8 = uVar8 + uVar9;
            *(uint *)(iVar5 + 4) = *(uint *)(iVar5 + 4) & 3 | uVar8;
            *puVar4 = uVar8;
          }
          uVar8 = *(uint *)(iVar5 + 4);
          uVar9 = uVar8 & 0xfffffffc;
          if (uVar9 < 0x10) goto LAB_0ca56cec;
          if ((int)(uVar8 << 0x1f) < 0) goto LAB_0ca56cf8;
          if (uVar9 < 0x400000) {
            iVar10 = (0x1f - LZCOUNT(uVar8 >> 4)) * 0x10;
            iVar3 = iVar10 + 0x2c;
          }
          else {
            iVar3 = 0x14c;
            iVar10 = 0x120;
          }
          iVar10 = iVar10 + (int)puVar6;
          uVar21 = CONCAT44(iVar3 + (int)puVar6,iVar5);
          iVar7 = iVar3 + (int)puVar6;
          iVar3 = *(int *)(iVar10 + 0x34);
          if (*(int *)(iVar10 + 0x34) == 0) {
            uVar11 = 0;
            goto LAB_0ca56d14;
          }
          while( true ) {
            if ((*(uint *)(iVar3 + 4) == 0) || (uVar9 <= (*(uint *)(iVar3 + 4) & 0xfffffffc))) {
              *(int *)(iVar7 + 8) = iVar5;
              *(int *)(iVar5 + 8) = iVar3;
              *(int *)(iVar5 + 0xc) = iVar7;
              *(int *)(iVar3 + 0xc) = iVar5;
              goto LAB_0ca56be2;
            }
            uVar11 = 0;
            if (*(int *)(iVar3 + 8) == 0) break;
            iVar7 = iVar3;
            iVar3 = *(int *)(iVar3 + 8);
          }
        }
        *(int *)(iVar3 + 8) = iVar5;
        *(undefined4 *)(iVar5 + 8) = uVar11;
        *(int *)(iVar5 + 0xc) = iVar3;
LAB_0ca56be2:
        while (puVar4 = (uint *)func_0x0ca42720(puVar6), (int)puVar4 < 0) {
          func_0x0ca3dfe4(_DAT_0ca56d28,0x105,0);
LAB_0ca56cc4:
          func_0x0ca3dfe4(_DAT_0ca56d28,0xad,puVar13);
LAB_0ca56cce:
          func_0x0ca3dfe4(_DAT_0ca56d28,0xbc,0);
LAB_0ca56cd8:
          func_0x0ca3dfe4(_DAT_0ca56d28,200,0);
LAB_0ca56ce2:
          func_0x0ca3dfe4(_DAT_0ca56d28,0xec,0);
LAB_0ca56cec:
          func_0x0ca3dfe4(_DAT_0ca56d2c,0x169,0);
LAB_0ca56cf8:
          func_0x0ca3dfe4(_DAT_0ca56d2c,0x16a,0);
LAB_0ca56d04:
          func_0x0ca3dfe4(_DAT_0ca56d28,0xcf);
LAB_0ca56d0c:
          uVar21 = func_0x0ca3dfe4(_DAT_0ca56d28,0xf2);
          uVar11 = extraout_r2_00;
          iVar10 = extraout_r3_00;
LAB_0ca56d14:
          iVar3 = (int)uVar21;
          *(int *)(iVar10 + 0x34) = iVar3;
          *(undefined4 *)(iVar3 + 8) = uVar11;
          *(int *)(iVar3 + 0xc) = (int)((ulonglong)uVar21 >> 0x20);
        }
        return puVar4;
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
    uVar8 = 0x8000;
    break;
  case 3:
    goto code_r0x0c8f4106;
  case 4:
    uVar8 = 0x200;
    break;
  case 5:
    uVar8 = 0x100;
    break;
  default:
    uVar8 = 0;
  }
  goto LAB_0c8f4036;
}


