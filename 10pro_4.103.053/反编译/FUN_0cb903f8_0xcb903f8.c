// FUN_0cb903f8 @ 0xcb903f8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb903f8(uint *param_1,undefined4 param_2,int *param_3)

{
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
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
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  
  if (param_3 == (int *)0x0) {
    if (puRam2014f9a4 == (undefined4 *)0x0) {
      return param_1;
    }
    uVar15 = *puRam2014f9a4;
    puVar7 = (undefined4 *)FUN_0cbb5f3c(8);
    *puVar7 = uVar15;
    *(undefined2 *)(puVar7 + 1) = 0;
    puStack_20 = (uint *)0x3;
    puVar4 = (uint *)FUN_0cb609e4(uRam2014fb30,&UNK_0cbb03b9,&UNK_0cb60d7d,puVar7);
    return puVar4;
  }
  puVar7 = (undefined4 *)FUN_0cb913cc(param_3,4);
  if ((puVar7 == (undefined4 *)0x0) || (-1 < (int)(puVar7[2] << 0x1f))) {
    puVar7 = (undefined4 *)FUN_0cb913cc(param_3,2);
    if (puVar7 == (undefined4 *)0x0) {
      iVar5 = FUN_0cb8add0(param_3,0,0,0);
      if (iVar5 == 0) goto FUN_0ca56d98;
      puVar7 = (undefined4 *)FUN_0cb5fbec(0x10);
      puVar7[2] = 1;
      puVar7[3] = iVar5;
      *puVar7 = 0xffffffff;
      *(undefined1 *)(puVar7 + 1) = 2;
      FUN_0cb5fc38(0x2014f99c,puVar7);
      FUN_0cb5f1e4(0x2cd7429c,puVar7);
    }
    if (puRam2014f9a4 == puVar7) {
      FUN_0cbb1980(*puVar7,0);
    }
    else {
      FUN_0cb5f1e4(0x2cd74258,puVar7);
      puStack_20 = (uint *)*param_3;
      uStack_1c = (uint *)CONCAT22(0x200,(short)param_3[1]);
      puRam2014f9a4 = puVar7;
      FUN_0cbb1a78(&puStack_20);
      FUN_0cbb190c(&puStack_20,2,0);
    }
  }
  else {
    FUN_0cb5f1e4(0x2cd74258,puVar7,*puVar7);
    puRam2014f9a4 = puVar7;
  }
FUN_0ca56d98:
  puVar4 = puRam20133f48;
  cVar17 = SCARRY4((int)&puStack_20,0xc);
  cVar18 = (int)&stack0xffffffec < 0;
  uVar12 = 0x20133f48;
  if (param_3 == (int *)0x0) {
    return puRam20133f48;
  }
  puVar2 = (uint *)&stack0xfffffff0;
  iVar5 = FUN_0ca57a5c();
  if (iVar5 == 0) {
    uVar15 = 0xca56dc5;
    uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar5 = (int)((ulonglong)uVar19 >> 0x20);
    puVar6 = (uint *)uVar19;
    if (cVar18 != cVar17) goto code_r0x0ca56e66;
    puStack_20 = puVar4;
    puVar13 = &uStack_28;
    piVar3 = (int *)(puVar6[1] & 0xfffffffc);
    uStack_28 = uVar12;
    piStack_24 = param_3;
    uStack_1c = unaff_r6;
    puStack_18 = (undefined1 *)puVar2;
    if ((puVar6[1] & 1) == 0) {
      if ((int *)0xf < piVar3) {
        param_3 = (int *)puVar6[3];
        puVar4 = (uint *)param_3[2];
        if (puVar4 != puVar6) goto LAB_0ca56e2e;
        param_3 = (int *)param_3[1];
        if (piVar3 < (int *)((uint)param_3 & 0xfffffffc)) goto LAB_0ca56e36;
        param_3 = (int *)puVar4[2];
        if (param_3 != (int *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar5 = (int)((ulonglong)uVar19 >> 0x20);
        *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + (int)piVar3;
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        puVar4 = *(uint **)((int)uVar19 + 4);
        if (*(uint **)(iVar5 + 0xc) < puVar4) {
          *(int **)(iVar5 + 0xc) = piVar3;
        }
        return puVar4;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((int *)0x7 < piVar3) {
      puVar4 = (uint *)(*(int *)(iVar5 + 8) + 1);
      *(uint **)(iVar5 + 8) = puVar4;
      *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + (int)piVar3;
      return puVar4;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)param_3[3];
      cVar18 = SBORROW4((int)unaff_r6,(int)puVar4);
      if (unaff_r6 == puVar4) {
        if ((uint)param_3[1] < 4) goto LAB_0ca56e04;
        param_3 = (int *)(param_3[1] & 0xfffffffc);
        cVar18 = SBORROW4((int)param_3,(int)piVar3);
        if (piVar3 <= param_3) goto LAB_0ca56e04;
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
      iVar5 = (int)((ulonglong)uVar19 >> 0x20);
      puVar6 = (uint *)uVar19;
      *(undefined4 *)((int)puVar2 + -4) = uVar15;
      *(uint **)((int)puVar2 + -8) = puVar2;
      *(uint **)((int)puVar2 + -0xc) = unaff_r6;
      *(uint **)((int)puVar2 + -0x10) = puVar4;
      *(int **)((int)puVar2 + -0x14) = param_3;
      puVar13 = (uint *)((int)puVar2 + -0x50);
      *(undefined4 *)((int)puVar2 + -0x4c) = 0;
      *(undefined4 *)((int)puVar2 + -0x48) = 0;
      *(undefined4 *)((int)puVar2 + -0x44) = 0;
      *(undefined4 *)((int)puVar2 + -0x40) = 0;
      *(undefined4 *)((int)puVar2 + -0x3c) = 0;
      *(undefined4 *)((int)puVar2 + -0x38) = 0;
      *(undefined4 *)((int)puVar2 + -0x50) = 0;
      FUN_0ca56f38(iVar5);
      FUN_0ca572b0(iVar5,0xca56dc9,(undefined1 *)((int)puVar2 + -0x50));
      iVar10 = *(int *)(iVar5 + 0x14);
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
      iVar11 = *(int *)(iVar5 + 0x18);
      uVar15 = *(undefined4 *)(iVar5 + 0x164);
      *(int *)((int)puVar2 + -0x50) = iVar10 + 0x170;
      *(int *)((int)puVar2 + -0x38) = iVar11 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar15);
      piVar3 = (int *)(*(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c));
      cVar18 = SBORROW4((int)piVar3,(int)*(int **)((int)puVar2 + -0x50));
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
      *(int *)((int)puVar2 + -0x3c) = *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
      if (piVar3 == *(int **)((int)puVar2 + -0x50)) {
        uVar12 = *(uint *)((int)puVar2 + -0x4c);
        uVar8 = *(uint *)((int)puVar2 + -0x48);
        uVar9 = *(uint *)((int)puVar2 + -0x44);
        *puVar6 = *(uint *)((int)puVar2 + -0x50);
        puVar6[1] = uVar12;
        puVar6[2] = uVar8;
        puVar6[3] = uVar9;
        uVar12 = *(uint *)((int)puVar2 + -0x3c);
        uVar8 = *(uint *)((int)puVar2 + -0x38);
        puVar6[4] = *(uint *)((int)puVar2 + -0x40);
        puVar6[5] = uVar12;
        puVar6[6] = uVar8;
        return puVar6;
      }
      uVar16 = 0xca56ef3;
      uVar15 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar4 = (uint *)0x0;
      param_3 = (int *)0x0;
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
        puVar4 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar4;
      }
    } while( true );
  }
  if ((puVar4[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
    iVar5 = FUN_0ca42594(puVar4);
    if (iVar5 < 0) {
      uVar8 = 0;
      piVar3 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar4,param_3);
      uVar8 = param_3[-1];
      unaff_r6 = (uint *)(uVar8 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar12 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_3,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,piStack_24,puStack_20,uStack_1c);
        iVar5 = FUN_0ca42720(puVar4);
        if (iVar5 < 0) goto LAB_0ca56cc4;
        puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar4;
      }
      param_3[-1] = uVar8 & 0xfffffffe;
      uVar8 = uVar8 & 0xfffffffc;
      piVar3 = param_3 + -2;
      puVar4[7] = puVar4[7] - uVar8;
      puVar2 = (uint *)((int)piVar3 + uVar8);
      uVar12 = puVar2[1];
      if ((int)(uVar12 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar12 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar2 = uVar8;
        puVar2[1] = uVar12 | 2;
      }
      else {
        uVar12 = uVar12 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar2 + uVar12);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar2 + uVar12) != uVar12) goto LAB_0ca56cd8;
        uVar9 = puVar2[3];
        if (uVar9 == 0) goto LAB_0ca56d04;
        uVar14 = puVar2[2];
        *(uint *)(uVar9 + 8) = uVar14;
        if (uVar14 != 0) {
          *(uint *)(uVar14 + 0xc) = puVar2[3];
        }
        uVar8 = uVar8 + uVar12;
        param_3[-1] = param_3[-1] & 3U | uVar8;
        *unaff_r6 = uVar8;
        puVar2 = unaff_r6;
      }
      if (param_3[-1] << 0x1e < 0) {
        piVar3 = (int *)((int)piVar3 - param_3[-2]);
        uVar12 = piVar3[1];
        unaff_r6 = (uint *)(uVar12 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_3[-2] != (uVar12 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar9 = piVar3[3];
        if (uVar9 == 0) goto LAB_0ca56d0c;
        iVar5 = piVar3[2];
        *(int *)(uVar9 + 8) = iVar5;
        if (iVar5 != 0) {
          *(int *)(iVar5 + 0xc) = piVar3[3];
        }
        uVar8 = uVar8 + (uVar12 & 0xfffffffc);
        piVar3[1] = piVar3[1] & 3U | uVar8;
        *puVar2 = uVar8;
      }
      uVar8 = piVar3[1];
      uVar9 = uVar8 & 0xfffffffc;
      uVar12 = uVar8;
      if (uVar9 < 0x10) goto LAB_0ca56cec;
      uVar12 = uVar8 << 0x1f;
      if ((int)uVar12 < 0) goto LAB_0ca56cf8;
      if (uVar9 < 0x400000) {
        iVar10 = (0x1f - LZCOUNT(uVar8 >> 4)) * 0x10;
        iVar5 = iVar10 + 0x2c;
      }
      else {
        iVar5 = 0x14c;
        iVar10 = 0x120;
      }
      uVar12 = iVar10 + (int)puVar4;
      uVar19 = CONCAT44(iVar5 + (int)puVar4,piVar3);
      uVar14 = iVar5 + (int)puVar4;
      uVar1 = *(uint *)(uVar12 + 0x34);
      if (*(uint *)(uVar12 + 0x34) == 0) {
        uVar9 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar8 = uVar1;
        uVar12 = *(uint *)(uVar8 + 4);
        if ((uVar12 == 0) || (uVar12 = uVar12 & 0xfffffffc, uVar9 <= uVar12)) {
          *(int **)(uVar14 + 8) = piVar3;
          piVar3[2] = uVar8;
          piVar3[3] = uVar14;
          *(int **)(uVar8 + 0xc) = piVar3;
          goto LAB_0ca56be2;
        }
        uVar12 = *(uint *)(uVar8 + 8);
        uVar14 = uVar8;
        uVar1 = uVar12;
      } while (uVar12 != 0);
    }
    *(int **)(uVar8 + 8) = piVar3;
    piVar3[2] = uVar12;
    piVar3[3] = uVar8;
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
      uVar9 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar5 = (int)uVar19;
      *(int *)(uVar12 + 0x34) = iVar5;
      *(uint *)(iVar5 + 8) = uVar9;
      *(int *)(iVar5 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
    }
  }
  return puVar2;
}


