// FUN_0c8b8e58 @ 0xc8b8e58  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c8b8e58(int *param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  undefined4 *puVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint *unaff_r6;
  int *piVar17;
  uint *puVar18;
  uint *puVar19;
  uint uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  char cVar23;
  bool bVar24;
  char cVar25;
  undefined8 uVar26;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  
  if (param_1 == (int *)0x0) {
    uStack_30 = 0x2cdfc8f0;
    puVar7 = (uint *)FUN_0ca4ef40(3,0,0x2ccc8e6c,0x2cc66bd0);
    return puVar7;
  }
  *(undefined1 *)(param_1 + 6) = 0;
  if (param_1[2] != 0) {
    FUN_0c280a18();
    FUN_0c27abf4(param_1[2],0);
    FUN_0c278508(param_1[2],0xc8b8075);
    param_1[2] = 0;
  }
  if (param_1[3] != 0) {
    FUN_0c8f7404();
    param_1[3] = 0;
  }
  if (param_1[5] != 0) {
    FUN_0c8ee588();
    param_1[5] = 0;
  }
  if (param_1[4] != 0) {
    FUN_0c8f7404();
    param_1[4] = 0;
  }
  FUN_0c8b826c(param_1);
  piVar13 = param_1 + 9;
  do {
    piVar4 = *(int **)*piVar13;
    piVar2 = (undefined4 *)*piVar13;
    while (piVar1 = piVar4, piVar13 != piVar2) {
      piVar4 = piVar2 + 2;
      piVar5 = (int *)*piVar4;
      piVar11 = piVar1;
      piVar17 = (int *)*piVar5;
      if (piVar5 != piVar4) {
        do {
          piVar11 = (int *)piVar5[1];
          piVar17[1] = (int)piVar11;
          *piVar11 = *piVar5;
          FUN_0ca57f88();
          bVar24 = piVar17 != piVar4;
          piVar5 = piVar17;
          piVar17 = (int *)*piVar17;
        } while (bVar24);
        piVar11 = (int *)*piVar2;
      }
      puVar12 = (undefined4 *)piVar2[1];
      piVar11[1] = (int)puVar12;
      *puVar12 = *piVar2;
      FUN_0ca57f88(piVar2);
      piVar4 = (int *)*piVar1;
      piVar2 = piVar1;
    }
    piVar13 = piVar13 + 2;
  } while (piVar13 != param_1 + 0x27);
  piVar13 = (int *)param_1[1];
  *(int **)(*param_1 + 4) = piVar13;
  cVar25 = SCARRY4((int)&uStack_28,4);
  cVar23 = (int)&stack0xffffffdc < 0;
  *piVar13 = *param_1;
  puVar7 = puRam20133f48;
  uVar16 = 0x20133f48;
  if (param_1 == (int *)0x0) {
    return puRam20133f48;
  }
  puVar6 = (uint *)&stack0xfffffff0;
  iVar8 = FUN_0ca57a5c();
  if (iVar8 == 0) {
    uVar21 = 0xca56dc5;
    uVar26 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar8 = (int)((ulonglong)uVar26 >> 0x20);
    puVar18 = (uint *)uVar26;
    if (cVar23 != cVar25) goto code_r0x0ca56e66;
    puVar19 = &uStack_28;
    piVar13 = (int *)(puVar18[1] & 0xfffffffc);
    uStack_28 = uVar16;
    if ((puVar18[1] & 1) == 0) {
      if ((int *)0xf < piVar13) {
        param_1 = (int *)puVar18[3];
        puVar7 = (uint *)param_1[2];
        if (puVar7 != puVar18) goto LAB_0ca56e2e;
        param_1 = (int *)param_1[1];
        if (piVar13 < (int *)((uint)param_1 & 0xfffffffc)) goto LAB_0ca56e36;
        param_1 = (int *)puVar7[2];
        if (param_1 != (int *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar8 = (int)((ulonglong)uVar26 >> 0x20);
        *(int *)(iVar8 + 0x14) = *(int *)(iVar8 + 0x14) + (int)piVar13;
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
        puVar7 = *(uint **)((int)uVar26 + 4);
        if (*(uint **)(iVar8 + 0xc) < puVar7) {
          *(int **)(iVar8 + 0xc) = piVar13;
        }
        return puVar7;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((int *)0x7 < piVar13) {
      puVar7 = (uint *)(*(int *)(iVar8 + 8) + 1);
      *(uint **)(iVar8 + 8) = puVar7;
      *(int *)(iVar8 + 0x10) = *(int *)(iVar8 + 0x10) + (int)piVar13;
      return puVar7;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar26 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)param_1[3];
      cVar23 = SBORROW4((int)unaff_r6,(int)puVar7);
      if (unaff_r6 == puVar7) {
        if ((uint)param_1[1] < 4) goto LAB_0ca56e04;
        param_1 = (int *)(param_1[1] & 0xfffffffc);
        cVar23 = SBORROW4((int)param_1,(int)piVar13);
        if (piVar13 <= param_1) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar25 = '\0';
      uVar21 = 0xca56e63;
      uVar26 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar6 = puVar19;
      if (cVar25 != cVar23) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar8 = (int)((ulonglong)uVar26 >> 0x20);
      puVar18 = (uint *)uVar26;
      *(undefined4 *)((int)puVar6 + -4) = uVar21;
      *(uint **)((int)puVar6 + -8) = puVar6;
      *(uint **)((int)puVar6 + -0xc) = unaff_r6;
      *(uint **)((int)puVar6 + -0x10) = puVar7;
      *(int **)((int)puVar6 + -0x14) = param_1;
      param_1 = (int *)0x0;
      puVar19 = (uint *)((int)puVar6 + -0x50);
      *(undefined4 *)((int)puVar6 + -0x4c) = 0;
      *(undefined4 *)((int)puVar6 + -0x48) = 0;
      *(undefined4 *)((int)puVar6 + -0x44) = 0;
      *(undefined4 *)((int)puVar6 + -0x40) = 0;
      *(undefined4 *)((int)puVar6 + -0x3c) = 0;
      *(undefined4 *)((int)puVar6 + -0x38) = 0;
      *(undefined4 *)((int)puVar6 + -0x50) = 0;
      FUN_0ca56f38(iVar8);
      FUN_0ca572b0(iVar8,0xca56dc9,(undefined1 *)((int)puVar6 + -0x50));
      iVar14 = *(int *)(iVar8 + 0x14);
      *(int *)((int)puVar6 + -0x40) = *(int *)((int)puVar6 + -0x40) + 0x170;
      iVar15 = *(int *)(iVar8 + 0x18);
      uVar21 = *(undefined4 *)(iVar8 + 0x164);
      *(int *)((int)puVar6 + -0x50) = iVar14 + 0x170;
      *(int *)((int)puVar6 + -0x38) = iVar15 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar6 + -0x34),uVar21);
      piVar13 = (int *)(*(int *)((int)puVar6 + -0x40) + *(int *)((int)puVar6 + -0x3c));
      cVar23 = SBORROW4((int)piVar13,(int)*(int **)((int)puVar6 + -0x50));
      *(int *)((int)puVar6 + -0x40) = *(int *)((int)puVar6 + -0x40) - *(int *)((int)puVar6 + -0x20);
      *(int *)((int)puVar6 + -0x3c) = *(int *)((int)puVar6 + -0x20) + *(int *)((int)puVar6 + -0x3c);
      if (piVar13 == *(int **)((int)puVar6 + -0x50)) {
        uVar16 = *(uint *)((int)puVar6 + -0x4c);
        uVar9 = *(uint *)((int)puVar6 + -0x48);
        uVar10 = *(uint *)((int)puVar6 + -0x44);
        *puVar18 = *(uint *)((int)puVar6 + -0x50);
        puVar18[1] = uVar16;
        puVar18[2] = uVar9;
        puVar18[3] = uVar10;
        uVar16 = *(uint *)((int)puVar6 + -0x3c);
        uVar9 = *(uint *)((int)puVar6 + -0x38);
        puVar18[4] = *(uint *)((int)puVar6 + -0x40);
        puVar18[5] = uVar16;
        puVar18[6] = uVar9;
        return puVar18;
      }
      uVar22 = 0xca56ef3;
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar7 = (uint *)0x0;
      if (cVar23 == '\0') {
        *(undefined4 *)((int)puVar6 + -0x54) = uVar22;
        *(undefined1 **)((int)puVar6 + -0x58) = (undefined1 *)((int)puVar6 + -0x50);
        *(undefined4 *)((int)puVar6 + -0x5c) = 0;
        FUN_0ca5553c(uVar21,(undefined1 *)((int)puVar6 + -0x7c));
        *(undefined4 *)((int)puVar6 + -0x88) = *(undefined4 *)((int)puVar6 + -0x6c);
        *(undefined4 *)((int)puVar6 + -0x8c) = *(undefined4 *)((int)puVar6 + -0x78);
        *(undefined4 *)((int)puVar6 + -0x90) = *(undefined4 *)((int)puVar6 + -0x74);
        *(undefined4 *)((int)puVar6 + -0x94) = *(undefined4 *)((int)puVar6 + -0x7c);
        *(undefined4 *)((int)puVar6 + -0x98) = *(undefined4 *)((int)puVar6 + -0x70);
        puVar7 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar7;
      }
    } while( true );
  }
  if ((puVar7[0x59] == 0) || (puVar6 = (uint *)FUN_0ca55ee0(), (int)puVar6 < 0)) {
    iVar8 = FUN_0ca42594(puVar7);
    if (iVar8 < 0) {
      uVar9 = 0;
      piVar13 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar7,param_1);
      uVar9 = param_1[-1];
      puVar6 = (uint *)(uVar9 & 1);
      if (puVar6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar16 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_1,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,unaff_r4,unaff_r5,unaff_r6);
        iVar8 = FUN_0ca42720(puVar7);
        if (iVar8 < 0) goto LAB_0ca56cc4;
        puVar7 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar7;
      }
      param_1[-1] = uVar9 & 0xfffffffe;
      uVar9 = uVar9 & 0xfffffffc;
      piVar13 = param_1 + -2;
      puVar7[7] = puVar7[7] - uVar9;
      puVar18 = (uint *)((int)piVar13 + uVar9);
      uVar16 = puVar18[1];
      unaff_r6 = puVar6;
      if ((int)(uVar16 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar16 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar18 = uVar9;
        puVar18[1] = uVar16 | 2;
      }
      else {
        uVar16 = uVar16 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar18 + uVar16);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar18 + uVar16) != uVar16) goto LAB_0ca56cd8;
        uVar10 = puVar18[3];
        if (uVar10 == 0) goto LAB_0ca56d04;
        uVar20 = puVar18[2];
        *(uint *)(uVar10 + 8) = uVar20;
        if (uVar20 != 0) {
          *(uint *)(uVar20 + 0xc) = puVar18[3];
        }
        uVar9 = uVar9 + uVar16;
        param_1[-1] = param_1[-1] & 3U | uVar9;
        *unaff_r6 = uVar9;
        puVar18 = unaff_r6;
      }
      if (param_1[-1] << 0x1e < 0) {
        piVar13 = (int *)((int)piVar13 - param_1[-2]);
        uVar16 = piVar13[1];
        unaff_r6 = (uint *)(uVar16 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_1[-2] != (uVar16 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar10 = piVar13[3];
        if (uVar10 == 0) goto LAB_0ca56d0c;
        iVar8 = piVar13[2];
        *(int *)(uVar10 + 8) = iVar8;
        if (iVar8 != 0) {
          *(int *)(iVar8 + 0xc) = piVar13[3];
        }
        uVar9 = uVar9 + (uVar16 & 0xfffffffc);
        piVar13[1] = piVar13[1] & 3U | uVar9;
        *puVar18 = uVar9;
      }
      uVar9 = piVar13[1];
      uVar10 = uVar9 & 0xfffffffc;
      uVar16 = uVar9;
      if (uVar10 < 0x10) goto LAB_0ca56cec;
      uVar16 = uVar9 << 0x1f;
      if ((int)uVar16 < 0) goto LAB_0ca56cf8;
      if (uVar10 < 0x400000) {
        iVar14 = (0x1f - LZCOUNT(uVar9 >> 4)) * 0x10;
        iVar8 = iVar14 + 0x2c;
      }
      else {
        iVar8 = 0x14c;
        iVar14 = 0x120;
      }
      uVar16 = iVar14 + (int)puVar7;
      uVar26 = CONCAT44(iVar8 + (int)puVar7,piVar13);
      uVar20 = iVar8 + (int)puVar7;
      uVar3 = *(uint *)(uVar16 + 0x34);
      if (*(uint *)(uVar16 + 0x34) == 0) {
        uVar10 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar9 = uVar3;
        uVar16 = *(uint *)(uVar9 + 4);
        if ((uVar16 == 0) || (uVar16 = uVar16 & 0xfffffffc, uVar10 <= uVar16)) {
          *(int **)(uVar20 + 8) = piVar13;
          piVar13[2] = uVar9;
          piVar13[3] = uVar20;
          *(int **)(uVar9 + 0xc) = piVar13;
          goto LAB_0ca56be2;
        }
        uVar16 = *(uint *)(uVar9 + 8);
        uVar20 = uVar9;
        uVar3 = uVar16;
      } while (uVar16 != 0);
    }
    *(int **)(uVar9 + 8) = piVar13;
    piVar13[2] = uVar16;
    piVar13[3] = uVar9;
LAB_0ca56be2:
    while (puVar6 = (uint *)FUN_0ca42720(puVar7), (int)puVar6 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
      puVar6 = unaff_r6;
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar6);
      unaff_r6 = puVar6;
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      uVar10 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar26 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar8 = (int)uVar26;
      *(int *)(uVar16 + 0x34) = iVar8;
      *(uint *)(iVar8 + 8) = uVar10;
      *(int *)(iVar8 + 0xc) = (int)((ulonglong)uVar26 >> 0x20);
    }
  }
  return puVar6;
}


