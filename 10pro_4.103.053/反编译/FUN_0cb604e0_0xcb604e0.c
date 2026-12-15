// FUN_0cb604e0 @ 0xcb604e0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb604e0(uint *param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5,
                   undefined4 param_6)

{
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint *unaff_r6;
  int *piVar11;
  uint *puVar12;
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
  
  uStack_2c = param_5;
  uStack_30 = param_6;
  if (param_3 == 0) {
    param_3 = 4;
  }
  FUN_0cbb5f88(uRam2014f4e4);
  piVar11 = (int *)*param_2;
  for (iVar4 = iRam2014f4f0; iVar4 != 0; iVar4 = *(int *)(iVar4 + -8)) {
    if (piVar11 == *(int **)(iVar4 + 0x10)) {
      iVar8 = FUN_0cbb60c0(param_3);
      *(int *)(iVar4 + 0x10) = iVar8;
      uVar15 = uRam2014f4e4;
      if (iVar8 == 0) {
        FUN_0cb5fd00(0x2014f4f0,iVar4);
        FUN_0cbb5f4c(iVar4 + -8);
        uVar15 = uRam2014f4e4;
      }
      else {
        *(char *)(iVar4 + 0x14) = (char)param_4;
        *(undefined4 *)(iVar4 + 8) = uStack_2c;
      }
      FUN_0cbb5fa0(uVar15);
      func_0x0cbbb510(&uStack_30,0,0x20);
      FUN_0ca6b89c(*piVar11,0,&uStack_30);
      FUN_0ca6b76c(*piVar11);
      cVar18 = SCARRY4((int)&uStack_30,0x24);
      cVar17 = (int)&stack0xfffffff4 < 0;
      goto FUN_0ca56d98;
    }
  }
  FUN_0cbb5fa0(uRam2014f4e4);
  if (param_1 == (uint *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_0cb610a4(param_1);
  }
  uStack_38 = 1;
  puVar5 = (uint *)FUN_0cb60258(0x8888,param_3,param_4,uStack_2c,iVar4,uStack_30);
  *param_2 = (int)puVar5;
  if ((puVar5 != (uint *)0x0) || (puVar5 = (uint *)FUN_0cb5f1e4(0x2cd1d400,param_1), iVar4 == 0)) {
    return puVar5;
  }
  piVar11 = piRam2014f514;
  while( true ) {
    if (piVar11 == (int *)0x0) {
      return param_1;
    }
    puVar5 = (uint *)*piVar11;
    cVar18 = SBORROW4((int)puVar5,(int)param_1);
    cVar17 = (int)puVar5 - (int)param_1 < 0;
    if (puVar5 == param_1) break;
    piVar11 = (int *)piVar11[-2];
  }
  FUN_0cb5fd00(0x2014f514,piVar11);
  piVar11 = piVar11 + -2;
FUN_0ca56d98:
  puVar5 = puRam20133f48;
  uVar10 = 0x20133f48;
  if (piVar11 == (int *)0x0) {
    return puRam20133f48;
  }
  puVar2 = (uint *)&stack0xfffffff0;
  iVar4 = FUN_0ca57a5c();
  if (iVar4 == 0) {
    uVar15 = 0xca56dc5;
    uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar4 = (int)((ulonglong)uVar19 >> 0x20);
    puVar12 = (uint *)uVar19;
    if (cVar17 != cVar18) goto code_r0x0ca56e66;
    puVar13 = &uStack_28;
    piVar3 = (int *)(puVar12[1] & 0xfffffffc);
    uStack_28 = uVar10;
    if ((puVar12[1] & 1) == 0) {
      if ((int *)0xf < piVar3) {
        piVar11 = (int *)puVar12[3];
        puVar5 = (uint *)piVar11[2];
        if (puVar5 != puVar12) goto LAB_0ca56e2e;
        piVar11 = (int *)piVar11[1];
        if (piVar3 < (int *)((uint)piVar11 & 0xfffffffc)) goto LAB_0ca56e36;
        piVar11 = (int *)puVar5[2];
        if (piVar11 != (int *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar4 = (int)((ulonglong)uVar19 >> 0x20);
        *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + (int)piVar3;
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        puVar5 = *(uint **)((int)uVar19 + 4);
        if (*(uint **)(iVar4 + 0xc) < puVar5) {
          *(int **)(iVar4 + 0xc) = piVar3;
        }
        return puVar5;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((int *)0x7 < piVar3) {
      puVar5 = (uint *)(*(int *)(iVar4 + 8) + 1);
      *(uint **)(iVar4 + 8) = puVar5;
      *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + (int)piVar3;
      return puVar5;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)piVar11[3];
      cVar17 = SBORROW4((int)unaff_r6,(int)puVar5);
      if (unaff_r6 == puVar5) {
        if ((uint)piVar11[1] < 4) goto LAB_0ca56e04;
        piVar11 = (int *)(piVar11[1] & 0xfffffffc);
        cVar17 = SBORROW4((int)piVar11,(int)piVar3);
        if (piVar3 <= piVar11) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar18 = '\0';
      uVar15 = 0xca56e63;
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar2 = puVar13;
      if (cVar18 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar4 = (int)((ulonglong)uVar19 >> 0x20);
      puVar12 = (uint *)uVar19;
      *(undefined4 *)((int)puVar2 + -4) = uVar15;
      *(uint **)((int)puVar2 + -8) = puVar2;
      *(uint **)((int)puVar2 + -0xc) = unaff_r6;
      *(uint **)((int)puVar2 + -0x10) = puVar5;
      *(int **)((int)puVar2 + -0x14) = piVar11;
      piVar11 = (int *)0x0;
      puVar13 = (uint *)((int)puVar2 + -0x50);
      *(undefined4 *)((int)puVar2 + -0x4c) = 0;
      *(undefined4 *)((int)puVar2 + -0x48) = 0;
      *(undefined4 *)((int)puVar2 + -0x44) = 0;
      *(undefined4 *)((int)puVar2 + -0x40) = 0;
      *(undefined4 *)((int)puVar2 + -0x3c) = 0;
      *(undefined4 *)((int)puVar2 + -0x38) = 0;
      *(undefined4 *)((int)puVar2 + -0x50) = 0;
      FUN_0ca56f38(iVar4);
      FUN_0ca572b0(iVar4,0xca56dc9,(undefined1 *)((int)puVar2 + -0x50));
      iVar8 = *(int *)(iVar4 + 0x14);
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
      iVar9 = *(int *)(iVar4 + 0x18);
      uVar15 = *(undefined4 *)(iVar4 + 0x164);
      *(int *)((int)puVar2 + -0x50) = iVar8 + 0x170;
      *(int *)((int)puVar2 + -0x38) = iVar9 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar15);
      piVar3 = (int *)(*(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c));
      cVar17 = SBORROW4((int)piVar3,(int)*(int **)((int)puVar2 + -0x50));
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
      *(int *)((int)puVar2 + -0x3c) = *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
      if (piVar3 == *(int **)((int)puVar2 + -0x50)) {
        uVar10 = *(uint *)((int)puVar2 + -0x4c);
        uVar6 = *(uint *)((int)puVar2 + -0x48);
        uVar7 = *(uint *)((int)puVar2 + -0x44);
        *puVar12 = *(uint *)((int)puVar2 + -0x50);
        puVar12[1] = uVar10;
        puVar12[2] = uVar6;
        puVar12[3] = uVar7;
        uVar10 = *(uint *)((int)puVar2 + -0x3c);
        uVar6 = *(uint *)((int)puVar2 + -0x38);
        puVar12[4] = *(uint *)((int)puVar2 + -0x40);
        puVar12[5] = uVar10;
        puVar12[6] = uVar6;
        return puVar12;
      }
      uVar16 = 0xca56ef3;
      uVar15 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar5 = (uint *)0x0;
      if (cVar17 == '\0') {
        *(undefined4 *)((int)puVar2 + -0x54) = uVar16;
        *(undefined1 **)((int)puVar2 + -0x58) = (undefined1 *)((int)puVar2 + -0x50);
        *(undefined4 *)((int)puVar2 + -0x5c) = 0;
        FUN_0ca5553c(uVar15,(undefined1 *)((int)puVar2 + -0x7c));
        *(undefined4 *)((int)puVar2 + -0x88) = *(undefined4 *)((int)puVar2 + -0x6c);
        *(undefined4 *)((int)puVar2 + -0x8c) = *(undefined4 *)((int)puVar2 + -0x78);
        *(undefined4 *)((int)puVar2 + -0x90) = *(undefined4 *)((int)puVar2 + -0x74);
        *(undefined4 *)((int)puVar2 + -0x94) = *(undefined4 *)((int)puVar2 + -0x7c);
        *(undefined4 *)((int)puVar2 + -0x98) = *(undefined4 *)((int)puVar2 + -0x70);
        puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar5;
      }
    } while( true );
  }
  if ((puVar5[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
    iVar4 = FUN_0ca42594(puVar5);
    if (iVar4 < 0) {
      uVar6 = 0;
      piVar3 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar5,piVar11);
      uVar6 = piVar11[-1];
      puVar2 = (uint *)(uVar6 & 1);
      if (puVar2 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar10 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,piVar11,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,unaff_r4,unaff_r5,unaff_r6);
        iVar4 = FUN_0ca42720(puVar5);
        if (iVar4 < 0) goto LAB_0ca56cc4;
        puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar5;
      }
      piVar11[-1] = uVar6 & 0xfffffffe;
      uVar6 = uVar6 & 0xfffffffc;
      piVar3 = piVar11 + -2;
      puVar5[7] = puVar5[7] - uVar6;
      puVar12 = (uint *)((int)piVar3 + uVar6);
      uVar10 = puVar12[1];
      unaff_r6 = puVar2;
      if ((int)(uVar10 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar10 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar12 = uVar6;
        puVar12[1] = uVar10 | 2;
      }
      else {
        uVar10 = uVar10 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar12 + uVar10);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar12 + uVar10) != uVar10) goto LAB_0ca56cd8;
        uVar7 = puVar12[3];
        if (uVar7 == 0) goto LAB_0ca56d04;
        uVar14 = puVar12[2];
        *(uint *)(uVar7 + 8) = uVar14;
        if (uVar14 != 0) {
          *(uint *)(uVar14 + 0xc) = puVar12[3];
        }
        uVar6 = uVar6 + uVar10;
        piVar11[-1] = piVar11[-1] & 3U | uVar6;
        *unaff_r6 = uVar6;
        puVar12 = unaff_r6;
      }
      if (piVar11[-1] << 0x1e < 0) {
        piVar3 = (int *)((int)piVar3 - piVar11[-2]);
        uVar10 = piVar3[1];
        unaff_r6 = (uint *)(uVar10 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (piVar11[-2] != (uVar10 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar7 = piVar3[3];
        if (uVar7 == 0) goto LAB_0ca56d0c;
        iVar4 = piVar3[2];
        *(int *)(uVar7 + 8) = iVar4;
        if (iVar4 != 0) {
          *(int *)(iVar4 + 0xc) = piVar3[3];
        }
        uVar6 = uVar6 + (uVar10 & 0xfffffffc);
        piVar3[1] = piVar3[1] & 3U | uVar6;
        *puVar12 = uVar6;
      }
      uVar6 = piVar3[1];
      uVar7 = uVar6 & 0xfffffffc;
      uVar10 = uVar6;
      if (uVar7 < 0x10) goto LAB_0ca56cec;
      uVar10 = uVar6 << 0x1f;
      if ((int)uVar10 < 0) goto LAB_0ca56cf8;
      if (uVar7 < 0x400000) {
        iVar8 = (0x1f - LZCOUNT(uVar6 >> 4)) * 0x10;
        iVar4 = iVar8 + 0x2c;
      }
      else {
        iVar4 = 0x14c;
        iVar8 = 0x120;
      }
      uVar10 = iVar8 + (int)puVar5;
      uVar19 = CONCAT44(iVar4 + (int)puVar5,piVar3);
      uVar14 = iVar4 + (int)puVar5;
      uVar1 = *(uint *)(uVar10 + 0x34);
      if (*(uint *)(uVar10 + 0x34) == 0) {
        uVar7 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar6 = uVar1;
        uVar10 = *(uint *)(uVar6 + 4);
        if ((uVar10 == 0) || (uVar10 = uVar10 & 0xfffffffc, uVar7 <= uVar10)) {
          *(int **)(uVar14 + 8) = piVar3;
          piVar3[2] = uVar6;
          piVar3[3] = uVar14;
          *(int **)(uVar6 + 0xc) = piVar3;
          goto LAB_0ca56be2;
        }
        uVar10 = *(uint *)(uVar6 + 8);
        uVar14 = uVar6;
        uVar1 = uVar10;
      } while (uVar10 != 0);
    }
    *(int **)(uVar6 + 8) = piVar3;
    piVar3[2] = uVar10;
    piVar3[3] = uVar6;
LAB_0ca56be2:
    while (puVar2 = (uint *)FUN_0ca42720(puVar5), (int)puVar2 < 0) {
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
      uVar7 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar4 = (int)uVar19;
      *(int *)(uVar10 + 0x34) = iVar4;
      *(uint *)(iVar4 + 8) = uVar7;
      *(int *)(iVar4 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
    }
  }
  return puVar2;
}


