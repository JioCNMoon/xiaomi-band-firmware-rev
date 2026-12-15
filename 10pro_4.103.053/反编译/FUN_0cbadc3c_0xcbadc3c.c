// FUN_0cbadc3c @ 0xcbadc3c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cbadc3c(int *param_1)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  uint *unaff_r6;
  uint *puVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  char cVar17;
  char in_NG;
  char in_OV;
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
  
  FUN_0cb5fd00(*piRam2014fb2c,param_1);
  iVar12 = *(int *)(*piRam2014fb2c + 8);
  while (iVar7 = iVar12, iVar12 != 0) {
    while( true ) {
      piVar11 = *(int **)(iVar7 + 8);
      iVar12 = *(int *)(iVar7 + -8);
      in_OV = SBORROW4((int)piVar11,(int)param_1);
      in_NG = (int)piVar11 - (int)param_1 < 0;
      if (piVar11 != param_1) break;
      FUN_0cbacb6c(iVar7,0xf0);
      in_NG = iVar12 < 0;
      in_OV = '\0';
      iVar7 = iVar12;
      if (iVar12 == 0) goto LAB_0cbadc6c;
    }
  }
LAB_0cbadc6c:
  FUN_0cb6a380(param_1[3]);
  if (*param_1 != 0) {
    in_NG = param_1[8] << 0x1e < 0;
    if ((bool)in_NG) {
      param_1[8] = param_1[8] & 0xfffffffd;
      FUN_0cb73314();
    }
  }
  if (param_1[2] != 0) {
    FUN_0cb60338(param_1 + 2);
  }
  puVar3 = puRam20133f48;
  piVar11 = param_1 + -2;
  uVar10 = 0x20133f48;
  if (piVar11 == (int *)0x0) {
    return puRam20133f48;
  }
  puVar2 = (uint *)&stack0xfffffff0;
  iVar12 = FUN_0ca57a5c();
  if (iVar12 == 0) {
    uVar15 = 0xca56dc5;
    uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar12 = (int)((ulonglong)uVar19 >> 0x20);
    puVar4 = (uint *)uVar19;
    if (in_NG != in_OV) goto code_r0x0ca56e66;
    puStack_20 = puVar3;
    puVar13 = &uStack_28;
    piVar8 = (int *)(puVar4[1] & 0xfffffffc);
    uStack_28 = uVar10;
    piStack_24 = piVar11;
    if ((puVar4[1] & 1) == 0) {
      if ((int *)0xf < piVar8) {
        piVar11 = (int *)puVar4[3];
        puVar3 = (uint *)piVar11[2];
        if (puVar3 != puVar4) goto LAB_0ca56e2e;
        piVar11 = (int *)piVar11[1];
        if (piVar8 < (int *)((uint)piVar11 & 0xfffffffc)) goto LAB_0ca56e36;
        piVar11 = (int *)puVar3[2];
        if (piVar11 != (int *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar12 = (int)((ulonglong)uVar19 >> 0x20);
        *(int *)(iVar12 + 0x14) = *(int *)(iVar12 + 0x14) + (int)piVar8;
        *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
        puVar3 = *(uint **)((int)uVar19 + 4);
        if (*(uint **)(iVar12 + 0xc) < puVar3) {
          *(int **)(iVar12 + 0xc) = piVar8;
        }
        return puVar3;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((int *)0x7 < piVar8) {
      puVar3 = (uint *)(*(int *)(iVar12 + 8) + 1);
      *(uint **)(iVar12 + 8) = puVar3;
      *(int *)(iVar12 + 0x10) = *(int *)(iVar12 + 0x10) + (int)piVar8;
      return puVar3;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)piVar11[3];
      cVar18 = SBORROW4((int)unaff_r6,(int)puVar3);
      if (unaff_r6 == puVar3) {
        if ((uint)piVar11[1] < 4) goto LAB_0ca56e04;
        piVar11 = (int *)(piVar11[1] & 0xfffffffc);
        cVar18 = SBORROW4((int)piVar11,(int)piVar8);
        if (piVar8 <= piVar11) goto LAB_0ca56e04;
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
      iVar12 = (int)((ulonglong)uVar19 >> 0x20);
      puVar4 = (uint *)uVar19;
      *(undefined4 *)((int)puVar2 + -4) = uVar15;
      *(uint **)((int)puVar2 + -8) = puVar2;
      *(uint **)((int)puVar2 + -0xc) = unaff_r6;
      *(uint **)((int)puVar2 + -0x10) = puVar3;
      *(int **)((int)puVar2 + -0x14) = piVar11;
      puVar13 = (uint *)((int)puVar2 + -0x50);
      *(undefined4 *)((int)puVar2 + -0x4c) = 0;
      *(undefined4 *)((int)puVar2 + -0x48) = 0;
      *(undefined4 *)((int)puVar2 + -0x44) = 0;
      *(undefined4 *)((int)puVar2 + -0x40) = 0;
      *(undefined4 *)((int)puVar2 + -0x3c) = 0;
      *(undefined4 *)((int)puVar2 + -0x38) = 0;
      *(undefined4 *)((int)puVar2 + -0x50) = 0;
      FUN_0ca56f38(iVar12);
      FUN_0ca572b0(iVar12,0xca56dc9,(undefined1 *)((int)puVar2 + -0x50));
      iVar7 = *(int *)(iVar12 + 0x14);
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
      iVar9 = *(int *)(iVar12 + 0x18);
      uVar15 = *(undefined4 *)(iVar12 + 0x164);
      *(int *)((int)puVar2 + -0x50) = iVar7 + 0x170;
      *(int *)((int)puVar2 + -0x38) = iVar9 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar15);
      piVar8 = (int *)(*(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c));
      cVar18 = SBORROW4((int)piVar8,(int)*(int **)((int)puVar2 + -0x50));
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
      *(int *)((int)puVar2 + -0x3c) = *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
      if (piVar8 == *(int **)((int)puVar2 + -0x50)) {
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
      piVar11 = (int *)0x0;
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
    iVar12 = FUN_0ca42594(puVar3);
    if (iVar12 < 0) {
      uVar5 = 0;
      piVar11 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar3,piVar11);
      uVar5 = param_1[-3];
      unaff_r6 = (uint *)(uVar5 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar10 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,piVar11,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,piStack_24,puStack_20,in_stack_ffffffe4);
        iVar12 = FUN_0ca42720(puVar3);
        if (iVar12 < 0) goto LAB_0ca56cc4;
        puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar3;
      }
      param_1[-3] = uVar5 & 0xfffffffe;
      uVar5 = uVar5 & 0xfffffffc;
      piVar11 = param_1 + -4;
      puVar3[7] = puVar3[7] - uVar5;
      puVar2 = (uint *)((int)piVar11 + uVar5);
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
        param_1[-3] = param_1[-3] & 3U | uVar5;
        *unaff_r6 = uVar5;
        puVar2 = unaff_r6;
      }
      if (param_1[-3] << 0x1e < 0) {
        piVar11 = (int *)((int)piVar11 - param_1[-4]);
        uVar10 = piVar11[1];
        unaff_r6 = (uint *)(uVar10 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_1[-4] != (uVar10 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar6 = piVar11[3];
        if (uVar6 == 0) goto LAB_0ca56d0c;
        iVar12 = piVar11[2];
        *(int *)(uVar6 + 8) = iVar12;
        if (iVar12 != 0) {
          *(int *)(iVar12 + 0xc) = piVar11[3];
        }
        uVar5 = uVar5 + (uVar10 & 0xfffffffc);
        piVar11[1] = piVar11[1] & 3U | uVar5;
        *puVar2 = uVar5;
      }
      uVar5 = piVar11[1];
      uVar6 = uVar5 & 0xfffffffc;
      uVar10 = uVar5;
      if (uVar6 < 0x10) goto LAB_0ca56cec;
      uVar10 = uVar5 << 0x1f;
      if ((int)uVar10 < 0) goto LAB_0ca56cf8;
      if (uVar6 < 0x400000) {
        iVar7 = (0x1f - LZCOUNT(uVar5 >> 4)) * 0x10;
        iVar12 = iVar7 + 0x2c;
      }
      else {
        iVar12 = 0x14c;
        iVar7 = 0x120;
      }
      uVar10 = iVar7 + (int)puVar3;
      uVar19 = CONCAT44(iVar12 + (int)puVar3,piVar11);
      uVar14 = iVar12 + (int)puVar3;
      uVar1 = *(uint *)(uVar10 + 0x34);
      if (*(uint *)(uVar10 + 0x34) == 0) {
        uVar6 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar5 = uVar1;
        uVar10 = *(uint *)(uVar5 + 4);
        if ((uVar10 == 0) || (uVar10 = uVar10 & 0xfffffffc, uVar6 <= uVar10)) {
          *(int **)(uVar14 + 8) = piVar11;
          piVar11[2] = uVar5;
          piVar11[3] = uVar14;
          *(int **)(uVar5 + 0xc) = piVar11;
          goto LAB_0ca56be2;
        }
        uVar10 = *(uint *)(uVar5 + 8);
        uVar14 = uVar5;
        uVar1 = uVar10;
      } while (uVar10 != 0);
    }
    *(int **)(uVar5 + 8) = piVar11;
    piVar11[2] = uVar10;
    piVar11[3] = uVar5;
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
      iVar12 = (int)uVar19;
      *(int *)(uVar10 + 0x34) = iVar12;
      *(uint *)(iVar12 + 8) = uVar6;
      *(int *)(iVar12 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
    }
  }
  return puVar2;
}


