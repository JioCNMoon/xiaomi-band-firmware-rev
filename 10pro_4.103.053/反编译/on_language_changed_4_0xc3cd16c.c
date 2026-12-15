// on_language_changed_4 @ 0xc3cd16c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * on_language_changed_4(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint *param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined4 unaff_r4;
  int *piVar14;
  undefined4 *puVar15;
  int *piVar16;
  uint *unaff_r6;
  undefined4 *puVar17;
  uint *puVar18;
  uint uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  char cVar22;
  bool bVar23;
  char cVar24;
  undefined8 uVar25;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 *puStack_24;
  uint *puStack_20;
  
  puStack_20 = param_4;
  puVar3 = (undefined4 *)FUN_0c3a094c(param_2);
  if (puVar3 == (undefined4 *)0x0) {
    return (uint *)0x0;
  }
  puVar15 = (undefined4 *)((undefined4 *)puVar3[2])[1];
  puVar17 = (undefined4 *)puVar3[2];
  while (puVar1 = puVar15, puVar3 + 1 != puVar17) {
    FUN_0c284530(puVar17[-6]);
    if (puVar17[-4] != 0) {
      FUN_0ca57f88();
    }
    if (puVar17[-3] != 0) {
      FUN_0ca57f88();
    }
    if (puVar17[-1] != 0) {
      FUN_0c3a1188();
    }
    FUN_0ca57f88(puVar17 + -10);
    puVar15 = (undefined4 *)puVar1[1];
    puVar17 = puVar1;
  }
  if (puVar3[4] == 0) {
    FUN_0c2848d4(*puVar3);
    puVar3[4] = 1;
  }
  puVar17 = (undefined4 *)puVar3[5];
  cVar24 = '\0';
  cVar22 = (int)puVar17 < 0;
  if (puVar17 != (undefined4 *)0x0) {
    piVar16 = puVar17 + 1;
    piVar14 = (int *)*puVar17;
    cVar24 = SBORROW4((int)piVar14,(int)piVar16);
    while (piVar14 != piVar16) {
      FUN_0ca57f88(*(undefined4 *)(piVar14[7] + 8));
      FUN_0ca57f88(piVar14[7]);
      piVar10 = (int *)piVar14[1];
      if ((int *)piVar14[1] == (int *)0x0) {
        do {
          piVar10 = (int *)piVar14[2];
          bVar23 = piVar14 == (int *)*piVar10;
          piVar14 = piVar10;
          if (bVar23) break;
          piVar14 = (int *)piVar10[2];
        } while (piVar10 != (int *)*piVar14);
      }
      else {
        do {
          piVar14 = piVar10;
          piVar10 = (int *)*piVar14;
        } while (piVar10 != (int *)0x0);
      }
      cVar24 = SBORROW4((int)piVar16,(int)piVar14);
    }
    puVar15 = (undefined4 *)puVar17[1];
    if (puVar15 != (undefined4 *)0x0) {
      piVar14 = (int *)*puVar15;
      if (piVar14 != (int *)0x0) {
        if (*piVar14 != 0) {
          FUN_0c3cc008();
        }
        if (piVar14[1] != 0) {
          FUN_0c3cc008();
        }
        if ((int)((uint)*(byte *)(piVar14 + 4) << 0x1f) < 0) {
          FUN_0c9c1eac(piVar14[6],piVar14[4] & 0xfffffffe);
        }
        FUN_0c9c1eac(piVar14,0x20);
      }
      piVar14 = (int *)puVar15[1];
      if (piVar14 != (int *)0x0) {
        if (*piVar14 != 0) {
          FUN_0c3cc008();
        }
        if (piVar14[1] != 0) {
          FUN_0c3cc008();
        }
        if ((int)((uint)*(byte *)(piVar14 + 4) << 0x1f) < 0) {
          FUN_0c9c1eac(piVar14[6],piVar14[4] & 0xfffffffe);
        }
        FUN_0c9c1eac(piVar14,0x20);
      }
      if ((int)((uint)*(byte *)(puVar15 + 4) << 0x1f) < 0) {
        FUN_0c9c1eac(puVar15[6],puVar15[4] & 0xfffffffe);
      }
      FUN_0c9c1eac(puVar15,0x20);
    }
    cVar22 = '\0';
    FUN_0c9c1eac(puVar17);
  }
  puVar5 = puRam20133f48;
  uVar13 = 0x20133f48;
  if (puVar3 == (undefined4 *)0x0) {
    return puRam20133f48;
  }
  puVar4 = (uint *)&stack0xfffffff0;
  iVar6 = FUN_0ca57a5c();
  if (iVar6 == 0) {
    uVar20 = 0xca56dc5;
    uVar25 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar6 = (int)((ulonglong)uVar25 >> 0x20);
    puVar7 = (uint *)uVar25;
    if (cVar22 != cVar24) goto code_r0x0ca56e66;
    puStack_20 = puVar5;
    puVar18 = &uStack_28;
    puVar17 = (undefined4 *)(puVar7[1] & 0xfffffffc);
    uStack_28 = uVar13;
    puStack_24 = puVar3;
    if ((puVar7[1] & 1) == 0) {
      if ((undefined4 *)0xf < puVar17) {
        puVar3 = (undefined4 *)puVar7[3];
        puVar5 = (uint *)puVar3[2];
        if (puVar5 != puVar7) goto LAB_0ca56e2e;
        puVar3 = (undefined4 *)puVar3[1];
        if (puVar17 < (undefined4 *)((uint)puVar3 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar3 = (undefined4 *)puVar5[2];
        if (puVar3 != (undefined4 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar6 = (int)((ulonglong)uVar25 >> 0x20);
        *(int *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + (int)puVar17;
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        puVar5 = *(uint **)((int)uVar25 + 4);
        if (*(uint **)(iVar6 + 0xc) < puVar5) {
          *(undefined4 **)(iVar6 + 0xc) = puVar17;
        }
        return puVar5;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((undefined4 *)0x7 < puVar17) {
      puVar5 = (uint *)(*(int *)(iVar6 + 8) + 1);
      *(uint **)(iVar6 + 8) = puVar5;
      *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + (int)puVar17;
      return puVar5;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar25 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)puVar3[3];
      cVar24 = SBORROW4((int)unaff_r6,(int)puVar5);
      if (unaff_r6 == puVar5) {
        if ((uint)puVar3[1] < 4) goto LAB_0ca56e04;
        puVar3 = (undefined4 *)(puVar3[1] & 0xfffffffc);
        cVar24 = SBORROW4((int)puVar3,(int)puVar17);
        if (puVar17 <= puVar3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar22 = '\0';
      uVar20 = 0xca56e63;
      uVar25 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar4 = puVar18;
      if (cVar22 != cVar24) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar6 = (int)((ulonglong)uVar25 >> 0x20);
      puVar7 = (uint *)uVar25;
      *(undefined4 *)((int)puVar4 + -4) = uVar20;
      *(uint **)((int)puVar4 + -8) = puVar4;
      *(uint **)((int)puVar4 + -0xc) = unaff_r6;
      *(uint **)((int)puVar4 + -0x10) = puVar5;
      *(undefined4 **)((int)puVar4 + -0x14) = puVar3;
      puVar18 = (uint *)((int)puVar4 + -0x50);
      *(undefined4 *)((int)puVar4 + -0x4c) = 0;
      *(undefined4 *)((int)puVar4 + -0x48) = 0;
      *(undefined4 *)((int)puVar4 + -0x44) = 0;
      *(undefined4 *)((int)puVar4 + -0x40) = 0;
      *(undefined4 *)((int)puVar4 + -0x3c) = 0;
      *(undefined4 *)((int)puVar4 + -0x38) = 0;
      *(undefined4 *)((int)puVar4 + -0x50) = 0;
      FUN_0ca56f38(iVar6);
      FUN_0ca572b0(iVar6,0xca56dc9,(undefined1 *)((int)puVar4 + -0x50));
      iVar11 = *(int *)(iVar6 + 0x14);
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) + 0x170;
      iVar12 = *(int *)(iVar6 + 0x18);
      uVar20 = *(undefined4 *)(iVar6 + 0x164);
      *(int *)((int)puVar4 + -0x50) = iVar11 + 0x170;
      *(int *)((int)puVar4 + -0x38) = iVar12 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar4 + -0x34),uVar20);
      puVar17 = (undefined4 *)(*(int *)((int)puVar4 + -0x40) + *(int *)((int)puVar4 + -0x3c));
      cVar24 = SBORROW4((int)puVar17,(int)*(undefined4 **)((int)puVar4 + -0x50));
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) - *(int *)((int)puVar4 + -0x20);
      *(int *)((int)puVar4 + -0x3c) = *(int *)((int)puVar4 + -0x20) + *(int *)((int)puVar4 + -0x3c);
      if (puVar17 == *(undefined4 **)((int)puVar4 + -0x50)) {
        uVar13 = *(uint *)((int)puVar4 + -0x4c);
        uVar8 = *(uint *)((int)puVar4 + -0x48);
        uVar9 = *(uint *)((int)puVar4 + -0x44);
        *puVar7 = *(uint *)((int)puVar4 + -0x50);
        puVar7[1] = uVar13;
        puVar7[2] = uVar8;
        puVar7[3] = uVar9;
        uVar13 = *(uint *)((int)puVar4 + -0x3c);
        uVar8 = *(uint *)((int)puVar4 + -0x38);
        puVar7[4] = *(uint *)((int)puVar4 + -0x40);
        puVar7[5] = uVar13;
        puVar7[6] = uVar8;
        return puVar7;
      }
      uVar21 = 0xca56ef3;
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar5 = (uint *)0x0;
      puVar3 = (undefined4 *)0x0;
      if (cVar24 == '\0') {
        *(undefined4 *)((int)puVar4 + -0x54) = uVar21;
        *(undefined1 **)((int)puVar4 + -0x58) = (undefined1 *)((int)puVar4 + -0x50);
        *(undefined4 *)((int)puVar4 + -0x5c) = 0;
        FUN_0ca5553c(uVar20,(undefined1 *)((int)puVar4 + -0x7c));
        *(undefined4 *)((int)puVar4 + -0x88) = *(undefined4 *)((int)puVar4 + -0x6c);
        *(undefined4 *)((int)puVar4 + -0x8c) = *(undefined4 *)((int)puVar4 + -0x78);
        *(undefined4 *)((int)puVar4 + -0x90) = *(undefined4 *)((int)puVar4 + -0x74);
        *(undefined4 *)((int)puVar4 + -0x94) = *(undefined4 *)((int)puVar4 + -0x7c);
        *(undefined4 *)((int)puVar4 + -0x98) = *(undefined4 *)((int)puVar4 + -0x70);
        puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar5;
      }
    } while( true );
  }
  if ((puVar5[0x59] == 0) || (puVar4 = (uint *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
    iVar6 = FUN_0ca42594(puVar5);
    if (iVar6 < 0) {
      uVar8 = 0;
      puVar17 = (undefined4 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar5,puVar3);
      uVar8 = puVar3[-1];
      unaff_r6 = (uint *)(uVar8 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar13 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar3,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,puStack_24,puStack_20,unaff_r4);
        iVar6 = FUN_0ca42720(puVar5);
        if (iVar6 < 0) goto LAB_0ca56cc4;
        puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar5;
      }
      puVar3[-1] = uVar8 & 0xfffffffe;
      uVar8 = uVar8 & 0xfffffffc;
      puVar17 = puVar3 + -2;
      puVar5[7] = puVar5[7] - uVar8;
      puVar4 = (uint *)((int)puVar17 + uVar8);
      uVar13 = puVar4[1];
      if ((int)(uVar13 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar13 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar4 = uVar8;
        puVar4[1] = uVar13 | 2;
      }
      else {
        uVar13 = uVar13 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar4 + uVar13);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar4 + uVar13) != uVar13) goto LAB_0ca56cd8;
        uVar9 = puVar4[3];
        if (uVar9 == 0) goto LAB_0ca56d04;
        uVar19 = puVar4[2];
        *(uint *)(uVar9 + 8) = uVar19;
        if (uVar19 != 0) {
          *(uint *)(uVar19 + 0xc) = puVar4[3];
        }
        uVar8 = uVar8 + uVar13;
        puVar3[-1] = puVar3[-1] & 3 | uVar8;
        *unaff_r6 = uVar8;
        puVar4 = unaff_r6;
      }
      if ((int)(puVar3[-1] << 0x1e) < 0) {
        puVar17 = (undefined4 *)((int)puVar17 - puVar3[-2]);
        uVar13 = puVar17[1];
        unaff_r6 = (uint *)(uVar13 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (puVar3[-2] != (uVar13 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar9 = puVar17[3];
        if (uVar9 == 0) goto LAB_0ca56d0c;
        iVar6 = puVar17[2];
        *(int *)(uVar9 + 8) = iVar6;
        if (iVar6 != 0) {
          *(undefined4 *)(iVar6 + 0xc) = puVar17[3];
        }
        uVar8 = uVar8 + (uVar13 & 0xfffffffc);
        puVar17[1] = puVar17[1] & 3 | uVar8;
        *puVar4 = uVar8;
      }
      uVar8 = puVar17[1];
      uVar9 = uVar8 & 0xfffffffc;
      uVar13 = uVar8;
      if (uVar9 < 0x10) goto LAB_0ca56cec;
      uVar13 = uVar8 << 0x1f;
      if ((int)uVar13 < 0) goto LAB_0ca56cf8;
      if (uVar9 < 0x400000) {
        iVar11 = (0x1f - LZCOUNT(uVar8 >> 4)) * 0x10;
        iVar6 = iVar11 + 0x2c;
      }
      else {
        iVar6 = 0x14c;
        iVar11 = 0x120;
      }
      uVar13 = iVar11 + (int)puVar5;
      uVar25 = CONCAT44(iVar6 + (int)puVar5,puVar17);
      uVar19 = iVar6 + (int)puVar5;
      uVar2 = *(uint *)(uVar13 + 0x34);
      if (*(uint *)(uVar13 + 0x34) == 0) {
        uVar9 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar8 = uVar2;
        uVar13 = *(uint *)(uVar8 + 4);
        if ((uVar13 == 0) || (uVar13 = uVar13 & 0xfffffffc, uVar9 <= uVar13)) {
          *(undefined4 **)(uVar19 + 8) = puVar17;
          puVar17[2] = uVar8;
          puVar17[3] = uVar19;
          *(undefined4 **)(uVar8 + 0xc) = puVar17;
          goto LAB_0ca56be2;
        }
        uVar13 = *(uint *)(uVar8 + 8);
        uVar19 = uVar8;
        uVar2 = uVar13;
      } while (uVar13 != 0);
    }
    *(undefined4 **)(uVar8 + 8) = puVar17;
    puVar17[2] = uVar13;
    puVar17[3] = uVar8;
LAB_0ca56be2:
    while (puVar4 = (uint *)FUN_0ca42720(puVar5), (int)puVar4 < 0) {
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
      uVar9 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar25 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar6 = (int)uVar25;
      *(int *)(uVar13 + 0x34) = iVar6;
      *(uint *)(iVar6 + 8) = uVar9;
      *(int *)(iVar6 + 0xc) = (int)((ulonglong)uVar25 >> 0x20);
    }
  }
  return puVar4;
}


