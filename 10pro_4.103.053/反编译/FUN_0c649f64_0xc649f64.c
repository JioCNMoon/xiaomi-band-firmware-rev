// FUN_0c649f64 @ 0xc649f64  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c649f64(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  int *piVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint *unaff_r6;
  uint *puVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  char cVar17;
  char cVar18;
  undefined8 uVar19;
  undefined1 auStack_1d8 [4];
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined1 auStack_1c8 [360];
  int *piStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  int *piStack_48;
  uint *puStack_44;
  undefined4 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  int *piStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  
  func_0x0c596e18(auStack_1c8,0,0x1b0);
  uStack_1d4 = 0xc871e21;
  uStack_1d0 = 0;
  uStack_1cc = 0;
  piVar2 = (int *)FUN_0ca57fd4(0x18);
  if (piVar2 == (int *)0x0) {
    return (uint *)0x0;
  }
  piVar2[2] = 0;
  piVar2[3] = 0;
  piVar2[4] = 0;
  piVar2[5] = 0;
  iVar3 = FUN_0ca4e878(param_1);
  *piVar2 = iVar3;
  iVar4 = FUN_0ca4e878(param_2);
  piVar2[1] = iVar4;
  if (iVar3 == 0) {
    cVar17 = '\0';
    cVar18 = iVar4 < 0;
  }
  else {
    cVar18 = iVar4 < 0;
    cVar17 = '\0';
    if (iVar4 == 0) {
      FUN_0ca57f88(iVar3);
      goto LAB_0c64a062;
    }
    FUN_0c8a99ac(auStack_1c8,0x320000);
    FUN_0c8a99bc(auStack_1c8,0xb);
    FUN_0c8a993c(auStack_1c8,1);
    FUN_0c8a992c(auStack_1c8,piVar2);
    FUN_0c8a91dc(auStack_1c8,0xc64a0a1);
    FUN_0c8a91ec(auStack_1c8,0xc649eb1);
    FUN_0c8a9284(auStack_1c8,0);
    FUN_0c8a9264(auStack_1c8,0xffffffff);
    cVar17 = SCARRY4((int)auStack_1d8,4);
    FUN_0c8a9ba8(auStack_1c8,&uStack_1d4,0);
    FUN_0c8a994c(auStack_1c8,0xb,1);
    FUN_0c8a9aa4(auStack_1c8,0x2cc53bc8,0x2cc533b0,1);
    cVar18 = '\0';
    FUN_0c8a92cc(auStack_1c8);
    FUN_0c8a9274(auStack_1c8,300);
    puVar5 = (uint *)FUN_0c8a9314(auStack_1c8);
    if (puVar5 != (uint *)0x0) {
      return puVar5;
    }
    if (*piVar2 != 0) {
      FUN_0ca57f88();
    }
    iVar4 = piVar2[1];
  }
  if (iVar4 != 0) {
    FUN_0ca57f88();
  }
