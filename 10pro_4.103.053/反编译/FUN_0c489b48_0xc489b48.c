// FUN_0c489b48 @ 0xc489b48  (thumb)

/* WARNING: Instruction at (ram,0x0c4233c4) overlaps instruction at (ram,0x0c4233c2)
    */
/* WARNING: Control flow encountered unimplemented instructions */

ulonglong FUN_0c489b48(int *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  int extraout_r1;
  undefined4 *puVar7;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 *puVar8;
  code *pcVar9;
  undefined4 *unaff_r4;
  undefined4 *puVar10;
  int unaff_r5;
  uint uVar11;
  int iVar12;
  undefined4 *unaff_r6;
  undefined4 *puVar13;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  undefined4 *puVar14;
  int unaff_r10;
  uint unaff_r11;
  undefined4 *in_r12;
  undefined4 **ppuVar15;
  undefined4 **ppuVar16;
  undefined4 *puVar17;
  uint *in_lr;
  bool bVar18;
  char in_NG;
  char in_ZR;
  undefined1 in_CY;
  char in_OV;
  undefined1 uVar19;
  bool bVar20;
  undefined1 uVar21;
  bool bVar22;
  bool bVar23;
  bool bVar24;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr15;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined8 uVar28;
  ulonglong uVar29;
  undefined8 uVar30;
  undefined4 *puStack_18;
  
  uVar28 = CONCAT44(param_2,param_1);
  puStack_18 = param_4;
  iVar5 = func_0x0c596998(param_2);
  pcVar9 = *(code **)(*param_1 + 400);
  uVar30 = (*pcVar9)(param_1);
  puVar8 = puStack_18;
  if ((int)uVar30 == 0) goto LAB_0c489b86;
  if (iVar5 != 0xb) {
    uVar11 = iVar5 - 1;
    in_CY = 0xc < uVar11;
    in_OV = SBORROW4(uVar11,0xd);
    in_NG = iVar5 + -0xe < 0;
    in_ZR = uVar11 == 0xd;
    if (0xd < uVar11) goto LAB_0c489b86;
    pcVar9 = (code *)((uint)*(byte *)(iVar5 + 0xc489b71) * 2 + 0xc489b72);
    switch(iVar5) {
    case 1:
      in_ZR = '\x01';
      in_NG = false;
      *(undefined2 *)((int)param_1 + 0xe2) = 0;
    default:
LAB_0c489b86:
      ppuVar15 = &puStack_18;
      if (!(bool)in_CY) {
        unaff_r10 = (int)((ulonglong)unaff_r8 * ZEXT48(param_1) + CONCAT44(unaff_r10,pcVar9) >> 0x20
                         );
      }
      if ((bool)in_NG) {
        *in_lr = (uint)unaff_r4;
      }
      if ((bool)in_CY) {
        uVar28 = func_0x0c44ef42();
      }
      puVar3 = (undefined4 *)uVar28;
      if (in_ZR == '\0') {
        uVar28 = func_0x0ce9f918((int)((ulonglong)uVar28 >> 0x20));
        uVar2 = (undefined4)uVar28;
        if ((bool)in_NG) {
          *unaff_r4 = param_3;
          uVar2 = func_0x0d017482();
          unaff_r4 = unaff_r4 + (int)((ulonglong)uVar28 >> 0x20) * -0x4000;
        }
        if (!(bool)in_ZR) {
          coprocessor_moveto(3,2,3,unaff_r11,in_cr8,in_cr9);
        }
        if ((bool)in_NG) {
          ppuVar15 = (undefined4 **)((int)in_r12 + 0x42);
        }
        func_0x0b15300e(uVar2,puVar8[1]);
        if ((bool)in_CY == false) {
          in_r12 = (undefined4 *)((int)unaff_r4 - extraout_r1 * (int)in_r12);
        }
        else {
          coprocessor_loadlong(6,in_cr4,extraout_r1);
          puVar8 = (undefined4 *)*puVar8;
        }
                    /* WARNING: Could not recover jumptable at 0x0c42336a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        if (!(bool)in_CY) {
          uVar29 = (*(code *)((uint)in_r12 ^ (int)puVar8 >> (unaff_r8 & 0xff)))();
          return uVar29;
        }
        if ((bool)in_OV) {
          return *(ulonglong *)(unaff_r11 - 0x18);
        }
        if (in_NG != in_OV) {
          unaff_r11 = unaff_r11 & 0xffff | 0xa1f30000;
        }
        func_0x0b0d8090();
        uVar29 = func_0x0c49f74c();
        puVar3 = (undefined4 *)uVar29;
        if ((bool)in_NG) {
          param_3 = (undefined4 *)unaff_r4[0x84];
        }
        if ((bool)in_OV) {
          return uVar29;
        }
        if ((bool)in_OV) {
          return *(ulonglong *)(unaff_r10 + -0x1c);
        }
        if (unaff_r4 <= param_3 && param_3 != unaff_r4) {
          return uVar29 & 0xffffffff;
        }
                    /* WARNING: Could not recover jumptable at 0x0c423394. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        if (param_3 == unaff_r4) {
          uVar29 = (*(code *)(unaff_r8 & 0xc0000000))();
          return uVar29;
        }
        uVar21 = unaff_r4 <= puVar3;
        in_OV = SBORROW4((int)puVar3,(int)unaff_r4);
        in_NG = (int)puVar3 - (int)unaff_r4 < 0;
        uVar19 = puVar3 == unaff_r4;
        if ((bool)in_OV) {
          return (ulonglong)(uint)puVar8[-9];
        }
        if ((bool)in_NG) {
          unaff_r4 = *(undefined4 **)(unaff_r8 + (unaff_r8 >> 0xc));
        }
        if ((bool)uVar21) {
          puVar3 = (undefined4 *)func_0x0c48fe1c(puVar3,unaff_r6);
        }
        if (!(bool)uVar21 || (bool)uVar19) {
          puVar8 = ppuVar15[1];
          puVar3 = ppuVar15[2];
          puVar7 = ppuVar15[3];
          puVar10 = ppuVar15[4];
          puVar13 = ppuVar15[5];
          puVar14 = ppuVar15[7];
          puVar17 = ppuVar15[8];
          uVar11 = (uint)puVar13 & 0xff;
          bVar22 = uVar11 == 0 && (bool)uVar21 ||
                   uVar11 != 0 && ((uint)*ppuVar15 >> uVar11 - 1 & 1) != 0;
          uVar11 = (uint)*ppuVar15 >> ((uint)puVar13 & 0xff);
          bVar20 = (int)uVar11 < 0;
          if (bVar20 != (bool)in_OV) {
            puVar14[-1] = 0xc423408;
            puVar14[-2] = puVar17;
            puVar14[-3] = ppuVar15 + 9;
            puVar14[-4] = in_r12;
            puVar14[-5] = unaff_r8;
            puVar14[-6] = unaff_r6;
            puVar14[-7] = puVar10;
            puVar14[-8] = puVar7;
            puVar14[-9] = puVar8;
          }
          bVar24 = bVar22;
          if (uVar11 == 0 || bVar20 != (bool)in_OV) {
            uVar1 = (uint)puVar8 >> 10 | (int)puVar8 << 0x16;
            bVar24 = 0xf3bdcbf3 < uVar1 || CARRY4(uVar1 + 0xc42340c,(uint)bVar22);
            in_OV = SCARRY4(uVar1,0xc42340c) != SCARRY4(uVar1 + 0xc42340c,(uint)bVar22);
            puVar7 = (undefined4 *)(uVar1 + 0xc42340c + (uint)bVar22);
            bVar20 = (int)puVar7 < 0;
          }
          if (bVar20 != (bool)in_OV) {
            software_interrupt(0xe7d3);
          }
          if (bVar24) {
            puVar3 = (undefined4 *)
                     (uVar11 & (unaff_r8 >> ((uint)unaff_r6 & 0x1f) |
                               unaff_r8 << 0x20 - ((uint)unaff_r6 & 0x1f)));
            bVar20 = (int)puVar3 < 0;
          }
          ppuVar15[8] = puVar17;
          ppuVar15[7] = puVar13;
          ppuVar15[6] = puVar7;
          ppuVar15[5] = puVar3;
          if (bVar20 == (bool)in_OV) {
            software_interrupt(0x4604);
          }
          bVar20 = (int)(uVar11 + 4) < 0;
          HintPreloadDataForWrite(unaff_r8 - 0x19e);
          if (bVar20 != SCARRY4(uVar11,4)) {
            coprocessor_load(6,in_cr4,unaff_r8 + 0x80);
          }
          if (bVar20) {
            coprocessor_moveto2(5,9,unaff_r11,puVar3,in_cr8);
          }
          if (bVar20 == SCARRY4(uVar11,4)) {
            software_interrupt(0x4843);
          }
                    /* WARNING: Unimplemented instruction - Truncating control flow here */
          halt_unimplemented();
        }
        if ((bool)uVar19 || in_NG != in_OV) {
          param_3 = (undefined4 *)((uint)param_3 ^ unaff_r9 << 0x18);
        }
      }
      ppuVar16 = ppuVar15;
      if ((bool)in_NG) {
        ppuVar16 = (undefined4 **)((int)ppuVar15 + (unaff_r8 >> 0xc));
        unaff_r4 = *ppuVar15;
        unaff_r8 = unaff_r8 + 0x8d;
      }
      if (in_NG != in_OV) {
        param_3 = param_3 + 0x18;
        coprocessor_loadlong(0,in_cr15,param_3);
      }
      bVar22 = in_r12 <= unaff_r6;
      bVar24 = SBORROW4((int)unaff_r6,(int)in_r12);
      iVar5 = (int)unaff_r6 - (int)in_r12;
      bVar20 = unaff_r6 == in_r12;
      if (bVar24) {
        return ZEXT48(puVar3);
      }
      while( true ) {
        bVar18 = iVar5 < 0;
        bVar23 = bVar22;
        if (bVar20 || bVar18 != bVar24) {
          param_3 = (undefined4 *)((int)puVar3 * 0x400000);
          bVar23 = puVar8 < param_3 || (uint)((int)param_3 - (int)puVar8) < (uint)bVar22;
          param_3 = (undefined4 *)((int)param_3 - ((int)puVar8 + (uint)!bVar22));
          bVar18 = (int)param_3 < 0;
          bVar20 = param_3 == (undefined4 *)0x0;
        }
        if (bVar18) {
          bVar23 = (undefined4 *)0xffa5ffff < unaff_r4;
          unaff_r6 = unaff_r4 + 0x168000;
          bVar20 = unaff_r6 == (undefined4 *)0x0;
        }
        puVar7 = (undefined4 *)((uint)puVar3 & (uint)param_3);
        if (bVar23 && !bVar20) {
          return CONCAT44(puVar7,*(undefined4 *)(unaff_r9 + -0x28));
        }
                    /* WARNING: Could not recover jumptable at 0x0c4233d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        if (bVar20) {
          uVar29 = (*(code *)(unaff_r8 & 0xc0000000))();
          return uVar29;
        }
        bVar22 = unaff_r4 <= puVar7;
        bVar24 = SBORROW4((int)puVar7,(int)unaff_r4);
        iVar5 = (int)puVar7 - (int)unaff_r4;
        bVar20 = puVar7 == unaff_r4;
        if (bVar20) break;
        puVar8 = (undefined4 *)*puVar8;
      }
LAB_0c55d35a:
      puVar8 = (undefined4 *)FUN_0ca40254();
      uVar2 = *puVar8;
      *ppuVar16 = (undefined4 *)0x2cbbe15c;
      ppuVar16[1] = (undefined4 *)uVar2;
      FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
      cVar6 = *(char *)(unaff_r7 + 7);
      do {
        if (cVar6 == '\x14') {
          iVar5 = FUN_0ca47178(unaff_r7 + 0xc,1,4,unaff_r4);
          if (iVar5 != 4) {
            puVar8 = (undefined4 *)FUN_0ca40254();
            uVar2 = *puVar8;
            *ppuVar16 = (undefined4 *)0x2cbbe15c;
            ppuVar16[1] = (undefined4 *)uVar2;
            FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
            cVar6 = *(char *)(unaff_r7 + 7);
            goto code_r0x0c55c94a;
          }
          *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x4c) = *(undefined4 *)(unaff_r7 + 0xc);
        }
        else {
code_r0x0c55c94a:
          if (cVar6 == '\x15') {
            iVar5 = FUN_0ca47178(unaff_r7 + 0xc,1,4,unaff_r4);
            if (iVar5 == 4) {
              *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x50) = *(undefined4 *)(unaff_r7 + 0xc);
              goto code_r0x0c55c8be;
            }
            puVar8 = (undefined4 *)FUN_0ca40254();
            uVar2 = *puVar8;
            *ppuVar16 = (undefined4 *)0x2cbbe15c;
            ppuVar16[1] = (undefined4 *)uVar2;
            FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
            cVar6 = *(char *)(unaff_r7 + 7);
          }
          if (cVar6 == '\x16') {
            iVar5 = FUN_0ca47178(unaff_r7 + 0xc,1,4,unaff_r4);
            if (iVar5 == 4) {
              *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x54) = *(undefined4 *)(unaff_r7 + 0xc);
              goto code_r0x0c55c8be;
            }
            puVar8 = (undefined4 *)FUN_0ca40254();
            uVar2 = *puVar8;
            *ppuVar16 = (undefined4 *)0x2cbbe15c;
            ppuVar16[1] = (undefined4 *)uVar2;
            FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
            cVar6 = *(char *)(unaff_r7 + 7);
          }
          if (cVar6 == '\x17') {
            iVar5 = FUN_0ca47178(unaff_r7 + 0xc,1,4,unaff_r4);
            if (iVar5 == 4) {
              *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x58) = *(undefined4 *)(unaff_r7 + 0xc);
              goto code_r0x0c55c8be;
            }
            puVar8 = (undefined4 *)FUN_0ca40254();
            uVar2 = *puVar8;
            *ppuVar16 = (undefined4 *)0x2cbbe15c;
            ppuVar16[1] = (undefined4 *)uVar2;
            FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
            cVar6 = *(char *)(unaff_r7 + 7);
          }
          if (cVar6 == '\x18') {
            iVar5 = FUN_0ca47178(unaff_r7 + 0xc,1,4,unaff_r4);
            if (iVar5 == 4) {
              *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x5c) = *(undefined4 *)(unaff_r7 + 0xc);
              goto code_r0x0c55c8be;
            }
            puVar8 = (undefined4 *)FUN_0ca40254();
            uVar2 = *puVar8;
            *ppuVar16 = (undefined4 *)0x2cbbe15c;
            ppuVar16[1] = (undefined4 *)uVar2;
            FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
            cVar6 = *(char *)(unaff_r7 + 7);
          }
          if (cVar6 == '\x19') {
            iVar5 = FUN_0ca47178(unaff_r7 + 0xc,1,4,unaff_r4);
            if (iVar5 == 4) {
              *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x60) = *(undefined4 *)(unaff_r7 + 0xc);
              goto code_r0x0c55c8be;
            }
            puVar8 = (undefined4 *)FUN_0ca40254();
            uVar2 = *puVar8;
            *ppuVar16 = (undefined4 *)0x2cbbe15c;
            ppuVar16[1] = (undefined4 *)uVar2;
            FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
            cVar6 = *(char *)(unaff_r7 + 7);
          }
          if (cVar6 == '\x1a') {
            iVar5 = FUN_0ca47178(unaff_r7 + 0xc,1,4,unaff_r4);
            if (iVar5 == 4) {
              *(undefined4 *)(*(int *)(unaff_r5 + 8) + 100) = *(undefined4 *)(unaff_r7 + 0xc);
              goto code_r0x0c55c8be;
            }
            puVar8 = (undefined4 *)FUN_0ca40254();
            uVar2 = *puVar8;
            *ppuVar16 = (undefined4 *)0x2cbbe15c;
            ppuVar16[1] = (undefined4 *)uVar2;
            FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
            cVar6 = *(char *)(unaff_r7 + 7);
          }
          if (cVar6 == '\x1b') {
            iVar5 = FUN_0ca47178(unaff_r7 + 0xc,1,4,unaff_r4);
            if (iVar5 == 4) {
              *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x68) = *(undefined4 *)(unaff_r7 + 0xc);
              goto code_r0x0c55c8be;
            }
            puVar8 = (undefined4 *)FUN_0ca40254();
            uVar2 = *puVar8;
            *ppuVar16 = (undefined4 *)0x2cbbe15c;
            ppuVar16[1] = (undefined4 *)uVar2;
            FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
            cVar6 = *(char *)(unaff_r7 + 7);
          }
          if (cVar6 == '\x1c') {
            iVar5 = FUN_0ca47178(unaff_r7 + 0xc,1,4,unaff_r4);
            if (iVar5 == 4) {
              *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x6c) = *(undefined4 *)(unaff_r7 + 0xc);
              goto code_r0x0c55c8be;
            }
            puVar8 = (undefined4 *)FUN_0ca40254();
            uVar2 = *puVar8;
            *ppuVar16 = (undefined4 *)0x2cbbe15c;
            ppuVar16[1] = (undefined4 *)uVar2;
            FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
            cVar6 = *(char *)(unaff_r7 + 7);
          }
          if (cVar6 == '\x1d') {
            iVar5 = FUN_0ca47178(unaff_r7 + 0xc,1,4,unaff_r4);
            if (iVar5 == 4) {
              *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x78) = *(undefined4 *)(unaff_r7 + 0xc);
              goto code_r0x0c55c8be;
            }
            puVar8 = (undefined4 *)FUN_0ca40254();
            uVar2 = *puVar8;
            *ppuVar16 = (undefined4 *)0x2cbbe15c;
            ppuVar16[1] = (undefined4 *)uVar2;
            FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
            cVar6 = *(char *)(unaff_r7 + 7);
          }
          if (cVar6 == '\x1e') {
            iVar5 = FUN_0ca47178(unaff_r7 + 0xc,1,4,unaff_r4);
            if (iVar5 == 4) {
              *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x7c) = *(undefined4 *)(unaff_r7 + 0xc);
              goto code_r0x0c55c8be;
            }
            puVar8 = (undefined4 *)FUN_0ca40254();
            uVar2 = *puVar8;
            *ppuVar16 = (undefined4 *)0x2cbbe15c;
            ppuVar16[1] = (undefined4 *)uVar2;
            FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
            cVar6 = *(char *)(unaff_r7 + 7);
          }
          if (cVar6 == '\x1f') {
            iVar5 = FUN_0ca47178(unaff_r7 + 0xc,1,4,unaff_r4);
            if (iVar5 == 4) {
              *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x80) = *(undefined4 *)(unaff_r7 + 0xc);
              goto code_r0x0c55c8be;
            }
            puVar8 = (undefined4 *)FUN_0ca40254();
            uVar2 = *puVar8;
            *ppuVar16 = (undefined4 *)0x2cbbe15c;
            ppuVar16[1] = (undefined4 *)uVar2;
            FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
            cVar6 = *(char *)(unaff_r7 + 7);
          }
          if (cVar6 == ' ') {
            iVar5 = FUN_0ca47178(unaff_r7 + 0xc,1,4,unaff_r4);
            if (iVar5 == 4) {
              *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x84) = *(undefined4 *)(unaff_r7 + 0xc);
              goto code_r0x0c55c8be;
            }
            puVar8 = (undefined4 *)FUN_0ca40254();
            uVar2 = *puVar8;
            *ppuVar16 = (undefined4 *)0x2cbbe15c;
            ppuVar16[1] = (undefined4 *)uVar2;
            FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
            cVar6 = *(char *)(unaff_r7 + 7);
          }
          if (cVar6 == '!') {
            iVar5 = FUN_0c55c828(unaff_r7 + 0xc,unaff_r4);
            if (iVar5 == 0) {
              *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x88) = *(undefined4 *)(unaff_r7 + 0xc);
              goto code_r0x0c55c8be;
            }
            cVar6 = *(char *)(unaff_r7 + 7);
          }
          if (cVar6 == '\"') {
            iVar5 = FUN_0c55c828(unaff_r7 + 0xc,unaff_r4);
            if (iVar5 == 0) {
              *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x8c) = *(undefined4 *)(unaff_r7 + 0xc);
              goto code_r0x0c55c8be;
            }
            cVar6 = *(char *)(unaff_r7 + 7);
          }
          if (cVar6 == '#') {
            iVar5 = FUN_0c55c828(unaff_r7 + 0xc,unaff_r4);
            if (iVar5 == 0) {
              *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x90) = *(undefined4 *)(unaff_r7 + 0xc);
              goto code_r0x0c55c8be;
            }
            cVar6 = *(char *)(unaff_r7 + 7);
          }
          if (cVar6 == '$') {
            iVar5 = FUN_0c55c828(unaff_r7 + 0xc,unaff_r4);
            if (iVar5 == 0) {
              *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x94) = *(undefined4 *)(unaff_r7 + 0xc);
              goto code_r0x0c55c8be;
            }
            cVar6 = *(char *)(unaff_r7 + 7);
          }
          if (cVar6 == '%') {
            iVar5 = FUN_0c55c828(unaff_r7 + 0xc,unaff_r4);
            if (iVar5 == 0) {
              *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x98) = *(undefined4 *)(unaff_r7 + 0xc);
              goto code_r0x0c55c8be;
            }
            cVar6 = *(char *)(unaff_r7 + 7);
          }
          if (cVar6 == '&') {
            iVar5 = FUN_0c55c828(unaff_r7 + 0xc,unaff_r4);
            if (iVar5 == 0) {
              *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x9c) = *(undefined4 *)(unaff_r7 + 0xc);
              goto code_r0x0c55c8be;
            }
            cVar6 = *(char *)(unaff_r7 + 7);
          }
          if (cVar6 == '\'') {
            iVar5 = FUN_0c55c828(unaff_r7 + 0xc,unaff_r4);
            if (iVar5 == 0) {
              *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0xa0) = *(undefined4 *)(unaff_r7 + 0xc);
              goto code_r0x0c55c8be;
            }
            cVar6 = *(char *)(unaff_r7 + 7);
          }
          if (cVar6 == '(') {
            iVar5 = FUN_0c55c828(unaff_r7 + 0xc,unaff_r4);
            if (iVar5 == 0) {
              *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0xa4) = *(undefined4 *)(unaff_r7 + 0xc);
              goto code_r0x0c55c8be;
            }
            cVar6 = *(char *)(unaff_r7 + 7);
          }
          if (cVar6 == ')') {
            iVar5 = FUN_0c55c828(unaff_r7 + 0xc,unaff_r4);
            if (iVar5 == 0) {
              *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0xa8) = *(undefined4 *)(unaff_r7 + 0xc);
              goto code_r0x0c55c8be;
            }
            cVar6 = *(char *)(unaff_r7 + 7);
          }
          if (cVar6 == '*') {
            iVar5 = FUN_0c55c828(unaff_r7 + 0xc,unaff_r4);
            if (iVar5 == 0) {
              *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0xac) = *(undefined4 *)(unaff_r7 + 0xc);
              goto code_r0x0c55c8be;
            }
            cVar6 = *(char *)(unaff_r7 + 7);
          }
          if (cVar6 == '+') {
            iVar5 = FUN_0c55c828(unaff_r7 + 0xc,unaff_r4);
            if (iVar5 == 0) {
              *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0xb0) = *(undefined4 *)(unaff_r7 + 0xc);
              goto code_r0x0c55c8be;
            }
            cVar6 = *(char *)(unaff_r7 + 7);
          }
          if (cVar6 == ',') {
            iVar5 = FUN_0c55c828(unaff_r7 + 0xc,unaff_r4);
            if (iVar5 == 0) {
              *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0xb4) = *(undefined4 *)(unaff_r7 + 0xc);
              goto code_r0x0c55c8be;
            }
            cVar6 = *(char *)(unaff_r7 + 7);
          }
          if (cVar6 == '-') {
            iVar5 = FUN_0c55c828(unaff_r7 + 0xc,unaff_r4);
            if (iVar5 == 0) {
              *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0xb8) = *(undefined4 *)(unaff_r7 + 0xc);
              goto code_r0x0c55c8be;
            }
            cVar6 = *(char *)(unaff_r7 + 7);
          }
          if (cVar6 == '.') {
            iVar5 = FUN_0c55c828(unaff_r7 + 0xc,unaff_r4);
            if (iVar5 == 0) {
              *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0xbc) = *(undefined4 *)(unaff_r7 + 0xc);
              goto code_r0x0c55c8be;
            }
            cVar6 = *(char *)(unaff_r7 + 7);
          }
          if (cVar6 == '/') {
            iVar5 = FUN_0c55c828(unaff_r7 + 0xc,unaff_r4);
            if (iVar5 == 0) {
              *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0xc0) = *(undefined4 *)(unaff_r7 + 0xc);
              goto code_r0x0c55c8be;
            }
            cVar6 = *(char *)(unaff_r7 + 7);
          }
          if (cVar6 == '0') {
            iVar5 = FUN_0c55c828(unaff_r7 + 0xc,unaff_r4);
            if (iVar5 == 0) {
              *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0xc4) = *(undefined4 *)(unaff_r7 + 0xc);
              goto code_r0x0c55c8be;
            }
            cVar6 = *(char *)(unaff_r7 + 7);
          }
          if (cVar6 == '1') {
            iVar5 = FUN_0c55c828(unaff_r7 + 0xc,unaff_r4);
            if (iVar5 == 0) {
              *(undefined4 *)(*(int *)(unaff_r5 + 8) + 200) = *(undefined4 *)(unaff_r7 + 0xc);
              goto code_r0x0c55c8be;
            }
            cVar6 = *(char *)(unaff_r7 + 7);
          }
          if (cVar6 == '2') {
            iVar5 = FUN_0c55b908(unaff_r7 + 8,unaff_r4);
            if (iVar5 == 0) {
              uVar2 = *(undefined4 *)(unaff_r7 + 8);
              *(char *)(*(int *)(unaff_r5 + 8) + 0x70) = (char)uVar2;
              *(char *)(*(int *)(unaff_r5 + 8) + 0x71) = (char)((uint)uVar2 >> 8);
              *(char *)(*(int *)(unaff_r5 + 8) + 0x72) = (char)((uint)uVar2 >> 0x10);
              *(char *)(*(int *)(unaff_r5 + 8) + 0x73) = (char)((uint)uVar2 >> 0x18);
              goto code_r0x0c55c8be;
            }
            cVar6 = *(char *)(unaff_r7 + 7);
          }
          if (cVar6 == '3') {
            iVar5 = FUN_0c55b908(unaff_r7 + 8,unaff_r4);
            if (iVar5 == 0) {
              uVar2 = *(undefined4 *)(unaff_r7 + 8);
              *(char *)(*(int *)(unaff_r5 + 8) + 0x74) = (char)uVar2;
              *(char *)(*(int *)(unaff_r5 + 8) + 0x75) = (char)((uint)uVar2 >> 8);
              *(char *)(*(int *)(unaff_r5 + 8) + 0x76) = (char)((uint)uVar2 >> 0x10);
              goto code_r0x0c55c8be;
            }
            cVar6 = *(char *)(unaff_r7 + 7);
          }
          if (cVar6 == '4') {
            iVar5 = FUN_0c55c828(unaff_r7 + 0xc,unaff_r4);
            if (iVar5 == 0) {
              *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0xcc) = *(undefined4 *)(unaff_r7 + 0xc);
              goto code_r0x0c55c8be;
            }
            cVar6 = *(char *)(unaff_r7 + 7);
          }
          if (cVar6 == '5') {
            iVar5 = FUN_0c55c828(unaff_r7 + 0xc,unaff_r4);
            if (iVar5 == 0) {
              *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0xd0) = *(undefined4 *)(unaff_r7 + 0xc);
              goto code_r0x0c55c8be;
            }
            cVar6 = *(char *)(unaff_r7 + 7);
          }
          if (cVar6 == '6') {
            iVar5 = FUN_0c55c828(unaff_r7 + 0xc,unaff_r4);
            if (iVar5 == 0) {
              *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0xd4) = *(undefined4 *)(unaff_r7 + 0xc);
              goto code_r0x0c55c8be;
            }
            cVar6 = *(char *)(unaff_r7 + 7);
          }
          if (cVar6 == '7') {
            iVar5 = FUN_0c55c828(unaff_r7 + 0xc,unaff_r4);
            if (iVar5 == 0) {
              *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0xd8) = *(undefined4 *)(unaff_r7 + 0xc);
              goto code_r0x0c55c8be;
            }
            cVar6 = *(char *)(unaff_r7 + 7);
          }
          if (cVar6 == '8') {
            iVar5 = FUN_0c55c828(unaff_r7 + 0xc,unaff_r4);
            if (iVar5 == 0) {
              *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0xdc) = *(undefined4 *)(unaff_r7 + 0xc);
              goto code_r0x0c55c8be;
            }
            cVar6 = *(char *)(unaff_r7 + 7);
          }
          if (cVar6 == '9') {
            iVar5 = FUN_0c55b908(unaff_r7 + 8,unaff_r4);
            if (iVar5 == 0) {
              *(short *)(*(int *)(unaff_r5 + 8) + 0xe0) = (short)*(undefined4 *)(unaff_r7 + 8);
              goto code_r0x0c55c8be;
            }
            cVar6 = *(char *)(unaff_r7 + 7);
          }
          if (cVar6 == ':') {
            iVar5 = FUN_0c55b908(unaff_r7 + 8,unaff_r4);
            if (iVar5 == 0) {
              *(char *)(*(int *)(unaff_r5 + 8) + 0xe2) = (char)*(undefined4 *)(unaff_r7 + 8);
              goto code_r0x0c55c8be;
            }
            cVar6 = *(char *)(unaff_r7 + 7);
          }
          if (cVar6 == ';') {
            iVar5 = FUN_0c55c828(unaff_r7 + 0xc,unaff_r4);
            if (iVar5 == 0) {
              *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0xe4) = *(undefined4 *)(unaff_r7 + 0xc);
              goto code_r0x0c55c8be;
            }
            cVar6 = *(char *)(unaff_r7 + 7);
          }
          if (cVar6 == '<') {
            iVar5 = FUN_0c55c828(unaff_r7 + 0xc,unaff_r4);
            if (iVar5 == 0) {
              *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0xe8) = *(undefined4 *)(unaff_r7 + 0xc);
              goto code_r0x0c55c8be;
            }
            cVar6 = *(char *)(unaff_r7 + 7);
          }
          if (cVar6 == '=') {
            iVar5 = FUN_0c55c828(unaff_r7 + 0xc,unaff_r4);
            if (iVar5 == 0) {
              *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0xec) = *(undefined4 *)(unaff_r7 + 0xc);
              goto code_r0x0c55c8be;
            }
            cVar6 = *(char *)(unaff_r7 + 7);
          }
          if (cVar6 == '>') {
            iVar5 = FUN_0c55b908(unaff_r7 + 8,unaff_r4);
            if (iVar5 == 0) {
              *(char *)(*(int *)(unaff_r5 + 8) + 0xf0) = (char)*(undefined4 *)(unaff_r7 + 8);
              goto code_r0x0c55c8be;
            }
            cVar6 = *(char *)(unaff_r7 + 7);
          }
          if (cVar6 == '?') {
            iVar5 = FUN_0c55b908(unaff_r7 + 8,unaff_r4);
            if (iVar5 == 0) {
              *(char *)(*(int *)(unaff_r5 + 8) + 0xf1) = (char)*(undefined4 *)(unaff_r7 + 8);
              goto code_r0x0c55c8be;
            }
            cVar6 = *(char *)(unaff_r7 + 7);
          }
          if (cVar6 == '@') {
            iVar5 = FUN_0c55c828(unaff_r7 + 0xc,unaff_r4);
            if (iVar5 == 0) {
              *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0xf4) = *(undefined4 *)(unaff_r7 + 0xc);
              goto code_r0x0c55c8be;
            }
            cVar6 = *(char *)(unaff_r7 + 7);
          }
          if (cVar6 == 'A') {
            iVar5 = FUN_0c55c828(unaff_r7 + 0xc,unaff_r4);
            if (iVar5 == 0) {
              *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0xf8) = *(undefined4 *)(unaff_r7 + 0xc);
              goto code_r0x0c55c8be;
            }
            cVar6 = *(char *)(unaff_r7 + 7);
          }
          if (cVar6 == 'B') {
            iVar5 = FUN_0c55c828(unaff_r7 + 0xc,unaff_r4);
            if (iVar5 == 0) {
              *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0xfc) = *(undefined4 *)(unaff_r7 + 0xc);
              goto code_r0x0c55c8be;
            }
            cVar6 = *(char *)(unaff_r7 + 7);
          }
          if ((cVar6 == 'C') && (iVar5 = FUN_0c55b908(unaff_r7 + 8,unaff_r4), iVar5 == 0)) {
            **(undefined4 **)(unaff_r5 + 0xc) = *(undefined4 *)(unaff_r7 + 8);
          }
        }
code_r0x0c55c8be:
        while( true ) {
          iVar5 = FUN_0ca47178(unaff_r7 + 7,1,1,unaff_r4);
          if (iVar5 != 1) {
            iVar5 = FUN_0ca47c08(unaff_r4);
            if (iVar5 == 0) {
              puVar8 = (undefined4 *)FUN_0ca40254();
              *ppuVar16 = (undefined4 *)*puVar8;
              FUN_0ca4ef40(4,0,0x2cc2f1d8,0x2cc2ef2c);
            }
            else {
              FUN_0ca4ef40(6,0,0x2cc2f1c8,0x2cc2ef2c);
            }
            *(undefined4 *)(unaff_r7 + 0x28) = 0;
            *(undefined8 *)(unaff_r7 + 0x18) = 0;
            *(undefined8 *)(unaff_r7 + 0x20) = 0;
            *(undefined4 *)(unaff_r7 + 0x10) = 2;
            iVar5 = FUN_0ca26840(unaff_r6,0xb,unaff_r7 + 0x10);
            if (iVar5 < 0) {
              puVar8 = (undefined4 *)FUN_0ca40254();
              *ppuVar16 = (undefined4 *)*puVar8;
              FUN_0ca4ef40(4,0,0x2cc2f1ec,0x2cc2ef2c);
            }
            FUN_0ca47014(unaff_r4);
            *ppuVar16 = (undefined4 *)*(undefined4 *)(unaff_r5 + 4);
            uVar29 = FUN_0ca4ef40(6,0,0x2cc2f210,0x2cc2ef2c);
            return uVar29;
          }
          cVar6 = *(char *)(unaff_r7 + 7);
          if (cVar6 != '\x01') break;
          iVar5 = FUN_0ca47178(unaff_r7 + 0xc,1,4,unaff_r4);
          if (iVar5 != 4) {
            puVar8 = (undefined4 *)FUN_0ca40254();
            uVar2 = *puVar8;
            *ppuVar16 = (undefined4 *)0x2cbbe15c;
            ppuVar16[1] = (undefined4 *)uVar2;
            FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
            cVar6 = *(char *)(unaff_r7 + 7);
            break;
          }
          **(undefined4 **)(unaff_r5 + 8) = *(undefined4 *)(unaff_r7 + 0xc);
        }
        if (cVar6 == '\x02') {
          iVar5 = FUN_0ca47178(unaff_r7 + 0xc,1,4,unaff_r4);
          if (iVar5 == 4) {
            *(undefined4 *)(*(int *)(unaff_r5 + 8) + 4) = *(undefined4 *)(unaff_r7 + 0xc);
            goto code_r0x0c55c8be;
          }
          puVar8 = (undefined4 *)FUN_0ca40254();
          uVar2 = *puVar8;
          *ppuVar16 = (undefined4 *)0x2cbbe15c;
          ppuVar16[1] = (undefined4 *)uVar2;
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
          cVar6 = *(char *)(unaff_r7 + 7);
        }
        if (cVar6 == '\x03') {
          iVar5 = FUN_0ca47178(unaff_r7 + 0xc,1,4,unaff_r4);
          if (iVar5 == 4) {
            *(undefined4 *)(*(int *)(unaff_r5 + 8) + 8) = *(undefined4 *)(unaff_r7 + 0xc);
            goto code_r0x0c55c8be;
          }
          puVar8 = (undefined4 *)FUN_0ca40254();
          uVar2 = *puVar8;
          *ppuVar16 = (undefined4 *)0x2cbbe15c;
          ppuVar16[1] = (undefined4 *)uVar2;
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
          cVar6 = *(char *)(unaff_r7 + 7);
        }
        if (cVar6 == '\x04') {
          iVar5 = FUN_0ca47178(unaff_r7 + 0xc,1,4,unaff_r4);
          if (iVar5 == 4) {
            *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0xc) = *(undefined4 *)(unaff_r7 + 0xc);
            goto code_r0x0c55c8be;
          }
          puVar8 = (undefined4 *)FUN_0ca40254();
          uVar2 = *puVar8;
          *ppuVar16 = (undefined4 *)0x2cbbe15c;
          ppuVar16[1] = (undefined4 *)uVar2;
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
          cVar6 = *(char *)(unaff_r7 + 7);
        }
        if (cVar6 == '\x05') {
          iVar5 = FUN_0ca47178(unaff_r7 + 0xc,1,4,unaff_r4);
          if (iVar5 == 4) {
            *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x10) = *(undefined4 *)(unaff_r7 + 0xc);
            goto code_r0x0c55c8be;
          }
          puVar8 = (undefined4 *)FUN_0ca40254();
          uVar2 = *puVar8;
          *ppuVar16 = (undefined4 *)0x2cbbe15c;
          ppuVar16[1] = (undefined4 *)uVar2;
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
          cVar6 = *(char *)(unaff_r7 + 7);
        }
        if (cVar6 == '\x06') {
          uVar11 = FUN_0ca47178(unaff_r7 + 0xc,1,4,unaff_r4);
          bVar20 = 3 < uVar11;
          if (uVar11 == 4) {
            *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x14) = *(undefined4 *)(unaff_r7 + 0xc);
            goto code_r0x0c55c8be;
          }
          puVar8 = (undefined4 *)FUN_0ca40254();
          uVar2 = *puVar8;
          *ppuVar16 = (undefined4 *)0x2cbbe15c;
          ppuVar16[1] = (undefined4 *)uVar2;
          uVar11 = 0x2cc2f1b0;
          if (bVar20) {
            uVar11 = (uint)unaff_r4 & 0xb2ef8570;
          }
          FUN_0ca4ef40(0x2cbbe15c,uVar2,uVar11,0x2cc2ef2c);
          cVar6 = *(char *)(unaff_r7 + 7);
        }
        if (cVar6 == '\a') {
          iVar5 = FUN_0ca47178(unaff_r7 + 0xc,1,4,unaff_r4);
          if (iVar5 == 4) {
            *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x18) = *(undefined4 *)(unaff_r7 + 0xc);
            goto code_r0x0c55c8be;
          }
          puVar8 = (undefined4 *)FUN_0ca40254();
          uVar2 = *puVar8;
          *ppuVar16 = (undefined4 *)0x2cbbe15c;
          ppuVar16[1] = (undefined4 *)uVar2;
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
          cVar6 = *(char *)(unaff_r7 + 7);
        }
        if (cVar6 == '\b') {
          iVar5 = FUN_0ca47178(unaff_r7 + 0xc,1,4,unaff_r4);
          if (iVar5 == 4) {
            *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x1c) = *(undefined4 *)(unaff_r7 + 0xc);
            goto code_r0x0c55c8be;
          }
          puVar8 = (undefined4 *)FUN_0ca40254();
          uVar2 = *puVar8;
          *ppuVar16 = (undefined4 *)0x2cbbe15c;
          ppuVar16[1] = (undefined4 *)uVar2;
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
          cVar6 = *(char *)(unaff_r7 + 7);
        }
        if (cVar6 == '\t') {
          iVar5 = FUN_0ca47178(unaff_r7 + 0xc,1,4,unaff_r4);
          if (iVar5 == 4) {
            *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x20) = *(undefined4 *)(unaff_r7 + 0xc);
            goto code_r0x0c55c8be;
          }
          puVar8 = (undefined4 *)FUN_0ca40254();
          uVar2 = *puVar8;
          *ppuVar16 = (undefined4 *)0x2cbbe15c;
          ppuVar16[1] = (undefined4 *)uVar2;
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
          cVar6 = *(char *)(unaff_r7 + 7);
        }
        if (cVar6 == '\n') {
          iVar5 = FUN_0ca47178(unaff_r7 + 0xc,1,4,unaff_r4);
          if (iVar5 == 4) {
            *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x24) = *(undefined4 *)(unaff_r7 + 0xc);
            goto code_r0x0c55c8be;
          }
          puVar8 = (undefined4 *)FUN_0ca40254();
          uVar2 = *puVar8;
          *ppuVar16 = (undefined4 *)0x2cbbe15c;
          ppuVar16[1] = (undefined4 *)uVar2;
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
          cVar6 = *(char *)(unaff_r7 + 7);
        }
        if (cVar6 == '\v') {
          iVar5 = FUN_0ca47178(unaff_r7 + 0xc,1,4,unaff_r4);
          if (iVar5 == 4) {
            *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x28) = *(undefined4 *)(unaff_r7 + 0xc);
            goto code_r0x0c55c8be;
          }
          puVar8 = (undefined4 *)FUN_0ca40254();
          uVar2 = *puVar8;
          *ppuVar16 = (undefined4 *)0x2cbbe15c;
          ppuVar16[1] = (undefined4 *)uVar2;
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
          cVar6 = *(char *)(unaff_r7 + 7);
        }
        if (cVar6 == '\f') {
          iVar5 = FUN_0ca47178(unaff_r7 + 0xc,1,4,unaff_r4);
          if (iVar5 == 4) {
            *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x2c) = *(undefined4 *)(unaff_r7 + 0xc);
            goto code_r0x0c55c8be;
          }
          puVar8 = (undefined4 *)FUN_0ca40254();
          uVar2 = *puVar8;
          *ppuVar16 = (undefined4 *)0x2cbbe15c;
          ppuVar16[1] = (undefined4 *)uVar2;
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
          cVar6 = *(char *)(unaff_r7 + 7);
        }
        if (cVar6 == '\r') {
          iVar5 = FUN_0ca47178(unaff_r7 + 0xc,1,4,unaff_r4);
          if (iVar5 == 4) {
            *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x30) = *(undefined4 *)(unaff_r7 + 0xc);
            goto code_r0x0c55c8be;
          }
          puVar8 = (undefined4 *)FUN_0ca40254();
          uVar2 = *puVar8;
          *ppuVar16 = (undefined4 *)0x2cbbe15c;
          ppuVar16[1] = (undefined4 *)uVar2;
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
          cVar6 = *(char *)(unaff_r7 + 7);
        }
        if (cVar6 == '\x0e') {
          iVar5 = FUN_0ca47178(unaff_r7 + 0xc,1,4,unaff_r4);
          if (iVar5 == 4) {
            *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x34) = *(undefined4 *)(unaff_r7 + 0xc);
            goto code_r0x0c55c8be;
          }
          puVar8 = (undefined4 *)FUN_0ca40254();
          uVar2 = *puVar8;
          *ppuVar16 = (undefined4 *)0x2cbbe15c;
          ppuVar16[1] = (undefined4 *)uVar2;
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
          cVar6 = *(char *)(unaff_r7 + 7);
        }
        if (cVar6 == '\x0f') {
          iVar5 = FUN_0ca47178(unaff_r7 + 0xc,1,4,unaff_r4);
          if (iVar5 == 4) {
            *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x38) = *(undefined4 *)(unaff_r7 + 0xc);
            goto code_r0x0c55c8be;
          }
          puVar8 = (undefined4 *)FUN_0ca40254();
          uVar2 = *puVar8;
          *ppuVar16 = (undefined4 *)0x2cbbe15c;
          ppuVar16[1] = (undefined4 *)uVar2;
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
          cVar6 = *(char *)(unaff_r7 + 7);
        }
        if (cVar6 == '\x10') {
          iVar5 = FUN_0ca47178(unaff_r7 + 0xc,1,4,unaff_r4);
          if (iVar5 == 4) {
            *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x3c) = *(undefined4 *)(unaff_r7 + 0xc);
            goto code_r0x0c55c8be;
          }
          puVar8 = (undefined4 *)FUN_0ca40254();
          uVar2 = *puVar8;
          *ppuVar16 = (undefined4 *)0x2cbbe15c;
          ppuVar16[1] = (undefined4 *)uVar2;
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
          cVar6 = *(char *)(unaff_r7 + 7);
        }
        if (cVar6 == '\x11') {
          iVar5 = FUN_0ca47178(unaff_r7 + 0xc,1,4,unaff_r4);
          if (iVar5 == 4) {
            *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x40) = *(undefined4 *)(unaff_r7 + 0xc);
            goto code_r0x0c55c8be;
          }
          puVar8 = (undefined4 *)FUN_0ca40254();
          uVar2 = *puVar8;
          *ppuVar16 = (undefined4 *)0x2cbbe15c;
          ppuVar16[1] = (undefined4 *)uVar2;
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
          cVar6 = *(char *)(unaff_r7 + 7);
        }
        if (cVar6 == '\x12') {
          iVar5 = FUN_0ca47178(unaff_r7 + 0xc,1,4,unaff_r4);
          if (iVar5 == 4) {
            *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x44) = *(undefined4 *)(unaff_r7 + 0xc);
            goto code_r0x0c55c8be;
          }
          puVar8 = (undefined4 *)FUN_0ca40254();
          uVar2 = *puVar8;
          *ppuVar16 = (undefined4 *)0x2cbbe15c;
          ppuVar16[1] = (undefined4 *)uVar2;
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
          cVar6 = *(char *)(unaff_r7 + 7);
        }
        if (cVar6 == '\x13') {
          iVar5 = FUN_0ca47178(unaff_r7 + 0xc,1,4,unaff_r4);
          if (iVar5 != 4) goto LAB_0c55d35a;
          *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x48) = *(undefined4 *)(unaff_r7 + 0xc);
          goto code_r0x0c55c8be;
        }
      } while( true );
    case 9:
      *(undefined1 *)((int)param_1 + 0xab) = 1;
      FUN_0c43b8e4(param_1);
      goto LAB_0c597658;
    case 0xd:
      *(undefined1 *)((int)param_1 + 0xab) = 0;
      iVar5 = func_0x0c595b88(param_2);
      if ((iVar5 == 0) || (iVar5 = func_0x0c596b18(), iVar5 != 1)) {
        FUN_0c485b08(param_1);
      }
      else if ((*(char *)((int)param_1 + 0xe1) == '\0') &&
              (iVar5 = func_0x0c596d60(0xc485cb9,param_1), iVar5 == 1)) {
        *(undefined1 *)((int)param_1 + 0xe1) = 1;
      }
      FUN_0c485970(param_1);
      FUN_0c41f368(param_1,extraout_r1_00,0x10000,0);
      FUN_0c41f368(param_1,extraout_r1_01,0x80000,0);
      break;
    case 0xe:
      FUN_0c41f368(param_1,(int)((ulonglong)uVar30 >> 0x20),0x10000,0);
      FUN_0c485970(param_1);
    }
    FUN_0c43b8e4(param_1);
LAB_0c597658:
    uVar29 = (*(code *)0x2c7291)(param_2);
    return uVar29;
  }
  uVar29 = func_0x0c5973f0(param_2);
  puVar8 = (undefined4 *)uVar29;
  if (puVar8 == (undefined4 *)0x0) {
    return uVar29;
  }
  uVar2 = *puVar8;
  iVar5 = func_0x0c5964b0(param_2);
  fVar27 = (float)puVar8[10];
  fVar25 = (float)puVar8[0xc];
  if (iVar5 == 0) {
    iVar12 = 0;
LAB_0c485a38:
    iVar5 = func_0x0c596060(uVar2);
    iVar4 = func_0x0c596ae8(uVar2);
  }
  else {
    iVar12 = *(int *)(iVar5 + 4);
    if (*(char *)(iVar5 + 0x14) != '\x03') goto LAB_0c485a38;
    iVar5 = func_0x0c5960f0(uVar2);
    iVar4 = func_0x0c596c40(uVar2);
  }
  if (fVar27 == 0.0 || fVar27 < 0.0 != NAN(fVar27)) {
    fVar26 = (float)(longlong)-(iVar5 + iVar4 & ~(iVar5 + iVar4 >> 0x1f));
    if (fVar26 != fVar27 && fVar26 < fVar27 == (NAN(fVar26) || NAN(fVar27))) goto LAB_0c485a56;
    fVar27 = fVar27 + (fVar25 - fVar27) * 1.5;
    if (fVar27 == 0.0 || fVar27 < 0.0 != NAN(fVar27)) {
      if (fVar26 == fVar27 || fVar26 < fVar27 != (NAN(fVar26) || NAN(fVar27))) {
        puVar8[0xc] = fVar27;
        puVar8[8] = &UNK_0c38ee7d;
        puVar8[0x15] = (float)(longlong)iVar12;
        puVar8[0x16] = 0x3fc00000;
        puVar8[0x13] = 0x43a122ed;
        puVar8[0x14] = 0x42700000;
        puVar8[0x18] = 0;
        puVar8[0x17] = 0;
        puVar8[9] = &UNK_0c38ed8d;
        return uVar29 & 0xffffffff;
      }
      goto LAB_0c485a56;
    }
  }
  fVar26 = 0.0;
LAB_0c485a56:
  puVar8[0xc] = fVar26;
  puVar8[8] = &UNK_0c38ee7d;
  uVar29 = FUN_0c38ee18(0x40000000,0x3eb33333,0,0x3fc00000,puVar8);
  puVar8[4] = 0xc484ccd;
  return uVar29;
}


