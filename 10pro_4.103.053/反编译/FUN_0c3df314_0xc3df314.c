// FUN_0c3df314 @ 0xc3df314  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c3df314(int param_1,undefined4 param_2,undefined4 param_3,uint param_4,
                   undefined4 param_5,int param_6,int *param_7)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint *unaff_r6;
  uint *puVar11;
  uint *puVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  char in_NG;
  char cVar16;
  char in_OV;
  char cVar17;
  undefined8 uVar18;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  
  uStack_28 = param_4;
  puVar2 = (uint *)FUN_0c3a11b8(param_2);
  if (puVar2 != (uint *)0x0) goto LAB_0c3df370;
  if (param_1 == 0) {
    iVar3 = 0x2cbc4d90;
    if (param_6 != 0) {
      iVar3 = param_6;
    }
    iVar3 = FUN_0c3a0bd0(param_2,param_3,iVar3);
    in_NG = iVar3 < 0;
    in_OV = '\0';
    if (iVar3 == 0) {
      in_NG = '\0';
      FUN_0c3df2f0(3,0x2cc11118,0x2cc1a904,0xee);
    }
LAB_0c3df34c:
    iVar3 = FUN_0c3a0bd0(param_2,param_5,0x2cbc4d90);
  }
  else {
    iVar3 = FUN_0c3a0bd0(param_2,param_4,param_6,param_1);
    if (iVar3 == 0) {
      FUN_0c3df2f0(3,0x2cc112d8,0x2cc1a904,0xf0);
    }
    in_OV = '\0';
    in_NG = param_1 < 0;
    if (!(bool)in_NG) goto LAB_0c3df34c;
    iVar3 = FUN_0c3a0bd0(param_2,param_5,0x2cce1184);
    in_OV = '\0';
    in_NG = iVar3 < 0;
  }
  if (iVar3 == 0) {
    in_NG = '\0';
    FUN_0c3df2f0(3,0x2cc123a8,0x2cc1a904,0xf2);
  }
  FUN_0c3a0c34(param_2,param_3);
  FUN_0c3a0c34(param_2,param_4);
  puVar2 = (uint *)FUN_0c3a0c34(param_2,param_5);
