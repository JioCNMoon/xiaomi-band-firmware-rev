// layerColor_2 @ 0xc649774  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Type propagation algorithm not settling */

uint * layerColor_2(void)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  uint uVar13;
  uint *puVar14;
  int iVar15;
  uint *unaff_r4;
  undefined4 unaff_r5;
  uint *unaff_r6;
  uint *puVar16;
  undefined4 uVar17;
  char cVar18;
  char cVar19;
  bool bVar20;
  undefined8 uVar21;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  
  FUN_0c54c618(0x2cc538a4,0);
  FUN_0ca28f60(0x2cc53a70,0x2cc53a2c);
  iVar3 = FUN_0ca57fd4(0x40);
  if (iVar3 == 0) {
    puStack_20 = (uint *)0x2cdc9dd0;
    FUN_0ca4ef40(6,0,0x2cc53a84,0x2cc53114);
LAB_0c6497ac:
    iVar3 = FUN_0ca3e3b0(0x2cc53a70);
    if (iVar3 != 0) goto LAB_0c6497b6;
LAB_0c649848:
    FUN_0ca27f7c(0x2cc53a70,0x1ff);
    if (puRam20106a88 == (uint *)0x0) goto LAB_0c64985e;
LAB_0c6497c6:
    puVar8 = puRam20106a88;
    *(undefined1 *)(puRam20106a88 + 0xf) = 0;
    puVar5 = (undefined4 *)FUN_0ca57fd4(0x40);
    if (puVar5 == (undefined4 *)0x0) {
LAB_0c6498b2:
      puStack_20 = (uint *)0x2cdc9db8;
      FUN_0ca4ef40(6,0,0x2cc53acc,0x2cc53114);
      puVar8 = puRam20106a88;
      goto joined_r0x0c6498c8;
    }
    uVar6 = FUN_0ca4e878(0x2cc53aec);
    *puVar5 = uVar6;
    if ((char)puVar8[0xd] != '\x03') {
      *(undefined1 *)(puVar8 + 0xd) = 3;
      FUN_0c5f5820(puVar8,1,0);
      puVar8 = puRam20106a88;
      if (puRam20106a88 == (uint *)0x0) goto LAB_0c649812;
    }
    if (puVar8[0xe] != 100) {
      puVar8[0xe] = 100;
      FUN_0c5f5820(puVar8,2,0);
    }
  }
  else {
    iVar4 = FUN_0c27e734(uRam200fdf10,iVar3,0xc64969d,0xc6493b9);
    if (iVar4 == 0) goto LAB_0c6497ac;
    puStack_20 = (uint *)0x2cdc9dd0;
    FUN_0ca4ef40(6,0,0x2cc53aa8,0x2cc53114);
    FUN_0ca57f88(iVar3);
    iVar3 = FUN_0ca3e3b0(0x2cc53a70);
    if (iVar3 == 0) goto LAB_0c649848;
LAB_0c6497b6:
    FUN_0ca3e3ec();
    if (puRam20106a88 != (uint *)0x0) goto LAB_0c6497c6;
LAB_0c64985e:
    puVar5 = (undefined4 *)FUN_0ca57fd4(0x40);
    if (puVar5 == (undefined4 *)0x0) goto LAB_0c6498b2;
    uVar6 = FUN_0ca4e878(0x2cc53aec);
    *puVar5 = uVar6;
  }
LAB_0c649812:
  iVar3 = FUN_0c27e734(uRam200fdf10,puVar5,0xc6493c9,0xc649925);
  if (iVar3 == 0) {
    return (uint *)0x0;
  }
  puStack_20 = (uint *)0x2cdc9db8;
  FUN_0ca4ef40(6,0,0x2cc53afc,0x2cc53114);
  FUN_0ca57f88(*puVar5);
  FUN_0ca57f88(puVar5);
  puVar8 = puRam20106a88;
