// FUN_0c78203c @ 0xc78203c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c78203c(void)

{
  undefined1 *puVar1;
  uint *puVar2;
  uint uVar3;
  undefined1 uVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint *puVar16;
  uint *unaff_r4;
  undefined4 unaff_r5;
  uint *unaff_r6;
  uint *puVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  char cVar20;
  char cVar21;
  bool bVar22;
  undefined8 uVar23;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  
  uVar4 = FUN_0c778714();
  puVar7 = (uint *)&stack0xfffffff0;
  if (puRam201114c4 == (uint *)0x0) {
    uStack_1c = uRam2cde2abc;
    puRam201114c4 = (uint *)FUN_0c5f5674(&uStack_1c,0);
    if (puRam201114c4 == (uint *)0x0) {
      uStack_28 = 0x2cde2a78;
      puVar7 = (uint *)FUN_0ca4ef40(3,0,0x2cc93344,0x2cc966e4);
      return puVar7;
    }
  }
  puVar6 = puRam201114c4;
  puVar1 = (undefined1 *)((int)puRam201114c4 + 0x3a);
  *puVar1 = uVar4;
  if (puVar6 == (uint *)0x0) {
    return puVar6;
  }
  uVar10 = puVar6[5];
  puVar6[5] = uVar10 + 1;
  puVar17 = puVar6 + 3;
  puVar12 = (uint *)*puVar17;
  puVar5 = puVar6;
  puVar16 = (uint *)*puVar12;
  puStack_20 = unaff_r4;
  uStack_1c = unaff_r5;
  if (puVar12 != puVar17) {
    do {
      if (((char)puVar12[4] == '\0') && ((code *)puVar12[2] != (code *)0x0)) {
        puVar5 = (uint *)(*(code *)puVar12[2])(3,puVar1,puVar12[3]);
      }
      bVar22 = puVar16 != puVar17;
      puVar12 = puVar16;
      puVar16 = (uint *)*puVar16;
    } while (bVar22);
    uVar10 = puVar6[5] - 1;
  }
  puVar6[5] = uVar10;
  if ((int)uVar10 < 1) {
    if ((char)puVar6[6] != '\0') {
      puVar5 = (uint *)puVar6[3];
      puVar16 = (uint *)*puVar5;
      puVar12 = puVar5;
      while (puVar2 = puVar16, puVar12 != puVar17) {
        if ((char)puVar12[4] == '\0') {
          puVar5 = puVar12;
          puVar16 = (uint *)*puVar2;
          puVar12 = puVar2;
        }
        else {
          puVar5 = (uint *)puVar12[1];
          puVar2[1] = (uint)puVar5;
          *puVar5 = *puVar12;
          puVar5 = (uint *)FUN_0ca57f88();
          puVar16 = (uint *)*puVar2;
          puVar12 = puVar2;
        }
      }
      *(undefined1 *)(puVar6 + 6) = 0;
    }
    if (*(char *)((int)puVar6 + 0x19) != '\0') {
      if ((code *)puVar6[2] != (code *)0x0) {
        (*(code *)puVar6[2])(puVar6);
      }
      puVar12 = (uint *)puVar6[3];
      iVar8 = (int)puVar12 - (int)puVar17;
      puVar16 = (uint *)*puVar12;
      puVar5 = puRam20133f48;
      while (puVar2 = puVar16, puRam20133f48 = puVar5, puVar12 != puVar17) {
        puVar5 = (uint *)puVar12[1];
        puVar2[1] = (uint)puVar5;
        *puVar5 = *puVar12;
        FUN_0ca57f88();
        iVar8 = (int)puVar2 - (int)puVar17;
        puVar16 = (uint *)*puVar2;
        puVar5 = puRam20133f48;
        puVar12 = puVar2;
      }
      cVar21 = SBORROW4((int)puVar12,(int)puVar17);
      cVar20 = iVar8 < 0;
      uVar10 = 0x20133f48;
      if (puVar6 == (uint *)0x0) {
        return puVar5;
      }
      iVar8 = FUN_0ca57a5c();
      if (iVar8 == 0) {
        uVar18 = 0xca56dc5;
        uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar8 = (int)((ulonglong)uVar23 >> 0x20);
        puVar17 = (uint *)uVar23;
        if (cVar20 != cVar21) goto code_r0x0ca56e66;
        puVar16 = &uStack_28;
        puVar12 = (uint *)(puVar17[1] & 0xfffffffc);
        uStack_28 = uVar10;
        puStack_24 = puVar6;
        puStack_20 = puVar5;
        if ((puVar17[1] & 1) == 0) {
          if ((uint *)0xf < puVar12) {
            puVar6 = (uint *)puVar17[3];
            puVar5 = (uint *)puVar6[2];
            if (puVar5 != puVar17) goto LAB_0ca56e2e;
            puVar6 = (uint *)puVar6[1];
            if (puVar12 < (uint *)((uint)puVar6 & 0xfffffffc)) goto LAB_0ca56e36;
            puVar6 = (uint *)puVar5[2];
            if (puVar6 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar8 = (int)((ulonglong)uVar23 >> 0x20);
            *(int *)(iVar8 + 0x14) = *(int *)(iVar8 + 0x14) + (int)puVar12;
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
            puVar7 = *(uint **)((int)uVar23 + 4);
            if (*(uint **)(iVar8 + 0xc) < puVar7) {
              *(uint **)(iVar8 + 0xc) = puVar12;
            }
            return puVar7;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if ((uint *)0x7 < puVar12) {
          puVar7 = (uint *)(*(int *)(iVar8 + 8) + 1);
          *(uint **)(iVar8 + 8) = puVar7;
          *(int *)(iVar8 + 0x10) = *(int *)(iVar8 + 0x10) + (int)puVar12;
          return puVar7;
        }
        do {
          FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar23 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
          unaff_r6 = (uint *)puVar6[3];
          cVar20 = SBORROW4((int)unaff_r6,(int)puVar5);
          if (unaff_r6 == puVar5) {
            if (puVar6[1] < 4) goto LAB_0ca56e04;
            puVar6 = (uint *)(puVar6[1] & 0xfffffffc);
            cVar20 = SBORROW4((int)puVar6,(int)puVar12);
            if (puVar12 <= puVar6) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar21 = '\0';
          uVar18 = 0xca56e63;
          uVar23 = FUN_0ca3dfe4(0x2ccfdb94);
          puVar7 = puVar16;
          if (cVar21 != cVar20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar8 = (int)((ulonglong)uVar23 >> 0x20);
          puVar17 = (uint *)uVar23;
          *(undefined4 *)((int)puVar7 + -4) = uVar18;
          *(uint **)((int)puVar7 + -8) = puVar7;
          *(uint **)((int)puVar7 + -0xc) = unaff_r6;
          *(uint **)((int)puVar7 + -0x10) = puVar5;
          *(uint **)((int)puVar7 + -0x14) = puVar6;
          puVar16 = (uint *)((int)puVar7 + -0x50);
          *(undefined4 *)((int)puVar7 + -0x4c) = 0;
          *(undefined4 *)((int)puVar7 + -0x48) = 0;
          *(undefined4 *)((int)puVar7 + -0x44) = 0;
          *(undefined4 *)((int)puVar7 + -0x40) = 0;
          *(undefined4 *)((int)puVar7 + -0x3c) = 0;
          *(undefined4 *)((int)puVar7 + -0x38) = 0;
          *(undefined4 *)((int)puVar7 + -0x50) = 0;
          FUN_0ca56f38(iVar8);
          FUN_0ca572b0(iVar8,0xca56dc9,(undefined1 *)((int)puVar7 + -0x50));
          iVar14 = *(int *)(iVar8 + 0x14);
          *(int *)((int)puVar7 + -0x40) = *(int *)((int)puVar7 + -0x40) + 0x170;
          iVar15 = *(int *)(iVar8 + 0x18);
          uVar18 = *(undefined4 *)(iVar8 + 0x164);
          *(int *)((int)puVar7 + -0x50) = iVar14 + 0x170;
          *(int *)((int)puVar7 + -0x38) = iVar15 + 0x170;
          FUN_0ca56148((undefined1 *)((int)puVar7 + -0x34),uVar18);
          puVar12 = (uint *)(*(int *)((int)puVar7 + -0x40) + *(int *)((int)puVar7 + -0x3c));
          cVar20 = SBORROW4((int)puVar12,(int)*(uint **)((int)puVar7 + -0x50));
          *(int *)((int)puVar7 + -0x40) =
               *(int *)((int)puVar7 + -0x40) - *(int *)((int)puVar7 + -0x20);
          *(int *)((int)puVar7 + -0x3c) =
               *(int *)((int)puVar7 + -0x20) + *(int *)((int)puVar7 + -0x3c);
          if (puVar12 == *(uint **)((int)puVar7 + -0x50)) {
            uVar10 = *(uint *)((int)puVar7 + -0x4c);
            uVar9 = *(uint *)((int)puVar7 + -0x48);
            uVar11 = *(uint *)((int)puVar7 + -0x44);
            *puVar17 = *(uint *)((int)puVar7 + -0x50);
            puVar17[1] = uVar10;
            puVar17[2] = uVar9;
            puVar17[3] = uVar11;
            uVar10 = *(uint *)((int)puVar7 + -0x3c);
            uVar9 = *(uint *)((int)puVar7 + -0x38);
            puVar17[4] = *(uint *)((int)puVar7 + -0x40);
            puVar17[5] = uVar10;
            puVar17[6] = uVar9;
            return puVar17;
          }
          uVar19 = 0xca56ef3;
          uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar6 = (uint *)0x0;
          puVar5 = (uint *)0x0;
          if (cVar20 == '\0') {
            *(undefined4 *)((int)puVar7 + -0x54) = uVar19;
            *(undefined1 **)((int)puVar7 + -0x58) = (undefined1 *)((int)puVar7 + -0x50);
            *(undefined4 *)((int)puVar7 + -0x5c) = 0;
            FUN_0ca5553c(uVar18,(undefined1 *)((int)puVar7 + -0x7c));
            *(undefined4 *)((int)puVar7 + -0x88) = *(undefined4 *)((int)puVar7 + -0x6c);
            *(undefined4 *)((int)puVar7 + -0x8c) = *(undefined4 *)((int)puVar7 + -0x78);
            *(undefined4 *)((int)puVar7 + -0x90) = *(undefined4 *)((int)puVar7 + -0x74);
            *(undefined4 *)((int)puVar7 + -0x94) = *(undefined4 *)((int)puVar7 + -0x7c);
            *(undefined4 *)((int)puVar7 + -0x98) = *(undefined4 *)((int)puVar7 + -0x70);
            puVar7 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
            return puVar7;
          }
        } while( true );
      }
      if ((puVar5[0x59] == 0) || (puVar7 = (uint *)FUN_0ca55ee0(), (int)puVar7 < 0)) {
        iVar8 = FUN_0ca42594(puVar5);
        if (iVar8 < 0) {
          uVar9 = 0;
          puVar7 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar5,puVar6);
          uVar9 = puVar6[-1];
          unaff_r6 = (uint *)(uVar9 & 1);
          if (unaff_r6 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            uVar10 = 0x2ce28000;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar6,uStack_38,uStack_34,uStack_30,
                         uStack_2c,uStack_28,puStack_24,puStack_20,uStack_1c);
            iVar8 = FUN_0ca42720(puVar5);
            if (iVar8 < 0) goto LAB_0ca56cc4;
            puVar7 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar7;
          }
          puVar6[-1] = uVar9 & 0xfffffffe;
          uVar9 = uVar9 & 0xfffffffc;
          puVar7 = puVar6 + -2;
          puVar5[7] = puVar5[7] - uVar9;
          puVar17 = (uint *)((int)puVar7 + uVar9);
          uVar10 = puVar17[1];
          if ((int)(uVar10 << 0x1e) < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)(uVar10 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar17 = uVar9;
            puVar17[1] = uVar10 | 2;
          }
          else {
            uVar10 = uVar10 & 0xfffffffc;
            unaff_r6 = (uint *)((int)puVar17 + uVar10);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar17 + uVar10) != uVar10) goto LAB_0ca56cd8;
            uVar11 = puVar17[3];
            if (uVar11 == 0) goto LAB_0ca56d04;
            uVar13 = puVar17[2];
            *(uint *)(uVar11 + 8) = uVar13;
            if (uVar13 != 0) {
              *(uint *)(uVar13 + 0xc) = puVar17[3];
            }
            uVar9 = uVar9 + uVar10;
            puVar6[-1] = puVar6[-1] & 3 | uVar9;
            *unaff_r6 = uVar9;
            puVar17 = unaff_r6;
          }
          if ((int)(puVar6[-1] << 0x1e) < 0) {
            puVar7 = (uint *)((int)puVar7 - puVar6[-2]);
            uVar10 = puVar7[1];
            unaff_r6 = (uint *)(uVar10 << 0x1f);
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (puVar6[-2] != (uVar10 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar11 = puVar7[3];
            if (uVar11 == 0) goto LAB_0ca56d0c;
            uVar13 = puVar7[2];
            *(uint *)(uVar11 + 8) = uVar13;
            if (uVar13 != 0) {
              *(uint *)(uVar13 + 0xc) = puVar7[3];
            }
            uVar9 = uVar9 + (uVar10 & 0xfffffffc);
            puVar7[1] = puVar7[1] & 3 | uVar9;
            *puVar17 = uVar9;
          }
          uVar9 = puVar7[1];
          uVar11 = uVar9 & 0xfffffffc;
          uVar10 = uVar9;
          if (uVar11 < 0x10) goto LAB_0ca56cec;
          uVar10 = uVar9 << 0x1f;
          if ((int)uVar10 < 0) goto LAB_0ca56cf8;
          if (uVar11 < 0x400000) {
            iVar14 = (0x1f - LZCOUNT(uVar9 >> 4)) * 0x10;
            iVar8 = iVar14 + 0x2c;
          }
          else {
            iVar8 = 0x14c;
            iVar14 = 0x120;
          }
          uVar10 = iVar14 + (int)puVar5;
          uVar23 = CONCAT44(iVar8 + (int)puVar5,puVar7);
          uVar13 = iVar8 + (int)puVar5;
          uVar3 = *(uint *)(uVar10 + 0x34);
          if (*(uint *)(uVar10 + 0x34) == 0) {
            uVar11 = 0;
            goto LAB_0ca56d14;
          }
          do {
            uVar9 = uVar3;
            uVar10 = *(uint *)(uVar9 + 4);
            if ((uVar10 == 0) || (uVar10 = uVar10 & 0xfffffffc, uVar11 <= uVar10)) {
              *(uint **)(uVar13 + 8) = puVar7;
              puVar7[2] = uVar9;
              puVar7[3] = uVar13;
              *(uint **)(uVar9 + 0xc) = puVar7;
              goto LAB_0ca56be2;
            }
            uVar10 = *(uint *)(uVar9 + 8);
            uVar13 = uVar9;
            uVar3 = uVar10;
          } while (uVar10 != 0);
        }
        *(uint **)(uVar9 + 8) = puVar7;
        puVar7[2] = uVar10;
        puVar7[3] = uVar9;
LAB_0ca56be2:
        while (puVar7 = (uint *)FUN_0ca42720(puVar5), (int)puVar7 < 0) {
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
          uVar11 = 0;
          FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
          FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
          uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
          iVar8 = (int)uVar23;
          *(int *)(uVar10 + 0x34) = iVar8;
          *(uint *)(iVar8 + 8) = uVar11;
          *(int *)(iVar8 + 0xc) = (int)((ulonglong)uVar23 >> 0x20);
        }
      }
      return puVar7;
    }
  }
  return puVar5;
}


