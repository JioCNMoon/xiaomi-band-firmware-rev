// FUN_0c285bac @ 0xc285bac  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c285bac(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  int *piVar6;
  uint uVar7;
  undefined4 *puVar8;
  int *piVar9;
  uint uVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 *puVar15;
  uint *unaff_r6;
  undefined4 **ppuVar16;
  undefined4 **ppuVar17;
  uint uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  char cVar21;
  char cVar22;
  undefined8 uVar23;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  int *piStack_24;
  
  FUN_0ca4ef40(6,0,0x2cbe66c0,0x12e,param_1);
  piVar9 = (int *)param_1[0x39];
  piVar6 = (int *)*piVar9;
  while (piVar1 = piVar6, param_1 + 0x39 != piVar9) {
    piVar6 = (int *)piVar9[1];
    piVar1[1] = (int)piVar6;
    *piVar6 = *piVar9;
    *piVar9 = 0;
    piVar9[1] = 0;
    if ((code *)piVar9[2] != (code *)0x0) {
      (*(code *)piVar9[2])(piVar9[9],0xffffff83,piVar9 + 4,piVar9[3]);
    }
    FUN_0ca57f88(piVar9 + -0x19);
    piVar6 = (int *)*piVar1;
    piVar9 = piVar1;
  }
  iVar3 = param_1[0x3c];
  if ((*(char *)(iVar3 + 8) != '\0') && (piVar9 = (int *)param_1[1], piVar9 != (int *)0x0)) {
    *(int **)(*param_1 + 4) = piVar9;
    *piVar9 = *param_1;
    *param_1 = 0;
    param_1[1] = 0;
    iVar3 = param_1[0x3c];
  }
  if (*(int *)(iVar3 + 4) != 0) {
    piStack_3c = param_1 + 0x28;
    uStack_34 = 8;
    uStack_30 = 0;
    uVar7 = (uint)uStack_38 >> 8;
    uStack_38 = CONCAT31((int3)uVar7,2);
    uStack_40 = 3;
    puStack_28 = &uStack_40;
    (**(code **)(iVar3 + 4))(iVar3,0,&uStack_38);
  }
  puVar5 = puRam20133f48;
  cVar22 = SCARRY4((int)&uStack_40,0x20);
  cVar21 = (int)&stack0xffffffe0 < 0;
  puVar14 = (undefined4 *)0x20133f48;
  if (param_1 == (int *)0x0) {
    return puRam20133f48;
  }
  ppuVar17 = (undefined4 **)&stack0xfffffff0;
  iVar3 = FUN_0ca57a5c();
  if (iVar3 == 0) {
    uVar19 = 0xca56dc5;
    uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar3 = (int)((ulonglong)uVar23 >> 0x20);
    puVar4 = (uint *)uVar23;
    if (cVar21 != cVar22) goto code_r0x0ca56e66;
    ppuVar16 = &puStack_28;
    piVar9 = (int *)(puVar4[1] & 0xfffffffc);
    puStack_28 = puVar14;
    piStack_24 = param_1;
    if ((puVar4[1] & 1) == 0) {
      if ((int *)0xf < piVar9) {
        param_1 = (int *)puVar4[3];
        puVar5 = (uint *)param_1[2];
        if (puVar5 != puVar4) goto LAB_0ca56e2e;
        param_1 = (int *)param_1[1];
        if (piVar9 < (int *)((uint)param_1 & 0xfffffffc)) goto LAB_0ca56e36;
        param_1 = (int *)puVar5[2];
        if (param_1 != (int *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar3 = (int)((ulonglong)uVar23 >> 0x20);
        *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + (int)piVar9;
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        puVar5 = *(uint **)((int)uVar23 + 4);
        if (*(uint **)(iVar3 + 0xc) < puVar5) {
          *(int **)(iVar3 + 0xc) = piVar9;
        }
        return puVar5;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((int *)0x7 < piVar9) {
      puVar5 = (uint *)(*(int *)(iVar3 + 8) + 1);
      *(uint **)(iVar3 + 8) = puVar5;
      *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + (int)piVar9;
      return puVar5;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar23 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)param_1[3];
      cVar21 = SBORROW4((int)unaff_r6,(int)puVar5);
      if (unaff_r6 == puVar5) {
        if ((uint)param_1[1] < 4) goto LAB_0ca56e04;
        param_1 = (int *)(param_1[1] & 0xfffffffc);
        cVar21 = SBORROW4((int)param_1,(int)piVar9);
        if (piVar9 <= param_1) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar22 = '\0';
      uVar19 = 0xca56e63;
      uVar23 = FUN_0ca3dfe4(0x2ccfdb94);
      ppuVar17 = ppuVar16;
      if (cVar22 != cVar21) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar3 = (int)((ulonglong)uVar23 >> 0x20);
      puVar4 = (uint *)uVar23;
      *(undefined4 *)((int)ppuVar17 + -4) = uVar19;
      *(undefined4 ***)((int)ppuVar17 + -8) = ppuVar17;
      *(uint **)((int)ppuVar17 + -0xc) = unaff_r6;
      *(uint **)((int)ppuVar17 + -0x10) = puVar5;
      *(int **)((int)ppuVar17 + -0x14) = param_1;
      ppuVar16 = (undefined4 **)((int)ppuVar17 + -0x50);
      *(undefined4 *)((int)ppuVar17 + -0x4c) = 0;
      *(undefined4 *)((int)ppuVar17 + -0x48) = 0;
      *(undefined4 *)((int)ppuVar17 + -0x44) = 0;
      *(undefined4 *)((int)ppuVar17 + -0x40) = 0;
      *(undefined4 *)((int)ppuVar17 + -0x3c) = 0;
      *(undefined4 *)((int)ppuVar17 + -0x38) = 0;
      *(undefined4 *)((int)ppuVar17 + -0x50) = 0;
      FUN_0ca56f38(iVar3);
      FUN_0ca572b0(iVar3,0xca56dc9,(undefined1 *)((int)ppuVar17 + -0x50));
      iVar12 = *(int *)(iVar3 + 0x14);
      *(int *)((int)ppuVar17 + -0x40) = *(int *)((int)ppuVar17 + -0x40) + 0x170;
      iVar13 = *(int *)(iVar3 + 0x18);
      uVar19 = *(undefined4 *)(iVar3 + 0x164);
      *(int *)((int)ppuVar17 + -0x50) = iVar12 + 0x170;
      *(int *)((int)ppuVar17 + -0x38) = iVar13 + 0x170;
      FUN_0ca56148((undefined1 *)((int)ppuVar17 + -0x34),uVar19);
      piVar9 = (int *)(*(int *)((int)ppuVar17 + -0x40) + *(int *)((int)ppuVar17 + -0x3c));
      cVar21 = SBORROW4((int)piVar9,(int)*(int **)((int)ppuVar17 + -0x50));
      *(int *)((int)ppuVar17 + -0x40) =
           *(int *)((int)ppuVar17 + -0x40) - *(int *)((int)ppuVar17 + -0x20);
      *(int *)((int)ppuVar17 + -0x3c) =
           *(int *)((int)ppuVar17 + -0x20) + *(int *)((int)ppuVar17 + -0x3c);
      if (piVar9 == *(int **)((int)ppuVar17 + -0x50)) {
        uVar7 = *(uint *)((int)ppuVar17 + -0x4c);
        uVar10 = *(uint *)((int)ppuVar17 + -0x48);
        uVar18 = *(uint *)((int)ppuVar17 + -0x44);
        *puVar4 = *(uint *)((int)ppuVar17 + -0x50);
        puVar4[1] = uVar7;
        puVar4[2] = uVar10;
        puVar4[3] = uVar18;
        uVar7 = *(uint *)((int)ppuVar17 + -0x3c);
        uVar10 = *(uint *)((int)ppuVar17 + -0x38);
        puVar4[4] = *(uint *)((int)ppuVar17 + -0x40);
        puVar4[5] = uVar7;
        puVar4[6] = uVar10;
        return puVar4;
      }
      uVar20 = 0xca56ef3;
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar5 = (uint *)0x0;
      param_1 = (int *)0x0;
      if (cVar21 == '\0') {
        *(undefined4 *)((int)ppuVar17 + -0x54) = uVar20;
        *(undefined1 **)((int)ppuVar17 + -0x58) = (undefined1 *)((int)ppuVar17 + -0x50);
        *(undefined4 *)((int)ppuVar17 + -0x5c) = 0;
        FUN_0ca5553c(uVar19,(undefined1 *)((int)ppuVar17 + -0x7c));
        *(undefined4 *)((int)ppuVar17 + -0x88) = *(undefined4 *)((int)ppuVar17 + -0x6c);
        *(undefined4 *)((int)ppuVar17 + -0x8c) = *(undefined4 *)((int)ppuVar17 + -0x78);
        *(undefined4 *)((int)ppuVar17 + -0x90) = *(undefined4 *)((int)ppuVar17 + -0x74);
        *(undefined4 *)((int)ppuVar17 + -0x94) = *(undefined4 *)((int)ppuVar17 + -0x7c);
        *(undefined4 *)((int)ppuVar17 + -0x98) = *(undefined4 *)((int)ppuVar17 + -0x70);
        puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar5;
      }
    } while( true );
  }
  if ((puVar5[0x59] == 0) || (puVar4 = (uint *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
    iVar3 = FUN_0ca42594(puVar5);
    if (iVar3 < 0) {
      puVar11 = (undefined4 *)0x0;
      piVar9 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar5,param_1);
      uVar7 = param_1[-1];
      unaff_r6 = (uint *)(uVar7 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        puVar14 = (undefined4 *)0x2ce28000;
        uStack_40 = unaff_r5;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_1,uStack_38,uStack_34,uStack_30,uStack_2c,
                     puStack_28,piStack_24,unaff_r4);
        iVar3 = FUN_0ca42720(puVar5);
        if (iVar3 < 0) goto LAB_0ca56cc4;
        puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar5;
      }
      param_1[-1] = uVar7 & 0xfffffffe;
      uVar7 = uVar7 & 0xfffffffc;
      piVar9 = param_1 + -2;
      puVar5[7] = puVar5[7] - uVar7;
      puVar4 = (uint *)((int)piVar9 + uVar7);
      puVar14 = (undefined4 *)puVar4[1];
      if ((int)puVar14 << 0x1e < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)((int)puVar14 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar4 = uVar7;
        puVar4[1] = (uint)puVar14 | 2;
      }
      else {
        puVar14 = (undefined4 *)((uint)puVar14 & 0xfffffffc);
        unaff_r6 = (uint *)((int)puVar4 + (int)puVar14);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(undefined4 **)((int)puVar4 + (int)puVar14) != puVar14) goto LAB_0ca56cd8;
        uVar10 = puVar4[3];
        if (uVar10 == 0) goto LAB_0ca56d04;
        uVar18 = puVar4[2];
        *(uint *)(uVar10 + 8) = uVar18;
        if (uVar18 != 0) {
          *(uint *)(uVar18 + 0xc) = puVar4[3];
        }
        uVar7 = uVar7 + (int)puVar14;
        param_1[-1] = param_1[-1] & 3U | uVar7;
        *unaff_r6 = uVar7;
        puVar4 = unaff_r6;
      }
      if (param_1[-1] << 0x1e < 0) {
        piVar9 = (int *)((int)piVar9 - param_1[-2]);
        puVar14 = (undefined4 *)piVar9[1];
        unaff_r6 = (uint *)((int)puVar14 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_1[-2] != ((uint)puVar14 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar10 = piVar9[3];
        if (uVar10 == 0) goto LAB_0ca56d0c;
        iVar3 = piVar9[2];
        *(int *)(uVar10 + 8) = iVar3;
        if (iVar3 != 0) {
          *(int *)(iVar3 + 0xc) = piVar9[3];
        }
        uVar7 = uVar7 + ((uint)puVar14 & 0xfffffffc);
        piVar9[1] = piVar9[1] & 3U | uVar7;
        *puVar4 = uVar7;
      }
      puVar11 = (undefined4 *)piVar9[1];
      puVar15 = (undefined4 *)((uint)puVar11 & 0xfffffffc);
      puVar14 = puVar11;
      if (puVar15 < (undefined4 *)0x10) goto LAB_0ca56cec;
      puVar14 = (undefined4 *)((int)puVar11 << 0x1f);
      if ((int)puVar14 < 0) goto LAB_0ca56cf8;
      if (puVar15 < (undefined4 *)0x400000) {
        iVar12 = (0x1f - LZCOUNT((uint)puVar11 >> 4)) * 0x10;
        iVar3 = iVar12 + 0x2c;
      }
      else {
        iVar3 = 0x14c;
        iVar12 = 0x120;
      }
      puVar14 = (undefined4 *)(iVar12 + (int)puVar5);
      uVar23 = CONCAT44((undefined4 *)(iVar3 + (int)puVar5),piVar9);
      puVar8 = (undefined4 *)(iVar3 + (int)puVar5);
      puVar2 = (undefined4 *)puVar14[0xd];
      if ((undefined4 *)puVar14[0xd] == (undefined4 *)0x0) {
        uVar10 = 0;
        goto LAB_0ca56d14;
      }
      do {
        puVar11 = puVar2;
        puVar14 = (undefined4 *)puVar11[1];
        if ((puVar14 == (undefined4 *)0x0) ||
           (puVar14 = (undefined4 *)((uint)puVar14 & 0xfffffffc), puVar15 <= puVar14)) {
          puVar8[2] = piVar9;
          piVar9[2] = (int)puVar11;
          piVar9[3] = (int)puVar8;
          puVar11[3] = piVar9;
          goto LAB_0ca56be2;
        }
        puVar14 = (undefined4 *)puVar11[2];
        puVar8 = puVar11;
        puVar2 = puVar14;
      } while (puVar14 != (undefined4 *)0x0);
    }
    puVar11[2] = piVar9;
    piVar9[2] = (int)puVar14;
    piVar9[3] = (int)puVar11;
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
      uVar10 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar3 = (int)uVar23;
      puVar14[0xd] = iVar3;
      *(uint *)(iVar3 + 8) = uVar10;
      *(int *)(iVar3 + 0xc) = (int)((ulonglong)uVar23 >> 0x20);
    }
  }
  return puVar4;
}


