// FUN_0c4f5ba4 @ 0xc4f5ba4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c4f5ba4(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  int *piVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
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
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  int *piStack_24;
  uint *puStack_20;
  undefined4 in_stack_ffffffe4;
  undefined4 uStack_10;
  
  piVar9 = (int *)param_1[2];
  if (piVar9 == (int *)0x0) {
    return param_1;
  }
  cVar18 = piVar9[2] < 0;
  cVar17 = '\0';
  uStack_10 = param_4;
  if ((0 < piVar9[2]) && (*piVar9 != 0)) {
    FUN_0ca57f88();
    piVar9 = (int *)param_1[2];
  }
  if (piVar9[1] != 0) {
    puVar2 = (uint *)FUN_0ca57f88();
    piVar9 = (int *)param_1[2];
    if (piVar9 == (int *)0x0) {
      return puVar2;
    }
  }
  puVar2 = puRam20133f48;
  uVar12 = 0x20133f48;
  if (piVar9 == (int *)0x0) {
    return puRam20133f48;
  }
  puVar3 = &uStack_10;
  iVar5 = FUN_0ca57a5c();
  if (iVar5 == 0) {
    uVar15 = 0xca56dc5;
    uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar5 = (int)((ulonglong)uVar19 >> 0x20);
    puVar6 = (uint *)uVar19;
    if (cVar18 != cVar17) goto code_r0x0ca56e66;
    puStack_20 = puVar2;
    puVar13 = &uStack_28;
    piVar4 = (int *)(puVar6[1] & 0xfffffffc);
    uStack_28 = uVar12;
    piStack_24 = piVar9;
    if ((puVar6[1] & 1) == 0) {
      if ((int *)0xf < piVar4) {
        piVar9 = (int *)puVar6[3];
        puVar2 = (uint *)piVar9[2];
        if (puVar2 != puVar6) goto LAB_0ca56e2e;
        piVar9 = (int *)piVar9[1];
        if (piVar4 < (int *)((uint)piVar9 & 0xfffffffc)) goto LAB_0ca56e36;
        piVar9 = (int *)puVar2[2];
        if (piVar9 != (int *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar5 = (int)((ulonglong)uVar19 >> 0x20);
        *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + (int)piVar4;
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        puVar2 = *(uint **)((int)uVar19 + 4);
        if (*(uint **)(iVar5 + 0xc) < puVar2) {
          *(int **)(iVar5 + 0xc) = piVar4;
        }
        return puVar2;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((int *)0x7 < piVar4) {
      puVar2 = (uint *)(*(int *)(iVar5 + 8) + 1);
      *(uint **)(iVar5 + 8) = puVar2;
      *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + (int)piVar4;
      return puVar2;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)piVar9[3];
      cVar18 = SBORROW4((int)unaff_r6,(int)puVar2);
      if (unaff_r6 == puVar2) {
        if ((uint)piVar9[1] < 4) goto LAB_0ca56e04;
        piVar9 = (int *)(piVar9[1] & 0xfffffffc);
        cVar18 = SBORROW4((int)piVar9,(int)piVar4);
        if (piVar4 <= piVar9) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar17 = '\0';
      uVar15 = 0xca56e63;
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar3 = puVar13;
      if (cVar17 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar5 = (int)((ulonglong)uVar19 >> 0x20);
      puVar6 = (uint *)uVar19;
      puVar3[-1] = uVar15;
      puVar3[-2] = (uint)puVar3;
      puVar3[-3] = (uint)unaff_r6;
      puVar3[-4] = (uint)puVar2;
      puVar3[-5] = (uint)piVar9;
      puVar13 = puVar3 + -0x14;
      puVar3[-0x13] = 0;
      puVar3[-0x12] = 0;
      puVar3[-0x11] = 0;
      puVar3[-0x10] = 0;
      puVar3[-0xf] = 0;
      puVar3[-0xe] = 0;
      puVar3[-0x14] = 0;
      FUN_0ca56f38(iVar5);
      FUN_0ca572b0(iVar5,0xca56dc9,puVar3 + -0x14);
      iVar10 = *(int *)(iVar5 + 0x14);
      puVar3[-0x10] = puVar3[-0x10] + 0x170;
      iVar11 = *(int *)(iVar5 + 0x18);
      uVar15 = *(undefined4 *)(iVar5 + 0x164);
      puVar3[-0x14] = iVar10 + 0x170;
      puVar3[-0xe] = iVar11 + 0x170;
      FUN_0ca56148(puVar3 + -0xd,uVar15);
      piVar4 = (int *)(puVar3[-0x10] + puVar3[-0xf]);
      cVar18 = SBORROW4((int)piVar4,(int)puVar3[-0x14]);
      puVar3[-0x10] = puVar3[-0x10] - puVar3[-8];
      puVar3[-0xf] = puVar3[-8] + puVar3[-0xf];
      if (piVar4 == (int *)puVar3[-0x14]) {
        uVar12 = puVar3[-0x13];
        uVar7 = puVar3[-0x12];
        uVar8 = puVar3[-0x11];
        *puVar6 = puVar3[-0x14];
        puVar6[1] = uVar12;
        puVar6[2] = uVar7;
        puVar6[3] = uVar8;
        uVar12 = puVar3[-0xf];
        uVar7 = puVar3[-0xe];
        puVar6[4] = puVar3[-0x10];
        puVar6[5] = uVar12;
        puVar6[6] = uVar7;
        return puVar6;
      }
      uVar16 = 0xca56ef3;
      uVar15 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar2 = (uint *)0x0;
      piVar9 = (int *)0x0;
      if (cVar18 == '\0') {
        puVar3[-0x15] = uVar16;
        puVar3[-0x16] = (uint)(puVar3 + -0x14);
        puVar3[-0x17] = 0;
        FUN_0ca5553c(uVar15,puVar3 + -0x1f);
        puVar3[-0x22] = puVar3[-0x1b];
        puVar3[-0x23] = puVar3[-0x1e];
        puVar3[-0x24] = puVar3[-0x1d];
        puVar3[-0x25] = puVar3[-0x1f];
        puVar3[-0x26] = puVar3[-0x1c];
        puVar2 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar2;
      }
    } while( true );
  }
  if ((puVar2[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
    iVar5 = FUN_0ca42594(puVar2);
    if (iVar5 < 0) {
      uVar7 = 0;
      piVar4 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar2,piVar9);
      uVar7 = piVar9[-1];
      unaff_r6 = (uint *)(uVar7 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar12 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,piVar9,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,piStack_24,puStack_20,in_stack_ffffffe4);
        iVar5 = FUN_0ca42720(puVar2);
        if (iVar5 < 0) goto LAB_0ca56cc4;
        puVar2 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar2;
      }
      piVar9[-1] = uVar7 & 0xfffffffe;
      uVar7 = uVar7 & 0xfffffffc;
      piVar4 = piVar9 + -2;
      puVar2[7] = puVar2[7] - uVar7;
      puVar3 = (uint *)((int)piVar4 + uVar7);
      uVar12 = puVar3[1];
      if ((int)(uVar12 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar12 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar3 = uVar7;
        puVar3[1] = uVar12 | 2;
      }
      else {
        uVar12 = uVar12 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar3 + uVar12);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar3 + uVar12) != uVar12) goto LAB_0ca56cd8;
        uVar8 = puVar3[3];
        if (uVar8 == 0) goto LAB_0ca56d04;
        uVar14 = puVar3[2];
        *(uint *)(uVar8 + 8) = uVar14;
        if (uVar14 != 0) {
          *(uint *)(uVar14 + 0xc) = puVar3[3];
        }
        uVar7 = uVar7 + uVar12;
        piVar9[-1] = piVar9[-1] & 3U | uVar7;
        *unaff_r6 = uVar7;
        puVar3 = unaff_r6;
      }
      if (piVar9[-1] << 0x1e < 0) {
        piVar4 = (int *)((int)piVar4 - piVar9[-2]);
        uVar12 = piVar4[1];
        unaff_r6 = (uint *)(uVar12 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (piVar9[-2] != (uVar12 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar8 = piVar4[3];
        if (uVar8 == 0) goto LAB_0ca56d0c;
        iVar5 = piVar4[2];
        *(int *)(uVar8 + 8) = iVar5;
        if (iVar5 != 0) {
          *(int *)(iVar5 + 0xc) = piVar4[3];
        }
        uVar7 = uVar7 + (uVar12 & 0xfffffffc);
        piVar4[1] = piVar4[1] & 3U | uVar7;
        *puVar3 = uVar7;
      }
      uVar7 = piVar4[1];
      uVar8 = uVar7 & 0xfffffffc;
      uVar12 = uVar7;
      if (uVar8 < 0x10) goto LAB_0ca56cec;
      uVar12 = uVar7 << 0x1f;
      if ((int)uVar12 < 0) goto LAB_0ca56cf8;
      if (uVar8 < 0x400000) {
        iVar10 = (0x1f - LZCOUNT(uVar7 >> 4)) * 0x10;
        iVar5 = iVar10 + 0x2c;
      }
      else {
        iVar5 = 0x14c;
        iVar10 = 0x120;
      }
      uVar12 = iVar10 + (int)puVar2;
      uVar19 = CONCAT44(iVar5 + (int)puVar2,piVar4);
      uVar14 = iVar5 + (int)puVar2;
      uVar1 = *(uint *)(uVar12 + 0x34);
      if (*(uint *)(uVar12 + 0x34) == 0) {
        uVar8 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar7 = uVar1;
        uVar12 = *(uint *)(uVar7 + 4);
        if ((uVar12 == 0) || (uVar12 = uVar12 & 0xfffffffc, uVar8 <= uVar12)) {
          *(int **)(uVar14 + 8) = piVar4;
          piVar4[2] = uVar7;
          piVar4[3] = uVar14;
          *(int **)(uVar7 + 0xc) = piVar4;
          goto LAB_0ca56be2;
        }
        uVar12 = *(uint *)(uVar7 + 8);
        uVar14 = uVar7;
        uVar1 = uVar12;
      } while (uVar12 != 0);
    }
    *(int **)(uVar7 + 8) = piVar4;
    piVar4[2] = uVar12;
    piVar4[3] = uVar7;
LAB_0ca56be2:
    while (puVar3 = (uint *)FUN_0ca42720(puVar2), (int)puVar3 < 0) {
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
      uVar8 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar5 = (int)uVar19;
      *(int *)(uVar12 + 0x34) = iVar5;
      *(uint *)(iVar5 + 8) = uVar8;
      *(int *)(iVar5 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
    }
  }
  return puVar3;
}