LAB_0c64a062:
  puVar5 = puRam20133f48;
  uVar12 = 0x20133f48;
  if (piVar2 == (int *)0x0) {
    return puRam20133f48;
  }
  puVar6 = (uint *)&stack0xfffffff0;
  iVar3 = FUN_0ca57a5c();
  if (iVar3 == 0) {
    uVar15 = 0xca56dc5;
    uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar3 = (int)((ulonglong)uVar19 >> 0x20);
    puVar8 = (uint *)uVar19;
    if (cVar18 != cVar17) goto code_r0x0ca56e66;
    puStack_20 = puVar5;
    puVar13 = &uStack_28;
    piVar7 = (int *)(puVar8[1] & 0xfffffffc);
    uStack_28 = uVar12;
    piStack_24 = piVar2;
    if ((puVar8[1] & 1) == 0) {
      if ((int *)0xf < piVar7) {
        piVar2 = (int *)puVar8[3];
        puVar5 = (uint *)piVar2[2];
        if (puVar5 != puVar8) goto LAB_0ca56e2e;
        piVar2 = (int *)piVar2[1];
        if (piVar7 < (int *)((uint)piVar2 & 0xfffffffc)) goto LAB_0ca56e36;
        piVar2 = (int *)puVar5[2];
        if (piVar2 != (int *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar3 = (int)((ulonglong)uVar19 >> 0x20);
        *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + (int)piVar7;
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        puVar5 = *(uint **)((int)uVar19 + 4);
        if (*(uint **)(iVar3 + 0xc) < puVar5) {
          *(int **)(iVar3 + 0xc) = piVar7;
        }
        return puVar5;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((int *)0x7 < piVar7) {
      puVar5 = (uint *)(*(int *)(iVar3 + 8) + 1);
      *(uint **)(iVar3 + 8) = puVar5;
      *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + (int)piVar7;
      return puVar5;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)piVar2[3];
      cVar17 = SBORROW4((int)unaff_r6,(int)puVar5);
      if (unaff_r6 == puVar5) {
        if ((uint)piVar2[1] < 4) goto LAB_0ca56e04;
        piVar2 = (int *)(piVar2[1] & 0xfffffffc);
        cVar17 = SBORROW4((int)piVar2,(int)piVar7);
        if (piVar7 <= piVar2) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar18 = '\0';
      uVar15 = 0xca56e63;
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar6 = puVar13;
      if (cVar18 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar3 = (int)((ulonglong)uVar19 >> 0x20);
      puVar8 = (uint *)uVar19;
      *(undefined4 *)((int)puVar6 + -4) = uVar15;
      *(uint **)((int)puVar6 + -8) = puVar6;
      *(uint **)((int)puVar6 + -0xc) = unaff_r6;
      *(uint **)((int)puVar6 + -0x10) = puVar5;
      *(int **)((int)puVar6 + -0x14) = piVar2;
      puVar13 = (uint *)((int)puVar6 + -0x50);
      *(undefined4 *)((int)puVar6 + -0x4c) = 0;
      *(undefined4 *)((int)puVar6 + -0x48) = 0;
      *(undefined4 *)((int)puVar6 + -0x44) = 0;
      *(undefined4 *)((int)puVar6 + -0x40) = 0;
      *(undefined4 *)((int)puVar6 + -0x3c) = 0;
      *(undefined4 *)((int)puVar6 + -0x38) = 0;
      *(undefined4 *)((int)puVar6 + -0x50) = 0;
      FUN_0ca56f38(iVar3);
      FUN_0ca572b0(iVar3,0xca56dc9,(undefined1 *)((int)puVar6 + -0x50));
      iVar4 = *(int *)(iVar3 + 0x14);
      *(int *)((int)puVar6 + -0x40) = *(int *)((int)puVar6 + -0x40) + 0x170;
      iVar11 = *(int *)(iVar3 + 0x18);
      uVar15 = *(undefined4 *)(iVar3 + 0x164);
      *(int *)((int)puVar6 + -0x50) = iVar4 + 0x170;
      *(int *)((int)puVar6 + -0x38) = iVar11 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar6 + -0x34),uVar15);
      piVar7 = (int *)(*(int *)((int)puVar6 + -0x40) + *(int *)((int)puVar6 + -0x3c));
      cVar17 = SBORROW4((int)piVar7,(int)*(int **)((int)puVar6 + -0x50));
      *(int *)((int)puVar6 + -0x40) = *(int *)((int)puVar6 + -0x40) - *(int *)((int)puVar6 + -0x20);
      *(int *)((int)puVar6 + -0x3c) = *(int *)((int)puVar6 + -0x20) + *(int *)((int)puVar6 + -0x3c);
      if (piVar7 == *(int **)((int)puVar6 + -0x50)) {
        uVar12 = *(uint *)((int)puVar6 + -0x4c);
        uVar9 = *(uint *)((int)puVar6 + -0x48);
        uVar10 = *(uint *)((int)puVar6 + -0x44);
        *puVar8 = *(uint *)((int)puVar6 + -0x50);
        puVar8[1] = uVar12;
        puVar8[2] = uVar9;
        puVar8[3] = uVar10;
        uVar12 = *(uint *)((int)puVar6 + -0x3c);
        uVar9 = *(uint *)((int)puVar6 + -0x38);
        puVar8[4] = *(uint *)((int)puVar6 + -0x40);
        puVar8[5] = uVar12;
        puVar8[6] = uVar9;
        return puVar8;
      }
      uVar16 = 0xca56ef3;
      uVar15 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar5 = (uint *)0x0;
      piVar2 = (int *)0x0;
      if (cVar17 == '\0') {
        *(undefined4 *)((int)puVar6 + -0x54) = uVar16;
        *(undefined1 **)((int)puVar6 + -0x58) = (undefined1 *)((int)puVar6 + -0x50);
        *(undefined4 *)((int)puVar6 + -0x5c) = 0;
        FUN_0ca5553c(uVar15,(undefined1 *)((int)puVar6 + -0x7c));
        *(undefined4 *)((int)puVar6 + -0x88) = *(undefined4 *)((int)puVar6 + -0x6c);
        *(undefined4 *)((int)puVar6 + -0x8c) = *(undefined4 *)((int)puVar6 + -0x78);
        *(undefined4 *)((int)puVar6 + -0x90) = *(undefined4 *)((int)puVar6 + -0x74);
        *(undefined4 *)((int)puVar6 + -0x94) = *(undefined4 *)((int)puVar6 + -0x7c);
        *(undefined4 *)((int)puVar6 + -0x98) = *(undefined4 *)((int)puVar6 + -0x70);
        puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar5;
      }
    } while( true );
  }
  if ((puVar5[0x59] == 0) || (puVar6 = (uint *)FUN_0ca55ee0(), (int)puVar6 < 0)) {
    iVar3 = FUN_0ca42594(puVar5);
    if (iVar3 < 0) {
      uVar9 = 0;
      piVar7 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar5,piVar2);
      uVar9 = piVar2[-1];
      unaff_r6 = (uint *)(uVar9 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uStack_40 = uStack_1c;
        puStack_44 = puStack_20;
        uVar12 = 0x2ce28000;
        piStack_48 = piStack_24;
        uStack_4c = uStack_28;
        uStack_50 = uStack_2c;
        uStack_54 = uStack_30;
        uStack_58 = uStack_34;
        uStack_5c = uStack_38;
        piStack_60 = piVar2;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar3 = FUN_0ca42720(puVar5);
        if (iVar3 < 0) goto LAB_0ca56cc4;
        puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar5;
      }
      piVar2[-1] = uVar9 & 0xfffffffe;
      uVar9 = uVar9 & 0xfffffffc;
      piVar7 = piVar2 + -2;
      puVar5[7] = puVar5[7] - uVar9;
      puVar6 = (uint *)((int)piVar7 + uVar9);
      uVar12 = puVar6[1];
      if ((int)(uVar12 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar12 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar6 = uVar9;
        puVar6[1] = uVar12 | 2;
      }
      else {
        uVar12 = uVar12 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar6 + uVar12);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar6 + uVar12) != uVar12) goto LAB_0ca56cd8;
        uVar10 = puVar6[3];
        if (uVar10 == 0) goto LAB_0ca56d04;
        uVar14 = puVar6[2];
        *(uint *)(uVar10 + 8) = uVar14;
        if (uVar14 != 0) {
          *(uint *)(uVar14 + 0xc) = puVar6[3];
        }
        uVar9 = uVar9 + uVar12;
        piVar2[-1] = piVar2[-1] & 3U | uVar9;
        *unaff_r6 = uVar9;
        puVar6 = unaff_r6;
      }
      if (piVar2[-1] << 0x1e < 0) {
        piVar7 = (int *)((int)piVar7 - piVar2[-2]);
        uVar12 = piVar7[1];
        unaff_r6 = (uint *)(uVar12 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (piVar2[-2] != (uVar12 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar10 = piVar7[3];
        if (uVar10 == 0) goto LAB_0ca56d0c;
        iVar3 = piVar7[2];
        *(int *)(uVar10 + 8) = iVar3;
        if (iVar3 != 0) {
          *(int *)(iVar3 + 0xc) = piVar7[3];
        }
        uVar9 = uVar9 + (uVar12 & 0xfffffffc);
        piVar7[1] = piVar7[1] & 3U | uVar9;
        *puVar6 = uVar9;
      }
      uVar9 = piVar7[1];
      uVar10 = uVar9 & 0xfffffffc;
      uVar12 = uVar9;
      if (uVar10 < 0x10) goto LAB_0ca56cec;
      uVar12 = uVar9 << 0x1f;
      if ((int)uVar12 < 0) goto LAB_0ca56cf8;
      if (uVar10 < 0x400000) {
        iVar4 = (0x1f - LZCOUNT(uVar9 >> 4)) * 0x10;
        iVar3 = iVar4 + 0x2c;
      }
      else {
        iVar3 = 0x14c;
        iVar4 = 0x120;
      }
      uVar12 = iVar4 + (int)puVar5;
      uVar19 = CONCAT44(iVar3 + (int)puVar5,piVar7);
      uVar14 = iVar3 + (int)puVar5;
      uVar1 = *(uint *)(uVar12 + 0x34);
      if (*(uint *)(uVar12 + 0x34) == 0) {
        uVar10 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar9 = uVar1;
        uVar12 = *(uint *)(uVar9 + 4);
        if ((uVar12 == 0) || (uVar12 = uVar12 & 0xfffffffc, uVar10 <= uVar12)) {
          *(int **)(uVar14 + 8) = piVar7;
          piVar7[2] = uVar9;
          piVar7[3] = uVar14;
          *(int **)(uVar9 + 0xc) = piVar7;
          goto LAB_0ca56be2;
        }
        uVar12 = *(uint *)(uVar9 + 8);
        uVar14 = uVar9;
        uVar1 = uVar12;
      } while (uVar12 != 0);
    }
    *(int **)(uVar9 + 8) = piVar7;
    piVar7[2] = uVar12;
    piVar7[3] = uVar9;
LAB_0ca56be2:
    while (puVar6 = (uint *)FUN_0ca42720(puVar5), (int)puVar6 < 0) {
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
      uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar3 = (int)uVar19;
      *(int *)(uVar12 + 0x34) = iVar3;
      *(uint *)(iVar3 + 8) = uVar10;
      *(int *)(iVar3 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
    }
  }
  return puVar6;
}


