// FUN_0c349410 @ 0xc349410  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c349410(uint *param_1)

{
  int *piVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  int *extraout_r1;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  undefined1 *puVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  uint unaff_r4;
  undefined1 *puVar16;
  uint uVar17;
  uint *unaff_r6;
  undefined1 **ppuVar18;
  int **ppiVar19;
  int **ppiVar20;
  undefined1 *puVar21;
  uint uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  char cVar25;
  char cVar26;
  bool bVar27;
  undefined8 uVar28;
  undefined4 in_stack_00000024;
  undefined1 *puStack_58;
  undefined1 *puStack_54;
  undefined1 *puStack_50;
  int *piStack_4c;
  uint auStack_48 [2];
  undefined1 auStack_40 [4];
  undefined1 *puStack_3c;
  uint uStack_38;
  int *piStack_28;
  uint uStack_24;
  
  if (param_1 == (uint *)0x0) {
    return (uint *)0x0;
  }
  uVar17 = *param_1;
  if (uVar17 == 0) {
    return param_1;
  }
  puVar10 = (undefined1 *)(uint)*(byte *)(uVar17 + 0xc4);
  if (puVar10 == (undefined1 *)0x0) {
    FUN_0c278684(param_1,1);
LAB_0c349436:
    iVar4 = uVar17 + 0x88;
    FUN_0c27b90c(param_1);
    FUN_0c2799f4(iVar4);
    piVar15 = (int *)(uVar17 + 200);
    piVar11 = (int *)*piVar15;
    piVar8 = (int *)*piVar11;
    piVar13 = piVar11;
    if (piVar15 != piVar11) {
      do {
        piVar13 = piVar8;
        piVar8 = (int *)piVar11[1];
        piVar13[1] = (int)piVar8;
        *piVar8 = *piVar11;
        FUN_0ca57f88(piVar11);
        piVar11 = piVar13;
        piVar8 = (int *)*piVar13;
      } while (piVar15 != piVar13);
      piVar11 = *(int **)(uVar17 + 200);
    }
    cVar26 = SBORROW4((int)piVar15,(int)piVar13);
    cVar25 = '\0';
    puVar5 = *(undefined4 **)(uVar17 + 0xcc);
    *(undefined4 **)((int)piVar11 + 4) = puVar5;
    *puVar5 = *(undefined4 *)(uVar17 + 200);
    *(undefined4 *)(uVar17 + 200) = 0;
    *(undefined4 *)(uVar17 + 0xcc) = 0;
    FUN_0c279a10(iVar4);
    FUN_0c2799d8(iVar4);
    puVar3 = puRam20133f48;
    piVar15 = (int *)0x20133f48;
    if (uVar17 == 0) {
      return puRam20133f48;
    }
    ppiVar20 = (int **)&stack0xfffffff0;
    iVar4 = FUN_0ca57a5c();
    if (iVar4 == 0) {
      uVar23 = 0xca56dc5;
      uVar28 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
      iVar4 = (int)((ulonglong)uVar28 >> 0x20);
      puVar2 = (uint *)uVar28;
      if (cVar25 != cVar26) goto code_r0x0ca56e66;
      ppiVar19 = &piStack_28;
      uVar6 = puVar2[1] & 0xfffffffc;
      piStack_28 = piVar15;
      uStack_24 = uVar17;
      if ((puVar2[1] & 1) == 0) {
        if (0xf < uVar6) {
          uVar17 = puVar2[3];
          puVar3 = *(uint **)(uVar17 + 8);
          if (puVar3 != puVar2) goto LAB_0ca56e2e;
          uVar17 = *(uint *)(uVar17 + 4);
          if (uVar6 < (uVar17 & 0xfffffffc)) goto LAB_0ca56e36;
          uVar17 = puVar3[2];
          if (uVar17 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
          iVar4 = (int)((ulonglong)uVar28 >> 0x20);
          *(uint *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + uVar6;
          *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
          puVar3 = *(uint **)((int)uVar28 + 4);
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
        uVar28 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
        unaff_r6 = *(uint **)(uVar17 + 0xc);
        cVar25 = SBORROW4((int)unaff_r6,(int)puVar3);
        if (unaff_r6 == puVar3) {
          if (*(uint *)(uVar17 + 4) < 4) goto LAB_0ca56e04;
          uVar17 = *(uint *)(uVar17 + 4) & 0xfffffffc;
          cVar25 = SBORROW4(uVar17,uVar6);
          if (uVar6 <= uVar17) goto LAB_0ca56e04;
          FUN_0ca3dfe4(0x2ccfdb94,0x50);
        }
        cVar26 = '\0';
        uVar23 = 0xca56e63;
        uVar28 = FUN_0ca3dfe4(0x2ccfdb94);
        ppiVar20 = ppiVar19;
        if (cVar26 != cVar25) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
code_r0x0ca56e66:
        iVar4 = (int)((ulonglong)uVar28 >> 0x20);
        puVar2 = (uint *)uVar28;
        *(undefined4 *)((int)ppiVar20 + -4) = uVar23;
        *(int ***)((int)ppiVar20 + -8) = ppiVar20;
        *(uint **)((int)ppiVar20 + -0xc) = unaff_r6;
        *(uint **)((int)ppiVar20 + -0x10) = puVar3;
        *(uint *)((int)ppiVar20 + -0x14) = uVar17;
        ppiVar19 = (int **)((int)ppiVar20 + -0x50);
        *(undefined4 *)((int)ppiVar20 + -0x4c) = 0;
        *(undefined4 *)((int)ppiVar20 + -0x48) = 0;
        *(undefined4 *)((int)ppiVar20 + -0x44) = 0;
        *(undefined4 *)((int)ppiVar20 + -0x40) = 0;
        *(undefined4 *)((int)ppiVar20 + -0x3c) = 0;
        *(undefined4 *)((int)ppiVar20 + -0x38) = 0;
        *(undefined4 *)((int)ppiVar20 + -0x50) = 0;
        FUN_0ca56f38(iVar4);
        FUN_0ca572b0(iVar4,0xca56dc9,(undefined1 *)((int)ppiVar20 + -0x50));
        iVar12 = *(int *)(iVar4 + 0x14);
        *(int *)((int)ppiVar20 + -0x40) = *(int *)((int)ppiVar20 + -0x40) + 0x170;
        iVar14 = *(int *)(iVar4 + 0x18);
        uVar23 = *(undefined4 *)(iVar4 + 0x164);
        *(int *)((int)ppiVar20 + -0x50) = iVar12 + 0x170;
        *(int *)((int)ppiVar20 + -0x38) = iVar14 + 0x170;
        FUN_0ca56148((undefined1 *)((int)ppiVar20 + -0x34),uVar23);
        uVar6 = *(int *)((int)ppiVar20 + -0x40) + *(int *)((int)ppiVar20 + -0x3c);
        cVar25 = SBORROW4(uVar6,*(uint *)((int)ppiVar20 + -0x50));
        *(int *)((int)ppiVar20 + -0x40) =
             *(int *)((int)ppiVar20 + -0x40) - *(int *)((int)ppiVar20 + -0x20);
        *(int *)((int)ppiVar20 + -0x3c) =
             *(int *)((int)ppiVar20 + -0x20) + *(int *)((int)ppiVar20 + -0x3c);
        if (uVar6 == *(uint *)((int)ppiVar20 + -0x50)) {
          uVar17 = *(uint *)((int)ppiVar20 + -0x4c);
          uVar6 = *(uint *)((int)ppiVar20 + -0x48);
          uVar9 = *(uint *)((int)ppiVar20 + -0x44);
          *puVar2 = *(uint *)((int)ppiVar20 + -0x50);
          puVar2[1] = uVar17;
          puVar2[2] = uVar6;
          puVar2[3] = uVar9;
          uVar17 = *(uint *)((int)ppiVar20 + -0x3c);
          uVar6 = *(uint *)((int)ppiVar20 + -0x38);
          puVar2[4] = *(uint *)((int)ppiVar20 + -0x40);
          puVar2[5] = uVar17;
          puVar2[6] = uVar6;
          return puVar2;
        }
        uVar24 = 0xca56ef3;
        uVar23 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
        puVar3 = (uint *)0x0;
        uVar17 = 0;
        if (cVar25 == '\0') {
          *(undefined4 *)((int)ppiVar20 + -0x54) = uVar24;
          *(undefined1 **)((int)ppiVar20 + -0x58) = (undefined1 *)((int)ppiVar20 + -0x50);
          *(undefined4 *)((int)ppiVar20 + -0x5c) = 0;
          FUN_0ca5553c(uVar23,(undefined1 *)((int)ppiVar20 + -0x7c));
          *(undefined4 *)((int)ppiVar20 + -0x88) = *(undefined4 *)((int)ppiVar20 + -0x6c);
          *(undefined4 *)((int)ppiVar20 + -0x8c) = *(undefined4 *)((int)ppiVar20 + -0x78);
          *(undefined4 *)((int)ppiVar20 + -0x90) = *(undefined4 *)((int)ppiVar20 + -0x74);
          *(undefined4 *)((int)ppiVar20 + -0x94) = *(undefined4 *)((int)ppiVar20 + -0x7c);
          *(undefined4 *)((int)ppiVar20 + -0x98) = *(undefined4 *)((int)ppiVar20 + -0x70);
          puVar3 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
          return puVar3;
        }
      } while( true );
    }
    if ((puVar3[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
      iVar4 = FUN_0ca42594(puVar3);
      if (iVar4 < 0) {
        piVar13 = (int *)0x0;
        iVar4 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
      }
      else {
        FUN_0ca5690c(puVar3,uVar17);
        uVar6 = *(uint *)(uVar17 - 4);
        unaff_r6 = (uint *)(uVar6 & 1);
        if (unaff_r6 == (uint *)0x0) {
          func_0x0cbbb510(&uStack_38,0,0x20);
          FUN_0c9e8620(0,&uStack_38,8,0);
          piVar15 = (int *)0x2ce28000;
          auStack_48[0] = uStack_24;
          piStack_4c = piStack_28;
          FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar17,uStack_38);
          iVar4 = FUN_0ca42720(puVar3);
          if (iVar4 < 0) goto LAB_0ca56cc4;
          puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
          return puVar3;
        }
        *(uint *)(uVar17 - 4) = uVar6 & 0xfffffffe;
        uVar6 = uVar6 & 0xfffffffc;
        iVar4 = uVar17 - 8;
        puVar3[7] = puVar3[7] - uVar6;
        puVar2 = (uint *)(iVar4 + uVar6);
        piVar15 = (int *)puVar2[1];
        if ((int)piVar15 << 0x1e < 0) goto LAB_0ca56cce;
        unaff_r6 = (uint *)((int)piVar15 << 0x1f);
        if ((int)unaff_r6 < 0) {
          *puVar2 = uVar6;
          puVar2[1] = (uint)piVar15 | 2;
        }
        else {
          piVar15 = (int *)((uint)piVar15 & 0xfffffffc);
          unaff_r6 = (uint *)((int)puVar2 + (int)piVar15);
          if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
          if (*(int **)((int)puVar2 + (int)piVar15) != piVar15) goto LAB_0ca56cd8;
          uVar9 = puVar2[3];
          if (uVar9 == 0) goto LAB_0ca56d04;
          uVar22 = puVar2[2];
          *(uint *)(uVar9 + 8) = uVar22;
          if (uVar22 != 0) {
            *(uint *)(uVar22 + 0xc) = puVar2[3];
          }
          uVar6 = uVar6 + (int)piVar15;
          *(uint *)(uVar17 - 4) = *(uint *)(uVar17 - 4) & 3 | uVar6;
          *unaff_r6 = uVar6;
          puVar2 = unaff_r6;
        }
        if (*(int *)(uVar17 - 4) << 0x1e < 0) {
          iVar4 = iVar4 - *(uint *)(uVar17 - 8);
          piVar15 = *(int **)(iVar4 + 4);
          unaff_r6 = (uint *)((int)piVar15 << 0x1f);
          if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
          if (*(uint *)(uVar17 - 8) != ((uint)piVar15 & 0xfffffffc)) goto LAB_0ca56ce2;
          uVar9 = *(uint *)(iVar4 + 0xc);
          if (uVar9 == 0) goto LAB_0ca56d0c;
          iVar12 = *(int *)(iVar4 + 8);
          *(int *)(uVar9 + 8) = iVar12;
          if (iVar12 != 0) {
            *(undefined4 *)(iVar12 + 0xc) = *(undefined4 *)(iVar4 + 0xc);
          }
          uVar6 = uVar6 + ((uint)piVar15 & 0xfffffffc);
          *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) & 3 | uVar6;
          *puVar2 = uVar6;
        }
        piVar13 = *(int **)(iVar4 + 4);
        piVar11 = (int *)((uint)piVar13 & 0xfffffffc);
        piVar15 = piVar13;
        if (piVar11 < (int *)0x10) goto LAB_0ca56cec;
        piVar15 = (int *)((int)piVar13 << 0x1f);
        if ((int)piVar15 < 0) goto LAB_0ca56cf8;
        if (piVar11 < (int *)0x400000) {
          iVar14 = (0x1f - LZCOUNT((uint)piVar13 >> 4)) * 0x10;
          iVar12 = iVar14 + 0x2c;
        }
        else {
          iVar12 = 0x14c;
          iVar14 = 0x120;
        }
        piVar15 = (int *)(iVar14 + (int)puVar3);
        uVar28 = CONCAT44((int *)(iVar12 + (int)puVar3),iVar4);
        piVar8 = (int *)(iVar12 + (int)puVar3);
        piVar1 = (int *)piVar15[0xd];
        if ((int *)piVar15[0xd] == (int *)0x0) {
          uVar9 = 0;
          goto LAB_0ca56d14;
        }
        do {
          piVar13 = piVar1;
          piVar15 = (int *)piVar13[1];
          if ((piVar15 == (int *)0x0) ||
             (piVar15 = (int *)((uint)piVar15 & 0xfffffffc), piVar11 <= piVar15)) {
            piVar8[2] = iVar4;
            *(int **)(iVar4 + 8) = piVar13;
            *(int **)(iVar4 + 0xc) = piVar8;
            piVar13[3] = iVar4;
            goto LAB_0ca56be2;
          }
          piVar15 = (int *)piVar13[2];
          piVar8 = piVar13;
          piVar1 = piVar15;
        } while (piVar15 != (int *)0x0);
      }
      piVar13[2] = iVar4;
      *(int **)(iVar4 + 8) = piVar15;
      *(int **)(iVar4 + 0xc) = piVar13;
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
        uVar9 = 0;
        FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
        FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
        uVar28 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
        iVar4 = (int)uVar28;
        piVar15[0xd] = iVar4;
        *(uint *)(iVar4 + 8) = uVar9;
        *(int *)(iVar4 + 0xc) = (int)((ulonglong)uVar28 >> 0x20);
      }
    }
    return puVar2;
  }
  piVar15 = (int *)FUN_0ca57fd4(0x10);
  if (piVar15 != (int *)0x0) {
    piVar15[2] = 0xc349111;
    piVar15[3] = (int)param_1;
    FUN_0c2799f4(uVar17 + 0x88);
    iVar4 = *(int *)(uVar17 + 0xcc);
    *piVar15 = uVar17 + 200;
    piVar15[1] = iVar4;
    **(int **)(uVar17 + 0xcc) = (int)piVar15;
    *(int **)(uVar17 + 0xcc) = piVar15;
    FUN_0c279a10(uVar17 + 0x88);
    FUN_0c27ea2c(uVar17 + 0x40);
    FUN_0c279b38(uVar17 + 0xb4);
    FUN_0c279b00(uVar17 + 0xb4);
    FUN_0c278508(uVar17 + 0x40,0);
    FUN_0c278684(param_1,2);
    goto LAB_0c349436;
  }
  uVar23 = 0xc349507;
  piVar13 = piVar15;
  uVar28 = FUN_0ca3dfe4(0x2cbfa92c,0x140,0);
  in_stack_00000024 = (undefined4)((ulonglong)uVar28 >> 0x20);
  puVar16 = (undefined1 *)((uint)unaff_r6 >> 0x10);
  ppuVar18 = (undefined1 **)auStack_48;
  puStack_3c = puVar16;
  uStack_38 = uVar17;
  piStack_28 = piVar15;
  uStack_24 = uVar23;
  if (&stack0x00000090 == (undefined1 *)0x0) {
    FUN_0ca3dfe4(0x2cbfa92c,0xf4,0);
  }
  else if (puVar10 != (undefined1 *)0x0) {
    puVar3 = (uint *)FUN_0ca57fd4(0x60);
    if (puVar3 != (uint *)0x0) {
      *puVar3 = unaff_r4;
      auStack_48[0] = FUN_0c279398((int)uVar28,puVar3,&stack0x00000090);
      if ((auStack_48[0] == 0) &&
         (auStack_48[0] = FUN_0c279504(puVar3,piVar13,puVar10), auStack_48[0] == 0)) {
        return puVar3;
      }
      FUN_0ca4ef40(3,0,0x2cbfaa14,0x2cd9f930);
      FUN_0ca57f88(puVar3);
    }
    return (uint *)0x0;
  }
  puVar21 = (undefined1 *)0xc34958d;
  puVar3 = (uint *)FUN_0ca3dfe4(0x2cbfa92c,0xf5,puVar10);
  if (puVar3 == (uint *)0x0) {
    return (uint *)0x0;
  }
  puStack_58 = puVar10;
  puStack_54 = puVar16;
  puStack_50 = auStack_40;
  piStack_4c = (int *)puVar21;
  FUN_0c2794b8(puVar3,&stack0x00000068,&stack0x00000008);
  if ((puVar3[0xc] & 3) == 0) {
    puVar3[0xc] = puVar3[0xc] | 1;
    puVar3[3] = 0xc349065;
    switch((char)puVar3[2]) {
    case '\x01':
      puVar2 = (uint *)FUN_0c27eac0();
      break;
    case '\x02':
      puVar2 = (uint *)FUN_0c27be68();
      break;
    case '\x03':
      puVar2 = (uint *)FUN_0c27ab5c();
      break;
    case '\x04':
      puStack_58 = puStack_54;
      puStack_54 = &stack0x00000090;
      puVar2 = (uint *)FUN_0c278a10();
      if (puVar2 == (uint *)0x0) goto code_r0x0c280914;
      piVar15 = (int *)puVar3[0xd];
      if (piVar15 == (int *)0x0) {
        FUN_0ca3dfe4(0x2cbe5e1c,0x7b);
code_r0x0c280956:
        piVar15 = (int *)0x0;
        FUN_0ca3dfe4(0x2cbe5e1c,0x7c);
        puVar3 = (uint *)*extraout_r1;
        iVar4 = extraout_r1[1];
        iVar14 = extraout_r1[2];
        iVar12 = piVar15[1];
        iVar7 = piVar15[2];
        *extraout_r1 = *piVar15;
        extraout_r1[1] = iVar12;
        extraout_r1[2] = iVar7;
        *piVar15 = (int)puVar3;
        piVar15[1] = iVar4;
        piVar15[2] = iVar14;
        extraout_r1[2] = (int)piVar15;
        piVar13 = (int *)*piVar15;
        bVar27 = piVar13 == piVar15;
        if (bVar27) {
          *piVar13 = (int)extraout_r1;
          piVar13 = (int *)piVar13[1];
        }
        if (!bVar27) {
          piVar15[1] = (int)extraout_r1;
        }
        if (piVar13 != (int *)0x0) {
          piVar13[2] = (int)piVar15;
        }
        if (*extraout_r1 != 0) {
          *(int **)(*extraout_r1 + 8) = extraout_r1;
        }
        if (extraout_r1[1] != 0) {
          *(int **)(extraout_r1[1] + 8) = extraout_r1;
        }
        puVar5 = (undefined4 *)piVar15[2];
        if (puVar5 != (undefined4 *)0x0) {
          piVar13 = (int *)*puVar5;
          if (piVar13 == extraout_r1) {
            *puVar5 = piVar15;
          }
          if (piVar13 != extraout_r1) {
            puVar5[1] = piVar15;
          }
          return puVar3;
        }
        *(int **)((uint)&puStack_58 >> 0x11) = piVar15;
        return puVar3;
      }
      if (puVar3 != (uint *)*piVar15) goto code_r0x0c280956;
      iVar4 = FUN_0c278a10(piVar15 + 8);
      if (iVar4 == 0) {
        uVar17 = puVar3[0xc];
        puVar2 = (uint *)0x0;
        if (-1 < (int)(uVar17 << 0x1d)) goto code_r0x0c280914;
code_r0x0c28091a:
        puVar3[0xc] = uVar17 & 0xfffffffb;
        if (-1 < (int)(uVar17 << 0x1c)) goto code_r0x0c280914;
        *(int *)(puVar3[1] + 4) = *(int *)(puVar3[1] + 4) + -1;
        uVar17 = puVar3[0xd];
        puVar10 = puStack_50;
        piVar15 = piStack_4c;
      }
      else {
        puVar2 = (uint *)FUN_0c278508(piVar15 + 8,&UNK_0c28087d);
        uVar17 = puVar3[0xc];
        if ((int)(uVar17 << 0x1d) < 0) goto code_r0x0c28091a;
code_r0x0c280914:
        uVar17 = puVar3[0xd];
        puVar10 = puStack_50;
        piVar15 = piStack_4c;
      }
      puStack_50 = puVar10;
      piStack_4c = piVar15;
      if (uVar17 != 0) {
        return puVar2;
      }
      goto FUN_0c2785d8;
    default:
      goto LAB_0c2785ca;
    case '\x06':
      puVar2 = (uint *)FUN_0c27bfcc();
      break;
    case '\a':
      puVar2 = (uint *)FUN_0c27ed40();
      break;
    case '\b':
      puVar2 = (uint *)FUN_0c2795ac();
      break;
    case '\t':
      puVar2 = (uint *)FUN_0c27bd04();
      break;
    case '\n':
      puVar2 = (uint *)FUN_0c280f10();
      break;
    case '\f':
      puVar2 = (uint *)FUN_0c281098();
      break;
    case '\r':
      puVar2 = (uint *)FUN_0c280eb0();
      break;
    case '\x0e':
      puVar2 = (uint *)FUN_0c27dcf8();
      break;
    case '\x0f':
      puVar2 = (uint *)FUN_0c27bafc();
      break;
    case '\x10':
      puVar2 = (uint *)FUN_0c27cd48();
    }
    if ((~puVar3[0xc] & 1) != 0) goto code_r0x0c2785b4;
    if (-1 < (int)(puVar3[0xc] << 0x1e)) {
      puVar3[0xb] = *(uint *)(puVar3[1] + 0xec);
      *(uint **)(puVar3[1] + 0xec) = puVar3;
      return puVar2;
    }
  }
  else {
    FUN_0ca3dfe4(0x2cbe4fbc,0x95,0);
code_r0x0c2785b4:
    FUN_0ca3dfe4(0x2cbe4fbc,0x102,0);
  }
  FUN_0ca3dfe4(0x2cbe4fbc,0x103);
LAB_0c2785ca:
  piVar15 = (int *)0xc2785d5;
  puVar3 = (uint *)FUN_0ca3dfe4(0x2cbe4fbc,0xdf,0);
  puVar10 = (undefined1 *)0x4a472300;
  ppuVar18 = &puStack_58;
FUN_0c2785d8:
  ppuVar18[-1] = (undefined1 *)piVar15;
  ppuVar18[-2] = puVar10;
  if ((~puVar3[0xc] & 1) == 0) {
    if (-1 < (int)(puVar3[0xc] << 0x1e)) {
      puVar3[0xb] = *(uint *)(puVar3[1] + 0xec);
      *(uint **)(puVar3[1] + 0xec) = puVar3;
      return puVar3;
    }
  }
  else {
    FUN_0ca3dfe4(0x2cbe4fbc,0x102,0);
  }
  FUN_0ca3dfe4(0x2cbe4fbc,0x103);
  ppuVar18[-3] = (undefined1 *)0x2004f8da;
  return (uint *)0x7fffffff;
}


