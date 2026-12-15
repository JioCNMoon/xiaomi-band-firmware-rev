// FUN_0c7a9f9c @ 0xc7a9f9c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c7a9f9c(int param_1)

{
  undefined1 *puVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  int iVar13;
  uint *puVar14;
  uint *unaff_r4;
  int iVar15;
  undefined4 unaff_r5;
  uint *unaff_r6;
  uint *puVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  char cVar19;
  char cVar20;
  bool bVar21;
  undefined8 uVar22;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  
  if (*(int **)(param_1 + 0x8c) == (int *)0x0) {
    puVar7 = (uint *)FUN_0ca4ef40(3,0,0x2cc9a3dc,0x2cc9a24c);
    return puVar7;
  }
  iVar15 = **(int **)(param_1 + 0x8c);
  iVar6 = FUN_0c778714(iVar15);
  if (iVar6 == 0) {
    if (iVar15 != 0xd0) {
      return (uint *)0x0;
    }
    puVar7 = (uint *)0x1;
    if (puRam201114c4 == (uint *)0x0) {
      uStack_1c = uRam2cde2abc;
      puVar7 = (uint *)FUN_0c5f5674(&uStack_1c,0);
      puRam201114c4 = puVar7;
      if (puVar7 == (uint *)0x0) {
        uStack_28 = 0x2cde2a54;
        puVar7 = (uint *)FUN_0ca4ef40(3,0,0x2cc93344,0x2cc966e4);
        return puVar7;
      }
    }
    *(undefined1 *)((int)puRam201114c4 + 0x3b) = 1;
    return puVar7;
  }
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
  puVar5 = puRam201114c4;
  puVar1 = (undefined1 *)((int)puRam201114c4 + 0x3a);
  *puVar1 = 1;
  if (puVar5 == (uint *)0x0) {
    return puVar5;
  }
  uVar9 = puVar5[5];
  puVar5[5] = uVar9 + 1;
  puVar16 = puVar5 + 3;
  puVar11 = (uint *)*puVar16;
  puVar4 = puVar5;
  puVar14 = (uint *)*puVar11;
  puStack_20 = unaff_r4;
  uStack_1c = unaff_r5;
  if (puVar11 != puVar16) {
    do {
      if (((char)puVar11[4] == '\0') && ((code *)puVar11[2] != (code *)0x0)) {
        puVar4 = (uint *)(*(code *)puVar11[2])(3,puVar1,puVar11[3]);
      }
      bVar21 = puVar14 != puVar16;
      puVar11 = puVar14;
      puVar14 = (uint *)*puVar14;
    } while (bVar21);
    uVar9 = puVar5[5] - 1;
  }
  puVar5[5] = uVar9;
  if ((int)uVar9 < 1) {
    if ((char)puVar5[6] != '\0') {
      puVar4 = (uint *)puVar5[3];
      puVar14 = (uint *)*puVar4;
      puVar11 = puVar4;
      while (puVar2 = puVar14, puVar11 != puVar16) {
        if ((char)puVar11[4] == '\0') {
          puVar4 = puVar11;
          puVar14 = (uint *)*puVar2;
          puVar11 = puVar2;
        }
        else {
          puVar4 = (uint *)puVar11[1];
          puVar2[1] = (uint)puVar4;
          *puVar4 = *puVar11;
          puVar4 = (uint *)FUN_0ca57f88();
          puVar14 = (uint *)*puVar2;
          puVar11 = puVar2;
        }
      }
      *(undefined1 *)(puVar5 + 6) = 0;
    }
    if (*(char *)((int)puVar5 + 0x19) != '\0') {
      if ((code *)puVar5[2] != (code *)0x0) {
        (*(code *)puVar5[2])(puVar5);
      }
      puVar11 = (uint *)puVar5[3];
      iVar6 = (int)puVar11 - (int)puVar16;
      puVar14 = (uint *)*puVar11;
      puVar4 = puRam20133f48;
      while (puVar2 = puVar14, puRam20133f48 = puVar4, puVar11 != puVar16) {
        puVar4 = (uint *)puVar11[1];
        puVar2[1] = (uint)puVar4;
        *puVar4 = *puVar11;
        FUN_0ca57f88();
        iVar6 = (int)puVar2 - (int)puVar16;
        puVar14 = (uint *)*puVar2;
        puVar4 = puRam20133f48;
        puVar11 = puVar2;
      }
      cVar20 = SBORROW4((int)puVar11,(int)puVar16);
      cVar19 = iVar6 < 0;
      uVar9 = 0x20133f48;
      if (puVar5 == (uint *)0x0) {
        return puVar4;
      }
      iVar6 = FUN_0ca57a5c();
      if (iVar6 == 0) {
        uVar17 = 0xca56dc5;
        uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar6 = (int)((ulonglong)uVar22 >> 0x20);
        puVar16 = (uint *)uVar22;
        if (cVar19 != cVar20) goto code_r0x0ca56e66;
        puVar14 = &uStack_28;
        puVar11 = (uint *)(puVar16[1] & 0xfffffffc);
        uStack_28 = uVar9;
        puStack_24 = puVar5;
        puStack_20 = puVar4;
        if ((puVar16[1] & 1) == 0) {
          if ((uint *)0xf < puVar11) {
            puVar5 = (uint *)puVar16[3];
            puVar4 = (uint *)puVar5[2];
            if (puVar4 != puVar16) goto LAB_0ca56e2e;
            puVar5 = (uint *)puVar5[1];
            if (puVar11 < (uint *)((uint)puVar5 & 0xfffffffc)) goto LAB_0ca56e36;
            puVar5 = (uint *)puVar4[2];
            if (puVar5 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar6 = (int)((ulonglong)uVar22 >> 0x20);
            *(int *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + (int)puVar11;
            *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
            puVar7 = *(uint **)((int)uVar22 + 4);
            if (*(uint **)(iVar6 + 0xc) < puVar7) {
              *(uint **)(iVar6 + 0xc) = puVar11;
            }
            return puVar7;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if ((uint *)0x7 < puVar11) {
          puVar7 = (uint *)(*(int *)(iVar6 + 8) + 1);
          *(uint **)(iVar6 + 8) = puVar7;
          *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + (int)puVar11;
          return puVar7;
        }
        do {
          FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar22 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
          unaff_r6 = (uint *)puVar5[3];
          cVar19 = SBORROW4((int)unaff_r6,(int)puVar4);
          if (unaff_r6 == puVar4) {
            if (puVar5[1] < 4) goto LAB_0ca56e04;
            puVar5 = (uint *)(puVar5[1] & 0xfffffffc);
            cVar19 = SBORROW4((int)puVar5,(int)puVar11);
            if (puVar11 <= puVar5) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar20 = '\0';
          uVar17 = 0xca56e63;
          uVar22 = FUN_0ca3dfe4(0x2ccfdb94);
          puVar7 = puVar14;
          if (cVar20 != cVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar6 = (int)((ulonglong)uVar22 >> 0x20);
          puVar16 = (uint *)uVar22;
          *(undefined4 *)((int)puVar7 + -4) = uVar17;
          *(uint **)((int)puVar7 + -8) = puVar7;
          *(uint **)((int)puVar7 + -0xc) = unaff_r6;
          *(uint **)((int)puVar7 + -0x10) = puVar4;
          *(uint **)((int)puVar7 + -0x14) = puVar5;
          puVar14 = (uint *)((int)puVar7 + -0x50);
          *(undefined4 *)((int)puVar7 + -0x4c) = 0;
          *(undefined4 *)((int)puVar7 + -0x48) = 0;
          *(undefined4 *)((int)puVar7 + -0x44) = 0;
          *(undefined4 *)((int)puVar7 + -0x40) = 0;
          *(undefined4 *)((int)puVar7 + -0x3c) = 0;
          *(undefined4 *)((int)puVar7 + -0x38) = 0;
          *(undefined4 *)((int)puVar7 + -0x50) = 0;
          FUN_0ca56f38(iVar6);
          FUN_0ca572b0(iVar6,0xca56dc9,(undefined1 *)((int)puVar7 + -0x50));
          iVar15 = *(int *)(iVar6 + 0x14);
          *(int *)((int)puVar7 + -0x40) = *(int *)((int)puVar7 + -0x40) + 0x170;
          iVar13 = *(int *)(iVar6 + 0x18);
          uVar17 = *(undefined4 *)(iVar6 + 0x164);
          *(int *)((int)puVar7 + -0x50) = iVar15 + 0x170;
          *(int *)((int)puVar7 + -0x38) = iVar13 + 0x170;
          FUN_0ca56148((undefined1 *)((int)puVar7 + -0x34),uVar17);
          puVar11 = (uint *)(*(int *)((int)puVar7 + -0x40) + *(int *)((int)puVar7 + -0x3c));
          cVar19 = SBORROW4((int)puVar11,(int)*(uint **)((int)puVar7 + -0x50));
          *(int *)((int)puVar7 + -0x40) =
               *(int *)((int)puVar7 + -0x40) - *(int *)((int)puVar7 + -0x20);
          *(int *)((int)puVar7 + -0x3c) =
               *(int *)((int)puVar7 + -0x20) + *(int *)((int)puVar7 + -0x3c);
          if (puVar11 == *(uint **)((int)puVar7 + -0x50)) {
            uVar9 = *(uint *)((int)puVar7 + -0x4c);
            uVar8 = *(uint *)((int)puVar7 + -0x48);
            uVar10 = *(uint *)((int)puVar7 + -0x44);
            *puVar16 = *(uint *)((int)puVar7 + -0x50);
            puVar16[1] = uVar9;
            puVar16[2] = uVar8;
            puVar16[3] = uVar10;
            uVar9 = *(uint *)((int)puVar7 + -0x3c);
            uVar8 = *(uint *)((int)puVar7 + -0x38);
            puVar16[4] = *(uint *)((int)puVar7 + -0x40);
            puVar16[5] = uVar9;
            puVar16[6] = uVar8;
            return puVar16;
          }
          uVar18 = 0xca56ef3;
          uVar17 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar5 = (uint *)0x0;
          puVar4 = (uint *)0x0;
          if (cVar19 == '\0') {
            *(undefined4 *)((int)puVar7 + -0x54) = uVar18;
            *(undefined1 **)((int)puVar7 + -0x58) = (undefined1 *)((int)puVar7 + -0x50);
            *(undefined4 *)((int)puVar7 + -0x5c) = 0;
            FUN_0ca5553c(uVar17,(undefined1 *)((int)puVar7 + -0x7c));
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
      if ((puVar4[0x59] == 0) || (puVar7 = (uint *)FUN_0ca55ee0(), (int)puVar7 < 0)) {
        iVar6 = FUN_0ca42594(puVar4);
        if (iVar6 < 0) {
          uVar8 = 0;
          puVar7 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar4,puVar5);
          uVar8 = puVar5[-1];
          unaff_r6 = (uint *)(uVar8 & 1);
          if (unaff_r6 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            uVar9 = 0x2ce28000;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar5,uStack_38,uStack_34,uStack_30,
                         uStack_2c,uStack_28,puStack_24,puStack_20,uStack_1c);
            iVar6 = FUN_0ca42720(puVar4);
            if (iVar6 < 0) goto LAB_0ca56cc4;
            puVar7 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar7;
          }
          puVar5[-1] = uVar8 & 0xfffffffe;
          uVar8 = uVar8 & 0xfffffffc;
          puVar7 = puVar5 + -2;
          puVar4[7] = puVar4[7] - uVar8;
          puVar16 = (uint *)((int)puVar7 + uVar8);
          uVar9 = puVar16[1];
          if ((int)(uVar9 << 0x1e) < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)(uVar9 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar16 = uVar8;
            puVar16[1] = uVar9 | 2;
          }
          else {
            uVar9 = uVar9 & 0xfffffffc;
            unaff_r6 = (uint *)((int)puVar16 + uVar9);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar16 + uVar9) != uVar9) goto LAB_0ca56cd8;
            uVar10 = puVar16[3];
            if (uVar10 == 0) goto LAB_0ca56d04;
            uVar12 = puVar16[2];
            *(uint *)(uVar10 + 8) = uVar12;
            if (uVar12 != 0) {
              *(uint *)(uVar12 + 0xc) = puVar16[3];
            }
            uVar8 = uVar8 + uVar9;
            puVar5[-1] = puVar5[-1] & 3 | uVar8;
            *unaff_r6 = uVar8;
            puVar16 = unaff_r6;
          }
          if ((int)(puVar5[-1] << 0x1e) < 0) {
            puVar7 = (uint *)((int)puVar7 - puVar5[-2]);
            uVar9 = puVar7[1];
            unaff_r6 = (uint *)(uVar9 << 0x1f);
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (puVar5[-2] != (uVar9 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar10 = puVar7[3];
            if (uVar10 == 0) goto LAB_0ca56d0c;
            uVar12 = puVar7[2];
            *(uint *)(uVar10 + 8) = uVar12;
            if (uVar12 != 0) {
              *(uint *)(uVar12 + 0xc) = puVar7[3];
            }
            uVar8 = uVar8 + (uVar9 & 0xfffffffc);
            puVar7[1] = puVar7[1] & 3 | uVar8;
            *puVar16 = uVar8;
          }
          uVar8 = puVar7[1];
          uVar10 = uVar8 & 0xfffffffc;
          uVar9 = uVar8;
          if (uVar10 < 0x10) goto LAB_0ca56cec;
          uVar9 = uVar8 << 0x1f;
          if ((int)uVar9 < 0) goto LAB_0ca56cf8;
          if (uVar10 < 0x400000) {
            iVar15 = (0x1f - LZCOUNT(uVar8 >> 4)) * 0x10;
            iVar6 = iVar15 + 0x2c;
          }
          else {
            iVar6 = 0x14c;
            iVar15 = 0x120;
          }
          uVar9 = iVar15 + (int)puVar4;
          uVar22 = CONCAT44(iVar6 + (int)puVar4,puVar7);
          uVar12 = iVar6 + (int)puVar4;
          uVar3 = *(uint *)(uVar9 + 0x34);
          if (*(uint *)(uVar9 + 0x34) == 0) {
            uVar10 = 0;
            goto LAB_0ca56d14;
          }
          do {
            uVar8 = uVar3;
            uVar9 = *(uint *)(uVar8 + 4);
            if ((uVar9 == 0) || (uVar9 = uVar9 & 0xfffffffc, uVar10 <= uVar9)) {
              *(uint **)(uVar12 + 8) = puVar7;
              puVar7[2] = uVar8;
              puVar7[3] = uVar12;
              *(uint **)(uVar8 + 0xc) = puVar7;
              goto LAB_0ca56be2;
            }
            uVar9 = *(uint *)(uVar8 + 8);
            uVar12 = uVar8;
            uVar3 = uVar9;
          } while (uVar9 != 0);
        }
        *(uint **)(uVar8 + 8) = puVar7;
        puVar7[2] = uVar9;
        puVar7[3] = uVar8;
LAB_0ca56be2:
        while (puVar7 = (uint *)FUN_0ca42720(puVar4), (int)puVar7 < 0) {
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
          uVar10 = 0;
          FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
          FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
          uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
          iVar6 = (int)uVar22;
          *(int *)(uVar9 + 0x34) = iVar6;
          *(uint *)(iVar6 + 8) = uVar10;
          *(int *)(iVar6 + 0xc) = (int)((ulonglong)uVar22 >> 0x20);
        }
      }
      return puVar7;
    }
  }
  return puVar4;
}


