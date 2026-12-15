// FUN_0c2832c0 @ 0xc2832c0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c2832c0(undefined4 *param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  uint *unaff_r6;
  uint *puVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  char cVar18;
  char cVar19;
  undefined8 uVar20;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 *puStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  
  puVar3 = param_1 + -8;
  if (-1 < param_2) {
    param_2 = param_1[-7];
  }
  if ((code *)param_1[-2] != (code *)0x0) {
    puStack_20 = (uint *)param_1[-6];
    (*(code *)param_1[-2])(param_2,param_1[-5],param_1[-4],param_1[-3]);
  }
  iVar8 = param_1[-8];
  if (iVar8 == 3) {
    iVar8 = param_1[-5];
joined_r0x0c28333e:
    if (iVar8 == 0) goto LAB_0c283312;
  }
  else {
    if (iVar8 != 4) {
      if (iVar8 != 1) goto LAB_0c283312;
      iVar8 = param_1[-4];
      goto joined_r0x0c28333e;
    }
    uVar16 = *param_1;
    FUN_0c279b00(param_1[0x10]);
    FUN_0c278508(uVar16,0xc2832b1);
    iVar8 = param_1[0x10];
  }
  FUN_0ca57f88(iVar8);
LAB_0c283312:
  iVar8 = param_1[0x11];
  *(int *)param_1[0x12] = iVar8;
  *(undefined4 *)(iVar8 + 4) = param_1[0x12];
  piVar13 = (int *)param_1[-1];
  if ((((piVar13[4] != 0) && ((int *)piVar13[2] == piVar13 + 2)) && (*piVar13 != 0)) &&
     (iVar8 = FUN_0c33ab50(), iVar8 == 0)) {
    FUN_0ca57f88(piVar13);
  }
  puVar4 = puRam20133f48;
  cVar19 = SCARRY4((int)&puStack_18,4);
  cVar18 = (int)&stack0xffffffec < 0;
  uVar12 = 0x20133f48;
  if (puVar3 == (undefined4 *)0x0) {
    return puRam20133f48;
  }
  puVar2 = (uint *)&stack0xfffffff0;
  iVar8 = FUN_0ca57a5c();
  if (iVar8 == 0) {
    uVar16 = 0xca56dc5;
    uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar8 = (int)((ulonglong)uVar20 >> 0x20);
    puVar5 = (uint *)uVar20;
    if (cVar18 != cVar19) goto code_r0x0ca56e66;
    puStack_20 = puVar4;
    puVar14 = &uStack_28;
    puVar10 = (undefined4 *)(puVar5[1] & 0xfffffffc);
    uStack_28 = uVar12;
    puStack_24 = puVar3;
    puStack_18 = (undefined1 *)puVar2;
    if ((puVar5[1] & 1) == 0) {
      if ((undefined4 *)0xf < puVar10) {
        puVar3 = (undefined4 *)puVar5[3];
        puVar4 = (uint *)puVar3[2];
        if (puVar4 != puVar5) goto LAB_0ca56e2e;
        puVar3 = (undefined4 *)puVar3[1];
        if (puVar10 < (undefined4 *)((uint)puVar3 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar3 = (undefined4 *)puVar4[2];
        if (puVar3 != (undefined4 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar8 = (int)((ulonglong)uVar20 >> 0x20);
        *(int *)(iVar8 + 0x14) = *(int *)(iVar8 + 0x14) + (int)puVar10;
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
        puVar4 = *(uint **)((int)uVar20 + 4);
        if (*(uint **)(iVar8 + 0xc) < puVar4) {
          *(undefined4 **)(iVar8 + 0xc) = puVar10;
        }
        return puVar4;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((undefined4 *)0x7 < puVar10) {
      puVar4 = (uint *)(*(int *)(iVar8 + 8) + 1);
      *(uint **)(iVar8 + 8) = puVar4;
      *(int *)(iVar8 + 0x10) = *(int *)(iVar8 + 0x10) + (int)puVar10;
      return puVar4;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)puVar3[3];
      cVar18 = SBORROW4((int)unaff_r6,(int)puVar4);
      if (unaff_r6 == puVar4) {
        if ((uint)puVar3[1] < 4) goto LAB_0ca56e04;
        puVar3 = (undefined4 *)(puVar3[1] & 0xfffffffc);
        cVar18 = SBORROW4((int)puVar3,(int)puVar10);
        if (puVar10 <= puVar3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar19 = '\0';
      uVar16 = 0xca56e63;
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar2 = puVar14;
      if (cVar19 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar8 = (int)((ulonglong)uVar20 >> 0x20);
      puVar5 = (uint *)uVar20;
      *(undefined4 *)((int)puVar2 + -4) = uVar16;
      *(uint **)((int)puVar2 + -8) = puVar2;
      *(uint **)((int)puVar2 + -0xc) = unaff_r6;
      *(uint **)((int)puVar2 + -0x10) = puVar4;
      *(undefined4 **)((int)puVar2 + -0x14) = puVar3;
      puVar14 = (uint *)((int)puVar2 + -0x50);
      *(undefined4 *)((int)puVar2 + -0x4c) = 0;
      *(undefined4 *)((int)puVar2 + -0x48) = 0;
      *(undefined4 *)((int)puVar2 + -0x44) = 0;
      *(undefined4 *)((int)puVar2 + -0x40) = 0;
      *(undefined4 *)((int)puVar2 + -0x3c) = 0;
      *(undefined4 *)((int)puVar2 + -0x38) = 0;
      *(undefined4 *)((int)puVar2 + -0x50) = 0;
      FUN_0ca56f38(iVar8);
      FUN_0ca572b0(iVar8,0xca56dc9,(undefined1 *)((int)puVar2 + -0x50));
      iVar9 = *(int *)(iVar8 + 0x14);
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
      iVar11 = *(int *)(iVar8 + 0x18);
      uVar16 = *(undefined4 *)(iVar8 + 0x164);
      *(int *)((int)puVar2 + -0x50) = iVar9 + 0x170;
      *(int *)((int)puVar2 + -0x38) = iVar11 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar16);
      puVar10 = (undefined4 *)(*(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c));
      cVar18 = SBORROW4((int)puVar10,(int)*(undefined4 **)((int)puVar2 + -0x50));
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
      *(int *)((int)puVar2 + -0x3c) = *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
      if (puVar10 == *(undefined4 **)((int)puVar2 + -0x50)) {
        uVar12 = *(uint *)((int)puVar2 + -0x4c);
        uVar6 = *(uint *)((int)puVar2 + -0x48);
        uVar7 = *(uint *)((int)puVar2 + -0x44);
        *puVar5 = *(uint *)((int)puVar2 + -0x50);
        puVar5[1] = uVar12;
        puVar5[2] = uVar6;
        puVar5[3] = uVar7;
        uVar12 = *(uint *)((int)puVar2 + -0x3c);
        uVar6 = *(uint *)((int)puVar2 + -0x38);
        puVar5[4] = *(uint *)((int)puVar2 + -0x40);
        puVar5[5] = uVar12;
        puVar5[6] = uVar6;
        return puVar5;
      }
      uVar17 = 0xca56ef3;
      uVar16 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar4 = (uint *)0x0;
      puVar3 = (undefined4 *)0x0;
      if (cVar18 == '\0') {
        *(undefined4 *)((int)puVar2 + -0x54) = uVar17;
        *(undefined1 **)((int)puVar2 + -0x58) = (undefined1 *)((int)puVar2 + -0x50);
        *(undefined4 *)((int)puVar2 + -0x5c) = 0;
        FUN_0ca5553c(uVar16,(undefined1 *)((int)puVar2 + -0x7c));
        *(undefined4 *)((int)puVar2 + -0x88) = *(undefined4 *)((int)puVar2 + -0x6c);
        *(undefined4 *)((int)puVar2 + -0x8c) = *(undefined4 *)((int)puVar2 + -0x78);
        *(undefined4 *)((int)puVar2 + -0x90) = *(undefined4 *)((int)puVar2 + -0x74);
        *(undefined4 *)((int)puVar2 + -0x94) = *(undefined4 *)((int)puVar2 + -0x7c);
        *(undefined4 *)((int)puVar2 + -0x98) = *(undefined4 *)((int)puVar2 + -0x70);
        puVar4 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar4;
      }
    } while( true );
  }
  if ((puVar4[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
    iVar8 = FUN_0ca42594(puVar4);
    if (iVar8 < 0) {
      uVar6 = 0;
      puVar3 = (undefined4 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar4,puVar3);
      uVar6 = param_1[-9];
      unaff_r6 = (uint *)(uVar6 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar12 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar3,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,puStack_24,puStack_20,uStack_1c);
        iVar8 = FUN_0ca42720(puVar4);
        if (iVar8 < 0) goto LAB_0ca56cc4;
        puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar4;
      }
      param_1[-9] = uVar6 & 0xfffffffe;
      uVar6 = uVar6 & 0xfffffffc;
      puVar3 = param_1 + -10;
      puVar4[7] = puVar4[7] - uVar6;
      puVar2 = (uint *)((int)puVar3 + uVar6);
      uVar12 = puVar2[1];
      if ((int)(uVar12 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar12 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar2 = uVar6;
        puVar2[1] = uVar12 | 2;
      }
      else {
        uVar12 = uVar12 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar2 + uVar12);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar2 + uVar12) != uVar12) goto LAB_0ca56cd8;
        uVar7 = puVar2[3];
        if (uVar7 == 0) goto LAB_0ca56d04;
        uVar15 = puVar2[2];
        *(uint *)(uVar7 + 8) = uVar15;
        if (uVar15 != 0) {
          *(uint *)(uVar15 + 0xc) = puVar2[3];
        }
        uVar6 = uVar6 + uVar12;
        param_1[-9] = param_1[-9] & 3 | uVar6;
        *unaff_r6 = uVar6;
        puVar2 = unaff_r6;
      }
      if ((int)(param_1[-9] << 0x1e) < 0) {
        puVar3 = (undefined4 *)((int)puVar3 - param_1[-10]);
        uVar12 = puVar3[1];
        unaff_r6 = (uint *)(uVar12 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_1[-10] != (uVar12 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar7 = puVar3[3];
        if (uVar7 == 0) goto LAB_0ca56d0c;
        iVar8 = puVar3[2];
        *(int *)(uVar7 + 8) = iVar8;
        if (iVar8 != 0) {
          *(undefined4 *)(iVar8 + 0xc) = puVar3[3];
        }
        uVar6 = uVar6 + (uVar12 & 0xfffffffc);
        puVar3[1] = puVar3[1] & 3 | uVar6;
        *puVar2 = uVar6;
      }
      uVar6 = puVar3[1];
      uVar7 = uVar6 & 0xfffffffc;
      uVar12 = uVar6;
      if (uVar7 < 0x10) goto LAB_0ca56cec;
      uVar12 = uVar6 << 0x1f;
      if ((int)uVar12 < 0) goto LAB_0ca56cf8;
      if (uVar7 < 0x400000) {
        iVar9 = (0x1f - LZCOUNT(uVar6 >> 4)) * 0x10;
        iVar8 = iVar9 + 0x2c;
      }
      else {
        iVar8 = 0x14c;
        iVar9 = 0x120;
      }
      uVar12 = iVar9 + (int)puVar4;
      uVar20 = CONCAT44(iVar8 + (int)puVar4,puVar3);
      uVar15 = iVar8 + (int)puVar4;
      uVar1 = *(uint *)(uVar12 + 0x34);
      if (*(uint *)(uVar12 + 0x34) == 0) {
        uVar7 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar6 = uVar1;
        uVar12 = *(uint *)(uVar6 + 4);
        if ((uVar12 == 0) || (uVar12 = uVar12 & 0xfffffffc, uVar7 <= uVar12)) {
          *(undefined4 **)(uVar15 + 8) = puVar3;
          puVar3[2] = uVar6;
          puVar3[3] = uVar15;
          *(undefined4 **)(uVar6 + 0xc) = puVar3;
          goto LAB_0ca56be2;
        }
        uVar12 = *(uint *)(uVar6 + 8);
        uVar15 = uVar6;
        uVar1 = uVar12;
      } while (uVar12 != 0);
    }
    *(undefined4 **)(uVar6 + 8) = puVar3;
    puVar3[2] = uVar12;
    puVar3[3] = uVar6;
LAB_0ca56be2:
    while (puVar2 = (uint *)FUN_0ca42720(puVar4), (int)puVar2 < 0) {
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
      uVar7 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar8 = (int)uVar20;
      *(int *)(uVar12 + 0x34) = iVar8;
      *(uint *)(iVar8 + 8) = uVar7;
      *(int *)(iVar8 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
    }
  }
  return puVar2;
}