LAB_0c3df370:
  if (param_7 == (int *)0x0) {
    return puVar2;
  }
  if (*param_7 != 0) {
    FUN_0c3a1188();
  }
  if (param_7[6] != 0) {
    FUN_0ca57f88();
  }
  puVar2 = puRam20133f48;
  uVar10 = 0x20133f48;
  if (param_7 == (int *)0x0) {
    return puRam20133f48;
  }
  puVar4 = (uint *)&stack0xfffffff0;
  iVar3 = FUN_0ca57a5c();
  if (iVar3 == 0) {
    uVar14 = 0xca56dc5;
    uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar3 = (int)((ulonglong)uVar18 >> 0x20);
    puVar11 = (uint *)uVar18;
    if (in_NG != in_OV) goto code_r0x0ca56e66;
    puVar12 = &uStack_28;
    piVar5 = (int *)(puVar11[1] & 0xfffffffc);
    uStack_28 = uVar10;
    if ((puVar11[1] & 1) == 0) {
      if ((int *)0xf < piVar5) {
        param_7 = (int *)puVar11[3];
        puVar2 = (uint *)param_7[2];
        if (puVar2 != puVar11) goto LAB_0ca56e2e;
        param_7 = (int *)param_7[1];
        if (piVar5 < (int *)((uint)param_7 & 0xfffffffc)) goto LAB_0ca56e36;
        param_7 = (int *)puVar2[2];
        if (param_7 != (int *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar3 = (int)((ulonglong)uVar18 >> 0x20);
        *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + (int)piVar5;
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        puVar2 = *(uint **)((int)uVar18 + 4);
        if (*(uint **)(iVar3 + 0xc) < puVar2) {
          *(int **)(iVar3 + 0xc) = piVar5;
        }
        return puVar2;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((int *)0x7 < piVar5) {
      puVar2 = (uint *)(*(int *)(iVar3 + 8) + 1);
      *(uint **)(iVar3 + 8) = puVar2;
      *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + (int)piVar5;
      return puVar2;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)param_7[3];
      cVar17 = SBORROW4((int)unaff_r6,(int)puVar2);
      if (unaff_r6 == puVar2) {
        if ((uint)param_7[1] < 4) goto LAB_0ca56e04;
        param_7 = (int *)(param_7[1] & 0xfffffffc);
        cVar17 = SBORROW4((int)param_7,(int)piVar5);
        if (piVar5 <= param_7) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar16 = '\0';
      uVar14 = 0xca56e63;
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar4 = puVar12;
      if (cVar16 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar3 = (int)((ulonglong)uVar18 >> 0x20);
      puVar11 = (uint *)uVar18;
      *(undefined4 *)((int)puVar4 + -4) = uVar14;
      *(uint **)((int)puVar4 + -8) = puVar4;
      *(uint **)((int)puVar4 + -0xc) = unaff_r6;
      *(uint **)((int)puVar4 + -0x10) = puVar2;
      *(int **)((int)puVar4 + -0x14) = param_7;
      param_7 = (int *)0x0;
      puVar12 = (uint *)((int)puVar4 + -0x50);
      *(undefined4 *)((int)puVar4 + -0x4c) = 0;
      *(undefined4 *)((int)puVar4 + -0x48) = 0;
      *(undefined4 *)((int)puVar4 + -0x44) = 0;
      *(undefined4 *)((int)puVar4 + -0x40) = 0;
      *(undefined4 *)((int)puVar4 + -0x3c) = 0;
      *(undefined4 *)((int)puVar4 + -0x38) = 0;
      *(undefined4 *)((int)puVar4 + -0x50) = 0;
      FUN_0ca56f38(iVar3);
      FUN_0ca572b0(iVar3,0xca56dc9,(undefined1 *)((int)puVar4 + -0x50));
      iVar8 = *(int *)(iVar3 + 0x14);
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) + 0x170;
      iVar9 = *(int *)(iVar3 + 0x18);
      uVar14 = *(undefined4 *)(iVar3 + 0x164);
      *(int *)((int)puVar4 + -0x50) = iVar8 + 0x170;
      *(int *)((int)puVar4 + -0x38) = iVar9 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar4 + -0x34),uVar14);
      piVar5 = (int *)(*(int *)((int)puVar4 + -0x40) + *(int *)((int)puVar4 + -0x3c));
      cVar17 = SBORROW4((int)piVar5,(int)*(int **)((int)puVar4 + -0x50));
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) - *(int *)((int)puVar4 + -0x20);
      *(int *)((int)puVar4 + -0x3c) = *(int *)((int)puVar4 + -0x20) + *(int *)((int)puVar4 + -0x3c);
      if (piVar5 == *(int **)((int)puVar4 + -0x50)) {
        uVar10 = *(uint *)((int)puVar4 + -0x4c);
        uVar6 = *(uint *)((int)puVar4 + -0x48);
        uVar7 = *(uint *)((int)puVar4 + -0x44);
        *puVar11 = *(uint *)((int)puVar4 + -0x50);
        puVar11[1] = uVar10;
        puVar11[2] = uVar6;
        puVar11[3] = uVar7;
        uVar10 = *(uint *)((int)puVar4 + -0x3c);
        uVar6 = *(uint *)((int)puVar4 + -0x38);
        puVar11[4] = *(uint *)((int)puVar4 + -0x40);
        puVar11[5] = uVar10;
        puVar11[6] = uVar6;
        return puVar11;
      }
      uVar15 = 0xca56ef3;
      uVar14 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar2 = (uint *)0x0;
      if (cVar17 == '\0') {
        *(undefined4 *)((int)puVar4 + -0x54) = uVar15;
        *(undefined1 **)((int)puVar4 + -0x58) = (undefined1 *)((int)puVar4 + -0x50);
        *(undefined4 *)((int)puVar4 + -0x5c) = 0;
        FUN_0ca5553c(uVar14,(undefined1 *)((int)puVar4 + -0x7c));
        *(undefined4 *)((int)puVar4 + -0x88) = *(undefined4 *)((int)puVar4 + -0x6c);
        *(undefined4 *)((int)puVar4 + -0x8c) = *(undefined4 *)((int)puVar4 + -0x78);
        *(undefined4 *)((int)puVar4 + -0x90) = *(undefined4 *)((int)puVar4 + -0x74);
        *(undefined4 *)((int)puVar4 + -0x94) = *(undefined4 *)((int)puVar4 + -0x7c);
        *(undefined4 *)((int)puVar4 + -0x98) = *(undefined4 *)((int)puVar4 + -0x70);
        puVar2 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar2;
      }
    } while( true );
  }
  if ((puVar2[0x59] == 0) || (puVar4 = (uint *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
    iVar3 = FUN_0ca42594(puVar2);
    if (iVar3 < 0) {
      uVar6 = 0;
      piVar5 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar2,param_7);
      uVar6 = param_7[-1];
      puVar4 = (uint *)(uVar6 & 1);
      if (puVar4 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar10 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_7,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,unaff_r4,unaff_r5,unaff_r6);
        iVar3 = FUN_0ca42720(puVar2);
        if (iVar3 < 0) goto LAB_0ca56cc4;
        puVar2 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar2;
      }
      param_7[-1] = uVar6 & 0xfffffffe;
      uVar6 = uVar6 & 0xfffffffc;
      piVar5 = param_7 + -2;
      puVar2[7] = puVar2[7] - uVar6;
      puVar11 = (uint *)((int)piVar5 + uVar6);
      uVar10 = puVar11[1];
      unaff_r6 = puVar4;
      if ((int)(uVar10 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar10 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar11 = uVar6;
        puVar11[1] = uVar10 | 2;
      }
      else {
        uVar10 = uVar10 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar11 + uVar10);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar11 + uVar10) != uVar10) goto LAB_0ca56cd8;
        uVar7 = puVar11[3];
        if (uVar7 == 0) goto LAB_0ca56d04;
        uVar13 = puVar11[2];
        *(uint *)(uVar7 + 8) = uVar13;
        if (uVar13 != 0) {
          *(uint *)(uVar13 + 0xc) = puVar11[3];
        }
        uVar6 = uVar6 + uVar10;
        param_7[-1] = param_7[-1] & 3U | uVar6;
        *unaff_r6 = uVar6;
        puVar11 = unaff_r6;
      }
      if (param_7[-1] << 0x1e < 0) {
        piVar5 = (int *)((int)piVar5 - param_7[-2]);
        uVar10 = piVar5[1];
        unaff_r6 = (uint *)(uVar10 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_7[-2] != (uVar10 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar7 = piVar5[3];
        if (uVar7 == 0) goto LAB_0ca56d0c;
        iVar3 = piVar5[2];
        *(int *)(uVar7 + 8) = iVar3;
        if (iVar3 != 0) {
          *(int *)(iVar3 + 0xc) = piVar5[3];
        }
        uVar6 = uVar6 + (uVar10 & 0xfffffffc);
        piVar5[1] = piVar5[1] & 3U | uVar6;
        *puVar11 = uVar6;
      }
      uVar6 = piVar5[1];
      uVar7 = uVar6 & 0xfffffffc;
      uVar10 = uVar6;
      if (uVar7 < 0x10) goto LAB_0ca56cec;
      uVar10 = uVar6 << 0x1f;
      if ((int)uVar10 < 0) goto LAB_0ca56cf8;
      if (uVar7 < 0x400000) {
        iVar8 = (0x1f - LZCOUNT(uVar6 >> 4)) * 0x10;
        iVar3 = iVar8 + 0x2c;
      }
      else {
        iVar3 = 0x14c;
        iVar8 = 0x120;
      }
      uVar10 = iVar8 + (int)puVar2;
      uVar18 = CONCAT44(iVar3 + (int)puVar2,piVar5);
      uVar13 = iVar3 + (int)puVar2;
      uVar1 = *(uint *)(uVar10 + 0x34);
      if (*(uint *)(uVar10 + 0x34) == 0) {
        uVar7 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar6 = uVar1;
        uVar10 = *(uint *)(uVar6 + 4);
        if ((uVar10 == 0) || (uVar10 = uVar10 & 0xfffffffc, uVar7 <= uVar10)) {
          *(int **)(uVar13 + 8) = piVar5;
          piVar5[2] = uVar6;
          piVar5[3] = uVar13;
          *(int **)(uVar6 + 0xc) = piVar5;
          goto LAB_0ca56be2;
        }
        uVar10 = *(uint *)(uVar6 + 8);
        uVar13 = uVar6;
        uVar1 = uVar10;
      } while (uVar10 != 0);
    }
    *(int **)(uVar6 + 8) = piVar5;
    piVar5[2] = uVar10;
    piVar5[3] = uVar6;
LAB_0ca56be2:
    while (puVar4 = (uint *)FUN_0ca42720(puVar2), (int)puVar4 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
      puVar4 = unaff_r6;
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar4);
      unaff_r6 = puVar4;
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
      uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar3 = (int)uVar18;
      *(int *)(uVar10 + 0x34) = iVar3;
      *(uint *)(iVar3 + 8) = uVar7;
      *(int *)(iVar3 + 0xc) = (int)((ulonglong)uVar18 >> 0x20);
    }
  }
  return puVar4;
}


