// FUN_0c716868 @ 0xc716868  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c716868(uint *param_1)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint *puVar16;
  uint *unaff_r6;
  undefined4 *puVar17;
  int iVar18;
  uint *puVar19;
  uint uVar20;
  undefined4 uVar21;
  char cVar22;
  char cVar23;
  undefined8 uVar24;
  char acStack_128 [200];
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
  
  uVar13 = *param_1;
  puVar2 = (uint *)FUN_0c1ff578(uVar13);
  puVar16 = puRam20133f48;
  cVar23 = (int)puVar2 < 0;
  cVar22 = '\0';
  if (puVar2 == (uint *)0x0) {
    iRam2010a71c = 0xffffffff;
    uVar15 = 0x20133f48;
    if (uVar13 == 0) {
      return puRam20133f48;
    }
    puVar2 = (uint *)&stack0xfffffff0;
    iVar3 = FUN_0ca57a5c();
    if (iVar3 == 0) {
      uVar9 = 0xca56dc5;
      uVar24 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
      iVar3 = (int)((ulonglong)uVar24 >> 0x20);
      puVar1 = (uint *)uVar24;
      if (cVar23 != cVar22) goto code_r0x0ca56e66;
      puVar19 = &uStack_28;
      uVar11 = puVar1[1] & 0xfffffffc;
      uStack_28 = uVar15;
      if ((puVar1[1] & 1) == 0) {
        if (0xf < uVar11) {
          uVar13 = puVar1[3];
          puVar16 = *(uint **)(uVar13 + 8);
          if (puVar16 != puVar1) goto LAB_0ca56e2e;
          uVar13 = *(uint *)(uVar13 + 4);
          if (uVar11 < (uVar13 & 0xfffffffc)) goto LAB_0ca56e36;
          uVar13 = puVar16[2];
          if (uVar13 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
          iVar3 = (int)((ulonglong)uVar24 >> 0x20);
          *(uint *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + uVar11;
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
          puVar16 = *(uint **)((int)uVar24 + 4);
          if (*(uint **)(iVar3 + 0xc) < puVar16) {
            *(uint *)(iVar3 + 0xc) = uVar11;
          }
          return puVar16;
        }
        FUN_0ca3dfe4(0x2ccfdb94,0x49);
      }
      else if (7 < uVar11) {
        puVar16 = (uint *)(*(int *)(iVar3 + 8) + 1);
        *(uint **)(iVar3 + 8) = puVar16;
        *(uint *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + uVar11;
        return puVar16;
      }
      do {
        FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
        FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
        uVar24 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
        unaff_r6 = *(uint **)(uVar13 + 0xc);
        cVar23 = SBORROW4((int)unaff_r6,(int)puVar16);
        if (unaff_r6 == puVar16) {
          if (*(uint *)(uVar13 + 4) < 4) goto LAB_0ca56e04;
          uVar13 = *(uint *)(uVar13 + 4) & 0xfffffffc;
          cVar23 = SBORROW4(uVar13,uVar11);
          if (uVar11 <= uVar13) goto LAB_0ca56e04;
          FUN_0ca3dfe4(0x2ccfdb94,0x50);
        }
        cVar22 = '\0';
        uVar9 = 0xca56e63;
        uVar24 = FUN_0ca3dfe4(0x2ccfdb94);
        puVar2 = puVar19;
        if (cVar22 != cVar23) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
code_r0x0ca56e66:
        iVar3 = (int)((ulonglong)uVar24 >> 0x20);
        puVar1 = (uint *)uVar24;
        *(undefined4 *)((int)puVar2 + -4) = uVar9;
        *(uint **)((int)puVar2 + -8) = puVar2;
        *(uint **)((int)puVar2 + -0xc) = unaff_r6;
        *(uint **)((int)puVar2 + -0x10) = puVar16;
        *(uint *)((int)puVar2 + -0x14) = uVar13;
        uVar13 = 0;
        puVar19 = (uint *)((int)puVar2 + -0x50);
        *(undefined4 *)((int)puVar2 + -0x4c) = 0;
        *(undefined4 *)((int)puVar2 + -0x48) = 0;
        *(undefined4 *)((int)puVar2 + -0x44) = 0;
        *(undefined4 *)((int)puVar2 + -0x40) = 0;
        *(undefined4 *)((int)puVar2 + -0x3c) = 0;
        *(undefined4 *)((int)puVar2 + -0x38) = 0;
        *(undefined4 *)((int)puVar2 + -0x50) = 0;
        FUN_0ca56f38(iVar3);
        FUN_0ca572b0(iVar3,0xca56dc9,(undefined1 *)((int)puVar2 + -0x50));
        iVar4 = *(int *)(iVar3 + 0x14);
        *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
        iVar14 = *(int *)(iVar3 + 0x18);
        uVar9 = *(undefined4 *)(iVar3 + 0x164);
        *(int *)((int)puVar2 + -0x50) = iVar4 + 0x170;
        *(int *)((int)puVar2 + -0x38) = iVar14 + 0x170;
        FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar9);
        uVar11 = *(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c);
        cVar23 = SBORROW4(uVar11,*(uint *)((int)puVar2 + -0x50));
        *(int *)((int)puVar2 + -0x40) =
             *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
        *(int *)((int)puVar2 + -0x3c) =
             *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
        if (uVar11 == *(uint *)((int)puVar2 + -0x50)) {
          uVar13 = *(uint *)((int)puVar2 + -0x4c);
          uVar15 = *(uint *)((int)puVar2 + -0x48);
          uVar11 = *(uint *)((int)puVar2 + -0x44);
          *puVar1 = *(uint *)((int)puVar2 + -0x50);
          puVar1[1] = uVar13;
          puVar1[2] = uVar15;
          puVar1[3] = uVar11;
          uVar13 = *(uint *)((int)puVar2 + -0x3c);
          uVar15 = *(uint *)((int)puVar2 + -0x38);
          puVar1[4] = *(uint *)((int)puVar2 + -0x40);
          puVar1[5] = uVar13;
          puVar1[6] = uVar15;
          return puVar1;
        }
        uVar21 = 0xca56ef3;
        uVar9 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
        puVar16 = (uint *)0x0;
        if (cVar23 == '\0') {
          *(undefined4 *)((int)puVar2 + -0x54) = uVar21;
          *(undefined1 **)((int)puVar2 + -0x58) = (undefined1 *)((int)puVar2 + -0x50);
          *(undefined4 *)((int)puVar2 + -0x5c) = 0;
          FUN_0ca5553c(uVar9,(undefined1 *)((int)puVar2 + -0x7c));
          *(undefined4 *)((int)puVar2 + -0x88) = *(undefined4 *)((int)puVar2 + -0x6c);
          *(undefined4 *)((int)puVar2 + -0x8c) = *(undefined4 *)((int)puVar2 + -0x78);
          *(undefined4 *)((int)puVar2 + -0x90) = *(undefined4 *)((int)puVar2 + -0x74);
          *(undefined4 *)((int)puVar2 + -0x94) = *(undefined4 *)((int)puVar2 + -0x7c);
          *(undefined4 *)((int)puVar2 + -0x98) = *(undefined4 *)((int)puVar2 + -0x70);
          puVar16 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
          return puVar16;
        }
      } while( true );
    }
    if ((puVar16[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
      iVar3 = FUN_0ca42594(puVar16);
      if (iVar3 < 0) {
        uVar13 = 0;
        iVar3 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
      }
      else {
        FUN_0ca5690c(puVar16,uVar13);
        uVar11 = *(uint *)(uVar13 - 4);
        unaff_r6 = (uint *)(uVar11 & 1);
        if (unaff_r6 == (uint *)0x0) {
          func_0x0cbbb510(&uStack_38,0,0x20);
          FUN_0c9e8620(0,&uStack_38,8,0);
          uVar15 = 0x2ce28000;
          uStack_4c = uStack_28;
          uStack_50 = uStack_2c;
          uStack_54 = uStack_30;
          uStack_58 = uStack_34;
          uStack_5c = uStack_38;
          uStack_60 = uVar13;
          FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
          iVar3 = FUN_0ca42720(puVar16);
          if (iVar3 < 0) goto LAB_0ca56cc4;
          puVar16 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
          return puVar16;
        }
        *(uint *)(uVar13 - 4) = uVar11 & 0xfffffffe;
        uVar11 = uVar11 & 0xfffffffc;
        iVar3 = uVar13 - 8;
        puVar16[7] = puVar16[7] - uVar11;
        puVar2 = (uint *)(iVar3 + uVar11);
        uVar15 = puVar2[1];
        if ((int)(uVar15 << 0x1e) < 0) goto LAB_0ca56cce;
        unaff_r6 = (uint *)(uVar15 << 0x1f);
        if ((int)unaff_r6 < 0) {
          *puVar2 = uVar11;
          puVar2[1] = uVar15 | 2;
        }
        else {
          uVar15 = uVar15 & 0xfffffffc;
          unaff_r6 = (uint *)((int)puVar2 + uVar15);
          if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
          if (*(uint *)((int)puVar2 + uVar15) != uVar15) goto LAB_0ca56cd8;
          uVar12 = puVar2[3];
          if (uVar12 == 0) goto LAB_0ca56d04;
          uVar20 = puVar2[2];
          *(uint *)(uVar12 + 8) = uVar20;
          if (uVar20 != 0) {
            *(uint *)(uVar20 + 0xc) = puVar2[3];
          }
          uVar11 = uVar11 + uVar15;
          *(uint *)(uVar13 - 4) = *(uint *)(uVar13 - 4) & 3 | uVar11;
          *unaff_r6 = uVar11;
          puVar2 = unaff_r6;
        }
        if (*(int *)(uVar13 - 4) << 0x1e < 0) {
          iVar3 = iVar3 - *(uint *)(uVar13 - 8);
          uVar15 = *(uint *)(iVar3 + 4);
          unaff_r6 = (uint *)(uVar15 << 0x1f);
          if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
          if (*(uint *)(uVar13 - 8) != (uVar15 & 0xfffffffc)) goto LAB_0ca56ce2;
          uVar12 = *(uint *)(iVar3 + 0xc);
          if (uVar12 == 0) goto LAB_0ca56d0c;
          iVar4 = *(int *)(iVar3 + 8);
          *(int *)(uVar12 + 8) = iVar4;
          if (iVar4 != 0) {
            *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar3 + 0xc);
          }
          uVar11 = uVar11 + (uVar15 & 0xfffffffc);
          *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) & 3 | uVar11;
          *puVar2 = uVar11;
        }
        uVar13 = *(uint *)(iVar3 + 4);
        uVar11 = uVar13 & 0xfffffffc;
        uVar15 = uVar13;
        if (uVar11 < 0x10) goto LAB_0ca56cec;
        uVar15 = uVar13 << 0x1f;
        if ((int)uVar15 < 0) goto LAB_0ca56cf8;
        if (uVar11 < 0x400000) {
          iVar14 = (0x1f - LZCOUNT(uVar13 >> 4)) * 0x10;
          iVar4 = iVar14 + 0x2c;
        }
        else {
          iVar4 = 0x14c;
          iVar14 = 0x120;
        }
        uVar15 = iVar14 + (int)puVar16;
        uVar24 = CONCAT44(iVar4 + (int)puVar16,iVar3);
        uVar12 = iVar4 + (int)puVar16;
        uVar20 = *(uint *)(uVar15 + 0x34);
        if (*(uint *)(uVar15 + 0x34) == 0) {
          uVar12 = 0;
          goto LAB_0ca56d14;
        }
        do {
          uVar13 = uVar20;
          uVar15 = *(uint *)(uVar13 + 4);
          if ((uVar15 == 0) || (uVar15 = uVar15 & 0xfffffffc, uVar11 <= uVar15)) {
            *(int *)(uVar12 + 8) = iVar3;
            *(uint *)(iVar3 + 8) = uVar13;
            *(uint *)(iVar3 + 0xc) = uVar12;
            *(int *)(uVar13 + 0xc) = iVar3;
            goto LAB_0ca56be2;
          }
          uVar15 = *(uint *)(uVar13 + 8);
          uVar12 = uVar13;
          uVar20 = uVar15;
        } while (uVar15 != 0);
      }
      *(int *)(uVar13 + 8) = iVar3;
      *(uint *)(iVar3 + 8) = uVar15;
      *(uint *)(iVar3 + 0xc) = uVar13;
LAB_0ca56be2:
      while (puVar2 = (uint *)FUN_0ca42720(puVar16), (int)puVar2 < 0) {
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
        uVar12 = 0;
        FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
        FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
        uVar24 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
        iVar3 = (int)uVar24;
        *(int *)(uVar15 + 0x34) = iVar3;
        *(uint *)(iVar3 + 8) = uVar12;
        *(int *)(iVar3 + 0xc) = (int)((ulonglong)uVar24 >> 0x20);
      }
    }
    return puVar2;
  }
  iVar3 = FUN_0c1ff808(puVar2,0x2cc28ea4);
  if (iVar3 == 0) {
    uVar9 = 0x2cbe2198;
  }
  else {
    iVar4 = FUN_0c1ff7bc();
    if (iVar4 < 1) {
      FUN_0ca4ef40(6,0,0x2cc7cd10,0x2cc452d0,0x2cdd6a28);
      goto code_r0x0c1feff0;
    }
    iVar14 = iVar4;
    FUN_0ca4ef40(6,0,0x2cc7cd28,0x2cc452d0,0x2cdd6a28,iVar4);
    puVar5 = (undefined4 *)FUN_0ca58054(iVar4 * 0xc);
    if (puVar5 != (undefined4 *)0x0) {
      iVar18 = 0;
      puVar17 = puVar5;
      while( true ) {
        iVar10 = FUN_0c1ff7dc(iVar3,iVar18);
        if (iVar10 == 0) {
          FUN_0ca4ef40(3,0,0x2cc7cd50,0x2cc452d0,0x2cdd6a28,iVar14);
          goto code_r0x0c1feff0;
        }
        iVar6 = FUN_0c1ff808(iVar10,0x2cbe4b54);
        iVar7 = FUN_0c2002b4();
        if ((iVar7 == 0) || (*(int *)(iVar6 + 0x10) == 0)) break;
        iVar7 = FUN_0c1ff808(iVar10,0x2cc7c900);
        if (((iVar7 == 0) || (pcVar8 = *(char **)(iVar7 + 0x10), pcVar8 == (char *)0x0)) ||
           (*pcVar8 == '\0')) {
          FUN_0ca46938(acStack_128,0x100,0x2cc7cd88,*(undefined4 *)(iVar6 + 0x10));
          pcVar8 = acStack_128;
        }
        uVar9 = FUN_0ca4e878(pcVar8);
        *puVar17 = uVar9;
        iVar6 = FUN_0c1ff808(iVar10,0x2cce25c4);
        iVar7 = FUN_0c2002b4();
        if ((iVar7 == 0) || (*(int *)(iVar6 + 0x10) == 0)) {
          FUN_0ca4ef40(3,0,0x2cc7cda0,0x2cc452d0,0x2cdd6a28);
          goto code_r0x0c1feff0;
        }
        uVar9 = FUN_0ca4e878();
        puVar17[1] = uVar9;
        iVar10 = FUN_0c1ff808(iVar10,0x2cc1dd98);
        if (iVar10 == 0) {
          FUN_0ca4ef40(3,0,0x2cc7cdc0,0x2cc452d0,0x2cdd6a28);
          goto code_r0x0c1feff0;
        }
        iVar18 = iVar18 + 1;
        puVar17[2] = *(undefined4 *)(iVar10 + 0x18);
        puVar17 = puVar17 + 3;
        if (iVar4 == iVar18) {
          FUN_0ca57f88(uVar13);
          puVar16 = (uint *)FUN_0c1feff0(puVar2);
          *param_1 = (uint)puVar5;
          iRam2010a71c = iVar4;
          puRam2010a720 = puVar5;
          return puVar16;
        }
      }
      FUN_0ca4ef40(3,0,0x2cc7cd68,0x2cc452d0,0x2cdd6a28);
      goto code_r0x0c1feff0;
    }
    uVar9 = 0x2cc7cd48;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc452d0,0x2cdd6a28,uVar9);
code_r0x0c1feff0:
  iRam2010a71c = 0xffffffff;
  FUN_0ca57f88(uVar13);
  if (puVar2 == (uint *)0x0) {
    return puVar2;
  }
  do {
    uVar13 = puVar2[3];
    puVar16 = (uint *)*puVar2;
    if (-1 < (int)(uVar13 << 0x17)) {
      if (puVar2[2] != 0) {
        FUN_0c1feff0();
        uVar13 = puVar2[3];
        if ((int)(uVar13 << 0x17) < 0) goto LAB_0c1ff01c;
      }
      if (puVar2[4] != 0) {
        (*pcRam200d2c80)();
        uVar13 = puVar2[3];
      }
    }
LAB_0c1ff01c:
    if ((-1 < (int)(uVar13 << 0x16)) && (puVar2[10] != 0)) {
      (*pcRam200d2c80)();
    }
    puVar1 = (uint *)(*pcRam200d2c80)(puVar2);
    puVar2 = puVar16;
    if (puVar16 == (uint *)0x0) {
      return puVar1;
    }
  } while( true );
}


