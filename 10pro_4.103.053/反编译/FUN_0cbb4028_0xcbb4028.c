// FUN_0cbb4028 @ 0xcbb4028  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cbb4028(int *param_1)

{
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  uint *puVar4;
  uint *puVar5;
  undefined2 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  undefined4 unaff_r4;
  int iVar13;
  undefined4 unaff_r5;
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
  int *piStack_24;
  
  FUN_0cb5fd00(*puRam2014fb34,param_1);
  iVar13 = *param_1;
  while (iVar13 != 0) {
    while( true ) {
      FUN_0cb5fd00(param_1,iVar13);
      if ((*(uint *)(iVar13 + 0x14) & 0xffff00) == 0x10100) {
        *(undefined1 *)(iVar13 + 0x16) = 3;
      }
      FUN_0cbb5bd0(param_1,iVar13);
      if (*(char *)(iVar13 + 0x15) == '\x04') break;
      FUN_0cbb5f4c(iVar13 + -8);
      iVar13 = *param_1;
      if (iVar13 == 0) goto LAB_0cbb4094;
    }
    FUN_0cbb5b40(iVar13,(short)param_1[4],1);
    FUN_0cbb5f4c(iVar13 + -8);
    iVar13 = *param_1;
  }
LAB_0cbb4094:
  while( true ) {
    cVar19 = param_1[2] < 0;
    cVar18 = '\0';
    if (param_1[2] == 0) break;
    FUN_0cbb53a4(param_1);
  }
  if ((short)param_1[4] != 0) {
    puVar6 = (undefined2 *)FUN_0cbb5f3c(4);
    cVar19 = '\0';
    iVar13 = param_1[4];
    puVar6[1] = 0;
    *puVar6 = (short)iVar13;
    FUN_0cb79d30();
  }
  puVar4 = puRam20133f48;
  piVar3 = param_1 + -2;
  uVar12 = 0x20133f48;
  if (piVar3 == (int *)0x0) {
    return puRam20133f48;
  }
  puVar2 = (uint *)&stack0xfffffff0;
  iVar13 = FUN_0ca57a5c();
  if (iVar13 == 0) {
    uVar16 = 0xca56dc5;
    uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar13 = (int)((ulonglong)uVar20 >> 0x20);
    puVar5 = (uint *)uVar20;
    if (cVar19 != cVar18) goto code_r0x0ca56e66;
    puVar14 = &uStack_28;
    piVar10 = (int *)(puVar5[1] & 0xfffffffc);
    uStack_28 = uVar12;
    piStack_24 = piVar3;
    if ((puVar5[1] & 1) == 0) {
      if ((int *)0xf < piVar10) {
        piVar3 = (int *)puVar5[3];
        puVar4 = (uint *)piVar3[2];
        if (puVar4 != puVar5) goto LAB_0ca56e2e;
        piVar3 = (int *)piVar3[1];
        if (piVar10 < (int *)((uint)piVar3 & 0xfffffffc)) goto LAB_0ca56e36;
        piVar3 = (int *)puVar4[2];
        if (piVar3 != (int *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar13 = (int)((ulonglong)uVar20 >> 0x20);
        *(int *)(iVar13 + 0x14) = *(int *)(iVar13 + 0x14) + (int)piVar10;
        *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
        puVar4 = *(uint **)((int)uVar20 + 4);
        if (*(uint **)(iVar13 + 0xc) < puVar4) {
          *(int **)(iVar13 + 0xc) = piVar10;
        }
        return puVar4;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((int *)0x7 < piVar10) {
      puVar4 = (uint *)(*(int *)(iVar13 + 8) + 1);
      *(uint **)(iVar13 + 8) = puVar4;
      *(int *)(iVar13 + 0x10) = *(int *)(iVar13 + 0x10) + (int)piVar10;
      return puVar4;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)piVar3[3];
      cVar19 = SBORROW4((int)unaff_r6,(int)puVar4);
      if (unaff_r6 == puVar4) {
        if ((uint)piVar3[1] < 4) goto LAB_0ca56e04;
        piVar3 = (int *)(piVar3[1] & 0xfffffffc);
        cVar19 = SBORROW4((int)piVar3,(int)piVar10);
        if (piVar10 <= piVar3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar18 = '\0';
      uVar16 = 0xca56e63;
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar2 = puVar14;
      if (cVar18 != cVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar13 = (int)((ulonglong)uVar20 >> 0x20);
      puVar5 = (uint *)uVar20;
      *(undefined4 *)((int)puVar2 + -4) = uVar16;
      *(uint **)((int)puVar2 + -8) = puVar2;
      *(uint **)((int)puVar2 + -0xc) = unaff_r6;
      *(uint **)((int)puVar2 + -0x10) = puVar4;
      *(int **)((int)puVar2 + -0x14) = piVar3;
      puVar14 = (uint *)((int)puVar2 + -0x50);
      *(undefined4 *)((int)puVar2 + -0x4c) = 0;
      *(undefined4 *)((int)puVar2 + -0x48) = 0;
      *(undefined4 *)((int)puVar2 + -0x44) = 0;
      *(undefined4 *)((int)puVar2 + -0x40) = 0;
      *(undefined4 *)((int)puVar2 + -0x3c) = 0;
      *(undefined4 *)((int)puVar2 + -0x38) = 0;
      *(undefined4 *)((int)puVar2 + -0x50) = 0;
      FUN_0ca56f38(iVar13);
      FUN_0ca572b0(iVar13,0xca56dc9,(undefined1 *)((int)puVar2 + -0x50));
      iVar9 = *(int *)(iVar13 + 0x14);
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
      iVar11 = *(int *)(iVar13 + 0x18);
      uVar16 = *(undefined4 *)(iVar13 + 0x164);
      *(int *)((int)puVar2 + -0x50) = iVar9 + 0x170;
      *(int *)((int)puVar2 + -0x38) = iVar11 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar16);
      piVar10 = (int *)(*(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c));
      cVar19 = SBORROW4((int)piVar10,(int)*(int **)((int)puVar2 + -0x50));
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
      *(int *)((int)puVar2 + -0x3c) = *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
      if (piVar10 == *(int **)((int)puVar2 + -0x50)) {
        uVar12 = *(uint *)((int)puVar2 + -0x4c);
        uVar7 = *(uint *)((int)puVar2 + -0x48);
        uVar8 = *(uint *)((int)puVar2 + -0x44);
        *puVar5 = *(uint *)((int)puVar2 + -0x50);
        puVar5[1] = uVar12;
        puVar5[2] = uVar7;
        puVar5[3] = uVar8;
        uVar12 = *(uint *)((int)puVar2 + -0x3c);
        uVar7 = *(uint *)((int)puVar2 + -0x38);
        puVar5[4] = *(uint *)((int)puVar2 + -0x40);
        puVar5[5] = uVar12;
        puVar5[6] = uVar7;
        return puVar5;
      }
      uVar17 = 0xca56ef3;
      uVar16 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar4 = (uint *)0x0;
      piVar3 = (int *)0x0;
      if (cVar19 == '\0') {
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
    iVar13 = FUN_0ca42594(puVar4);
    if (iVar13 < 0) {
      uVar7 = 0;
      piVar3 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar4,piVar3);
      uVar7 = param_1[-3];
      unaff_r6 = (uint *)(uVar7 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar12 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,piVar3,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,piStack_24,unaff_r4,unaff_r5);
        iVar13 = FUN_0ca42720(puVar4);
        if (iVar13 < 0) goto LAB_0ca56cc4;
        puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar4;
      }
      param_1[-3] = uVar7 & 0xfffffffe;
      uVar7 = uVar7 & 0xfffffffc;
      piVar3 = param_1 + -4;
      puVar4[7] = puVar4[7] - uVar7;
      puVar2 = (uint *)((int)piVar3 + uVar7);
      uVar12 = puVar2[1];
      if ((int)(uVar12 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar12 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar2 = uVar7;
        puVar2[1] = uVar12 | 2;
      }
      else {
        uVar12 = uVar12 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar2 + uVar12);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar2 + uVar12) != uVar12) goto LAB_0ca56cd8;
        uVar8 = puVar2[3];
        if (uVar8 == 0) goto LAB_0ca56d04;
        uVar15 = puVar2[2];
        *(uint *)(uVar8 + 8) = uVar15;
        if (uVar15 != 0) {
          *(uint *)(uVar15 + 0xc) = puVar2[3];
        }
        uVar7 = uVar7 + uVar12;
        param_1[-3] = param_1[-3] & 3U | uVar7;
        *unaff_r6 = uVar7;
        puVar2 = unaff_r6;
      }
      if (param_1[-3] << 0x1e < 0) {
        piVar3 = (int *)((int)piVar3 - param_1[-4]);
        uVar12 = piVar3[1];
        unaff_r6 = (uint *)(uVar12 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_1[-4] != (uVar12 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar8 = piVar3[3];
        if (uVar8 == 0) goto LAB_0ca56d0c;
        iVar13 = piVar3[2];
        *(int *)(uVar8 + 8) = iVar13;
        if (iVar13 != 0) {
          *(int *)(iVar13 + 0xc) = piVar3[3];
        }
        uVar7 = uVar7 + (uVar12 & 0xfffffffc);
        piVar3[1] = piVar3[1] & 3U | uVar7;
        *puVar2 = uVar7;
      }
      uVar7 = piVar3[1];
      uVar8 = uVar7 & 0xfffffffc;
      uVar12 = uVar7;
      if (uVar8 < 0x10) goto LAB_0ca56cec;
      uVar12 = uVar7 << 0x1f;
      if ((int)uVar12 < 0) goto LAB_0ca56cf8;
      if (uVar8 < 0x400000) {
        iVar9 = (0x1f - LZCOUNT(uVar7 >> 4)) * 0x10;
        iVar13 = iVar9 + 0x2c;
      }
      else {
        iVar13 = 0x14c;
        iVar9 = 0x120;
      }
      uVar12 = iVar9 + (int)puVar4;
      uVar20 = CONCAT44(iVar13 + (int)puVar4,piVar3);
      uVar15 = iVar13 + (int)puVar4;
      uVar1 = *(uint *)(uVar12 + 0x34);
      if (*(uint *)(uVar12 + 0x34) == 0) {
        uVar8 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar7 = uVar1;
        uVar12 = *(uint *)(uVar7 + 4);
        if ((uVar12 == 0) || (uVar12 = uVar12 & 0xfffffffc, uVar8 <= uVar12)) {
          *(int **)(uVar15 + 8) = piVar3;
          piVar3[2] = uVar7;
          piVar3[3] = uVar15;
          *(int **)(uVar7 + 0xc) = piVar3;
          goto LAB_0ca56be2;
        }
        uVar12 = *(uint *)(uVar7 + 8);
        uVar15 = uVar7;
        uVar1 = uVar12;
      } while (uVar12 != 0);
    }
    *(int **)(uVar7 + 8) = piVar3;
    piVar3[2] = uVar12;
    piVar3[3] = uVar7;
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
      uVar8 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar13 = (int)uVar20;
      *(int *)(uVar12 + 0x34) = iVar13;
      *(uint *)(iVar13 + 8) = uVar8;
      *(int *)(iVar13 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
    }
  }
  return puVar2;
}


