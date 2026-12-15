// FUN_0c3c4e28 @ 0xc3c4e28  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Removing unreachable block (ram,0x0c3c5dd2) */
/* WARNING: Removing unreachable block (ram,0x0c3c5948) */
/* WARNING: Removing unreachable block (ram,0x0c3c59bc) */
/* WARNING: Removing unreachable block (ram,0x0c3c597e) */
/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c3c4e28(undefined4 param_1)

{
  undefined *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  int *piVar8;
  uint uVar9;
  undefined *puVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined *puVar13;
  undefined *puVar14;
  undefined *unaff_r4;
  int iVar15;
  undefined *puVar16;
  uint *unaff_r6;
  undefined **ppuVar17;
  undefined **ppuVar18;
  uint uVar19;
  undefined4 uVar20;
  char cVar21;
  char cVar22;
  char cVar23;
  undefined8 uVar24;
  undefined4 *in_stack_00000000;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined *puStack_28;
  int *piStack_24;
  uint *puStack_20;
  undefined1 auStack_10 [4];
  
  piVar8 = *(int **)*in_stack_00000000;
  FUN_0c3a0924();
  piVar3 = (int *)FUN_0c3a094c();
  if (piVar3 == (int *)0x0) {
    FUN_0ca3dfe4(0x2cc11fe8,0x43,0);
    puVar14 = unaff_r4;
LAB_0c3c5dec:
    puStack_28 = puVar14;
    FUN_0c3c5000(3,0x2cc125f0,0x2cc12624,0x138);
    piVar4 = piVar8;
LAB_0c3c5dc4:
    cVar23 = SCARRY4((int)&puStack_20,4);
    cVar22 = (int)&stack0xffffffe4 < 0;
  }
  else {
    piVar4 = (int *)ps_record_2(0x160,1);
    if (piVar4 == (int *)0x0) {
      puVar7 = (uint *)FUN_0ca4ef74(3,0x2cc124f8);
      return puVar7;
    }
    piVar4[0x54] = piVar8[2];
    piVar4[0x55] = piVar8[3];
    piVar4[0x53] = piVar8[1];
    iVar5 = FUN_0c3a1168(param_1);
    piVar4[0x56] = iVar5;
    if (*piVar3 == 0) {
      FUN_0c3c5000(3,0x2cc1252c,0x2cc12624,0x127);
      iVar5 = 200;
      uVar11 = 0x2cc12560;
    }
    else {
      if (((*piVar8 != 0) && (iVar5 = FUN_0c3b726c(), iVar5 == 0)) &&
         (piVar8 = (int *)FUN_0c3b7048(piVar3[1],*piVar8), piVar8 != (int *)0x0)) {
        *piVar4 = (int)piVar4;
        puStack_28 = &UNK_0c3c5a01;
        puVar14 = (undefined *)FUN_0c27ff30(*piVar3,piVar4,piVar8,0);
        piVar4 = piVar8;
        if (puVar14 != (undefined *)0x0) goto LAB_0c3c5dec;
        goto LAB_0c3c5dc4;
      }
      iVar5 = 0xca;
      uVar11 = 0x2cc12570;
    }
    puStack_20 = (uint *)0x0;
    cVar23 = SCARRY4((int)&puStack_20,4);
    cVar22 = (int)&stack0xffffffe4 < 0;
    iVar15 = piVar4[0x56];
    iVar2 = FUN_0c3a11b8(iVar15);
    if (iVar2 == 0) {
      if (iVar5 == 0) {
        iVar5 = FUN_0c3a0bd0(iVar15,piVar4[0x53]);
        cVar22 = iVar5 < 0;
        cVar21 = '\0';
        cVar23 = '\0';
        if (iVar5 == 0) {
          cVar22 = '\0';
          FUN_0c3c5000(3,0x2cc11118,0x2cc12398,0x89);
          cVar23 = cVar21;
        }
      }
      else {
        iVar5 = FUN_0c3a0bd0(iVar15,piVar4[0x54],uVar11,iVar5);
        cVar22 = iVar5 < 0;
        cVar23 = '\0';
        if (iVar5 == 0) {
          cVar22 = '\0';
          FUN_0c3c5000(3,0x2cc112d8,0x2cc12398,0x84);
        }
      }
      iVar5 = FUN_0c3a0bd0(iVar15,piVar4[0x55]);
      if (iVar5 == 0) {
        cVar22 = '\0';
        FUN_0c3c5000(3,0x2cc123a8,0x2cc12398,0x8c);
      }
      FUN_0c3a0c34(iVar15,piVar4[0x53]);
      FUN_0c3a0c34(iVar15,piVar4[0x54]);
      FUN_0c3a0c34(iVar15,piVar4[0x55]);
    }
    FUN_0c3a1188(iVar15);
    FUN_0c27f214(piVar4);
  }
  puVar7 = puRam20133f48;
  puVar14 = (undefined *)0x20133f48;
  if (piVar4 == (int *)0x0) {
    return puRam20133f48;
  }
  ppuVar18 = (undefined **)auStack_10;
  iVar5 = FUN_0ca57a5c();
  if (iVar5 == 0) {
    uVar11 = 0xca56dc5;
    uVar24 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar5 = (int)((ulonglong)uVar24 >> 0x20);
    puVar6 = (uint *)uVar24;
    if (cVar22 != cVar23) goto code_r0x0ca56e66;
    puStack_20 = puVar7;
    ppuVar17 = &puStack_28;
    piVar3 = (int *)(puVar6[1] & 0xfffffffc);
    puStack_28 = puVar14;
    piStack_24 = piVar4;
    if ((puVar6[1] & 1) == 0) {
      if ((int *)0xf < piVar3) {
        piVar4 = (int *)puVar6[3];
        puVar7 = (uint *)piVar4[2];
        if (puVar7 != puVar6) goto LAB_0ca56e2e;
        piVar4 = (int *)piVar4[1];
        if (piVar3 < (int *)((uint)piVar4 & 0xfffffffc)) goto LAB_0ca56e36;
        piVar4 = (int *)puVar7[2];
        if (piVar4 != (int *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar5 = (int)((ulonglong)uVar24 >> 0x20);
        *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + (int)piVar3;
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        puVar7 = *(uint **)((int)uVar24 + 4);
        if (*(uint **)(iVar5 + 0xc) < puVar7) {
          *(int **)(iVar5 + 0xc) = piVar3;
        }
        return puVar7;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((int *)0x7 < piVar3) {
      puVar7 = (uint *)(*(int *)(iVar5 + 8) + 1);
      *(uint **)(iVar5 + 8) = puVar7;
      *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + (int)piVar3;
      return puVar7;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar24 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)piVar4[3];
      cVar23 = SBORROW4((int)unaff_r6,(int)puVar7);
      if (unaff_r6 == puVar7) {
        if ((uint)piVar4[1] < 4) goto LAB_0ca56e04;
        piVar4 = (int *)(piVar4[1] & 0xfffffffc);
        cVar23 = SBORROW4((int)piVar4,(int)piVar3);
        if (piVar3 <= piVar4) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar22 = '\0';
      uVar11 = 0xca56e63;
      uVar24 = FUN_0ca3dfe4(0x2ccfdb94);
      ppuVar18 = ppuVar17;
      if (cVar22 != cVar23) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar5 = (int)((ulonglong)uVar24 >> 0x20);
      puVar6 = (uint *)uVar24;
      *(undefined4 *)((int)ppuVar18 + -4) = uVar11;
      *(undefined ***)((int)ppuVar18 + -8) = ppuVar18;
      *(uint **)((int)ppuVar18 + -0xc) = unaff_r6;
      *(uint **)((int)ppuVar18 + -0x10) = puVar7;
      *(int **)((int)ppuVar18 + -0x14) = piVar4;
      ppuVar17 = (undefined **)((int)ppuVar18 + -0x50);
      *(undefined4 *)((int)ppuVar18 + -0x4c) = 0;
      *(undefined4 *)((int)ppuVar18 + -0x48) = 0;
      *(undefined4 *)((int)ppuVar18 + -0x44) = 0;
      *(undefined4 *)((int)ppuVar18 + -0x40) = 0;
      *(undefined4 *)((int)ppuVar18 + -0x3c) = 0;
      *(undefined4 *)((int)ppuVar18 + -0x38) = 0;
      *(undefined4 *)((int)ppuVar18 + -0x50) = 0;
      FUN_0ca56f38(iVar5);
      FUN_0ca572b0(iVar5,0xca56dc9,(undefined1 *)((int)ppuVar18 + -0x50));
      iVar2 = *(int *)(iVar5 + 0x14);
      *(int *)((int)ppuVar18 + -0x40) = *(int *)((int)ppuVar18 + -0x40) + 0x170;
      iVar15 = *(int *)(iVar5 + 0x18);
      uVar11 = *(undefined4 *)(iVar5 + 0x164);
      *(int *)((int)ppuVar18 + -0x50) = iVar2 + 0x170;
      *(int *)((int)ppuVar18 + -0x38) = iVar15 + 0x170;
      FUN_0ca56148((undefined1 *)((int)ppuVar18 + -0x34),uVar11);
      piVar3 = (int *)(*(int *)((int)ppuVar18 + -0x40) + *(int *)((int)ppuVar18 + -0x3c));
      cVar23 = SBORROW4((int)piVar3,(int)*(int **)((int)ppuVar18 + -0x50));
      *(int *)((int)ppuVar18 + -0x40) =
           *(int *)((int)ppuVar18 + -0x40) - *(int *)((int)ppuVar18 + -0x20);
      *(int *)((int)ppuVar18 + -0x3c) =
           *(int *)((int)ppuVar18 + -0x20) + *(int *)((int)ppuVar18 + -0x3c);
      if (piVar3 == *(int **)((int)ppuVar18 + -0x50)) {
        uVar9 = *(uint *)((int)ppuVar18 + -0x4c);
        uVar12 = *(uint *)((int)ppuVar18 + -0x48);
        uVar19 = *(uint *)((int)ppuVar18 + -0x44);
        *puVar6 = *(uint *)((int)ppuVar18 + -0x50);
        puVar6[1] = uVar9;
        puVar6[2] = uVar12;
        puVar6[3] = uVar19;
        uVar9 = *(uint *)((int)ppuVar18 + -0x3c);
        uVar12 = *(uint *)((int)ppuVar18 + -0x38);
        puVar6[4] = *(uint *)((int)ppuVar18 + -0x40);
        puVar6[5] = uVar9;
        puVar6[6] = uVar12;
        return puVar6;
      }
      uVar20 = 0xca56ef3;
      uVar11 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar7 = (uint *)0x0;
      piVar4 = (int *)0x0;
      if (cVar23 == '\0') {
        *(undefined4 *)((int)ppuVar18 + -0x54) = uVar20;
        *(undefined1 **)((int)ppuVar18 + -0x58) = (undefined1 *)((int)ppuVar18 + -0x50);
        *(undefined4 *)((int)ppuVar18 + -0x5c) = 0;
        FUN_0ca5553c(uVar11,(undefined1 *)((int)ppuVar18 + -0x7c));
        *(undefined4 *)((int)ppuVar18 + -0x88) = *(undefined4 *)((int)ppuVar18 + -0x6c);
        *(undefined4 *)((int)ppuVar18 + -0x8c) = *(undefined4 *)((int)ppuVar18 + -0x78);
        *(undefined4 *)((int)ppuVar18 + -0x90) = *(undefined4 *)((int)ppuVar18 + -0x74);
        *(undefined4 *)((int)ppuVar18 + -0x94) = *(undefined4 *)((int)ppuVar18 + -0x7c);
        *(undefined4 *)((int)ppuVar18 + -0x98) = *(undefined4 *)((int)ppuVar18 + -0x70);
        puVar7 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar7;
      }
    } while( true );
  }
  if ((puVar7[0x59] == 0) || (puVar6 = (uint *)FUN_0ca55ee0(), (int)puVar6 < 0)) {
    iVar5 = FUN_0ca42594(puVar7);
    if (iVar5 < 0) {
      puVar13 = (undefined *)0x0;
      piVar3 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar7,piVar4);
      uVar9 = piVar4[-1];
      unaff_r6 = (uint *)(uVar9 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        puVar14 = (undefined *)0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,piVar4,uStack_38,uStack_34,uStack_30,uStack_2c,
                     puStack_28,piStack_24,puStack_20,unaff_r4);
        iVar5 = FUN_0ca42720(puVar7);
        if (iVar5 < 0) goto LAB_0ca56cc4;
        puVar7 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar7;
      }
      piVar4[-1] = uVar9 & 0xfffffffe;
      uVar9 = uVar9 & 0xfffffffc;
      piVar3 = piVar4 + -2;
      puVar7[7] = puVar7[7] - uVar9;
      puVar6 = (uint *)((int)piVar3 + uVar9);
      puVar14 = (undefined *)puVar6[1];
      if ((int)puVar14 << 0x1e < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)((int)puVar14 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar6 = uVar9;
        puVar6[1] = (uint)puVar14 | 2;
      }
      else {
        puVar14 = (undefined *)((uint)puVar14 & 0xfffffffc);
        unaff_r6 = (uint *)((int)puVar6 + (int)puVar14);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(undefined **)((int)puVar6 + (int)puVar14) != puVar14) goto LAB_0ca56cd8;
        uVar12 = puVar6[3];
        if (uVar12 == 0) goto LAB_0ca56d04;
        uVar19 = puVar6[2];
        *(uint *)(uVar12 + 8) = uVar19;
        if (uVar19 != 0) {
          *(uint *)(uVar19 + 0xc) = puVar6[3];
        }
        uVar9 = uVar9 + (int)puVar14;
        piVar4[-1] = piVar4[-1] & 3U | uVar9;
        *unaff_r6 = uVar9;
        puVar6 = unaff_r6;
      }
      if (piVar4[-1] << 0x1e < 0) {
        piVar3 = (int *)((int)piVar3 - piVar4[-2]);
        puVar14 = (undefined *)piVar3[1];
        unaff_r6 = (uint *)((int)puVar14 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (piVar4[-2] != ((uint)puVar14 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar12 = piVar3[3];
        if (uVar12 == 0) goto LAB_0ca56d0c;
        iVar5 = piVar3[2];
        *(int *)(uVar12 + 8) = iVar5;
        if (iVar5 != 0) {
          *(int *)(iVar5 + 0xc) = piVar3[3];
        }
        uVar9 = uVar9 + ((uint)puVar14 & 0xfffffffc);
        piVar3[1] = piVar3[1] & 3U | uVar9;
        *puVar6 = uVar9;
      }
      puVar13 = (undefined *)piVar3[1];
      puVar16 = (undefined *)((uint)puVar13 & 0xfffffffc);
      puVar14 = puVar13;
      if (puVar16 < (undefined *)0x10) goto LAB_0ca56cec;
      puVar14 = (undefined *)((int)puVar13 << 0x1f);
      if ((int)puVar14 < 0) goto LAB_0ca56cf8;
      if (puVar16 < (undefined *)0x400000) {
        iVar2 = (0x1f - LZCOUNT((uint)puVar13 >> 4)) * 0x10;
        iVar5 = iVar2 + 0x2c;
      }
      else {
        iVar5 = 0x14c;
        iVar2 = 0x120;
      }
      puVar14 = (undefined *)(iVar2 + (int)puVar7);
      uVar24 = CONCAT44((undefined *)(iVar5 + (int)puVar7),piVar3);
      puVar10 = (undefined *)(iVar5 + (int)puVar7);
      puVar1 = *(undefined **)(puVar14 + 0x34);
      if (*(undefined **)(puVar14 + 0x34) == (undefined *)0x0) {
        uVar12 = 0;
        goto LAB_0ca56d14;
      }
      do {
        puVar13 = puVar1;
        puVar14 = *(undefined **)(puVar13 + 4);
        if ((puVar14 == (undefined *)0x0) ||
           (puVar14 = (undefined *)((uint)puVar14 & 0xfffffffc), puVar16 <= puVar14)) {
          *(int **)(puVar10 + 8) = piVar3;
          piVar3[2] = (int)puVar13;
          piVar3[3] = (int)puVar10;
          *(int **)(puVar13 + 0xc) = piVar3;
          goto LAB_0ca56be2;
        }
        puVar14 = *(undefined **)(puVar13 + 8);
        puVar10 = puVar13;
        puVar1 = puVar14;
      } while (puVar14 != (undefined *)0x0);
    }
    *(int **)(puVar13 + 8) = piVar3;
    piVar3[2] = (int)puVar14;
    piVar3[3] = (int)puVar13;
LAB_0ca56be2:
    while (puVar6 = (uint *)FUN_0ca42720(puVar7), (int)puVar6 < 0) {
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
      iVar5 = (int)uVar24;
      *(int *)(puVar14 + 0x34) = iVar5;
      *(uint *)(iVar5 + 8) = uVar12;
      *(int *)(iVar5 + 0xc) = (int)((ulonglong)uVar24 >> 0x20);
    }
  }
  return puVar6;
}


