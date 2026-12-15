// FUN_0c3c19d0 @ 0xc3c19d0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c3c19d0(int param_1,uint param_2,int param_3,uint *param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  byte *pbVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;
  undefined4 unaff_r4;
  uint uVar13;
  undefined4 unaff_r5;
  uint uVar14;
  uint *unaff_r6;
  uint uVar15;
  uint *puVar16;
  uint **ppuVar17;
  uint **ppuVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  char cVar21;
  char cVar22;
  undefined8 uVar23;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint *puStack_28;
  
  puStack_28 = param_4;
  if (((((param_2 & 1) == 0) && (param_1 != 0)) && (param_3 != 0)) && (param_4 != (uint *)0x0)) {
    param_2 = param_2 >> 1;
    uVar2 = FUN_0ca57fd4(param_2);
    if (uVar2 != 0) {
      cVar22 = false;
      cVar21 = false;
      if (param_2 != 0) {
        pbVar8 = (byte *)(uVar2 - 1);
        uVar13 = 0;
        do {
          uVar14 = (uint)*(byte *)(param_1 + uVar13 * 2);
          if (uVar14 == 0) {
            cVar22 = SBORROW4(uVar13,param_2);
            cVar21 = (int)(uVar13 - param_2) < 0;
            if (uVar13 != param_2) {
              FUN_0ca57f88(uVar2);
              puVar4 = (uint *)FUN_0c3c09e8(3,0x2cc10dec,0x2cc10d4c,0x361);
              *param_4 = 0;
              return puVar4;
            }
            break;
          }
          uVar3 = (uint)*(byte *)(param_1 + 1 + uVar13 * 2);
          uVar9 = uVar14 - 0x30;
          uVar15 = uVar3 - 0x30;
          if (uVar9 < 10) {
LAB_0c3c1a68:
            if (9 < uVar15) goto LAB_0c3c1a6e;
          }
          else {
            if (uVar14 - 0x61 < 6) {
              uVar9 = uVar14 - 0x57;
              if (uVar15 < 10) goto LAB_0c3c1a90;
            }
            else {
              if (uVar14 - 0x41 < 6) {
                uVar9 = uVar14 - 0x37;
                goto LAB_0c3c1a68;
              }
              if (uVar15 < 10) goto LAB_0c3c1a32;
              uVar9 = 0xffffffff;
            }
LAB_0c3c1a6e:
            if (5 < (uVar3 & 0xffffffdf) - 0x41) {
LAB_0c3c1a32:
              FUN_0ca57f88(uVar2);
              puVar4 = (uint *)FUN_0c3c09e8(3,0x2cc10db0,0x2cc10d4c,0x357);
              *param_4 = 0;
              return puVar4;
            }
            if (uVar3 - 0x61 < 6) {
              uVar15 = uVar3 - 0x57;
            }
            else {
              if (5 < uVar3 - 0x41) goto LAB_0c3c1a32;
              uVar15 = uVar3 - 0x37;
            }
            if (uVar9 == 0xffffffff) goto LAB_0c3c1a32;
          }
LAB_0c3c1a90:
          uVar13 = uVar13 + 1;
          cVar22 = SBORROW4(param_2,uVar13);
          cVar21 = (int)(param_2 - uVar13) < 0;
          pbVar8 = pbVar8 + 1;
          *pbVar8 = (byte)uVar15 | (byte)(uVar9 << 4);
        } while (param_2 != uVar13);
      }
      func_0x0c595e30(param_3,uVar2,param_2);
      *param_4 = param_2;
      puVar4 = puRam20133f48;
      puVar12 = (uint *)0x20133f48;
      if (uVar2 == 0) {
        return puRam20133f48;
      }
      ppuVar18 = (uint **)&stack0xfffffff0;
      iVar6 = FUN_0ca57a5c();
      if (iVar6 == 0) {
        uVar19 = 0xca56dc5;
        uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar6 = (int)((ulonglong)uVar23 >> 0x20);
        puVar5 = (uint *)uVar23;
        if (cVar21 != cVar22) goto code_r0x0ca56e66;
        ppuVar17 = &puStack_28;
        uVar13 = puVar5[1] & 0xfffffffc;
        puStack_28 = puVar12;
        if ((puVar5[1] & 1) == 0) {
          if (0xf < uVar13) {
            uVar2 = puVar5[3];
            puVar4 = *(uint **)(uVar2 + 8);
            if (puVar4 != puVar5) goto LAB_0ca56e2e;
            uVar2 = *(uint *)(uVar2 + 4);
            if (uVar13 < (uVar2 & 0xfffffffc)) goto LAB_0ca56e36;
            uVar2 = puVar4[2];
            if (uVar2 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar6 = (int)((ulonglong)uVar23 >> 0x20);
            *(uint *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + uVar13;
            *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
            puVar4 = *(uint **)((int)uVar23 + 4);
            if (*(uint **)(iVar6 + 0xc) < puVar4) {
              *(uint *)(iVar6 + 0xc) = uVar13;
            }
            return puVar4;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if (7 < uVar13) {
          puVar4 = (uint *)(*(int *)(iVar6 + 8) + 1);
          *(uint **)(iVar6 + 8) = puVar4;
          *(uint *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + uVar13;
          return puVar4;
        }
        do {
          FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar23 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
          unaff_r6 = *(uint **)(uVar2 + 0xc);
          cVar21 = SBORROW4((int)unaff_r6,(int)puVar4);
          if (unaff_r6 == puVar4) {
            if (*(uint *)(uVar2 + 4) < 4) goto LAB_0ca56e04;
            uVar2 = *(uint *)(uVar2 + 4) & 0xfffffffc;
            cVar21 = SBORROW4(uVar2,uVar13);
            if (uVar13 <= uVar2) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar22 = '\0';
          uVar19 = 0xca56e63;
          uVar23 = FUN_0ca3dfe4(0x2ccfdb94);
          ppuVar18 = ppuVar17;
          if (cVar22 != cVar21) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar6 = (int)((ulonglong)uVar23 >> 0x20);
          puVar12 = (uint *)uVar23;
          *(undefined4 *)((int)ppuVar18 + -4) = uVar19;
          *(uint ***)((int)ppuVar18 + -8) = ppuVar18;
          *(uint **)((int)ppuVar18 + -0xc) = unaff_r6;
          *(uint **)((int)ppuVar18 + -0x10) = puVar4;
          *(uint *)((int)ppuVar18 + -0x14) = uVar2;
          uVar2 = 0;
          ppuVar17 = (uint **)((int)ppuVar18 + -0x50);
          *(undefined4 *)((int)ppuVar18 + -0x4c) = 0;
          *(undefined4 *)((int)ppuVar18 + -0x48) = 0;
          *(undefined4 *)((int)ppuVar18 + -0x44) = 0;
          *(undefined4 *)((int)ppuVar18 + -0x40) = 0;
          *(undefined4 *)((int)ppuVar18 + -0x3c) = 0;
          *(undefined4 *)((int)ppuVar18 + -0x38) = 0;
          *(undefined4 *)((int)ppuVar18 + -0x50) = 0;
          FUN_0ca56f38(iVar6);
          FUN_0ca572b0(iVar6,0xca56dc9,(undefined1 *)((int)ppuVar18 + -0x50));
          iVar10 = *(int *)(iVar6 + 0x14);
          *(int *)((int)ppuVar18 + -0x40) = *(int *)((int)ppuVar18 + -0x40) + 0x170;
          iVar11 = *(int *)(iVar6 + 0x18);
          uVar19 = *(undefined4 *)(iVar6 + 0x164);
          *(int *)((int)ppuVar18 + -0x50) = iVar10 + 0x170;
          *(int *)((int)ppuVar18 + -0x38) = iVar11 + 0x170;
          FUN_0ca56148((undefined1 *)((int)ppuVar18 + -0x34),uVar19);
          uVar13 = *(int *)((int)ppuVar18 + -0x40) + *(int *)((int)ppuVar18 + -0x3c);
          cVar21 = SBORROW4(uVar13,*(uint *)((int)ppuVar18 + -0x50));
          *(int *)((int)ppuVar18 + -0x40) =
               *(int *)((int)ppuVar18 + -0x40) - *(int *)((int)ppuVar18 + -0x20);
          *(int *)((int)ppuVar18 + -0x3c) =
               *(int *)((int)ppuVar18 + -0x20) + *(int *)((int)ppuVar18 + -0x3c);
          if (uVar13 == *(uint *)((int)ppuVar18 + -0x50)) {
            uVar2 = *(uint *)((int)ppuVar18 + -0x4c);
            uVar13 = *(uint *)((int)ppuVar18 + -0x48);
            uVar14 = *(uint *)((int)ppuVar18 + -0x44);
            *puVar12 = *(uint *)((int)ppuVar18 + -0x50);
            puVar12[1] = uVar2;
            puVar12[2] = uVar13;
            puVar12[3] = uVar14;
            uVar2 = *(uint *)((int)ppuVar18 + -0x3c);
            uVar13 = *(uint *)((int)ppuVar18 + -0x38);
            puVar12[4] = *(uint *)((int)ppuVar18 + -0x40);
            puVar12[5] = uVar2;
            puVar12[6] = uVar13;
            return puVar12;
          }
          uVar20 = 0xca56ef3;
          uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar4 = (uint *)0x0;
          if (cVar21 == '\0') {
            *(undefined4 *)((int)ppuVar18 + -0x54) = uVar20;
            *(undefined1 **)((int)ppuVar18 + -0x58) = (undefined1 *)((int)ppuVar18 + -0x50);
            *(undefined4 *)((int)ppuVar18 + -0x5c) = 0;
            FUN_0ca5553c(uVar19,(undefined1 *)((int)ppuVar18 + -0x7c));
            *(undefined4 *)((int)ppuVar18 + -0x88) = *(undefined4 *)((int)ppuVar18 + -0x6c);
            *(undefined4 *)((int)ppuVar18 + -0x8c) = *(undefined4 *)((int)ppuVar18 + -0x78);
            *(undefined4 *)((int)ppuVar18 + -0x90) = *(undefined4 *)((int)ppuVar18 + -0x74);
            *(undefined4 *)((int)ppuVar18 + -0x94) = *(undefined4 *)((int)ppuVar18 + -0x7c);
            *(undefined4 *)((int)ppuVar18 + -0x98) = *(undefined4 *)((int)ppuVar18 + -0x70);
            puVar4 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
            return puVar4;
          }
        } while( true );
      }
      if ((puVar4[0x59] == 0) || (puVar5 = (uint *)FUN_0ca55ee0(), (int)puVar5 < 0)) {
        iVar6 = FUN_0ca42594(puVar4);
        if (iVar6 < 0) {
          puVar5 = (uint *)0x0;
          uVar13 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar4,uVar2);
          uVar14 = *(uint *)(uVar2 - 4);
          puVar5 = (uint *)(uVar14 & 1);
          if (puVar5 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            puVar12 = (uint *)0x2ce28000;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar2,uStack_38,uStack_34,uStack_30,
                         uStack_2c,puStack_28,unaff_r4,unaff_r5,unaff_r6);
            iVar6 = FUN_0ca42720(puVar4);
            if (iVar6 < 0) goto LAB_0ca56cc4;
            puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar4;
          }
          *(uint *)(uVar2 - 4) = uVar14 & 0xfffffffe;
          uVar14 = uVar14 & 0xfffffffc;
          uVar13 = uVar2 - 8;
          puVar4[7] = puVar4[7] - uVar14;
          puVar16 = (uint *)(uVar13 + uVar14);
          puVar12 = (uint *)puVar16[1];
          unaff_r6 = puVar5;
          if ((int)puVar12 << 0x1e < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)((int)puVar12 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar16 = uVar14;
            puVar16[1] = (uint)puVar12 | 2;
          }
          else {
            puVar12 = (uint *)((uint)puVar12 & 0xfffffffc);
            unaff_r6 = (uint *)((int)puVar16 + (int)puVar12);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint **)((int)puVar16 + (int)puVar12) != puVar12) goto LAB_0ca56cd8;
            uVar9 = puVar16[3];
            if (uVar9 == 0) goto LAB_0ca56d04;
            uVar15 = puVar16[2];
            *(uint *)(uVar9 + 8) = uVar15;
            if (uVar15 != 0) {
              *(uint *)(uVar15 + 0xc) = puVar16[3];
            }
            uVar14 = uVar14 + (int)puVar12;
            *(uint *)(uVar2 - 4) = *(uint *)(uVar2 - 4) & 3 | uVar14;
            *unaff_r6 = uVar14;
            puVar16 = unaff_r6;
          }
          if (*(int *)(uVar2 - 4) << 0x1e < 0) {
            uVar13 = uVar13 - *(uint *)(uVar2 - 8);
            puVar12 = *(uint **)(uVar13 + 4);
            unaff_r6 = (uint *)((int)puVar12 << 0x1f);
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (*(uint *)(uVar2 - 8) != ((uint)puVar12 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar9 = *(uint *)(uVar13 + 0xc);
            if (uVar9 == 0) goto LAB_0ca56d0c;
            iVar6 = *(int *)(uVar13 + 8);
            *(int *)(uVar9 + 8) = iVar6;
            if (iVar6 != 0) {
              *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(uVar13 + 0xc);
            }
            uVar14 = uVar14 + ((uint)puVar12 & 0xfffffffc);
            *(uint *)(uVar13 + 4) = *(uint *)(uVar13 + 4) & 3 | uVar14;
            *puVar16 = uVar14;
          }
          puVar5 = *(uint **)(uVar13 + 4);
          puVar16 = (uint *)((uint)puVar5 & 0xfffffffc);
          puVar12 = puVar5;
          if (puVar16 < (uint *)0x10) goto LAB_0ca56cec;
          puVar12 = (uint *)((int)puVar5 << 0x1f);
          if ((int)puVar12 < 0) goto LAB_0ca56cf8;
          if (puVar16 < (uint *)0x400000) {
            iVar10 = (0x1f - LZCOUNT((uint)puVar5 >> 4)) * 0x10;
            iVar6 = iVar10 + 0x2c;
          }
          else {
            iVar6 = 0x14c;
            iVar10 = 0x120;
          }
          puVar12 = (uint *)(iVar10 + (int)puVar4);
          uVar23 = CONCAT44((uint *)(iVar6 + (int)puVar4),uVar13);
          puVar7 = (uint *)(iVar6 + (int)puVar4);
          puVar1 = (uint *)puVar12[0xd];
          if ((uint *)puVar12[0xd] == (uint *)0x0) {
            uVar9 = 0;
            goto LAB_0ca56d14;
          }
          do {
            puVar5 = puVar1;
            puVar12 = (uint *)puVar5[1];
            if ((puVar12 == (uint *)0x0) ||
               (puVar12 = (uint *)((uint)puVar12 & 0xfffffffc), puVar16 <= puVar12)) {
              puVar7[2] = uVar13;
              *(uint **)(uVar13 + 8) = puVar5;
              *(uint **)(uVar13 + 0xc) = puVar7;
              puVar5[3] = uVar13;
              goto LAB_0ca56be2;
            }
            puVar12 = (uint *)puVar5[2];
            puVar7 = puVar5;
            puVar1 = puVar12;
          } while (puVar12 != (uint *)0x0);
        }
        puVar5[2] = uVar13;
        *(uint **)(uVar13 + 8) = puVar12;
        *(uint **)(uVar13 + 0xc) = puVar5;
LAB_0ca56be2:
        while (puVar5 = (uint *)FUN_0ca42720(puVar4), (int)puVar5 < 0) {
          FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
          puVar5 = unaff_r6;
LAB_0ca56cc4:
          FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar5);
          unaff_r6 = puVar5;
LAB_0ca56cce:
          FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
          FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
          FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
          FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
          uVar9 = 0;
          FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
          FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
          uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
          uVar2 = (uint)uVar23;
          puVar12[0xd] = uVar2;
          *(uint *)(uVar2 + 8) = uVar9;
          *(int *)(uVar2 + 0xc) = (int)((ulonglong)uVar23 >> 0x20);
        }
      }
      return puVar5;
    }
    puVar4 = (uint *)FUN_0c3c09e8(3,0x2cc10d88,0x2cc10d4c,0x349);
    *param_4 = 0;
  }
  else {
    puVar4 = (uint *)FUN_0c3c09e8(3,0x2cc10d5c,0x2cc10d4c,0x341);
    *param_4 = 0;
  }
  return puVar4;
}


