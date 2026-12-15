// FUN_0c1e0360 @ 0xc1e0360  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c1e0360(uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint *unaff_r6;
  int *piVar12;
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
  int *piStack_24;
  uint *puStack_20;
  uint *puStack_1c;
  
  piVar12 = (int *)*param_1;
  FUN_0ca57f88();
  puStack_1c = (uint *)0x2cc80bc0;
  if (*(char *)((int)piVar12 + 0x5c1) != '\0') {
    puStack_1c = (uint *)0x2cbf9150;
  }
  piStack_24 = (int *)0x2cd78958;
  uStack_28 = 0x2cbcd8d8;
  puStack_20 = (uint *)(piVar12 + 0xf);
  FUN_0ca4ef40(6,0,0x2cbcdd14,0x2cbcb8a4);
  if (*(char *)((int)piVar12 + 0x5c1) == '\0') {
    FUN_0c1df46c(piVar12 + 0xf);
    if ((*(byte *)(piVar12 + 7) >> 4 != 2) || ((*(byte *)(piVar12 + 7) & 0xf) != 0xf)) {
      FUN_0c1dfca0(piVar12,2);
    }
  }
  else {
    FUN_0c1dfbbc(piVar12);
    FUN_0c1dfca0(piVar12,0);
  }
  cVar18 = false;
  if (0 < piVar12[0x16a]) {
    iVar11 = 0;
    piVar7 = piVar12;
    do {
      FUN_0caaf5fc(piVar7[0xca]);
      piVar7[0xca] = 0;
      iVar11 = iVar11 + 1;
      cVar18 = SBORROW4(iVar11,piVar12[0x16a]);
      piVar7 = piVar7 + 3;
    } while (iVar11 < piVar12[0x16a]);
  }
  cVar17 = '\0';
  piVar12[0x16a] = 0;
  piVar12[0x16b] = 0;
  if (piVar12[2] != 0) {
    FUN_0c278508(piVar12[2],0xc1df329);
    piVar12[2] = 0;
  }
  if (piVar12[0x16e] != 0) {
    FUN_0c278508(piVar12[0x16e],0xc1df329);
  }
  piVar7 = (int *)piVar12[1];
  *(int **)(*piVar12 + 4) = piVar7;
  *piVar7 = *piVar12;
  puVar3 = puRam20133f48;
  uVar10 = 0x20133f48;
  if (piVar12 == (int *)0x0) {
    return puRam20133f48;
  }
  puVar2 = (uint *)&stack0xfffffff0;
  iVar11 = FUN_0ca57a5c();
  if (iVar11 == 0) {
    uVar15 = 0xca56dc5;
    uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar11 = (int)((ulonglong)uVar19 >> 0x20);
    puVar4 = (uint *)uVar19;
    if (cVar17 != cVar18) goto code_r0x0ca56e66;
    puStack_20 = puVar3;
    puVar13 = &uStack_28;
    piVar7 = (int *)(puVar4[1] & 0xfffffffc);
    uStack_28 = uVar10;
    piStack_24 = piVar12;
    puStack_1c = unaff_r6;
    if ((puVar4[1] & 1) == 0) {
      if ((int *)0xf < piVar7) {
        piVar12 = (int *)puVar4[3];
        puVar3 = (uint *)piVar12[2];
        if (puVar3 != puVar4) goto LAB_0ca56e2e;
        piVar12 = (int *)piVar12[1];
        if (piVar7 < (int *)((uint)piVar12 & 0xfffffffc)) goto LAB_0ca56e36;
        piVar12 = (int *)puVar3[2];
        if (piVar12 != (int *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar11 = (int)((ulonglong)uVar19 >> 0x20);
        *(int *)(iVar11 + 0x14) = *(int *)(iVar11 + 0x14) + (int)piVar7;
        *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
        puVar3 = *(uint **)((int)uVar19 + 4);
        if (*(uint **)(iVar11 + 0xc) < puVar3) {
          *(int **)(iVar11 + 0xc) = piVar7;
        }
        return puVar3;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((int *)0x7 < piVar7) {
      puVar3 = (uint *)(*(int *)(iVar11 + 8) + 1);
      *(uint **)(iVar11 + 8) = puVar3;
      *(int *)(iVar11 + 0x10) = *(int *)(iVar11 + 0x10) + (int)piVar7;
      return puVar3;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)piVar12[3];
      cVar18 = SBORROW4((int)unaff_r6,(int)puVar3);
      if (unaff_r6 == puVar3) {
        if ((uint)piVar12[1] < 4) goto LAB_0ca56e04;
        piVar12 = (int *)(piVar12[1] & 0xfffffffc);
        cVar18 = SBORROW4((int)piVar12,(int)piVar7);
        if (piVar7 <= piVar12) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar17 = '\0';
      uVar15 = 0xca56e63;
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar2 = puVar13;
      if (cVar17 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar11 = (int)((ulonglong)uVar19 >> 0x20);
      puVar4 = (uint *)uVar19;
      *(undefined4 *)((int)puVar2 + -4) = uVar15;
      *(uint **)((int)puVar2 + -8) = puVar2;
      *(uint **)((int)puVar2 + -0xc) = unaff_r6;
      *(uint **)((int)puVar2 + -0x10) = puVar3;
      *(int **)((int)puVar2 + -0x14) = piVar12;
      puVar13 = (uint *)((int)puVar2 + -0x50);
      *(undefined4 *)((int)puVar2 + -0x4c) = 0;
      *(undefined4 *)((int)puVar2 + -0x48) = 0;
      *(undefined4 *)((int)puVar2 + -0x44) = 0;
      *(undefined4 *)((int)puVar2 + -0x40) = 0;
      *(undefined4 *)((int)puVar2 + -0x3c) = 0;
      *(undefined4 *)((int)puVar2 + -0x38) = 0;
      *(undefined4 *)((int)puVar2 + -0x50) = 0;
      FUN_0ca56f38(iVar11);
      FUN_0ca572b0(iVar11,0xca56dc9,(undefined1 *)((int)puVar2 + -0x50));
      iVar8 = *(int *)(iVar11 + 0x14);
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
      iVar9 = *(int *)(iVar11 + 0x18);
      uVar15 = *(undefined4 *)(iVar11 + 0x164);
      *(int *)((int)puVar2 + -0x50) = iVar8 + 0x170;
      *(int *)((int)puVar2 + -0x38) = iVar9 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar15);
      piVar7 = (int *)(*(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c));
      cVar18 = SBORROW4((int)piVar7,(int)*(int **)((int)puVar2 + -0x50));
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
      *(int *)((int)puVar2 + -0x3c) = *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
      if (piVar7 == *(int **)((int)puVar2 + -0x50)) {
        uVar10 = *(uint *)((int)puVar2 + -0x4c);
        uVar5 = *(uint *)((int)puVar2 + -0x48);
        uVar6 = *(uint *)((int)puVar2 + -0x44);
        *puVar4 = *(uint *)((int)puVar2 + -0x50);
        puVar4[1] = uVar10;
        puVar4[2] = uVar5;
        puVar4[3] = uVar6;
        uVar10 = *(uint *)((int)puVar2 + -0x3c);
        uVar5 = *(uint *)((int)puVar2 + -0x38);
        puVar4[4] = *(uint *)((int)puVar2 + -0x40);
        puVar4[5] = uVar10;
        puVar4[6] = uVar5;
        return puVar4;
      }
      uVar16 = 0xca56ef3;
      uVar15 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar3 = (uint *)0x0;
      piVar12 = (int *)0x0;
      if (cVar18 == '\0') {
        *(undefined4 *)((int)puVar2 + -0x54) = uVar16;
        *(undefined1 **)((int)puVar2 + -0x58) = (undefined1 *)((int)puVar2 + -0x50);
        *(undefined4 *)((int)puVar2 + -0x5c) = 0;
        FUN_0ca5553c(uVar15,(undefined1 *)((int)puVar2 + -0x7c));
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
    iVar11 = FUN_0ca42594(puVar3);
    if (iVar11 < 0) {
      uVar5 = 0;
      piVar7 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar3,piVar12);
      uVar5 = piVar12[-1];
      unaff_r6 = (uint *)(uVar5 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar10 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,piVar12,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,piStack_24,puStack_20,puStack_1c);
        iVar11 = FUN_0ca42720(puVar3);
        if (iVar11 < 0) goto LAB_0ca56cc4;
        puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar3;
      }
      piVar12[-1] = uVar5 & 0xfffffffe;
      uVar5 = uVar5 & 0xfffffffc;
      piVar7 = piVar12 + -2;
      puVar3[7] = puVar3[7] - uVar5;
      puVar2 = (uint *)((int)piVar7 + uVar5);
      uVar10 = puVar2[1];
      if ((int)(uVar10 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar10 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar2 = uVar5;
        puVar2[1] = uVar10 | 2;
      }
      else {
        uVar10 = uVar10 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar2 + uVar10);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar2 + uVar10) != uVar10) goto LAB_0ca56cd8;
        uVar6 = puVar2[3];
        if (uVar6 == 0) goto LAB_0ca56d04;
        uVar14 = puVar2[2];
        *(uint *)(uVar6 + 8) = uVar14;
        if (uVar14 != 0) {
          *(uint *)(uVar14 + 0xc) = puVar2[3];
        }
        uVar5 = uVar5 + uVar10;
        piVar12[-1] = piVar12[-1] & 3U | uVar5;
        *unaff_r6 = uVar5;
        puVar2 = unaff_r6;
      }
      if (piVar12[-1] << 0x1e < 0) {
        piVar7 = (int *)((int)piVar7 - piVar12[-2]);
        uVar10 = piVar7[1];
        unaff_r6 = (uint *)(uVar10 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (piVar12[-2] != (uVar10 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar6 = piVar7[3];
        if (uVar6 == 0) goto LAB_0ca56d0c;
        iVar11 = piVar7[2];
        *(int *)(uVar6 + 8) = iVar11;
        if (iVar11 != 0) {
          *(int *)(iVar11 + 0xc) = piVar7[3];
        }
        uVar5 = uVar5 + (uVar10 & 0xfffffffc);
        piVar7[1] = piVar7[1] & 3U | uVar5;
        *puVar2 = uVar5;
      }
      uVar5 = piVar7[1];
      uVar6 = uVar5 & 0xfffffffc;
      uVar10 = uVar5;
      if (uVar6 < 0x10) goto LAB_0ca56cec;
      uVar10 = uVar5 << 0x1f;
      if ((int)uVar10 < 0) goto LAB_0ca56cf8;
      if (uVar6 < 0x400000) {
        iVar8 = (0x1f - LZCOUNT(uVar5 >> 4)) * 0x10;
        iVar11 = iVar8 + 0x2c;
      }
      else {
        iVar11 = 0x14c;
        iVar8 = 0x120;
      }
      uVar10 = iVar8 + (int)puVar3;
      uVar19 = CONCAT44(iVar11 + (int)puVar3,piVar7);
      uVar14 = iVar11 + (int)puVar3;
      uVar1 = *(uint *)(uVar10 + 0x34);
      if (*(uint *)(uVar10 + 0x34) == 0) {
        uVar6 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar5 = uVar1;
        uVar10 = *(uint *)(uVar5 + 4);
        if ((uVar10 == 0) || (uVar10 = uVar10 & 0xfffffffc, uVar6 <= uVar10)) {
          *(int **)(uVar14 + 8) = piVar7;
          piVar7[2] = uVar5;
          piVar7[3] = uVar14;
          *(int **)(uVar5 + 0xc) = piVar7;
          goto LAB_0ca56be2;
        }
        uVar10 = *(uint *)(uVar5 + 8);
        uVar14 = uVar5;
        uVar1 = uVar10;
      } while (uVar10 != 0);
    }
    *(int **)(uVar5 + 8) = piVar7;
    piVar7[2] = uVar10;
    piVar7[3] = uVar5;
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
      uVar6 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar11 = (int)uVar19;
      *(int *)(uVar10 + 0x34) = iVar11;
      *(uint *)(iVar11 + 8) = uVar6;
      *(int *)(iVar11 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
    }
  }
  return puVar2;
}


