// FUN_0c8a6348 @ 0xc8a6348  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c8a6348(int *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 unaff_r4;
  int *piVar12;
  undefined4 unaff_r5;
  uint *unaff_r6;
  int *piVar13;
  uint *puVar14;
  uint *puVar15;
  uint uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  char cVar19;
  char cVar20;
  bool bVar21;
  undefined8 uVar22;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  
  piVar7 = param_1 + 6;
  piVar12 = (int *)*piVar7;
  piVar13 = (int *)*piVar12;
  uStack_28 = param_4;
  if (piVar12 == piVar7) goto LAB_0c8a63e2;
  do {
    FUN_0c280a18(piVar12 + 2);
    piVar5 = (int *)piVar12[1];
    *(int **)(*piVar12 + 4) = piVar5;
    *piVar5 = *piVar12;
    *piVar12 = 0;
    piVar12[1] = 0;
    FUN_0c278508(piVar12 + 2,0xc8a4fd9);
    iVar6 = param_1[5] + -1;
    if (((param_1[5] != 0) && (param_1[5] = iVar6, iVar6 < 1)) && (param_1[8] != 0)) {
      iVar6 = norflash_calib_seq_pattern_valid_4();
      if ((iVar6 == 2) && (*(char *)((int)param_1 + 0xf) != '\0')) {
        FUN_0c8daab8(0x2ccc3c64);
      }
      FUN_0c8d9c34(param_1[8]);
    }
    bVar21 = piVar13 != piVar7;
    piVar12 = piVar13;
    piVar13 = (int *)*piVar13;
  } while (bVar21);
  iVar6 = param_1[5];
  while (0 < iVar6) {
    do {
      iVar6 = iVar6 + -1;
      param_1[5] = iVar6;
    } while (iVar6 != 0);
    if (param_1[8] == 0) break;
    iVar6 = norflash_calib_seq_pattern_valid_4();
    if ((iVar6 == 2) && (*(char *)((int)param_1 + 0xf) != '\0')) {
      FUN_0c8daab8(0x2ccc3c64);
    }
    FUN_0c8d9c34(param_1[8]);
LAB_0c8a63e2:
    iVar6 = param_1[5];
  }
  cVar20 = '\0';
  cVar19 = '\0';
  piVar7 = (int *)param_1[1];
  *(int **)(*param_1 + 4) = piVar7;
  *piVar7 = *param_1;
  *param_1 = 0;
  param_1[1] = 0;
  if (param_1[8] != 0) {
    FUN_0c8d961c();
  }
  puVar3 = puRam20133f48;
  uVar11 = 0x20133f48;
  if (param_1 == (int *)0x0) {
    return puRam20133f48;
  }
  puVar2 = (uint *)&stack0xfffffff0;
  iVar6 = FUN_0ca57a5c();
  if (iVar6 == 0) {
    uVar17 = 0xca56dc5;
    uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar6 = (int)((ulonglong)uVar22 >> 0x20);
    puVar14 = (uint *)uVar22;
    if (cVar19 != cVar20) goto code_r0x0ca56e66;
    puVar15 = &uStack_28;
    piVar7 = (int *)(puVar14[1] & 0xfffffffc);
    uStack_28 = uVar11;
    if ((puVar14[1] & 1) == 0) {
      if ((int *)0xf < piVar7) {
        param_1 = (int *)puVar14[3];
        puVar3 = (uint *)param_1[2];
        if (puVar3 != puVar14) goto LAB_0ca56e2e;
        param_1 = (int *)param_1[1];
        if (piVar7 < (int *)((uint)param_1 & 0xfffffffc)) goto LAB_0ca56e36;
        param_1 = (int *)puVar3[2];
        if (param_1 != (int *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar6 = (int)((ulonglong)uVar22 >> 0x20);
        *(int *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + (int)piVar7;
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        puVar3 = *(uint **)((int)uVar22 + 4);
        if (*(uint **)(iVar6 + 0xc) < puVar3) {
          *(int **)(iVar6 + 0xc) = piVar7;
        }
        return puVar3;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((int *)0x7 < piVar7) {
      puVar3 = (uint *)(*(int *)(iVar6 + 8) + 1);
      *(uint **)(iVar6 + 8) = puVar3;
      *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + (int)piVar7;
      return puVar3;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)param_1[3];
      cVar19 = SBORROW4((int)unaff_r6,(int)puVar3);
      if (unaff_r6 == puVar3) {
        if ((uint)param_1[1] < 4) goto LAB_0ca56e04;
        param_1 = (int *)(param_1[1] & 0xfffffffc);
        cVar19 = SBORROW4((int)param_1,(int)piVar7);
        if (piVar7 <= param_1) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar20 = '\0';
      uVar17 = 0xca56e63;
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar2 = puVar15;
      if (cVar20 != cVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar6 = (int)((ulonglong)uVar22 >> 0x20);
      puVar14 = (uint *)uVar22;
      *(undefined4 *)((int)puVar2 + -4) = uVar17;
      *(uint **)((int)puVar2 + -8) = puVar2;
      *(uint **)((int)puVar2 + -0xc) = unaff_r6;
      *(uint **)((int)puVar2 + -0x10) = puVar3;
      *(int **)((int)puVar2 + -0x14) = param_1;
      param_1 = (int *)0x0;
      puVar15 = (uint *)((int)puVar2 + -0x50);
      *(undefined4 *)((int)puVar2 + -0x4c) = 0;
      *(undefined4 *)((int)puVar2 + -0x48) = 0;
      *(undefined4 *)((int)puVar2 + -0x44) = 0;
      *(undefined4 *)((int)puVar2 + -0x40) = 0;
      *(undefined4 *)((int)puVar2 + -0x3c) = 0;
      *(undefined4 *)((int)puVar2 + -0x38) = 0;
      *(undefined4 *)((int)puVar2 + -0x50) = 0;
      FUN_0ca56f38(iVar6);
      FUN_0ca572b0(iVar6,0xca56dc9,(undefined1 *)((int)puVar2 + -0x50));
      iVar9 = *(int *)(iVar6 + 0x14);
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
      iVar10 = *(int *)(iVar6 + 0x18);
      uVar17 = *(undefined4 *)(iVar6 + 0x164);
      *(int *)((int)puVar2 + -0x50) = iVar9 + 0x170;
      *(int *)((int)puVar2 + -0x38) = iVar10 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar17);
      piVar7 = (int *)(*(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c));
      cVar19 = SBORROW4((int)piVar7,(int)*(int **)((int)puVar2 + -0x50));
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
      *(int *)((int)puVar2 + -0x3c) = *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
      if (piVar7 == *(int **)((int)puVar2 + -0x50)) {
        uVar11 = *(uint *)((int)puVar2 + -0x4c);
        uVar4 = *(uint *)((int)puVar2 + -0x48);
        uVar8 = *(uint *)((int)puVar2 + -0x44);
        *puVar14 = *(uint *)((int)puVar2 + -0x50);
        puVar14[1] = uVar11;
        puVar14[2] = uVar4;
        puVar14[3] = uVar8;
        uVar11 = *(uint *)((int)puVar2 + -0x3c);
        uVar4 = *(uint *)((int)puVar2 + -0x38);
        puVar14[4] = *(uint *)((int)puVar2 + -0x40);
        puVar14[5] = uVar11;
        puVar14[6] = uVar4;
        return puVar14;
      }
      uVar18 = 0xca56ef3;
      uVar17 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar3 = (uint *)0x0;
      if (cVar19 == '\0') {
        *(undefined4 *)((int)puVar2 + -0x54) = uVar18;
        *(undefined1 **)((int)puVar2 + -0x58) = (undefined1 *)((int)puVar2 + -0x50);
        *(undefined4 *)((int)puVar2 + -0x5c) = 0;
        FUN_0ca5553c(uVar17,(undefined1 *)((int)puVar2 + -0x7c));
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
    iVar6 = FUN_0ca42594(puVar3);
    if (iVar6 < 0) {
      uVar4 = 0;
      piVar7 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar3,param_1);
      uVar4 = param_1[-1];
      puVar2 = (uint *)(uVar4 & 1);
      if (puVar2 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar11 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_1,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,unaff_r4,unaff_r5,unaff_r6);
        iVar6 = FUN_0ca42720(puVar3);
        if (iVar6 < 0) goto LAB_0ca56cc4;
        puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar3;
      }
      param_1[-1] = uVar4 & 0xfffffffe;
      uVar4 = uVar4 & 0xfffffffc;
      piVar7 = param_1 + -2;
      puVar3[7] = puVar3[7] - uVar4;
      puVar14 = (uint *)((int)piVar7 + uVar4);
      uVar11 = puVar14[1];
      unaff_r6 = puVar2;
      if ((int)(uVar11 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar11 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar14 = uVar4;
        puVar14[1] = uVar11 | 2;
      }
      else {
        uVar11 = uVar11 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar14 + uVar11);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar14 + uVar11) != uVar11) goto LAB_0ca56cd8;
        uVar8 = puVar14[3];
        if (uVar8 == 0) goto LAB_0ca56d04;
        uVar16 = puVar14[2];
        *(uint *)(uVar8 + 8) = uVar16;
        if (uVar16 != 0) {
          *(uint *)(uVar16 + 0xc) = puVar14[3];
        }
        uVar4 = uVar4 + uVar11;
        param_1[-1] = param_1[-1] & 3U | uVar4;
        *unaff_r6 = uVar4;
        puVar14 = unaff_r6;
      }
      if (param_1[-1] << 0x1e < 0) {
        piVar7 = (int *)((int)piVar7 - param_1[-2]);
        uVar11 = piVar7[1];
        unaff_r6 = (uint *)(uVar11 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_1[-2] != (uVar11 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar8 = piVar7[3];
        if (uVar8 == 0) goto LAB_0ca56d0c;
        iVar6 = piVar7[2];
        *(int *)(uVar8 + 8) = iVar6;
        if (iVar6 != 0) {
          *(int *)(iVar6 + 0xc) = piVar7[3];
        }
        uVar4 = uVar4 + (uVar11 & 0xfffffffc);
        piVar7[1] = piVar7[1] & 3U | uVar4;
        *puVar14 = uVar4;
      }
      uVar4 = piVar7[1];
      uVar8 = uVar4 & 0xfffffffc;
      uVar11 = uVar4;
      if (uVar8 < 0x10) goto LAB_0ca56cec;
      uVar11 = uVar4 << 0x1f;
      if ((int)uVar11 < 0) goto LAB_0ca56cf8;
      if (uVar8 < 0x400000) {
        iVar9 = (0x1f - LZCOUNT(uVar4 >> 4)) * 0x10;
        iVar6 = iVar9 + 0x2c;
      }
      else {
        iVar6 = 0x14c;
        iVar9 = 0x120;
      }
      uVar11 = iVar9 + (int)puVar3;
      uVar22 = CONCAT44(iVar6 + (int)puVar3,piVar7);
      uVar16 = iVar6 + (int)puVar3;
      uVar1 = *(uint *)(uVar11 + 0x34);
      if (*(uint *)(uVar11 + 0x34) == 0) {
        uVar8 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar4 = uVar1;
        uVar11 = *(uint *)(uVar4 + 4);
        if ((uVar11 == 0) || (uVar11 = uVar11 & 0xfffffffc, uVar8 <= uVar11)) {
          *(int **)(uVar16 + 8) = piVar7;
          piVar7[2] = uVar4;
          piVar7[3] = uVar16;
          *(int **)(uVar4 + 0xc) = piVar7;
          goto LAB_0ca56be2;
        }
        uVar11 = *(uint *)(uVar4 + 8);
        uVar16 = uVar4;
        uVar1 = uVar11;
      } while (uVar11 != 0);
    }
    *(int **)(uVar4 + 8) = piVar7;
    piVar7[2] = uVar11;
    piVar7[3] = uVar4;
LAB_0ca56be2:
    while (puVar2 = (uint *)FUN_0ca42720(puVar3), (int)puVar2 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
      puVar2 = unaff_r6;
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar2);
      unaff_r6 = puVar2;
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
      uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar6 = (int)uVar22;
      *(int *)(uVar11 + 0x34) = iVar6;
      *(uint *)(iVar6 + 8) = uVar8;
      *(int *)(iVar6 + 0xc) = (int)((ulonglong)uVar22 >> 0x20);
    }
  }
  return puVar2;
}


