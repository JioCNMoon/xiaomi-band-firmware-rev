// FUN_0ca6bcb8 @ 0xca6bcb8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0ca6bcb8(int param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  uint *unaff_r6;
  uint uVar12;
  uint *puVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  char cVar17;
  char cVar18;
  undefined8 uVar19;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  
  uVar12 = *(uint *)(param_1 + 0x24);
  cVar17 = '\0';
  if (uVar12 == 0) {
    FUN_0ca3dfe4(0x2ccff748,0x3a,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  FUN_0ca67c64(uVar12 + 0x20c);
  FUN_0ca4284c(uVar12 + 0x220);
  FUN_0ca4284c(uVar12 + 0x2a4);
  FUN_0ca4284c(uVar12 + 0x328);
  piVar11 = *(int **)(uVar12 + 0x3a8);
  if (piVar11 != (int *)0x0) {
    piVar9 = (int *)*piVar11;
    cVar17 = SCARRY4((int)piVar11,4);
    FUN_0ca4284c(piVar11 + 1);
    FUN_0ca57f88(piVar11);
    while (piVar9 != (int *)0x0) {
      iVar10 = *piVar9;
      FUN_0ca4284c(piVar9 + 1);
      FUN_0ca57f88(piVar9);
      cVar17 = '\0';
      piVar9 = (int *)iVar10;
    }
  }
  if (*(int *)(uVar12 + 0x130) != 0) {
    FUN_0ca57f88();
    *(undefined4 *)(uVar12 + 0x130) = 0;
  }
  if (*(int *)(uVar12 + 0x144) != 0) {
    FUN_0ca57f88();
    *(undefined4 *)(uVar12 + 0x144) = 0;
  }
  if (*(int *)(uVar12 + 0x148) != 0) {
    FUN_0ca57f88();
    *(undefined4 *)(uVar12 + 0x148) = 0;
  }
  if (*(int *)(uVar12 + 0x3d8) != 0) {
    FUN_0ca57f88();
    *(undefined4 *)(uVar12 + 0x3d8) = 0;
  }
  FUN_0ca3fe88(uVar12);
  FUN_0ca4284c(uVar12 + 0x1c);
  cVar18 = '\0';
  *(undefined4 *)(param_1 + 0x24) = 0;
  puVar2 = puRam20133f48;
  uVar8 = 0x20133f48;
  if (uVar12 == 0) {
    return puRam20133f48;
  }
  puVar1 = (uint *)&stack0xfffffff0;
  iVar10 = FUN_0ca57a5c();
  if (iVar10 == 0) {
    uVar15 = 0xca56dc5;
    uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar10 = (int)((ulonglong)uVar19 >> 0x20);
    puVar3 = (uint *)uVar19;
    if (cVar18 != cVar17) goto code_r0x0ca56e66;
    puStack_20 = puVar2;
    puVar13 = &uStack_28;
    uVar4 = puVar3[1] & 0xfffffffc;
    uStack_28 = uVar8;
    uStack_24 = uVar12;
    if ((puVar3[1] & 1) == 0) {
      if (0xf < uVar4) {
        uVar12 = puVar3[3];
        puVar2 = *(uint **)(uVar12 + 8);
        if (puVar2 != puVar3) goto LAB_0ca56e2e;
        uVar12 = *(uint *)(uVar12 + 4);
        if (uVar4 < (uVar12 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar12 = puVar2[2];
        if (uVar12 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar10 = (int)((ulonglong)uVar19 >> 0x20);
        *(uint *)(iVar10 + 0x14) = *(int *)(iVar10 + 0x14) + uVar4;
        *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
        puVar2 = *(uint **)((int)uVar19 + 4);
        if (*(uint **)(iVar10 + 0xc) < puVar2) {
          *(uint *)(iVar10 + 0xc) = uVar4;
        }
        return puVar2;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar4) {
      puVar2 = (uint *)(*(int *)(iVar10 + 8) + 1);
      *(uint **)(iVar10 + 8) = puVar2;
      *(uint *)(iVar10 + 0x10) = *(int *)(iVar10 + 0x10) + uVar4;
      return puVar2;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(uVar12 + 0xc);
      cVar17 = SBORROW4((int)unaff_r6,(int)puVar2);
      if (unaff_r6 == puVar2) {
        if (*(uint *)(uVar12 + 4) < 4) goto LAB_0ca56e04;
        uVar12 = *(uint *)(uVar12 + 4) & 0xfffffffc;
        cVar17 = SBORROW4(uVar12,uVar4);
        if (uVar4 <= uVar12) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar18 = '\0';
      uVar15 = 0xca56e63;
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar1 = puVar13;
      if (cVar18 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar10 = (int)((ulonglong)uVar19 >> 0x20);
      puVar3 = (uint *)uVar19;
      *(undefined4 *)((int)puVar1 + -4) = uVar15;
      *(uint **)((int)puVar1 + -8) = puVar1;
      *(uint **)((int)puVar1 + -0xc) = unaff_r6;
      *(uint **)((int)puVar1 + -0x10) = puVar2;
      *(uint *)((int)puVar1 + -0x14) = uVar12;
      puVar13 = (uint *)((int)puVar1 + -0x50);
      *(undefined4 *)((int)puVar1 + -0x4c) = 0;
      *(undefined4 *)((int)puVar1 + -0x48) = 0;
      *(undefined4 *)((int)puVar1 + -0x44) = 0;
      *(undefined4 *)((int)puVar1 + -0x40) = 0;
      *(undefined4 *)((int)puVar1 + -0x3c) = 0;
      *(undefined4 *)((int)puVar1 + -0x38) = 0;
      *(undefined4 *)((int)puVar1 + -0x50) = 0;
      FUN_0ca56f38(iVar10);
      FUN_0ca572b0(iVar10,0xca56dc9,(undefined1 *)((int)puVar1 + -0x50));
      iVar6 = *(int *)(iVar10 + 0x14);
      *(int *)((int)puVar1 + -0x40) = *(int *)((int)puVar1 + -0x40) + 0x170;
      iVar7 = *(int *)(iVar10 + 0x18);
      uVar15 = *(undefined4 *)(iVar10 + 0x164);
      *(int *)((int)puVar1 + -0x50) = iVar6 + 0x170;
      *(int *)((int)puVar1 + -0x38) = iVar7 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar1 + -0x34),uVar15);
      uVar4 = *(int *)((int)puVar1 + -0x40) + *(int *)((int)puVar1 + -0x3c);
      cVar17 = SBORROW4(uVar4,*(uint *)((int)puVar1 + -0x50));
      *(int *)((int)puVar1 + -0x40) = *(int *)((int)puVar1 + -0x40) - *(int *)((int)puVar1 + -0x20);
      *(int *)((int)puVar1 + -0x3c) = *(int *)((int)puVar1 + -0x20) + *(int *)((int)puVar1 + -0x3c);
      if (uVar4 == *(uint *)((int)puVar1 + -0x50)) {
        uVar12 = *(uint *)((int)puVar1 + -0x4c);
        uVar8 = *(uint *)((int)puVar1 + -0x48);
        uVar4 = *(uint *)((int)puVar1 + -0x44);
        *puVar3 = *(uint *)((int)puVar1 + -0x50);
        puVar3[1] = uVar12;
        puVar3[2] = uVar8;
        puVar3[3] = uVar4;
        uVar12 = *(uint *)((int)puVar1 + -0x3c);
        uVar8 = *(uint *)((int)puVar1 + -0x38);
        puVar3[4] = *(uint *)((int)puVar1 + -0x40);
        puVar3[5] = uVar12;
        puVar3[6] = uVar8;
        return puVar3;
      }
      uVar16 = 0xca56ef3;
      uVar15 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar2 = (uint *)0x0;
      uVar12 = 0;
      if (cVar17 == '\0') {
        *(undefined4 *)((int)puVar1 + -0x54) = uVar16;
        *(undefined1 **)((int)puVar1 + -0x58) = (undefined1 *)((int)puVar1 + -0x50);
        *(undefined4 *)((int)puVar1 + -0x5c) = 0;
        FUN_0ca5553c(uVar15,(undefined1 *)((int)puVar1 + -0x7c));
        *(undefined4 *)((int)puVar1 + -0x88) = *(undefined4 *)((int)puVar1 + -0x6c);
        *(undefined4 *)((int)puVar1 + -0x8c) = *(undefined4 *)((int)puVar1 + -0x78);
        *(undefined4 *)((int)puVar1 + -0x90) = *(undefined4 *)((int)puVar1 + -0x74);
        *(undefined4 *)((int)puVar1 + -0x94) = *(undefined4 *)((int)puVar1 + -0x7c);
        *(undefined4 *)((int)puVar1 + -0x98) = *(undefined4 *)((int)puVar1 + -0x70);
        puVar2 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar2;
      }
    } while( true );
  }
  if ((puVar2[0x59] == 0) || (puVar1 = (uint *)FUN_0ca55ee0(), (int)puVar1 < 0)) {
    iVar10 = FUN_0ca42594(puVar2);
    if (iVar10 < 0) {
      uVar12 = 0;
      iVar10 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar2,uVar12);
      uVar4 = *(uint *)(uVar12 - 4);
      unaff_r6 = (uint *)(uVar4 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar8 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar12,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,uStack_24,puStack_20,uStack_1c);
        iVar10 = FUN_0ca42720(puVar2);
        if (iVar10 < 0) goto LAB_0ca56cc4;
        puVar2 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar2;
      }
      *(uint *)(uVar12 - 4) = uVar4 & 0xfffffffe;
      uVar4 = uVar4 & 0xfffffffc;
      iVar10 = uVar12 - 8;
      puVar2[7] = puVar2[7] - uVar4;
      puVar1 = (uint *)(iVar10 + uVar4);
      uVar8 = puVar1[1];
      if ((int)(uVar8 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar8 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar1 = uVar4;
        puVar1[1] = uVar8 | 2;
      }
      else {
        uVar8 = uVar8 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar1 + uVar8);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar1 + uVar8) != uVar8) goto LAB_0ca56cd8;
        uVar5 = puVar1[3];
        if (uVar5 == 0) goto LAB_0ca56d04;
        uVar14 = puVar1[2];
        *(uint *)(uVar5 + 8) = uVar14;
        if (uVar14 != 0) {
          *(uint *)(uVar14 + 0xc) = puVar1[3];
        }
        uVar4 = uVar4 + uVar8;
        *(uint *)(uVar12 - 4) = *(uint *)(uVar12 - 4) & 3 | uVar4;
        *unaff_r6 = uVar4;
        puVar1 = unaff_r6;
      }
      if (*(int *)(uVar12 - 4) << 0x1e < 0) {
        iVar10 = iVar10 - *(uint *)(uVar12 - 8);
        uVar8 = *(uint *)(iVar10 + 4);
        unaff_r6 = (uint *)(uVar8 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(uVar12 - 8) != (uVar8 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar5 = *(uint *)(iVar10 + 0xc);
        if (uVar5 == 0) goto LAB_0ca56d0c;
        iVar6 = *(int *)(iVar10 + 8);
        *(int *)(uVar5 + 8) = iVar6;
        if (iVar6 != 0) {
          *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(iVar10 + 0xc);
        }
        uVar4 = uVar4 + (uVar8 & 0xfffffffc);
        *(uint *)(iVar10 + 4) = *(uint *)(iVar10 + 4) & 3 | uVar4;
        *puVar1 = uVar4;
      }
      uVar12 = *(uint *)(iVar10 + 4);
      uVar4 = uVar12 & 0xfffffffc;
      uVar8 = uVar12;
      if (uVar4 < 0x10) goto LAB_0ca56cec;
      uVar8 = uVar12 << 0x1f;
      if ((int)uVar8 < 0) goto LAB_0ca56cf8;
      if (uVar4 < 0x400000) {
        iVar7 = (0x1f - LZCOUNT(uVar12 >> 4)) * 0x10;
        iVar6 = iVar7 + 0x2c;
      }
      else {
        iVar6 = 0x14c;
        iVar7 = 0x120;
      }
      uVar8 = iVar7 + (int)puVar2;
      uVar19 = CONCAT44(iVar6 + (int)puVar2,iVar10);
      uVar5 = iVar6 + (int)puVar2;
      uVar14 = *(uint *)(uVar8 + 0x34);
      if (*(uint *)(uVar8 + 0x34) == 0) {
        uVar5 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar12 = uVar14;
        uVar8 = *(uint *)(uVar12 + 4);
        if ((uVar8 == 0) || (uVar8 = uVar8 & 0xfffffffc, uVar4 <= uVar8)) {
          *(int *)(uVar5 + 8) = iVar10;
          *(uint *)(iVar10 + 8) = uVar12;
          *(uint *)(iVar10 + 0xc) = uVar5;
          *(int *)(uVar12 + 0xc) = iVar10;
          goto LAB_0ca56be2;
        }
        uVar8 = *(uint *)(uVar12 + 8);
        uVar5 = uVar12;
        uVar14 = uVar8;
      } while (uVar8 != 0);
    }
    *(int *)(uVar12 + 8) = iVar10;
    *(uint *)(iVar10 + 8) = uVar8;
    *(uint *)(iVar10 + 0xc) = uVar12;
LAB_0ca56be2:
    while (puVar1 = (uint *)FUN_0ca42720(puVar2), (int)puVar1 < 0) {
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
      uVar5 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar10 = (int)uVar19;
      *(int *)(uVar8 + 0x34) = iVar10;
      *(uint *)(iVar10 + 8) = uVar5;
      *(int *)(iVar10 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
    }
  }
  return puVar1;
}


