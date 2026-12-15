// FUN_0cb8d8d8 @ 0xcb8d8d8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb8d8d8(int *param_1,undefined4 param_2,undefined4 param_3,uint *param_4)

{
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  undefined4 unaff_r4;
  uint *puVar13;
  uint *unaff_r6;
  undefined4 *puVar14;
  uint *puVar15;
  uint uVar16;
  undefined4 uVar17;
  char cVar18;
  char cVar19;
  undefined8 uVar20;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  int *piStack_24;
  uint *puStack_20;
  
  puVar13 = puRam2014f974;
  puStack_20 = param_4;
  while (puVar2 = puVar13, puVar13 != (uint *)0x0) {
    while ((puVar13 = (uint *)puVar2[-1], *puVar2 < 2 && ((int *)puVar2[3] == param_1))) {
      FUN_0cb5ff10(0x2014f974,puVar2);
      puVar14 = (undefined4 *)puVar2[2];
      if (puVar14 != (undefined4 *)0x0) {
        FUN_0cbb5f4c(*puVar14);
        *puVar14 = 0;
        *(undefined2 *)(puVar14 + 1) = 0;
        if (*puVar2 == 0) {
          uVar7 = 0xf1;
        }
        else {
          uVar7 = 0xf2;
        }
        FUN_0cb99118(puVar14,uVar7,10);
      }
      FUN_0cbb5f4c(puVar2 + -1);
      puVar2 = puVar13;
      if (puVar13 == (uint *)0x0) goto LAB_0cb8d93c;
    }
  }
LAB_0cb8d93c:
  if ((*param_1 != 0) && (pcRam2014f8c4 != (code *)0x0)) {
    (*pcRam2014f8c4)(0,*param_1,(short)param_1[3]);
  }
  if ((char)param_1[4] != '\0') {
    FUN_0cb99560(&UNK_0cb8ea25);
    FUN_0cb7e810(*(byte *)(param_1 + 4) + 0x400000);
  }
  FUN_0cbb5f4c(param_1[1]);
  FUN_0cbb5f4c(param_1[2]);
  puVar13 = puRam20133f48;
  cVar19 = SBORROW4((int)param_1,4);
  piVar3 = param_1 + -1;
  cVar18 = (int)piVar3 < 0;
  uVar12 = 0x20133f48;
  if (piVar3 == (int *)0x0) {
    return puRam20133f48;
  }
  puVar2 = (uint *)&stack0xfffffff0;
  iVar4 = FUN_0ca57a5c();
  if (iVar4 == 0) {
    uVar7 = 0xca56dc5;
    uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar4 = (int)((ulonglong)uVar20 >> 0x20);
    puVar5 = (uint *)uVar20;
    if (cVar18 != cVar19) goto code_r0x0ca56e66;
    puStack_20 = puVar13;
    puVar15 = &uStack_28;
    piVar10 = (int *)(puVar5[1] & 0xfffffffc);
    uStack_28 = uVar12;
    piStack_24 = piVar3;
    if ((puVar5[1] & 1) == 0) {
      if ((int *)0xf < piVar10) {
        piVar3 = (int *)puVar5[3];
        puVar13 = (uint *)piVar3[2];
        if (puVar13 != puVar5) goto LAB_0ca56e2e;
        piVar3 = (int *)piVar3[1];
        if (piVar10 < (int *)((uint)piVar3 & 0xfffffffc)) goto LAB_0ca56e36;
        piVar3 = (int *)puVar13[2];
        if (piVar3 != (int *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar4 = (int)((ulonglong)uVar20 >> 0x20);
        *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + (int)piVar10;
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        puVar13 = *(uint **)((int)uVar20 + 4);
        if (*(uint **)(iVar4 + 0xc) < puVar13) {
          *(int **)(iVar4 + 0xc) = piVar10;
        }
        return puVar13;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((int *)0x7 < piVar10) {
      puVar13 = (uint *)(*(int *)(iVar4 + 8) + 1);
      *(uint **)(iVar4 + 8) = puVar13;
      *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + (int)piVar10;
      return puVar13;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)piVar3[3];
      cVar18 = SBORROW4((int)unaff_r6,(int)puVar13);
      if (unaff_r6 == puVar13) {
        if ((uint)piVar3[1] < 4) goto LAB_0ca56e04;
        piVar3 = (int *)(piVar3[1] & 0xfffffffc);
        cVar18 = SBORROW4((int)piVar3,(int)piVar10);
        if (piVar10 <= piVar3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar19 = '\0';
      uVar7 = 0xca56e63;
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar2 = puVar15;
      if (cVar19 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar4 = (int)((ulonglong)uVar20 >> 0x20);
      puVar5 = (uint *)uVar20;
      *(undefined4 *)((int)puVar2 + -4) = uVar7;
      *(uint **)((int)puVar2 + -8) = puVar2;
      *(uint **)((int)puVar2 + -0xc) = unaff_r6;
      *(uint **)((int)puVar2 + -0x10) = puVar13;
      *(int **)((int)puVar2 + -0x14) = piVar3;
      puVar15 = (uint *)((int)puVar2 + -0x50);
      *(undefined4 *)((int)puVar2 + -0x4c) = 0;
      *(undefined4 *)((int)puVar2 + -0x48) = 0;
      *(undefined4 *)((int)puVar2 + -0x44) = 0;
      *(undefined4 *)((int)puVar2 + -0x40) = 0;
      *(undefined4 *)((int)puVar2 + -0x3c) = 0;
      *(undefined4 *)((int)puVar2 + -0x38) = 0;
      *(undefined4 *)((int)puVar2 + -0x50) = 0;
      FUN_0ca56f38(iVar4);
      FUN_0ca572b0(iVar4,0xca56dc9,(undefined1 *)((int)puVar2 + -0x50));
      iVar9 = *(int *)(iVar4 + 0x14);
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
      iVar11 = *(int *)(iVar4 + 0x18);
      uVar7 = *(undefined4 *)(iVar4 + 0x164);
      *(int *)((int)puVar2 + -0x50) = iVar9 + 0x170;
      *(int *)((int)puVar2 + -0x38) = iVar11 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar7);
      piVar10 = (int *)(*(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c));
      cVar18 = SBORROW4((int)piVar10,(int)*(int **)((int)puVar2 + -0x50));
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
      *(int *)((int)puVar2 + -0x3c) = *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
      if (piVar10 == *(int **)((int)puVar2 + -0x50)) {
        uVar12 = *(uint *)((int)puVar2 + -0x4c);
        uVar6 = *(uint *)((int)puVar2 + -0x48);
        uVar8 = *(uint *)((int)puVar2 + -0x44);
        *puVar5 = *(uint *)((int)puVar2 + -0x50);
        puVar5[1] = uVar12;
        puVar5[2] = uVar6;
        puVar5[3] = uVar8;
        uVar12 = *(uint *)((int)puVar2 + -0x3c);
        uVar6 = *(uint *)((int)puVar2 + -0x38);
        puVar5[4] = *(uint *)((int)puVar2 + -0x40);
        puVar5[5] = uVar12;
        puVar5[6] = uVar6;
        return puVar5;
      }
      uVar17 = 0xca56ef3;
      uVar7 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar13 = (uint *)0x0;
      piVar3 = (int *)0x0;
      if (cVar18 == '\0') {
        *(undefined4 *)((int)puVar2 + -0x54) = uVar17;
        *(undefined1 **)((int)puVar2 + -0x58) = (undefined1 *)((int)puVar2 + -0x50);
        *(undefined4 *)((int)puVar2 + -0x5c) = 0;
        FUN_0ca5553c(uVar7,(undefined1 *)((int)puVar2 + -0x7c));
        *(undefined4 *)((int)puVar2 + -0x88) = *(undefined4 *)((int)puVar2 + -0x6c);
        *(undefined4 *)((int)puVar2 + -0x8c) = *(undefined4 *)((int)puVar2 + -0x78);
        *(undefined4 *)((int)puVar2 + -0x90) = *(undefined4 *)((int)puVar2 + -0x74);
        *(undefined4 *)((int)puVar2 + -0x94) = *(undefined4 *)((int)puVar2 + -0x7c);
        *(undefined4 *)((int)puVar2 + -0x98) = *(undefined4 *)((int)puVar2 + -0x70);
        puVar13 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar13;
      }
    } while( true );
  }
  if ((puVar13[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
    iVar4 = FUN_0ca42594(puVar13);
    if (iVar4 < 0) {
      uVar6 = 0;
      piVar3 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar13,piVar3);
      uVar6 = param_1[-2];
      unaff_r6 = (uint *)(uVar6 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar12 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,piVar3,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,piStack_24,puStack_20,unaff_r4);
        iVar4 = FUN_0ca42720(puVar13);
        if (iVar4 < 0) goto LAB_0ca56cc4;
        puVar13 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar13;
      }
      param_1[-2] = uVar6 & 0xfffffffe;
      uVar6 = uVar6 & 0xfffffffc;
      piVar3 = param_1 + -3;
      puVar13[7] = puVar13[7] - uVar6;
      puVar2 = (uint *)((int)piVar3 + uVar6);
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
        uVar8 = puVar2[3];
        if (uVar8 == 0) goto LAB_0ca56d04;
        uVar16 = puVar2[2];
        *(uint *)(uVar8 + 8) = uVar16;
        if (uVar16 != 0) {
          *(uint *)(uVar16 + 0xc) = puVar2[3];
        }
        uVar6 = uVar6 + uVar12;
        param_1[-2] = param_1[-2] & 3U | uVar6;
        *unaff_r6 = uVar6;
        puVar2 = unaff_r6;
      }
      if (param_1[-2] << 0x1e < 0) {
        piVar3 = (int *)((int)piVar3 - param_1[-3]);
        uVar12 = piVar3[1];
        unaff_r6 = (uint *)(uVar12 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_1[-3] != (uVar12 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar8 = piVar3[3];
        if (uVar8 == 0) goto LAB_0ca56d0c;
        iVar4 = piVar3[2];
        *(int *)(uVar8 + 8) = iVar4;
        if (iVar4 != 0) {
          *(int *)(iVar4 + 0xc) = piVar3[3];
        }
        uVar6 = uVar6 + (uVar12 & 0xfffffffc);
        piVar3[1] = piVar3[1] & 3U | uVar6;
        *puVar2 = uVar6;
      }
      uVar6 = piVar3[1];
      uVar8 = uVar6 & 0xfffffffc;
      uVar12 = uVar6;
      if (uVar8 < 0x10) goto LAB_0ca56cec;
      uVar12 = uVar6 << 0x1f;
      if ((int)uVar12 < 0) goto LAB_0ca56cf8;
      if (uVar8 < 0x400000) {
        iVar9 = (0x1f - LZCOUNT(uVar6 >> 4)) * 0x10;
        iVar4 = iVar9 + 0x2c;
      }
      else {
        iVar4 = 0x14c;
        iVar9 = 0x120;
      }
      uVar12 = iVar9 + (int)puVar13;
      uVar20 = CONCAT44(iVar4 + (int)puVar13,piVar3);
      uVar16 = iVar4 + (int)puVar13;
      uVar1 = *(uint *)(uVar12 + 0x34);
      if (*(uint *)(uVar12 + 0x34) == 0) {
        uVar8 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar6 = uVar1;
        uVar12 = *(uint *)(uVar6 + 4);
        if ((uVar12 == 0) || (uVar12 = uVar12 & 0xfffffffc, uVar8 <= uVar12)) {
          *(int **)(uVar16 + 8) = piVar3;
          piVar3[2] = uVar6;
          piVar3[3] = uVar16;
          *(int **)(uVar6 + 0xc) = piVar3;
          goto LAB_0ca56be2;
        }
        uVar12 = *(uint *)(uVar6 + 8);
        uVar16 = uVar6;
        uVar1 = uVar12;
      } while (uVar12 != 0);
    }
    *(int **)(uVar6 + 8) = piVar3;
    piVar3[2] = uVar12;
    piVar3[3] = uVar6;
LAB_0ca56be2:
    while (puVar2 = (uint *)FUN_0ca42720(puVar13), (int)puVar2 < 0) {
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
      uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar4 = (int)uVar20;
      *(int *)(uVar12 + 0x34) = iVar4;
      *(uint *)(iVar4 + 8) = uVar8;
      *(int *)(iVar4 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
    }
  }
  return puVar2;
}


