// FUN_0c6de04c @ 0xc6de04c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c6de04c(undefined4 param_1,int param_2,uint *param_3)

{
  byte bVar1;
  undefined2 uVar2;
  byte bVar3;
  undefined1 uVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint *unaff_r6;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  char cVar23;
  char cVar24;
  undefined8 uVar25;
  undefined2 uStack_1fc;
  undefined2 uStack_1fa;
  undefined2 uStack_1f8;
  uint uStack_1f6;
  undefined2 *puStack_1f0;
  undefined4 uStack_1ec;
  undefined2 *puStack_1e8;
  uint uStack_1e4;
  undefined4 uStack_1e0;
  uint uStack_1dc;
  uint uStack_1d8;
  undefined2 auStack_1d4 [2];
  undefined2 *puStack_1d0;
  undefined4 uStack_1cc;
  undefined2 *puStack_1c8;
  uint uStack_1c4;
  undefined4 uStack_1c0;
  uint uStack_1bc;
  uint uStack_1b8;
  undefined4 auStack_188 [2];
  undefined1 auStack_180 [288];
  uint uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  
  FUN_0c6d9aa8();
  if (param_3 == (uint *)0x0) {
    puVar6 = (uint *)FUN_0ca4ef40(4,0,0x2cc70e98,0x2cc6f468,0x2cdd2fec,param_2);
  }
  else {
    if (param_2 != 0) {
      FUN_0ca4ef40(4,0,0x2cc70ec4,0x2cc6f468,0x2cdd2fec,param_2);
    }
    func_0x0c596e18(auStack_1d4,0,0x4c);
    puStack_1f0 = (undefined2 *)0x0;
    uStack_1ec = 0;
    puStack_1e8 = (undefined2 *)0x0;
    uStack_1e4 = 0;
    uStack_1e0 = 0;
    uStack_1dc = 0;
    uStack_1d8 = 0;
    uStack_1fa = (undefined2)param_3[1];
    bVar1 = (byte)param_3[4];
    uVar13 = (uint)bVar1;
    uVar2 = *(undefined2 *)((int)param_3 + 6);
    uVar16 = *param_3;
    uVar10 = param_3[2];
    uVar18 = param_3[3];
    uStack_1f8 = 4;
    uStack_1fc = 2;
    uStack_1f6 = uVar16;
    if (uVar13 < 0x11) {
      cVar24 = false;
      if (uVar13 == 0) {
        uVar15 = 0;
      }
      else {
        uVar15 = ps_record_2(uVar13,0x56);
        if (uVar15 == 0) {
          return (uint *)0x0;
        }
        param_3 = param_3 + 7;
        puVar5 = (uint *)(uVar15 + uVar13 * 0x56 + 0x14);
        puVar6 = (uint *)(uVar15 + 0x14);
        do {
          while( true ) {
            puVar8 = puVar6;
            bVar3 = (byte)param_3[-2];
            *(undefined1 *)(puVar8 + 0x10) = *(undefined1 *)((int)param_3 + -9);
            uVar4 = *(undefined1 *)((int)param_3 + -0xb);
            *(byte *)((int)puVar8 + -0x12) = bVar3;
            *(undefined1 *)(puVar8 + -5) = uVar4;
            *(undefined1 *)((int)puVar8 + -0x13) = *(undefined1 *)((int)param_3 + -10);
            *(byte *)((int)puVar8 + -0xb) = bVar3 ^ 1;
            if (bVar3 == 0) break;
            *(undefined2 *)((int)puVar8 + -0xd) = *(undefined2 *)((int)param_3 + -3);
            uVar21 = *(undefined4 *)((int)param_3 + -7);
            *(undefined2 *)((int)puVar8 + -2) = 0x40;
            *(undefined4 *)((int)puVar8 + -0x11) = uVar21;
            *(undefined1 *)(puVar8 + -1) = *(undefined1 *)((int)param_3 + -1);
            puVar6 = puVar8;
            puVar9 = param_3;
            do {
              uVar17 = *puVar9;
              uVar20 = puVar9[1];
              uVar19 = puVar9[2];
              uVar14 = puVar9[3];
              puVar9 = puVar9 + 4;
              *puVar6 = uVar17;
              puVar6[1] = uVar20;
              puVar6[2] = uVar19;
              puVar6[3] = uVar14;
              puVar6 = puVar6 + 4;
            } while (puVar9 != param_3 + 0x10);
            param_3 = (uint *)((int)param_3 + 0x4b);
            puVar6 = (uint *)((int)puVar8 + 0x56);
            if (puVar5 == (uint *)((int)puVar8 + 0x56)) goto LAB_0c6de210;
          }
          *(undefined2 *)((int)puVar8 + -6) = *(undefined2 *)((int)param_3 + -3);
          uVar21 = *(undefined4 *)((int)param_3 + -7);
          *(undefined2 *)((int)puVar8 + -2) = 0x40;
          *(undefined4 *)((int)puVar8 + -10) = uVar21;
          *(undefined1 *)(puVar8 + -1) = *(undefined1 *)((int)param_3 + -1);
          puVar6 = puVar8;
          puVar9 = param_3;
          do {
            uVar17 = *puVar9;
            uVar20 = puVar9[1];
            uVar19 = puVar9[2];
            uVar14 = puVar9[3];
            puVar9 = puVar9 + 4;
            *puVar6 = uVar17;
            puVar6[1] = uVar20;
            puVar6[2] = uVar19;
            puVar6[3] = uVar14;
            puVar6 = puVar6 + 4;
          } while (puVar9 != param_3 + 0x10);
          param_3 = (uint *)((int)param_3 + 0x4b);
          puVar6 = (uint *)((int)puVar8 + 0x56);
        } while (puVar5 != (uint *)((int)puVar8 + 0x56));
LAB_0c6de210:
        cVar24 = SBORROW4((int)puVar5,(int)puVar8 + 0x56);
      }
      puStack_1f0 = &uStack_1f8;
      puStack_1e8 = &uStack_1fc;
      uStack_1ec = CONCAT22(uStack_1ec._2_2_,uVar2);
      uStack_1e0 = CONCAT22(uStack_1e0._2_2_,(ushort)bVar1);
      uStack_1cc = uStack_1ec;
      uStack_1c0 = uStack_1e0;
      uStack_1e4 = uVar10;
      uStack_1dc = uVar15;
      uStack_1d8 = uVar18;
      puStack_1d0 = puStack_1f0;
      puStack_1c8 = puStack_1e8;
      uStack_1c4 = uVar10;
      uStack_1bc = uVar15;
      uStack_1b8 = uVar18;
      FUN_0ca4ef40(6,0,0x2cc70f2c,0x2cc6f468,0x2cdd2fec,uVar16 & 0xff,(uVar16 << 0x10) >> 0x18,
                   (uVar16 << 8) >> 0x18,uVar16 >> 0x18,uVar13,uVar18);
      func_0x0c596e18(auStack_188,0,0x160);
      uStack_1cc = CONCAT22(uStack_1cc._2_2_,uVar2);
      puStack_1c8 = &uStack_1fc;
      puStack_1d0 = &uStack_1f8;
      auStack_1d4[0] = 0x12;
      auStack_188[0] = 0x71405;
      uStack_1c0 = CONCAT22(uStack_1c0._2_2_,(ushort)bVar1);
      uStack_1c4 = uVar10;
      uStack_1bc = uVar15;
      uStack_1b8 = uVar18;
      func_0x0c595e30(auStack_180,auStack_1d4,0x4c);
      cVar23 = '\0';
      FUN_0c8ee6ac(auStack_188,0);
      puVar6 = puRam20133f48;
      uVar10 = 0x20133f48;
      if (uVar15 == 0) {
        return puRam20133f48;
      }
      puVar5 = (uint *)&stack0xfffffff0;
      iVar7 = FUN_0ca57a5c();
      if (iVar7 == 0) {
        uVar21 = 0xca56dc5;
        uVar25 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar7 = (int)((ulonglong)uVar25 >> 0x20);
        puVar8 = (uint *)uVar25;
        if (cVar23 != cVar24) goto code_r0x0ca56e66;
        puVar9 = &uStack_28;
        uVar13 = puVar8[1] & 0xfffffffc;
        uStack_28 = uVar10;
        if ((puVar8[1] & 1) == 0) {
          if (0xf < uVar13) {
            uVar15 = puVar8[3];
            puVar6 = *(uint **)(uVar15 + 8);
            if (puVar6 != puVar8) goto LAB_0ca56e2e;
            uVar15 = *(uint *)(uVar15 + 4);
            if (uVar13 < (uVar15 & 0xfffffffc)) goto LAB_0ca56e36;
            uVar15 = puVar6[2];
            if (uVar15 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar7 = (int)((ulonglong)uVar25 >> 0x20);
            *(uint *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + uVar13;
            *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
            puVar6 = *(uint **)((int)uVar25 + 4);
            if (*(uint **)(iVar7 + 0xc) < puVar6) {
              *(uint *)(iVar7 + 0xc) = uVar13;
            }
            return puVar6;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if (7 < uVar13) {
          puVar6 = (uint *)(*(int *)(iVar7 + 8) + 1);
          *(uint **)(iVar7 + 8) = puVar6;
          *(uint *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + uVar13;
          return puVar6;
        }
        do {
          FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar25 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
          unaff_r6 = *(uint **)(uVar15 + 0xc);
          cVar24 = SBORROW4((int)unaff_r6,(int)puVar6);
          if (unaff_r6 == puVar6) {
            if (*(uint *)(uVar15 + 4) < 4) goto LAB_0ca56e04;
            uVar15 = *(uint *)(uVar15 + 4) & 0xfffffffc;
            cVar24 = SBORROW4(uVar15,uVar13);
            if (uVar13 <= uVar15) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar23 = '\0';
          uVar21 = 0xca56e63;
          uVar25 = FUN_0ca3dfe4(0x2ccfdb94);
          puVar5 = puVar9;
          if (cVar23 != cVar24) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar7 = (int)((ulonglong)uVar25 >> 0x20);
          puVar8 = (uint *)uVar25;
          *(undefined4 *)((int)puVar5 + -4) = uVar21;
          *(uint **)((int)puVar5 + -8) = puVar5;
          *(uint **)((int)puVar5 + -0xc) = unaff_r6;
          *(uint **)((int)puVar5 + -0x10) = puVar6;
          *(uint *)((int)puVar5 + -0x14) = uVar15;
          uVar15 = 0;
          puVar9 = (uint *)((int)puVar5 + -0x50);
          *(undefined4 *)((int)puVar5 + -0x4c) = 0;
          *(undefined4 *)((int)puVar5 + -0x48) = 0;
          *(undefined4 *)((int)puVar5 + -0x44) = 0;
          *(undefined4 *)((int)puVar5 + -0x40) = 0;
          *(undefined4 *)((int)puVar5 + -0x3c) = 0;
          *(undefined4 *)((int)puVar5 + -0x38) = 0;
          *(undefined4 *)((int)puVar5 + -0x50) = 0;
          FUN_0ca56f38(iVar7);
          FUN_0ca572b0(iVar7,0xca56dc9,(undefined1 *)((int)puVar5 + -0x50));
          iVar11 = *(int *)(iVar7 + 0x14);
          *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) + 0x170;
          iVar12 = *(int *)(iVar7 + 0x18);
          uVar21 = *(undefined4 *)(iVar7 + 0x164);
          *(int *)((int)puVar5 + -0x50) = iVar11 + 0x170;
          *(int *)((int)puVar5 + -0x38) = iVar12 + 0x170;
          FUN_0ca56148((undefined1 *)((int)puVar5 + -0x34),uVar21);
          uVar13 = *(int *)((int)puVar5 + -0x40) + *(int *)((int)puVar5 + -0x3c);
          cVar24 = SBORROW4(uVar13,*(uint *)((int)puVar5 + -0x50));
          *(int *)((int)puVar5 + -0x40) =
               *(int *)((int)puVar5 + -0x40) - *(int *)((int)puVar5 + -0x20);
          *(int *)((int)puVar5 + -0x3c) =
               *(int *)((int)puVar5 + -0x20) + *(int *)((int)puVar5 + -0x3c);
          if (uVar13 == *(uint *)((int)puVar5 + -0x50)) {
            uVar10 = *(uint *)((int)puVar5 + -0x4c);
            uVar13 = *(uint *)((int)puVar5 + -0x48);
            uVar16 = *(uint *)((int)puVar5 + -0x44);
            *puVar8 = *(uint *)((int)puVar5 + -0x50);
            puVar8[1] = uVar10;
            puVar8[2] = uVar13;
            puVar8[3] = uVar16;
            uVar10 = *(uint *)((int)puVar5 + -0x3c);
            uVar13 = *(uint *)((int)puVar5 + -0x38);
            puVar8[4] = *(uint *)((int)puVar5 + -0x40);
            puVar8[5] = uVar10;
            puVar8[6] = uVar13;
            return puVar8;
          }
          uVar22 = 0xca56ef3;
          uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar6 = (uint *)0x0;
          if (cVar24 == '\0') {
            *(undefined4 *)((int)puVar5 + -0x54) = uVar22;
            *(undefined1 **)((int)puVar5 + -0x58) = (undefined1 *)((int)puVar5 + -0x50);
            *(undefined4 *)((int)puVar5 + -0x5c) = 0;
            FUN_0ca5553c(uVar21,(undefined1 *)((int)puVar5 + -0x7c));
            *(undefined4 *)((int)puVar5 + -0x88) = *(undefined4 *)((int)puVar5 + -0x6c);
            *(undefined4 *)((int)puVar5 + -0x8c) = *(undefined4 *)((int)puVar5 + -0x78);
            *(undefined4 *)((int)puVar5 + -0x90) = *(undefined4 *)((int)puVar5 + -0x74);
            *(undefined4 *)((int)puVar5 + -0x94) = *(undefined4 *)((int)puVar5 + -0x7c);
            *(undefined4 *)((int)puVar5 + -0x98) = *(undefined4 *)((int)puVar5 + -0x70);
            puVar6 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
            return puVar6;
          }
        } while( true );
      }
      if ((puVar6[0x59] == 0) || (puVar5 = (uint *)FUN_0ca55ee0(), (int)puVar5 < 0)) {
        iVar7 = FUN_0ca42594(puVar6);
        if (iVar7 < 0) {
          uVar13 = 0;
          iVar7 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar6,uVar15);
          uVar13 = *(uint *)(uVar15 - 4);
          unaff_r6 = (uint *)(uVar13 & 1);
          if (unaff_r6 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            uVar10 = 0x2ce28000;
            uStack_4c = uStack_28;
            uStack_50 = uStack_2c;
            uStack_54 = uStack_30;
            uStack_58 = uStack_34;
            uStack_5c = uStack_38;
            uStack_60 = uVar15;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
            iVar7 = FUN_0ca42720(puVar6);
            if (iVar7 < 0) goto LAB_0ca56cc4;
            puVar6 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar6;
          }
          *(uint *)(uVar15 - 4) = uVar13 & 0xfffffffe;
          uVar13 = uVar13 & 0xfffffffc;
          iVar7 = uVar15 - 8;
          puVar6[7] = puVar6[7] - uVar13;
          puVar5 = (uint *)(iVar7 + uVar13);
          uVar10 = puVar5[1];
          if ((int)(uVar10 << 0x1e) < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)(uVar10 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar5 = uVar13;
            puVar5[1] = uVar10 | 2;
          }
          else {
            uVar10 = uVar10 & 0xfffffffc;
            unaff_r6 = (uint *)((int)puVar5 + uVar10);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar5 + uVar10) != uVar10) goto LAB_0ca56cd8;
            uVar16 = puVar5[3];
            if (uVar16 == 0) goto LAB_0ca56d04;
            uVar18 = puVar5[2];
            *(uint *)(uVar16 + 8) = uVar18;
            if (uVar18 != 0) {
              *(uint *)(uVar18 + 0xc) = puVar5[3];
            }
            uVar13 = uVar13 + uVar10;
            *(uint *)(uVar15 - 4) = *(uint *)(uVar15 - 4) & 3 | uVar13;
            *unaff_r6 = uVar13;
            puVar5 = unaff_r6;
          }
          if (*(int *)(uVar15 - 4) << 0x1e < 0) {
            iVar7 = iVar7 - *(uint *)(uVar15 - 8);
            uVar10 = *(uint *)(iVar7 + 4);
            unaff_r6 = (uint *)(uVar10 << 0x1f);
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (*(uint *)(uVar15 - 8) != (uVar10 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar16 = *(uint *)(iVar7 + 0xc);
            if (uVar16 == 0) goto LAB_0ca56d0c;
            iVar11 = *(int *)(iVar7 + 8);
            *(int *)(uVar16 + 8) = iVar11;
            if (iVar11 != 0) {
              *(undefined4 *)(iVar11 + 0xc) = *(undefined4 *)(iVar7 + 0xc);
            }
            uVar13 = uVar13 + (uVar10 & 0xfffffffc);
            *(uint *)(iVar7 + 4) = *(uint *)(iVar7 + 4) & 3 | uVar13;
            *puVar5 = uVar13;
          }
          uVar13 = *(uint *)(iVar7 + 4);
          uVar16 = uVar13 & 0xfffffffc;
          uVar10 = uVar13;
          if (uVar16 < 0x10) goto LAB_0ca56cec;
          uVar10 = uVar13 << 0x1f;
          if ((int)uVar10 < 0) goto LAB_0ca56cf8;
          if (uVar16 < 0x400000) {
            iVar12 = (0x1f - LZCOUNT(uVar13 >> 4)) * 0x10;
            iVar11 = iVar12 + 0x2c;
          }
          else {
            iVar11 = 0x14c;
            iVar12 = 0x120;
          }
          uVar10 = iVar12 + (int)puVar6;
          uVar25 = CONCAT44(iVar11 + (int)puVar6,iVar7);
          uVar18 = iVar11 + (int)puVar6;
          uVar15 = *(uint *)(uVar10 + 0x34);
          if (*(uint *)(uVar10 + 0x34) == 0) {
            uVar16 = 0;
            goto LAB_0ca56d14;
          }
          do {
            uVar13 = uVar15;
            uVar10 = *(uint *)(uVar13 + 4);
            if ((uVar10 == 0) || (uVar10 = uVar10 & 0xfffffffc, uVar16 <= uVar10)) {
              *(int *)(uVar18 + 8) = iVar7;
              *(uint *)(iVar7 + 8) = uVar13;
              *(uint *)(iVar7 + 0xc) = uVar18;
              *(int *)(uVar13 + 0xc) = iVar7;
              goto LAB_0ca56be2;
            }
            uVar10 = *(uint *)(uVar13 + 8);
            uVar18 = uVar13;
            uVar15 = uVar10;
          } while (uVar10 != 0);
        }
        *(int *)(uVar13 + 8) = iVar7;
        *(uint *)(iVar7 + 8) = uVar10;
        *(uint *)(iVar7 + 0xc) = uVar13;
LAB_0ca56be2:
        while (puVar5 = (uint *)FUN_0ca42720(puVar6), (int)puVar5 < 0) {
          FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
          FUN_0ca3dfe4(0x2ccfdb70,0xad,unaff_r6);
LAB_0ca56cce:
          FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
          FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
          FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
          FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
          uVar16 = 0;
          FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
          FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
          uVar25 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
          iVar7 = (int)uVar25;
          *(int *)(uVar10 + 0x34) = iVar7;
          *(uint *)(iVar7 + 8) = uVar16;
          *(int *)(iVar7 + 0xc) = (int)((ulonglong)uVar25 >> 0x20);
        }
      }
      return puVar5;
    }
    puVar6 = (uint *)FUN_0ca4ef40(3,0,0x2cc70efc,0x2cc6f468,0x2cdd2fec,uVar13,0x10);
  }
  return puVar6;
}


