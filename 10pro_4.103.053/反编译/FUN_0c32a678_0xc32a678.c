// FUN_0c32a678 @ 0xc32a678  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c32a678(int *param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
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
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  
  iVar8 = *param_1;
  iVar10 = param_1[1];
  cVar18 = iVar8 < 0;
  cVar17 = false;
  puStack_18 = param_4;
  if (0 < iVar8) {
    iVar12 = 0;
    do {
      while (iVar2 = *(int *)(iVar10 + iVar12 * 4), iVar2 == 0) {
        iVar12 = iVar12 + 1;
        cVar17 = SBORROW4(iVar12,iVar8);
        cVar18 = iVar12 - iVar8 < 0;
        if (iVar8 <= iVar12) goto LAB_0c32a6a0;
      }
      FUN_0c32a7a8(iVar2,param_2);
      iVar8 = *param_1;
      iVar12 = iVar12 + 1;
      cVar17 = SBORROW4(iVar12,iVar8);
      cVar18 = iVar12 - iVar8 < 0;
      iVar10 = param_1[1];
    } while (iVar12 < iVar8);
  }
LAB_0c32a6a0:
  FUN_0ca57f88(iVar10);
  puVar5 = puRam20133f48;
  uVar11 = 0x20133f48;
  if (param_1 == (int *)0x0) {
    return puRam20133f48;
  }
  puVar3 = (uint *)&stack0xfffffff0;
  iVar8 = FUN_0ca57a5c();
  if (iVar8 == 0) {
    uVar15 = 0xca56dc5;
    uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar8 = (int)((ulonglong)uVar19 >> 0x20);
    puVar6 = (uint *)uVar19;
    if (cVar18 != cVar17) goto code_r0x0ca56e66;
    puStack_20 = puVar5;
    puVar13 = &uStack_28;
    piVar4 = (int *)(puVar6[1] & 0xfffffffc);
    uStack_28 = uVar11;
    piStack_24 = param_1;
    puStack_18 = (undefined1 *)puVar3;
    if ((puVar6[1] & 1) == 0) {
      if ((int *)0xf < piVar4) {
        param_1 = (int *)puVar6[3];
        puVar5 = (uint *)param_1[2];
        if (puVar5 != puVar6) goto LAB_0ca56e2e;
        param_1 = (int *)param_1[1];
        if (piVar4 < (int *)((uint)param_1 & 0xfffffffc)) goto LAB_0ca56e36;
        param_1 = (int *)puVar5[2];
        if (param_1 != (int *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar8 = (int)((ulonglong)uVar19 >> 0x20);
        *(int *)(iVar8 + 0x14) = *(int *)(iVar8 + 0x14) + (int)piVar4;
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
        puVar5 = *(uint **)((int)uVar19 + 4);
        if (*(uint **)(iVar8 + 0xc) < puVar5) {
          *(int **)(iVar8 + 0xc) = piVar4;
        }
        return puVar5;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((int *)0x7 < piVar4) {
      puVar5 = (uint *)(*(int *)(iVar8 + 8) + 1);
      *(uint **)(iVar8 + 8) = puVar5;
      *(int *)(iVar8 + 0x10) = *(int *)(iVar8 + 0x10) + (int)piVar4;
      return puVar5;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)param_1[3];
      cVar18 = SBORROW4((int)unaff_r6,(int)puVar5);
      if (unaff_r6 == puVar5) {
        if ((uint)param_1[1] < 4) goto LAB_0ca56e04;
        param_1 = (int *)(param_1[1] & 0xfffffffc);
        cVar18 = SBORROW4((int)param_1,(int)piVar4);
        if (piVar4 <= param_1) goto LAB_0ca56e04;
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
      iVar8 = (int)((ulonglong)uVar19 >> 0x20);
      puVar6 = (uint *)uVar19;
      *(undefined4 *)((int)puVar3 + -4) = uVar15;
      *(uint **)((int)puVar3 + -8) = puVar3;
      *(uint **)((int)puVar3 + -0xc) = unaff_r6;
      *(uint **)((int)puVar3 + -0x10) = puVar5;
      *(int **)((int)puVar3 + -0x14) = param_1;
      puVar13 = (uint *)((int)puVar3 + -0x50);
      *(undefined4 *)((int)puVar3 + -0x4c) = 0;
      *(undefined4 *)((int)puVar3 + -0x48) = 0;
      *(undefined4 *)((int)puVar3 + -0x44) = 0;
      *(undefined4 *)((int)puVar3 + -0x40) = 0;
      *(undefined4 *)((int)puVar3 + -0x3c) = 0;
      *(undefined4 *)((int)puVar3 + -0x38) = 0;
      *(undefined4 *)((int)puVar3 + -0x50) = 0;
      FUN_0ca56f38(iVar8);
      FUN_0ca572b0(iVar8,0xca56dc9,(undefined1 *)((int)puVar3 + -0x50));
      iVar10 = *(int *)(iVar8 + 0x14);
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) + 0x170;
      iVar12 = *(int *)(iVar8 + 0x18);
      uVar15 = *(undefined4 *)(iVar8 + 0x164);
      *(int *)((int)puVar3 + -0x50) = iVar10 + 0x170;
      *(int *)((int)puVar3 + -0x38) = iVar12 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar15);
      piVar4 = (int *)(*(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c));
      cVar18 = SBORROW4((int)piVar4,(int)*(int **)((int)puVar3 + -0x50));
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
      *(int *)((int)puVar3 + -0x3c) = *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
      if (piVar4 == *(int **)((int)puVar3 + -0x50)) {
        uVar11 = *(uint *)((int)puVar3 + -0x4c);
        uVar7 = *(uint *)((int)puVar3 + -0x48);
        uVar9 = *(uint *)((int)puVar3 + -0x44);
        *puVar6 = *(uint *)((int)puVar3 + -0x50);
        puVar6[1] = uVar11;
        puVar6[2] = uVar7;
        puVar6[3] = uVar9;
        uVar11 = *(uint *)((int)puVar3 + -0x3c);
        uVar7 = *(uint *)((int)puVar3 + -0x38);
        puVar6[4] = *(uint *)((int)puVar3 + -0x40);
        puVar6[5] = uVar11;
        puVar6[6] = uVar7;
        return puVar6;
      }
      uVar16 = 0xca56ef3;
      uVar15 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar5 = (uint *)0x0;
      param_1 = (int *)0x0;
      if (cVar18 == '\0') {
        *(undefined4 *)((int)puVar3 + -0x54) = uVar16;
        *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
        *(undefined4 *)((int)puVar3 + -0x5c) = 0;
        FUN_0ca5553c(uVar15,(undefined1 *)((int)puVar3 + -0x7c));
        *(undefined4 *)((int)puVar3 + -0x88) = *(undefined4 *)((int)puVar3 + -0x6c);
        *(undefined4 *)((int)puVar3 + -0x8c) = *(undefined4 *)((int)puVar3 + -0x78);
        *(undefined4 *)((int)puVar3 + -0x90) = *(undefined4 *)((int)puVar3 + -0x74);
        *(undefined4 *)((int)puVar3 + -0x94) = *(undefined4 *)((int)puVar3 + -0x7c);
        *(undefined4 *)((int)puVar3 + -0x98) = *(undefined4 *)((int)puVar3 + -0x70);
        puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar5;
      }
    } while( true );
  }
  if ((puVar5[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
    iVar8 = FUN_0ca42594(puVar5);
    if (iVar8 < 0) {
      uVar7 = 0;
      piVar4 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar5,param_1);
      uVar7 = param_1[-1];
      unaff_r6 = (uint *)(uVar7 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar11 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_1,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,piStack_24,puStack_20,uStack_1c);
        iVar8 = FUN_0ca42720(puVar5);
        if (iVar8 < 0) goto LAB_0ca56cc4;
        puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar5;
      }
      param_1[-1] = uVar7 & 0xfffffffe;
      uVar7 = uVar7 & 0xfffffffc;
      piVar4 = param_1 + -2;
      puVar5[7] = puVar5[7] - uVar7;
      puVar3 = (uint *)((int)piVar4 + uVar7);
      uVar11 = puVar3[1];
      if ((int)(uVar11 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar11 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar3 = uVar7;
        puVar3[1] = uVar11 | 2;
      }
      else {
        uVar11 = uVar11 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar3 + uVar11);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar3 + uVar11) != uVar11) goto LAB_0ca56cd8;
        uVar9 = puVar3[3];
        if (uVar9 == 0) goto LAB_0ca56d04;
        uVar14 = puVar3[2];
        *(uint *)(uVar9 + 8) = uVar14;
        if (uVar14 != 0) {
          *(uint *)(uVar14 + 0xc) = puVar3[3];
        }
        uVar7 = uVar7 + uVar11;
        param_1[-1] = param_1[-1] & 3U | uVar7;
        *unaff_r6 = uVar7;
        puVar3 = unaff_r6;
      }
      if (param_1[-1] << 0x1e < 0) {
        piVar4 = (int *)((int)piVar4 - param_1[-2]);
        uVar11 = piVar4[1];
        unaff_r6 = (uint *)(uVar11 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_1[-2] != (uVar11 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar9 = piVar4[3];
        if (uVar9 == 0) goto LAB_0ca56d0c;
        iVar8 = piVar4[2];
        *(int *)(uVar9 + 8) = iVar8;
        if (iVar8 != 0) {
          *(int *)(iVar8 + 0xc) = piVar4[3];
        }
        uVar7 = uVar7 + (uVar11 & 0xfffffffc);
        piVar4[1] = piVar4[1] & 3U | uVar7;
        *puVar3 = uVar7;
      }
      uVar7 = piVar4[1];
      uVar9 = uVar7 & 0xfffffffc;
      uVar11 = uVar7;
      if (uVar9 < 0x10) goto LAB_0ca56cec;
      uVar11 = uVar7 << 0x1f;
      if ((int)uVar11 < 0) goto LAB_0ca56cf8;
      if (uVar9 < 0x400000) {
        iVar10 = (0x1f - LZCOUNT(uVar7 >> 4)) * 0x10;
        iVar8 = iVar10 + 0x2c;
      }
      else {
        iVar8 = 0x14c;
        iVar10 = 0x120;
      }
      uVar11 = iVar10 + (int)puVar5;
      uVar19 = CONCAT44(iVar8 + (int)puVar5,piVar4);
      uVar14 = iVar8 + (int)puVar5;
      uVar1 = *(uint *)(uVar11 + 0x34);
      if (*(uint *)(uVar11 + 0x34) == 0) {
        uVar9 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar7 = uVar1;
        uVar11 = *(uint *)(uVar7 + 4);
        if ((uVar11 == 0) || (uVar11 = uVar11 & 0xfffffffc, uVar9 <= uVar11)) {
          *(int **)(uVar14 + 8) = piVar4;
          piVar4[2] = uVar7;
          piVar4[3] = uVar14;
          *(int **)(uVar7 + 0xc) = piVar4;
          goto LAB_0ca56be2;
        }
        uVar11 = *(uint *)(uVar7 + 8);
        uVar14 = uVar7;
        uVar1 = uVar11;
      } while (uVar11 != 0);
    }
    *(int **)(uVar7 + 8) = piVar4;
    piVar4[2] = uVar11;
    piVar4[3] = uVar7;
LAB_0ca56be2:
    while (puVar3 = (uint *)FUN_0ca42720(puVar5), (int)puVar3 < 0) {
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
      uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar8 = (int)uVar19;
      *(int *)(uVar11 + 0x34) = iVar8;
      *(uint *)(iVar8 + 8) = uVar9;
      *(int *)(iVar8 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
    }
  }
  return puVar3;
}


