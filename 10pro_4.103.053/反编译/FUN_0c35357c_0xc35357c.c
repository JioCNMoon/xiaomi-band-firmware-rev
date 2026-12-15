// FUN_0c35357c @ 0xc35357c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c35357c(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint *puVar7;
  undefined4 *puVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  undefined4 unaff_r4;
  undefined4 uVar14;
  undefined4 unaff_r5;
  uint *unaff_r6;
  int iVar15;
  code *pcVar16;
  uint *puVar17;
  uint *puVar18;
  uint uVar19;
  char cVar20;
  char cVar21;
  undefined8 uVar22;
  int iStack_38;
  uint uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  
  if (param_1 == (undefined4 *)0x0) {
    iVar3 = FUN_0c367338(3);
    if (iVar3 == 0) {
      return (uint *)0x0;
    }
    puVar9 = (uint *)FUN_0ca4efc4();
    if (puVar9 != (uint *)0x0) {
      puVar9 = (uint *)FUN_0c9fbb04(3,0,0x2cbfba24,&stack0xffffffdc);
    }
    return puVar9;
  }
  uVar14 = *param_1;
  FUN_0ca4584c(0x20101dec);
  uStack_2c = FUN_0c3595b4(uVar14);
  uVar2 = FUN_0c3595a4(uVar14);
  iVar3 = FUN_0c3598e8(uVar14);
  FUN_0ca458a8(0x20101dec);
  cVar20 = *(char *)(param_1 + 1);
  if (cVar20 == '\x03') {
    if (iVar3 != 0) {
      iVar3 = FUN_0c367338(3);
      if (iVar3 != 0) {
        FUN_0ca4ef40(3,0,0x2cbfba48);
      }
      goto LAB_0c353626;
    }
    cVar20 = '\x01';
  }
  if (iRam20101e14 != 0) {
    uVar14 = *(undefined4 *)(iRam20101e14 + 4);
    iVar15 = iRam20101e14 + 8;
    FUN_0ca4584c(iVar15);
    iVar4 = FUN_0c347f3c(uVar14);
    iVar12 = iStack_30;
    while (iStack_30 = iVar15, iVar4 != 0) {
      piVar5 = (int *)FUN_0c347f80(iVar4);
      piVar6 = (int *)*piVar5;
      if ((int *)*piVar5 == (int *)0x0) {
        piVar6 = piVar5;
      }
      if ((piVar5[1] != 0) && (pcVar16 = *(code **)(piVar5[1] + 0x28), pcVar16 != (code *)0x0)) {
        uStack_34 = (uint)*(byte *)((int)param_1 + 5);
        iStack_38 = iVar3;
        (*pcVar16)(piVar6,uStack_2c,uVar2,cVar20);
      }
      iVar4 = FUN_0c347f5c(uVar14,iVar4);
      iVar15 = iStack_30;
      iVar12 = iStack_30;
    }
    iVar3 = iStack_30;
    iStack_30 = iVar12;
    FUN_0ca458a8(iVar3);
  }