joined_r0x0c6498c8:
  if ((puVar8 == (uint *)0x0) || ((char)puVar8[0xd] == '\x04')) {
    puRam20106a88 = puVar8;
    return puVar8;
  }
  puRam20106a88 = puVar8;
  *(undefined1 *)(puVar8 + 0xd) = 4;
  if (puVar8 == (uint *)0x0) {
    return (uint *)0x0;
  }
  uVar10 = puVar8[5];
  puVar8[5] = uVar10 + 1;
  puVar7 = puVar8 + 3;
  puVar12 = (uint *)*puVar7;
  puVar2 = puVar8;
  puVar14 = (uint *)*puVar12;
  puStack_20 = unaff_r4;
  uStack_1c = unaff_r5;
  if (puVar12 != puVar7) {
    do {
      if (((char)puVar12[4] == '\0') && ((code *)puVar12[2] != (code *)0x0)) {
        puVar2 = (uint *)(*(code *)puVar12[2])(1,0,puVar12[3]);
      }
      bVar20 = puVar14 != puVar7;
      puVar12 = puVar14;
      puVar14 = (uint *)*puVar14;
    } while (bVar20);
    uVar10 = puVar8[5] - 1;
  }
  puVar8[5] = uVar10;
  if ((int)uVar10 < 1) {
    if ((char)puVar8[6] != '\0') {
      puVar2 = (uint *)puVar8[3];
      puVar14 = (uint *)*puVar2;
      puVar12 = puVar2;
      while (puVar16 = puVar14, puVar12 != puVar7) {
        if ((char)puVar12[4] == '\0') {
          puVar2 = puVar12;
          puVar14 = (uint *)*puVar16;
          puVar12 = puVar16;
        }
        else {
          puVar2 = (uint *)puVar12[1];
          puVar16[1] = (uint)puVar2;
          *puVar2 = *puVar12;
          puVar2 = (uint *)FUN_0ca57f88();
          puVar14 = (uint *)*puVar16;
          puVar12 = puVar16;
        }
      }
      *(undefined1 *)(puVar8 + 6) = 0;
    }
    if (*(char *)((int)puVar8 + 0x19) != '\0') {
      if ((code *)puVar8[2] != (code *)0x0) {
        (*(code *)puVar8[2])(puVar8);
      }
      puVar12 = (uint *)puVar8[3];
      iVar3 = (int)puVar12 - (int)puVar7;
      puVar14 = (uint *)*puVar12;
      puVar2 = puRam20133f48;
      while (puVar16 = puVar14, puRam20133f48 = puVar2, puVar12 != puVar7) {
        puVar2 = (uint *)puVar12[1];
        puVar16[1] = (uint)puVar2;
        *puVar2 = *puVar12;
        FUN_0ca57f88();
        iVar3 = (int)puVar16 - (int)puVar7;
        puVar14 = (uint *)*puVar16;
        puVar2 = puRam20133f48;
        puVar12 = puVar16;
      }
      cVar19 = SBORROW4((int)puVar12,(int)puVar7);
      cVar18 = iVar3 < 0;
      uVar10 = 0x20133f48;
      if (puVar8 == (uint *)0x0) {
        return puVar2;
      }
      puVar7 = (uint *)&stack0xfffffff0;
      iVar3 = FUN_0ca57a5c();
      if (iVar3 == 0) {
        uVar6 = 0xca56dc5;
        uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar3 = (int)((ulonglong)uVar21 >> 0x20);
        puVar12 = (uint *)uVar21;
        if (cVar18 != cVar19) goto code_r0x0ca56e66;
        puVar16 = &uStack_28;
        puVar14 = (uint *)(puVar12[1] & 0xfffffffc);
        uStack_28 = uVar10;
        puStack_24 = puVar8;
        puStack_20 = puVar2;
        if ((puVar12[1] & 1) == 0) {
          if ((uint *)0xf < puVar14) {
            puVar8 = (uint *)puVar12[3];
            puVar2 = (uint *)puVar8[2];
            if (puVar2 != puVar12) goto LAB_0ca56e2e;
            puVar8 = (uint *)puVar8[1];
            if (puVar14 < (uint *)((uint)puVar8 & 0xfffffffc)) goto LAB_0ca56e36;
            puVar8 = (uint *)puVar2[2];
            if (puVar8 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar3 = (int)((ulonglong)uVar21 >> 0x20);
            *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + (int)puVar14;
            *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
            puVar8 = *(uint **)((int)uVar21 + 4);
            if (*(uint **)(iVar3 + 0xc) < puVar8) {
              *(uint **)(iVar3 + 0xc) = puVar14;
            }
            return puVar8;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if ((uint *)0x7 < puVar14) {
          puVar8 = (uint *)(*(int *)(iVar3 + 8) + 1);
          *(uint **)(iVar3 + 8) = puVar8;
          *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + (int)puVar14;
          return puVar8;
        }
        do {
          FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
          unaff_r6 = (uint *)puVar8[3];
          cVar18 = SBORROW4((int)unaff_r6,(int)puVar2);
          if (unaff_r6 == puVar2) {
            if (puVar8[1] < 4) goto LAB_0ca56e04;
            puVar8 = (uint *)(puVar8[1] & 0xfffffffc);
            cVar18 = SBORROW4((int)puVar8,(int)puVar14);
            if (puVar14 <= puVar8) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar19 = '\0';
          uVar6 = 0xca56e63;
          uVar21 = FUN_0ca3dfe4(0x2ccfdb94);
          puVar7 = puVar16;
          if (cVar19 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar3 = (int)((ulonglong)uVar21 >> 0x20);
          puVar12 = (uint *)uVar21;
          *(undefined4 *)((int)puVar7 + -4) = uVar6;
          *(uint **)((int)puVar7 + -8) = puVar7;
          *(uint **)((int)puVar7 + -0xc) = unaff_r6;
          *(uint **)((int)puVar7 + -0x10) = puVar2;
          *(uint **)((int)puVar7 + -0x14) = puVar8;
          puVar16 = (uint *)((int)puVar7 + -0x50);
          *(undefined4 *)((int)puVar7 + -0x4c) = 0;
          *(undefined4 *)((int)puVar7 + -0x48) = 0;
          *(undefined4 *)((int)puVar7 + -0x44) = 0;
          *(undefined4 *)((int)puVar7 + -0x40) = 0;
          *(undefined4 *)((int)puVar7 + -0x3c) = 0;
          *(undefined4 *)((int)puVar7 + -0x38) = 0;
          *(undefined4 *)((int)puVar7 + -0x50) = 0;
          FUN_0ca56f38(iVar3);
          FUN_0ca572b0(iVar3,0xca56dc9,(undefined1 *)((int)puVar7 + -0x50));
          iVar4 = *(int *)(iVar3 + 0x14);
          *(int *)((int)puVar7 + -0x40) = *(int *)((int)puVar7 + -0x40) + 0x170;
          iVar15 = *(int *)(iVar3 + 0x18);
          uVar6 = *(undefined4 *)(iVar3 + 0x164);
          *(int *)((int)puVar7 + -0x50) = iVar4 + 0x170;
          *(int *)((int)puVar7 + -0x38) = iVar15 + 0x170;
          FUN_0ca56148((undefined1 *)((int)puVar7 + -0x34),uVar6);
          puVar14 = (uint *)(*(int *)((int)puVar7 + -0x40) + *(int *)((int)puVar7 + -0x3c));
          cVar18 = SBORROW4((int)puVar14,(int)*(uint **)((int)puVar7 + -0x50));
          *(int *)((int)puVar7 + -0x40) =
               *(int *)((int)puVar7 + -0x40) - *(int *)((int)puVar7 + -0x20);
          *(int *)((int)puVar7 + -0x3c) =
               *(int *)((int)puVar7 + -0x20) + *(int *)((int)puVar7 + -0x3c);
          if (puVar14 == *(uint **)((int)puVar7 + -0x50)) {
            uVar10 = *(uint *)((int)puVar7 + -0x4c);
            uVar9 = *(uint *)((int)puVar7 + -0x48);
            uVar11 = *(uint *)((int)puVar7 + -0x44);
            *puVar12 = *(uint *)((int)puVar7 + -0x50);
            puVar12[1] = uVar10;
            puVar12[2] = uVar9;
            puVar12[3] = uVar11;
            uVar10 = *(uint *)((int)puVar7 + -0x3c);
            uVar9 = *(uint *)((int)puVar7 + -0x38);
            puVar12[4] = *(uint *)((int)puVar7 + -0x40);
            puVar12[5] = uVar10;
            puVar12[6] = uVar9;
            return puVar12;
          }
          uVar17 = 0xca56ef3;
          uVar6 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar8 = (uint *)0x0;
          puVar2 = (uint *)0x0;
          if (cVar18 == '\0') {
            *(undefined4 *)((int)puVar7 + -0x54) = uVar17;
            *(undefined1 **)((int)puVar7 + -0x58) = (undefined1 *)((int)puVar7 + -0x50);
            *(undefined4 *)((int)puVar7 + -0x5c) = 0;
            FUN_0ca5553c(uVar6,(undefined1 *)((int)puVar7 + -0x7c));
            *(undefined4 *)((int)puVar7 + -0x88) = *(undefined4 *)((int)puVar7 + -0x6c);
            *(undefined4 *)((int)puVar7 + -0x8c) = *(undefined4 *)((int)puVar7 + -0x78);
            *(undefined4 *)((int)puVar7 + -0x90) = *(undefined4 *)((int)puVar7 + -0x74);
            *(undefined4 *)((int)puVar7 + -0x94) = *(undefined4 *)((int)puVar7 + -0x7c);
            *(undefined4 *)((int)puVar7 + -0x98) = *(undefined4 *)((int)puVar7 + -0x70);
            puVar8 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
            return puVar8;
          }
        } while( true );
      }
      if ((puVar2[0x59] == 0) || (puVar7 = (uint *)FUN_0ca55ee0(), (int)puVar7 < 0)) {
        iVar3 = FUN_0ca42594(puVar2);
        if (iVar3 < 0) {
          uVar9 = 0;
          puVar7 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar2,puVar8);
          uVar9 = puVar8[-1];
          unaff_r6 = (uint *)(uVar9 & 1);
          if (unaff_r6 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            uVar10 = 0x2ce28000;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar8,uStack_38,uStack_34,uStack_30,
                         uStack_2c,uStack_28,puStack_24,puStack_20,uStack_1c);
            iVar3 = FUN_0ca42720(puVar2);
            if (iVar3 < 0) goto LAB_0ca56cc4;
            puVar8 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar8;
          }
          puVar8[-1] = uVar9 & 0xfffffffe;
          uVar9 = uVar9 & 0xfffffffc;
          puVar7 = puVar8 + -2;
          puVar2[7] = puVar2[7] - uVar9;
          puVar12 = (uint *)((int)puVar7 + uVar9);
          uVar10 = puVar12[1];
          if ((int)(uVar10 << 0x1e) < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)(uVar10 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar12 = uVar9;
            puVar12[1] = uVar10 | 2;
          }
          else {
            uVar10 = uVar10 & 0xfffffffc;
            unaff_r6 = (uint *)((int)puVar12 + uVar10);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar12 + uVar10) != uVar10) goto LAB_0ca56cd8;
            uVar11 = puVar12[3];
            if (uVar11 == 0) goto LAB_0ca56d04;
            uVar13 = puVar12[2];
            *(uint *)(uVar11 + 8) = uVar13;
            if (uVar13 != 0) {
              *(uint *)(uVar13 + 0xc) = puVar12[3];
            }
            uVar9 = uVar9 + uVar10;
            puVar8[-1] = puVar8[-1] & 3 | uVar9;
            *unaff_r6 = uVar9;
            puVar12 = unaff_r6;
          }
          if ((int)(puVar8[-1] << 0x1e) < 0) {
            puVar7 = (uint *)((int)puVar7 - puVar8[-2]);
            uVar10 = puVar7[1];
            unaff_r6 = (uint *)(uVar10 << 0x1f);
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (puVar8[-2] != (uVar10 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar11 = puVar7[3];
            if (uVar11 == 0) goto LAB_0ca56d0c;
            uVar13 = puVar7[2];
            *(uint *)(uVar11 + 8) = uVar13;
            if (uVar13 != 0) {
              *(uint *)(uVar13 + 0xc) = puVar7[3];
            }
            uVar9 = uVar9 + (uVar10 & 0xfffffffc);
            puVar7[1] = puVar7[1] & 3 | uVar9;
            *puVar12 = uVar9;
          }
          uVar9 = puVar7[1];
          uVar11 = uVar9 & 0xfffffffc;
          uVar10 = uVar9;
          if (uVar11 < 0x10) goto LAB_0ca56cec;
          uVar10 = uVar9 << 0x1f;
          if ((int)uVar10 < 0) goto LAB_0ca56cf8;
          if (uVar11 < 0x400000) {
            iVar4 = (0x1f - LZCOUNT(uVar9 >> 4)) * 0x10;
            iVar3 = iVar4 + 0x2c;
          }
          else {
            iVar3 = 0x14c;
            iVar4 = 0x120;
          }
          uVar10 = iVar4 + (int)puVar2;
          uVar21 = CONCAT44(iVar3 + (int)puVar2,puVar7);
          uVar13 = iVar3 + (int)puVar2;
          uVar1 = *(uint *)(uVar10 + 0x34);
          if (*(uint *)(uVar10 + 0x34) == 0) {
            uVar11 = 0;
            goto LAB_0ca56d14;
          }
          do {
            uVar9 = uVar1;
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
            uVar1 = uVar10;
          } while (uVar10 != 0);
        }
        *(uint **)(uVar9 + 8) = puVar7;
        puVar7[2] = uVar10;
        puVar7[3] = uVar9;
LAB_0ca56be2:
        while (puVar7 = (uint *)FUN_0ca42720(puVar2), (int)puVar7 < 0) {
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
          uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
          iVar3 = (int)uVar21;
          *(int *)(uVar10 + 0x34) = iVar3;
          *(uint *)(iVar3 + 8) = uVar11;
          *(int *)(iVar3 + 0xc) = (int)((ulonglong)uVar21 >> 0x20);
        }
      }
      return puVar7;
    }
  }
  return puVar2;
}


