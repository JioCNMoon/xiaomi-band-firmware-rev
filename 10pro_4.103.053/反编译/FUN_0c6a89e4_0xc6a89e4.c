// FUN_0c6a89e4 @ 0xc6a89e4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c6a89e4(uint *param_1,undefined4 param_2,undefined4 param_3,uint *param_4)

{
  byte bVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 unaff_r4;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  uint uVar14;
  uint *unaff_r6;
  int *piVar15;
  uint *puVar16;
  uint uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  char cVar20;
  char cVar21;
  undefined8 uVar22;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint *puStack_20;
  
  uVar14 = *param_1;
  if (uVar14 == 0) {
    return param_1;
  }
  piVar15 = *(int **)(uVar14 + 4);
  puStack_20 = param_4;
  if (piVar15 != (int *)0x0) {
    bVar1 = *(byte *)(uVar14 + 1);
    if (bVar1 != 0) {
      piVar12 = piVar15;
      do {
        while( true ) {
          if (*piVar12 != 0) {
            FUN_0ca57f88();
            *piVar12 = 0;
          }
          if (piVar12[4] == 0) break;
          FUN_0c6a8178(piVar12[4],(char)piVar12[3]);
          piVar11 = piVar12 + 5;
          piVar12[4] = 0;
          *(undefined1 *)(piVar12 + 3) = 0;
          piVar12 = piVar11;
          if (piVar11 == piVar15 + (short)(ushort)bVar1 * 5) goto LAB_0c6a8a2c;
        }
        *(undefined1 *)(piVar12 + 3) = 0;
        piVar12 = piVar12 + 5;
      } while (piVar12 != piVar15 + (short)(ushort)bVar1 * 5);
    }
LAB_0c6a8a2c:
    FUN_0ca57f88(piVar15);
  }
  piVar15 = *(int **)(uVar14 + 0x14);
  cVar21 = false;
  cVar20 = (int)piVar15 < 0;
  if (piVar15 != (int *)0x0) {
    if (*(byte *)(uVar14 + 0x13) != 0) {
      piVar11 = piVar15 + (short)(ushort)*(byte *)(uVar14 + 0x13) * 5;
      piVar12 = piVar15;
      do {
        while( true ) {
          if (*piVar12 != 0) {
            FUN_0ca57f88();
            *piVar12 = 0;
          }
          if (piVar12[4] == 0) break;
          FUN_0c6a8178(piVar12[4],(char)piVar12[3]);
          piVar13 = piVar12 + 5;
          piVar12[4] = 0;
          *(undefined1 *)(piVar12 + 3) = 0;
          cVar21 = SBORROW4((int)piVar13,(int)piVar11);
          cVar20 = (int)piVar13 - (int)piVar11 < 0;
          piVar12 = piVar13;
          if (piVar13 == piVar11) goto LAB_0c6a8a6e;
        }
        *(undefined1 *)(piVar12 + 3) = 0;
        piVar12 = piVar12 + 5;
        cVar21 = SBORROW4((int)piVar12,(int)piVar11);
        cVar20 = (int)piVar12 - (int)piVar11 < 0;
      } while (piVar12 != piVar11);
    }
LAB_0c6a8a6e:
    FUN_0ca57f88(piVar15);
  }
  puVar3 = puRam20133f48;
  uVar10 = 0x20133f48;
  if (uVar14 == 0) {
    return puRam20133f48;
  }
  puVar2 = (uint *)&stack0xfffffff0;
  iVar4 = FUN_0ca57a5c();
  if (iVar4 == 0) {
    uVar18 = 0xca56dc5;
    uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar4 = (int)((ulonglong)uVar22 >> 0x20);
    puVar5 = (uint *)uVar22;
    if (cVar20 != cVar21) goto code_r0x0ca56e66;
    puStack_20 = puVar3;
    puVar16 = &uStack_28;
    uVar6 = puVar5[1] & 0xfffffffc;
    uStack_28 = uVar10;
    uStack_24 = uVar14;
    if ((puVar5[1] & 1) == 0) {
      if (0xf < uVar6) {
        uVar14 = puVar5[3];
        puVar3 = *(uint **)(uVar14 + 8);
        if (puVar3 != puVar5) goto LAB_0ca56e2e;
        uVar14 = *(uint *)(uVar14 + 4);
        if (uVar6 < (uVar14 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar14 = puVar3[2];
        if (uVar14 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar4 = (int)((ulonglong)uVar22 >> 0x20);
        *(uint *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + uVar6;
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        puVar3 = *(uint **)((int)uVar22 + 4);
        if (*(uint **)(iVar4 + 0xc) < puVar3) {
          *(uint *)(iVar4 + 0xc) = uVar6;
        }
        return puVar3;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar6) {
      puVar3 = (uint *)(*(int *)(iVar4 + 8) + 1);
      *(uint **)(iVar4 + 8) = puVar3;
      *(uint *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + uVar6;
      return puVar3;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(uVar14 + 0xc);
      cVar20 = SBORROW4((int)unaff_r6,(int)puVar3);
      if (unaff_r6 == puVar3) {
        if (*(uint *)(uVar14 + 4) < 4) goto LAB_0ca56e04;
        uVar14 = *(uint *)(uVar14 + 4) & 0xfffffffc;
        cVar20 = SBORROW4(uVar14,uVar6);
        if (uVar6 <= uVar14) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar21 = '\0';
      uVar18 = 0xca56e63;
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar2 = puVar16;
      if (cVar21 != cVar20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar4 = (int)((ulonglong)uVar22 >> 0x20);
      puVar5 = (uint *)uVar22;
      *(undefined4 *)((int)puVar2 + -4) = uVar18;
      *(uint **)((int)puVar2 + -8) = puVar2;
      *(uint **)((int)puVar2 + -0xc) = unaff_r6;
      *(uint **)((int)puVar2 + -0x10) = puVar3;
      *(uint *)((int)puVar2 + -0x14) = uVar14;
      puVar16 = (uint *)((int)puVar2 + -0x50);
      *(undefined4 *)((int)puVar2 + -0x4c) = 0;
      *(undefined4 *)((int)puVar2 + -0x48) = 0;
      *(undefined4 *)((int)puVar2 + -0x44) = 0;
      *(undefined4 *)((int)puVar2 + -0x40) = 0;
      *(undefined4 *)((int)puVar2 + -0x3c) = 0;
      *(undefined4 *)((int)puVar2 + -0x38) = 0;
      *(undefined4 *)((int)puVar2 + -0x50) = 0;
      FUN_0ca56f38(iVar4);
      FUN_0ca572b0(iVar4,0xca56dc9,(undefined1 *)((int)puVar2 + -0x50));
      iVar8 = *(int *)(iVar4 + 0x14);
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
      iVar9 = *(int *)(iVar4 + 0x18);
      uVar18 = *(undefined4 *)(iVar4 + 0x164);
      *(int *)((int)puVar2 + -0x50) = iVar8 + 0x170;
      *(int *)((int)puVar2 + -0x38) = iVar9 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar18);
      uVar6 = *(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c);
      cVar20 = SBORROW4(uVar6,*(uint *)((int)puVar2 + -0x50));
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
      *(int *)((int)puVar2 + -0x3c) = *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
      if (uVar6 == *(uint *)((int)puVar2 + -0x50)) {
        uVar14 = *(uint *)((int)puVar2 + -0x4c);
        uVar10 = *(uint *)((int)puVar2 + -0x48);
        uVar6 = *(uint *)((int)puVar2 + -0x44);
        *puVar5 = *(uint *)((int)puVar2 + -0x50);
        puVar5[1] = uVar14;
        puVar5[2] = uVar10;
        puVar5[3] = uVar6;
        uVar14 = *(uint *)((int)puVar2 + -0x3c);
        uVar10 = *(uint *)((int)puVar2 + -0x38);
        puVar5[4] = *(uint *)((int)puVar2 + -0x40);
        puVar5[5] = uVar14;
        puVar5[6] = uVar10;
        return puVar5;
      }
      uVar19 = 0xca56ef3;
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar3 = (uint *)0x0;
      uVar14 = 0;
      if (cVar20 == '\0') {
        *(undefined4 *)((int)puVar2 + -0x54) = uVar19;
        *(undefined1 **)((int)puVar2 + -0x58) = (undefined1 *)((int)puVar2 + -0x50);
        *(undefined4 *)((int)puVar2 + -0x5c) = 0;
        FUN_0ca5553c(uVar18,(undefined1 *)((int)puVar2 + -0x7c));
        *(undefined4 *)((int)puVar2 + -0x88) = *(undefined4 *)((int)puVar2 + -0x6c);
        *(undefined4 *)((int)puVar2 + -0x8c) = *(undefined4 *)((int)puVar2 + -0x78);
        *(undefined4 *)((int)puVar2 + -0x90) = *(undefined4 *)((int)puVar2 + -0x74);
        *(undefined4 *)((int)puVar2 + -0x94) = *(undefined4 *)((int)puVar2 + -0x7c);
        *(undefined4 *)((int)puVar2 + -0x98) = *(undefined4 *)((int)puVar2 + -0x70);
        puVar3 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar3;
      }
    } while( true );
  }
  if ((puVar3[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
    iVar4 = FUN_0ca42594(puVar3);
    if (iVar4 < 0) {
      uVar14 = 0;
      iVar4 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar3,uVar14);
      uVar6 = *(uint *)(uVar14 - 4);
      unaff_r6 = (uint *)(uVar6 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar10 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar14,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,uStack_24,puStack_20,unaff_r4);
        iVar4 = FUN_0ca42720(puVar3);
        if (iVar4 < 0) goto LAB_0ca56cc4;
        puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar3;
      }
      *(uint *)(uVar14 - 4) = uVar6 & 0xfffffffe;
      uVar6 = uVar6 & 0xfffffffc;
      iVar4 = uVar14 - 8;
      puVar3[7] = puVar3[7] - uVar6;
      puVar2 = (uint *)(iVar4 + uVar6);
      uVar10 = puVar2[1];
      if ((int)(uVar10 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar10 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar2 = uVar6;
        puVar2[1] = uVar10 | 2;
      }
      else {
        uVar10 = uVar10 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar2 + uVar10);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar2 + uVar10) != uVar10) goto LAB_0ca56cd8;
        uVar7 = puVar2[3];
        if (uVar7 == 0) goto LAB_0ca56d04;
        uVar17 = puVar2[2];
        *(uint *)(uVar7 + 8) = uVar17;
        if (uVar17 != 0) {
          *(uint *)(uVar17 + 0xc) = puVar2[3];
        }
        uVar6 = uVar6 + uVar10;
        *(uint *)(uVar14 - 4) = *(uint *)(uVar14 - 4) & 3 | uVar6;
        *unaff_r6 = uVar6;
        puVar2 = unaff_r6;
      }
      if (*(int *)(uVar14 - 4) << 0x1e < 0) {
        iVar4 = iVar4 - *(uint *)(uVar14 - 8);
        uVar10 = *(uint *)(iVar4 + 4);
        unaff_r6 = (uint *)(uVar10 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(uVar14 - 8) != (uVar10 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar7 = *(uint *)(iVar4 + 0xc);
        if (uVar7 == 0) goto LAB_0ca56d0c;
        iVar8 = *(int *)(iVar4 + 8);
        *(int *)(uVar7 + 8) = iVar8;
        if (iVar8 != 0) {
          *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar4 + 0xc);
        }
        uVar6 = uVar6 + (uVar10 & 0xfffffffc);
        *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) & 3 | uVar6;
        *puVar2 = uVar6;
      }
      uVar14 = *(uint *)(iVar4 + 4);
      uVar6 = uVar14 & 0xfffffffc;
      uVar10 = uVar14;
      if (uVar6 < 0x10) goto LAB_0ca56cec;
      uVar10 = uVar14 << 0x1f;
      if ((int)uVar10 < 0) goto LAB_0ca56cf8;
      if (uVar6 < 0x400000) {
        iVar9 = (0x1f - LZCOUNT(uVar14 >> 4)) * 0x10;
        iVar8 = iVar9 + 0x2c;
      }
      else {
        iVar8 = 0x14c;
        iVar9 = 0x120;
      }
      uVar10 = iVar9 + (int)puVar3;
      uVar22 = CONCAT44(iVar8 + (int)puVar3,iVar4);
      uVar7 = iVar8 + (int)puVar3;
      uVar17 = *(uint *)(uVar10 + 0x34);
      if (*(uint *)(uVar10 + 0x34) == 0) {
        uVar7 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar14 = uVar17;
        uVar10 = *(uint *)(uVar14 + 4);
        if ((uVar10 == 0) || (uVar10 = uVar10 & 0xfffffffc, uVar6 <= uVar10)) {
          *(int *)(uVar7 + 8) = iVar4;
          *(uint *)(iVar4 + 8) = uVar14;
          *(uint *)(iVar4 + 0xc) = uVar7;
          *(int *)(uVar14 + 0xc) = iVar4;
          goto LAB_0ca56be2;
        }
        uVar10 = *(uint *)(uVar14 + 8);
        uVar7 = uVar14;
        uVar17 = uVar10;
      } while (uVar10 != 0);
    }
    *(int *)(uVar14 + 8) = iVar4;
    *(uint *)(iVar4 + 8) = uVar10;
    *(uint *)(iVar4 + 0xc) = uVar14;
LAB_0ca56be2:
    while (puVar2 = (uint *)FUN_0ca42720(puVar3), (int)puVar2 < 0) {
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
      uVar7 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar4 = (int)uVar22;
      *(int *)(uVar10 + 0x34) = iVar4;
      *(uint *)(iVar4 + 8) = uVar7;
      *(int *)(iVar4 + 0xc) = (int)((ulonglong)uVar22 >> 0x20);
    }
  }
  return puVar2;
}