LAB_0c353626:
  puVar9 = puRam20133f48;
  cVar21 = SCARRY4((int)&iStack_30,0xc);
  cVar20 = (int)&stack0xffffffdc < 0;
  uVar13 = 0x20133f48;
  if (param_1 == (undefined4 *)0x0) {
    return puRam20133f48;
  }
  puVar7 = (uint *)&stack0xfffffff0;
  iVar3 = FUN_0ca57a5c();
  if (iVar3 == 0) {
    uVar2 = 0xca56dc5;
    uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar3 = (int)((ulonglong)uVar22 >> 0x20);
    puVar17 = (uint *)uVar22;
    if (cVar20 != cVar21) goto code_r0x0ca56e66;
    puVar18 = &uStack_28;
    puVar8 = (undefined4 *)(puVar17[1] & 0xfffffffc);
    uStack_28 = uVar13;
    if ((puVar17[1] & 1) == 0) {
      if ((undefined4 *)0xf < puVar8) {
        param_1 = (undefined4 *)puVar17[3];
        puVar9 = (uint *)param_1[2];
        if (puVar9 != puVar17) goto LAB_0ca56e2e;
        param_1 = (undefined4 *)param_1[1];
        if (puVar8 < (undefined4 *)((uint)param_1 & 0xfffffffc)) goto LAB_0ca56e36;
        param_1 = (undefined4 *)puVar9[2];
        if (param_1 != (undefined4 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar3 = (int)((ulonglong)uVar22 >> 0x20);
        *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + (int)puVar8;
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        puVar9 = *(uint **)((int)uVar22 + 4);
        if (*(uint **)(iVar3 + 0xc) < puVar9) {
          *(undefined4 **)(iVar3 + 0xc) = puVar8;
        }
        return puVar9;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((undefined4 *)0x7 < puVar8) {
      puVar9 = (uint *)(*(int *)(iVar3 + 8) + 1);
      *(uint **)(iVar3 + 8) = puVar9;
      *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + (int)puVar8;
      return puVar9;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)param_1[3];
      cVar20 = SBORROW4((int)unaff_r6,(int)puVar9);
      if (unaff_r6 == puVar9) {
        if ((uint)param_1[1] < 4) goto LAB_0ca56e04;
        param_1 = (undefined4 *)(param_1[1] & 0xfffffffc);
        cVar20 = SBORROW4((int)param_1,(int)puVar8);
        if (puVar8 <= param_1) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar21 = '\0';
      uVar2 = 0xca56e63;
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar7 = puVar18;
      if (cVar21 != cVar20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar3 = (int)((ulonglong)uVar22 >> 0x20);
      puVar17 = (uint *)uVar22;
      *(undefined4 *)((int)puVar7 + -4) = uVar2;
      *(uint **)((int)puVar7 + -8) = puVar7;
      *(uint **)((int)puVar7 + -0xc) = unaff_r6;
      *(uint **)((int)puVar7 + -0x10) = puVar9;
      *(undefined4 **)((int)puVar7 + -0x14) = param_1;
      param_1 = (undefined4 *)0x0;
      puVar18 = (uint *)((int)puVar7 + -0x50);
      *(undefined4 *)((int)puVar7 + -0x4c) = 0;
      *(undefined4 *)((int)puVar7 + -0x48) = 0;
      *(undefined4 *)((int)puVar7 + -0x44) = 0;
      *(undefined4 *)((int)puVar7 + -0x40) = 0;
      *(undefined4 *)((int)puVar7 + -0x3c) = 0;
      *(undefined4 *)((int)puVar7 + -0x38) = 0;
      *(undefined4 *)((int)puVar7 + -0x50) = 0;
      FUN_0ca56f38(iVar3);
      FUN_0ca572b0(iVar3,0xca56dc9,(undefined1 *)((int)puVar7 + -0x50));
      iVar4 = *(int *)(iVar3 + 0x14);
      *(int *)((int)puVar7 + -0x40) = *(int *)((int)puVar7 + -0x40) + 0x170;
      iVar12 = *(int *)(iVar3 + 0x18);
      uVar2 = *(undefined4 *)(iVar3 + 0x164);
      *(int *)((int)puVar7 + -0x50) = iVar4 + 0x170;
      *(int *)((int)puVar7 + -0x38) = iVar12 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar7 + -0x34),uVar2);
      puVar8 = (undefined4 *)(*(int *)((int)puVar7 + -0x40) + *(int *)((int)puVar7 + -0x3c));
      cVar20 = SBORROW4((int)puVar8,(int)*(undefined4 **)((int)puVar7 + -0x50));
      *(int *)((int)puVar7 + -0x40) = *(int *)((int)puVar7 + -0x40) - *(int *)((int)puVar7 + -0x20);
      *(int *)((int)puVar7 + -0x3c) = *(int *)((int)puVar7 + -0x20) + *(int *)((int)puVar7 + -0x3c);
      if (puVar8 == *(undefined4 **)((int)puVar7 + -0x50)) {
        uVar13 = *(uint *)((int)puVar7 + -0x4c);
        uVar10 = *(uint *)((int)puVar7 + -0x48);
        uVar11 = *(uint *)((int)puVar7 + -0x44);
        *puVar17 = *(uint *)((int)puVar7 + -0x50);
        puVar17[1] = uVar13;
        puVar17[2] = uVar10;
        puVar17[3] = uVar11;
        uVar13 = *(uint *)((int)puVar7 + -0x3c);
        uVar10 = *(uint *)((int)puVar7 + -0x38);
        puVar17[4] = *(uint *)((int)puVar7 + -0x40);
        puVar17[5] = uVar13;
        puVar17[6] = uVar10;
        return puVar17;
      }
      uVar14 = 0xca56ef3;
      uVar2 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar9 = (uint *)0x0;
      if (cVar20 == '\0') {
        *(undefined4 *)((int)puVar7 + -0x54) = uVar14;
        *(undefined1 **)((int)puVar7 + -0x58) = (undefined1 *)((int)puVar7 + -0x50);
        *(undefined4 *)((int)puVar7 + -0x5c) = 0;
        FUN_0ca5553c(uVar2,(undefined1 *)((int)puVar7 + -0x7c));
        *(undefined4 *)((int)puVar7 + -0x88) = *(undefined4 *)((int)puVar7 + -0x6c);
        *(undefined4 *)((int)puVar7 + -0x8c) = *(undefined4 *)((int)puVar7 + -0x78);
        *(undefined4 *)((int)puVar7 + -0x90) = *(undefined4 *)((int)puVar7 + -0x74);
        *(undefined4 *)((int)puVar7 + -0x94) = *(undefined4 *)((int)puVar7 + -0x7c);
        *(undefined4 *)((int)puVar7 + -0x98) = *(undefined4 *)((int)puVar7 + -0x70);
        puVar9 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar9;
      }
    } while( true );
  }
  if ((puVar9[0x59] == 0) || (puVar7 = (uint *)FUN_0ca55ee0(), (int)puVar7 < 0)) {
    iVar3 = FUN_0ca42594(puVar9);
    if (iVar3 < 0) {
      uVar10 = 0;
      puVar8 = (undefined4 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar9,param_1);
      uVar10 = param_1[-1];
      puVar7 = (uint *)(uVar10 & 1);
      if (puVar7 == (uint *)0x0) {
        func_0x0cbbb510(&iStack_38,0,0x20);
        FUN_0c9e8620(0,&iStack_38,8,0);
        uVar13 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_1,iStack_38,uStack_34,iStack_30,uStack_2c,
                     uStack_28,unaff_r4,unaff_r5,unaff_r6);
        iVar3 = FUN_0ca42720(puVar9);
        if (iVar3 < 0) goto LAB_0ca56cc4;
        puVar9 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar9;
      }
      param_1[-1] = uVar10 & 0xfffffffe;
      uVar10 = uVar10 & 0xfffffffc;
      puVar8 = param_1 + -2;
      puVar9[7] = puVar9[7] - uVar10;
      puVar17 = (uint *)((int)puVar8 + uVar10);
      uVar13 = puVar17[1];
      unaff_r6 = puVar7;
      if ((int)(uVar13 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar13 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar17 = uVar10;
        puVar17[1] = uVar13 | 2;
      }
      else {
        uVar13 = uVar13 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar17 + uVar13);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar17 + uVar13) != uVar13) goto LAB_0ca56cd8;
        uVar11 = puVar17[3];
        if (uVar11 == 0) goto LAB_0ca56d04;
        uVar19 = puVar17[2];
        *(uint *)(uVar11 + 8) = uVar19;
        if (uVar19 != 0) {
          *(uint *)(uVar19 + 0xc) = puVar17[3];
        }
        uVar10 = uVar10 + uVar13;
        param_1[-1] = param_1[-1] & 3 | uVar10;
        *unaff_r6 = uVar10;
        puVar17 = unaff_r6;
      }
      if ((int)(param_1[-1] << 0x1e) < 0) {
        puVar8 = (undefined4 *)((int)puVar8 - param_1[-2]);
        uVar13 = puVar8[1];
        unaff_r6 = (uint *)(uVar13 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_1[-2] != (uVar13 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar11 = puVar8[3];
        if (uVar11 == 0) goto LAB_0ca56d0c;
        iVar3 = puVar8[2];
        *(int *)(uVar11 + 8) = iVar3;
        if (iVar3 != 0) {
          *(undefined4 *)(iVar3 + 0xc) = puVar8[3];
        }
        uVar10 = uVar10 + (uVar13 & 0xfffffffc);
        puVar8[1] = puVar8[1] & 3 | uVar10;
        *puVar17 = uVar10;
      }
      uVar10 = puVar8[1];
      uVar11 = uVar10 & 0xfffffffc;
      uVar13 = uVar10;
      if (uVar11 < 0x10) goto LAB_0ca56cec;
      uVar13 = uVar10 << 0x1f;
      if ((int)uVar13 < 0) goto LAB_0ca56cf8;
      if (uVar11 < 0x400000) {
        iVar4 = (0x1f - LZCOUNT(uVar10 >> 4)) * 0x10;
        iVar3 = iVar4 + 0x2c;
      }
      else {
        iVar3 = 0x14c;
        iVar4 = 0x120;
      }
      uVar13 = iVar4 + (int)puVar9;
      uVar22 = CONCAT44(iVar3 + (int)puVar9,puVar8);
      uVar19 = iVar3 + (int)puVar9;
      uVar1 = *(uint *)(uVar13 + 0x34);
      if (*(uint *)(uVar13 + 0x34) == 0) {
        uVar11 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar10 = uVar1;
        uVar13 = *(uint *)(uVar10 + 4);
        if ((uVar13 == 0) || (uVar13 = uVar13 & 0xfffffffc, uVar11 <= uVar13)) {
          *(undefined4 **)(uVar19 + 8) = puVar8;
          puVar8[2] = uVar10;
          puVar8[3] = uVar19;
          *(undefined4 **)(uVar10 + 0xc) = puVar8;
          goto LAB_0ca56be2;
        }
        uVar13 = *(uint *)(uVar10 + 8);
        uVar19 = uVar10;
        uVar1 = uVar13;
      } while (uVar13 != 0);
    }
    *(undefined4 **)(uVar10 + 8) = puVar8;
    puVar8[2] = uVar13;
    puVar8[3] = uVar10;
LAB_0ca56be2:
    while (puVar7 = (uint *)FUN_0ca42720(puVar9), (int)puVar7 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
      puVar7 = unaff_r6;
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar7);
      unaff_r6 = puVar7;
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      uVar11 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar3 = (int)uVar22;
      *(int *)(uVar13 + 0x34) = iVar3;
      *(uint *)(iVar3 + 8) = uVar11;
      *(int *)(iVar3 + 0xc) = (int)((ulonglong)uVar22 >> 0x20);
    }
  }
  return puVar7;
}


