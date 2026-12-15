// FUN_0c285ca4 @ 0xc285ca4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c285ca4(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  uint *unaff_r4;
  int *piVar13;
  undefined4 unaff_r5;
  undefined4 *puVar14;
  uint *unaff_r6;
  undefined4 **ppuVar15;
  undefined4 **ppuVar16;
  uint uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  char cVar20;
  char cVar21;
  undefined8 uVar22;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  int *piStack_24;
  uint *puStack_20;
  
  puVar3 = (uint *)FUN_0ca4ef40(6,0,0x2cbe6720,0x15d);
  if (*(char *)(*(int *)(param_1 + 0xe8) + 8) != '\0') {
    return puVar3;
  }
  piVar13 = (int *)(param_1 + -8);
  if (*(int *)(*(int *)(param_1 + 0xe8) + 0xc) != 0) {
    FUN_0ca57f88();
  }
  puStack_20 = unaff_r4;
  FUN_0ca4ef40(6,0,0x2cbe66c0,0x12e,piVar13);
  puVar8 = *(undefined4 **)(param_1 + 0xdc);
  puVar5 = (undefined4 *)*puVar8;
  while (puVar14 = puVar5, (undefined4 *)(param_1 + 0xdc) != puVar8) {
    puVar5 = (undefined4 *)puVar8[1];
    puVar14[1] = puVar5;
    *puVar5 = *puVar8;
    *puVar8 = 0;
    puVar8[1] = 0;
    if ((code *)puVar8[2] != (code *)0x0) {
      (*(code *)puVar8[2])(puVar8[9],0xffffff83,puVar8 + 4,puVar8[3]);
    }
    FUN_0ca57f88(puVar8 + -0x19);
    puVar5 = (undefined4 *)*puVar14;
    puVar8 = puVar14;
  }
  iVar2 = *(int *)(param_1 + 0xe8);
  if ((*(char *)(iVar2 + 8) != '\0') && (piVar10 = *(int **)(param_1 + -4), piVar10 != (int *)0x0))
  {
    *(int **)(*piVar13 + 4) = piVar10;
    *piVar10 = *piVar13;
    *piVar13 = 0;
    *(undefined4 *)(param_1 + -4) = 0;
    iVar2 = *(int *)(param_1 + 0xe8);
  }
  if (*(int *)(iVar2 + 4) != 0) {
    iStack_3c = param_1 + 0x98;
    uStack_34 = 8;
    uStack_30 = 0;
    uVar6 = (uint)uStack_38 >> 8;
    uStack_38 = CONCAT31((int3)uVar6,2);
    uStack_40 = 3;
    puStack_28 = &uStack_40;
    (**(code **)(iVar2 + 4))(iVar2,0,&uStack_38);
  }
  puVar3 = puRam20133f48;
  cVar21 = SCARRY4((int)&uStack_40,0x20);
  cVar20 = (int)&puStack_20 < 0;
  puVar8 = (undefined4 *)0x20133f48;
  if (piVar13 == (int *)0x0) {
    return puRam20133f48;
  }
  ppuVar16 = (undefined4 **)&stack0xfffffff0;
  iVar2 = FUN_0ca57a5c();
  if (iVar2 == 0) {
    uVar18 = 0xca56dc5;
    uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar2 = (int)((ulonglong)uVar22 >> 0x20);
    puVar4 = (uint *)uVar22;
    if (cVar20 != cVar21) goto code_r0x0ca56e66;
    puStack_20 = puVar3;
    ppuVar15 = &puStack_28;
    piVar10 = (int *)(puVar4[1] & 0xfffffffc);
    puStack_28 = puVar8;
    piStack_24 = piVar13;
    if ((puVar4[1] & 1) == 0) {
      if ((int *)0xf < piVar10) {
        piVar13 = (int *)puVar4[3];
        puVar3 = (uint *)piVar13[2];
        if (puVar3 != puVar4) goto LAB_0ca56e2e;
        piVar13 = (int *)piVar13[1];
        if (piVar10 < (int *)((uint)piVar13 & 0xfffffffc)) goto LAB_0ca56e36;
        piVar13 = (int *)puVar3[2];
        if (piVar13 != (int *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar2 = (int)((ulonglong)uVar22 >> 0x20);
        *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + (int)piVar10;
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        puVar3 = *(uint **)((int)uVar22 + 4);
        if (*(uint **)(iVar2 + 0xc) < puVar3) {
          *(int **)(iVar2 + 0xc) = piVar10;
        }
        return puVar3;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((int *)0x7 < piVar10) {
      puVar3 = (uint *)(*(int *)(iVar2 + 8) + 1);
      *(uint **)(iVar2 + 8) = puVar3;
      *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + (int)piVar10;
      return puVar3;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)piVar13[3];
      cVar20 = SBORROW4((int)unaff_r6,(int)puVar3);
      if (unaff_r6 == puVar3) {
        if ((uint)piVar13[1] < 4) goto LAB_0ca56e04;
        piVar13 = (int *)(piVar13[1] & 0xfffffffc);
        cVar20 = SBORROW4((int)piVar13,(int)piVar10);
        if (piVar10 <= piVar13) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar21 = '\0';
      uVar18 = 0xca56e63;
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94);
      ppuVar16 = ppuVar15;
      if (cVar21 != cVar20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar2 = (int)((ulonglong)uVar22 >> 0x20);
      puVar4 = (uint *)uVar22;
      *(undefined4 *)((int)ppuVar16 + -4) = uVar18;
      *(undefined4 ***)((int)ppuVar16 + -8) = ppuVar16;
      *(uint **)((int)ppuVar16 + -0xc) = unaff_r6;
      *(uint **)((int)ppuVar16 + -0x10) = puVar3;
      *(int **)((int)ppuVar16 + -0x14) = piVar13;
      ppuVar15 = (undefined4 **)((int)ppuVar16 + -0x50);
      *(undefined4 *)((int)ppuVar16 + -0x4c) = 0;
      *(undefined4 *)((int)ppuVar16 + -0x48) = 0;
      *(undefined4 *)((int)ppuVar16 + -0x44) = 0;
      *(undefined4 *)((int)ppuVar16 + -0x40) = 0;
      *(undefined4 *)((int)ppuVar16 + -0x3c) = 0;
      *(undefined4 *)((int)ppuVar16 + -0x38) = 0;
      *(undefined4 *)((int)ppuVar16 + -0x50) = 0;
      FUN_0ca56f38(iVar2);
      FUN_0ca572b0(iVar2,0xca56dc9,(undefined1 *)((int)ppuVar16 + -0x50));
      iVar11 = *(int *)(iVar2 + 0x14);
      *(int *)((int)ppuVar16 + -0x40) = *(int *)((int)ppuVar16 + -0x40) + 0x170;
      iVar12 = *(int *)(iVar2 + 0x18);
      uVar18 = *(undefined4 *)(iVar2 + 0x164);
      *(int *)((int)ppuVar16 + -0x50) = iVar11 + 0x170;
      *(int *)((int)ppuVar16 + -0x38) = iVar12 + 0x170;
      FUN_0ca56148((undefined1 *)((int)ppuVar16 + -0x34),uVar18);
      piVar10 = (int *)(*(int *)((int)ppuVar16 + -0x40) + *(int *)((int)ppuVar16 + -0x3c));
      cVar20 = SBORROW4((int)piVar10,(int)*(int **)((int)ppuVar16 + -0x50));
      *(int *)((int)ppuVar16 + -0x40) =
           *(int *)((int)ppuVar16 + -0x40) - *(int *)((int)ppuVar16 + -0x20);
      *(int *)((int)ppuVar16 + -0x3c) =
           *(int *)((int)ppuVar16 + -0x20) + *(int *)((int)ppuVar16 + -0x3c);
      if (piVar10 == *(int **)((int)ppuVar16 + -0x50)) {
        uVar6 = *(uint *)((int)ppuVar16 + -0x4c);
        uVar9 = *(uint *)((int)ppuVar16 + -0x48);
        uVar17 = *(uint *)((int)ppuVar16 + -0x44);
        *puVar4 = *(uint *)((int)ppuVar16 + -0x50);
        puVar4[1] = uVar6;
        puVar4[2] = uVar9;
        puVar4[3] = uVar17;
        uVar6 = *(uint *)((int)ppuVar16 + -0x3c);
        uVar9 = *(uint *)((int)ppuVar16 + -0x38);
        puVar4[4] = *(uint *)((int)ppuVar16 + -0x40);
        puVar4[5] = uVar6;
        puVar4[6] = uVar9;
        return puVar4;
      }
      uVar19 = 0xca56ef3;
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar3 = (uint *)0x0;
      piVar13 = (int *)0x0;
      if (cVar20 == '\0') {
        *(undefined4 *)((int)ppuVar16 + -0x54) = uVar19;
        *(undefined1 **)((int)ppuVar16 + -0x58) = (undefined1 *)((int)ppuVar16 + -0x50);
        *(undefined4 *)((int)ppuVar16 + -0x5c) = 0;
        FUN_0ca5553c(uVar18,(undefined1 *)((int)ppuVar16 + -0x7c));
        *(undefined4 *)((int)ppuVar16 + -0x88) = *(undefined4 *)((int)ppuVar16 + -0x6c);
        *(undefined4 *)((int)ppuVar16 + -0x8c) = *(undefined4 *)((int)ppuVar16 + -0x78);
        *(undefined4 *)((int)ppuVar16 + -0x90) = *(undefined4 *)((int)ppuVar16 + -0x74);
        *(undefined4 *)((int)ppuVar16 + -0x94) = *(undefined4 *)((int)ppuVar16 + -0x7c);
        *(undefined4 *)((int)ppuVar16 + -0x98) = *(undefined4 *)((int)ppuVar16 + -0x70);
        puVar3 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar3;
      }
    } while( true );
  }
  if ((puVar3[0x59] == 0) || (puVar4 = (uint *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
    iVar2 = FUN_0ca42594(puVar3);
    if (iVar2 < 0) {
      puVar5 = (undefined4 *)0x0;
      iVar2 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar3,piVar13);
      uVar6 = *(uint *)(param_1 + -0xc);
      unaff_r6 = (uint *)(uVar6 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        puVar8 = (undefined4 *)0x2ce28000;
        uStack_40 = unaff_r5;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,piVar13,uStack_38,uStack_34,uStack_30,uStack_2c,
                     puStack_28,piStack_24,puStack_20);
        iVar2 = FUN_0ca42720(puVar3);
        if (iVar2 < 0) goto LAB_0ca56cc4;
        puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar3;
      }
      *(uint *)(param_1 + -0xc) = uVar6 & 0xfffffffe;
      uVar6 = uVar6 & 0xfffffffc;
      iVar2 = param_1 + -0x10;
      puVar3[7] = puVar3[7] - uVar6;
      puVar4 = (uint *)(iVar2 + uVar6);
      puVar8 = (undefined4 *)puVar4[1];
      if ((int)puVar8 << 0x1e < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)((int)puVar8 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar4 = uVar6;
        puVar4[1] = (uint)puVar8 | 2;
      }
      else {
        puVar8 = (undefined4 *)((uint)puVar8 & 0xfffffffc);
        unaff_r6 = (uint *)((int)puVar4 + (int)puVar8);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(undefined4 **)((int)puVar4 + (int)puVar8) != puVar8) goto LAB_0ca56cd8;
        uVar9 = puVar4[3];
        if (uVar9 == 0) goto LAB_0ca56d04;
        uVar17 = puVar4[2];
        *(uint *)(uVar9 + 8) = uVar17;
        if (uVar17 != 0) {
          *(uint *)(uVar17 + 0xc) = puVar4[3];
        }
        uVar6 = uVar6 + (int)puVar8;
        *(uint *)(param_1 + -0xc) = *(uint *)(param_1 + -0xc) & 3 | uVar6;
        *unaff_r6 = uVar6;
        puVar4 = unaff_r6;
      }
      if (*(int *)(param_1 + -0xc) << 0x1e < 0) {
        iVar2 = iVar2 - *(uint *)(param_1 + -0x10);
        puVar8 = *(undefined4 **)(iVar2 + 4);
        unaff_r6 = (uint *)((int)puVar8 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_1 + -0x10) != ((uint)puVar8 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar9 = *(uint *)(iVar2 + 0xc);
        if (uVar9 == 0) goto LAB_0ca56d0c;
        iVar11 = *(int *)(iVar2 + 8);
        *(int *)(uVar9 + 8) = iVar11;
        if (iVar11 != 0) {
          *(undefined4 *)(iVar11 + 0xc) = *(undefined4 *)(iVar2 + 0xc);
        }
        uVar6 = uVar6 + ((uint)puVar8 & 0xfffffffc);
        *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 3 | uVar6;
        *puVar4 = uVar6;
      }
      puVar5 = *(undefined4 **)(iVar2 + 4);
      puVar14 = (undefined4 *)((uint)puVar5 & 0xfffffffc);
      puVar8 = puVar5;
      if (puVar14 < (undefined4 *)0x10) goto LAB_0ca56cec;
      puVar8 = (undefined4 *)((int)puVar5 << 0x1f);
      if ((int)puVar8 < 0) goto LAB_0ca56cf8;
      if (puVar14 < (undefined4 *)0x400000) {
        iVar12 = (0x1f - LZCOUNT((uint)puVar5 >> 4)) * 0x10;
        iVar11 = iVar12 + 0x2c;
      }
      else {
        iVar11 = 0x14c;
        iVar12 = 0x120;
      }
      puVar8 = (undefined4 *)(iVar12 + (int)puVar3);
      uVar22 = CONCAT44((undefined4 *)(iVar11 + (int)puVar3),iVar2);
      puVar7 = (undefined4 *)(iVar11 + (int)puVar3);
      puVar1 = (undefined4 *)puVar8[0xd];
      if ((undefined4 *)puVar8[0xd] == (undefined4 *)0x0) {
        uVar9 = 0;
        goto LAB_0ca56d14;
      }
      do {
        puVar5 = puVar1;
        puVar8 = (undefined4 *)puVar5[1];
        if ((puVar8 == (undefined4 *)0x0) ||
           (puVar8 = (undefined4 *)((uint)puVar8 & 0xfffffffc), puVar14 <= puVar8)) {
          puVar7[2] = iVar2;
          *(undefined4 **)(iVar2 + 8) = puVar5;
          *(undefined4 **)(iVar2 + 0xc) = puVar7;
          puVar5[3] = iVar2;
          goto LAB_0ca56be2;
        }
        puVar8 = (undefined4 *)puVar5[2];
        puVar7 = puVar5;
        puVar1 = puVar8;
      } while (puVar8 != (undefined4 *)0x0);
    }
    puVar5[2] = iVar2;
    *(undefined4 **)(iVar2 + 8) = puVar8;
    *(undefined4 **)(iVar2 + 0xc) = puVar5;
LAB_0ca56be2:
    while (puVar4 = (uint *)FUN_0ca42720(puVar3), (int)puVar4 < 0) {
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
      uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar2 = (int)uVar22;
      puVar8[0xd] = iVar2;
      *(uint *)(iVar2 + 8) = uVar9;
      *(int *)(iVar2 + 0xc) = (int)((ulonglong)uVar22 >> 0x20);
    }
  }
  return puVar4;
}


