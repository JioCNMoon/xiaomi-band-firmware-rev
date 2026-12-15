// FUN_0c8a42b4 @ 0xc8a42b4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */

uint * FUN_0c8a42b4(int *param_1)

{
  ushort *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint *puVar6;
  int *piVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  ushort *puVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  ushort uVar16;
  uint *unaff_r6;
  uint *puVar17;
  uint uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  char cVar21;
  char cVar22;
  undefined8 uVar23;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  int *piStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  
  iVar3 = (**(code **)(iRam200eb21c + 0x3c))();
  puVar12 = (ushort *)param_1[0xf];
  if (iVar3 == 0) {
    if (puVar12 == (ushort *)0x0) {
      uVar16 = 0;
    }
    else {
      uVar16 = *puVar12;
      if (uVar16 != 0) {
        iVar3 = 0;
        do {
          (*pcRam200eadf0)(*(undefined4 *)(puVar12 + (iVar3 + 2) * 2));
          puVar12 = (ushort *)param_1[0xf];
          iVar3 = iVar3 + 1;
        } while (iVar3 < (int)(uint)*puVar12);
        uVar16 = (ushort)iVar3;
      }
      FUN_0c913370(*(undefined4 *)(puVar12 + 2));
      FUN_0ca57f88(param_1[0xf]);
      param_1[0xf] = 0;
    }
    puVar12 = (ushort *)param_1[0x10];
    if (puVar12 != (ushort *)0x0) {
      puVar1 = puVar12 + 2;
      puVar12 = (ushort *)(uint)*puVar12;
      FUN_0c913370(*(undefined4 *)puVar1);
      FUN_0ca57f88(param_1[0x10]);
      param_1[0x10] = 0;
    }
    sRam200eb20c = sRam200eb20c - uVar16;
    sRam200eb20e = sRam200eb20e - (short)puVar12;
  }
  else {
    if (puVar12 == (ushort *)0x0) {
      uVar16 = 0;
    }
    else {
      uVar16 = *puVar12;
      if (uVar16 != 0) {
        iVar3 = 0;
        do {
          (*pcRam200eadf0)(*(undefined4 *)(puVar12 + (iVar3 + 2) * 2));
          puVar12 = (ushort *)param_1[0xf];
          iVar3 = iVar3 + 1;
        } while (iVar3 < (int)(uint)*puVar12);
        uVar16 = (ushort)iVar3;
      }
    }
    puVar12 = (ushort *)param_1[0x10];
    if (puVar12 != (ushort *)0x0) {
      puVar12 = (ushort *)(uint)*puVar12;
    }
    sRam200eb20c = sRam200eb20c - uVar16;
    sRam200eb20e = sRam200eb20e - (short)puVar12;
  }
  if (sRam200eb208 != 0) {
    sRam200eb208 = sRam200eb208 + -1;
  }
  iVar3 = *param_1;
  *(int *)param_1[1] = iVar3;
  *(int *)(iVar3 + 4) = param_1[1];
  *param_1 = 0;
  param_1[1] = 0;
  FUN_0c9134b0(uRam200eb214,param_1[3]);
  (**(code **)(iRam200eb21c + 0x2c))(param_1,5,0);
  iVar3 = (**(code **)(iRam200eb21c + 0x3c))(param_1);
  cVar22 = iVar3 < 0;
  cVar21 = '\0';
  if (iVar3 != 0) {
    puStack_20 = (uint *)0x2cdfb360;
    FUN_0ca4ef40(6,0,0x2ccc34e4,0x2cbc95c8);
    iVar3 = iRam200eb204;
    iVar13 = *(int *)(iRam200eb204 + 4);
    *param_1 = iRam200eb204;
    param_1[1] = iVar13;
    **(undefined4 **)(iVar3 + 4) = param_1;
    *(int **)(iVar3 + 4) = param_1;
    sRam200eb20a = sRam200eb20a + 1;
    if ((short *)param_1[0x10] != (short *)0x0) {
      sRam200eb210 = sRam200eb210 + *(short *)param_1[0x10];
    }
    FUN_0c9133c4(uRam200eb218,param_1[3],param_1);
    iVar3 = param_1[3];
    puVar4 = (undefined4 *)FUN_0ca57fd4(0xc);
    if (puVar4 == (undefined4 *)0x0) {
      puVar8 = (uint *)0xffffffff;
    }
    else {
      *puVar4 = 0x1d;
      puVar4[1] = iVar3;
      puVar4[2] = 0;
      puVar5 = (undefined4 *)FUN_0ca57fd4(0xc);
      cVar22 = cRam20118b18;
      if (puVar5 != (undefined4 *)0x0) {
        puVar5[1] = puRam200eb418;
        puVar5[2] = puVar4;
        *puVar5 = 0x200eb414;
        *puRam200eb418 = puVar5;
        puRam200eb418 = puVar5;
        if (cVar22 == '\0') {
          cRam20118b18 = '\x01';
          FUN_0c27e970(uRam200fdf10,0x20118ad4,&UNK_0c8f72f9);
        }
        FUN_0c27ea2c(0x20118ad4);
        return (uint *)0x0;
      }
      FUN_0ca57f88(puVar4);
      puVar8 = (uint *)0xfffffffe;
    }
    return puVar8;
  }
  if (param_1[3] != 0) {
    FUN_0ca57f88();
  }
  if (param_1[4] != 0) {
    FUN_0ca57f88();
  }
  if (param_1[7] != 0) {
    FUN_0ca57f88();
  }
  if (param_1[8] != 0) {
    FUN_0ca57f88();
  }
  puVar8 = puRam20133f48;
  uVar15 = 0x20133f48;
  if (param_1 == (int *)0x0) {
    return puRam20133f48;
  }
  puVar6 = (uint *)&stack0xfffffff0;
  iVar3 = FUN_0ca57a5c();
  if (iVar3 == 0) {
    uVar19 = 0xca56dc5;
    uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar3 = (int)((ulonglong)uVar23 >> 0x20);
    puVar9 = (uint *)uVar23;
    if (cVar22 != cVar21) goto code_r0x0ca56e66;
    puStack_20 = puVar8;
    puVar17 = &uStack_28;
    piVar7 = (int *)(puVar9[1] & 0xfffffffc);
    uStack_28 = uVar15;
    piStack_24 = param_1;
    if ((puVar9[1] & 1) == 0) {
      if ((int *)0xf < piVar7) {
        param_1 = (int *)puVar9[3];
        puVar8 = (uint *)param_1[2];
        if (puVar8 != puVar9) goto LAB_0ca56e2e;
        param_1 = (int *)param_1[1];
        if (piVar7 < (int *)((uint)param_1 & 0xfffffffc)) goto LAB_0ca56e36;
        param_1 = (int *)puVar8[2];
        if (param_1 != (int *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar3 = (int)((ulonglong)uVar23 >> 0x20);
        *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + (int)piVar7;
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        puVar8 = *(uint **)((int)uVar23 + 4);
        if (*(uint **)(iVar3 + 0xc) < puVar8) {
          *(int **)(iVar3 + 0xc) = piVar7;
        }
        return puVar8;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((int *)0x7 < piVar7) {
      puVar8 = (uint *)(*(int *)(iVar3 + 8) + 1);
      *(uint **)(iVar3 + 8) = puVar8;
      *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + (int)piVar7;
      return puVar8;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar23 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)param_1[3];
      cVar22 = SBORROW4((int)unaff_r6,(int)puVar8);
      if (unaff_r6 == puVar8) {
        if ((uint)param_1[1] < 4) goto LAB_0ca56e04;
        param_1 = (int *)(param_1[1] & 0xfffffffc);
        cVar22 = SBORROW4((int)param_1,(int)piVar7);
        if (piVar7 <= param_1) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar21 = '\0';
      uVar19 = 0xca56e63;
      uVar23 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar6 = puVar17;
      if (cVar21 != cVar22) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar3 = (int)((ulonglong)uVar23 >> 0x20);
      puVar9 = (uint *)uVar23;
      *(undefined4 *)((int)puVar6 + -4) = uVar19;
      *(uint **)((int)puVar6 + -8) = puVar6;
      *(uint **)((int)puVar6 + -0xc) = unaff_r6;
      *(uint **)((int)puVar6 + -0x10) = puVar8;
      *(int **)((int)puVar6 + -0x14) = param_1;
      puVar17 = (uint *)((int)puVar6 + -0x50);
      *(undefined4 *)((int)puVar6 + -0x4c) = 0;
      *(undefined4 *)((int)puVar6 + -0x48) = 0;
      *(undefined4 *)((int)puVar6 + -0x44) = 0;
      *(undefined4 *)((int)puVar6 + -0x40) = 0;
      *(undefined4 *)((int)puVar6 + -0x3c) = 0;
      *(undefined4 *)((int)puVar6 + -0x38) = 0;
      *(undefined4 *)((int)puVar6 + -0x50) = 0;
      FUN_0ca56f38(iVar3);
      FUN_0ca572b0(iVar3,0xca56dc9,(undefined1 *)((int)puVar6 + -0x50));
      iVar13 = *(int *)(iVar3 + 0x14);
      *(int *)((int)puVar6 + -0x40) = *(int *)((int)puVar6 + -0x40) + 0x170;
      iVar14 = *(int *)(iVar3 + 0x18);
      uVar19 = *(undefined4 *)(iVar3 + 0x164);
      *(int *)((int)puVar6 + -0x50) = iVar13 + 0x170;
      *(int *)((int)puVar6 + -0x38) = iVar14 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar6 + -0x34),uVar19);
      piVar7 = (int *)(*(int *)((int)puVar6 + -0x40) + *(int *)((int)puVar6 + -0x3c));
      cVar22 = SBORROW4((int)piVar7,(int)*(int **)((int)puVar6 + -0x50));
      *(int *)((int)puVar6 + -0x40) = *(int *)((int)puVar6 + -0x40) - *(int *)((int)puVar6 + -0x20);
      *(int *)((int)puVar6 + -0x3c) = *(int *)((int)puVar6 + -0x20) + *(int *)((int)puVar6 + -0x3c);
      if (piVar7 == *(int **)((int)puVar6 + -0x50)) {
        uVar15 = *(uint *)((int)puVar6 + -0x4c);
        uVar10 = *(uint *)((int)puVar6 + -0x48);
        uVar11 = *(uint *)((int)puVar6 + -0x44);
        *puVar9 = *(uint *)((int)puVar6 + -0x50);
        puVar9[1] = uVar15;
        puVar9[2] = uVar10;
        puVar9[3] = uVar11;
        uVar15 = *(uint *)((int)puVar6 + -0x3c);
        uVar10 = *(uint *)((int)puVar6 + -0x38);
        puVar9[4] = *(uint *)((int)puVar6 + -0x40);
        puVar9[5] = uVar15;
        puVar9[6] = uVar10;
        return puVar9;
      }
      uVar20 = 0xca56ef3;
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar8 = (uint *)0x0;
      param_1 = (int *)0x0;
      if (cVar22 == '\0') {
        *(undefined4 *)((int)puVar6 + -0x54) = uVar20;
        *(undefined1 **)((int)puVar6 + -0x58) = (undefined1 *)((int)puVar6 + -0x50);
        *(undefined4 *)((int)puVar6 + -0x5c) = 0;
        FUN_0ca5553c(uVar19,(undefined1 *)((int)puVar6 + -0x7c));
        *(undefined4 *)((int)puVar6 + -0x88) = *(undefined4 *)((int)puVar6 + -0x6c);
        *(undefined4 *)((int)puVar6 + -0x8c) = *(undefined4 *)((int)puVar6 + -0x78);
        *(undefined4 *)((int)puVar6 + -0x90) = *(undefined4 *)((int)puVar6 + -0x74);
        *(undefined4 *)((int)puVar6 + -0x94) = *(undefined4 *)((int)puVar6 + -0x7c);
        *(undefined4 *)((int)puVar6 + -0x98) = *(undefined4 *)((int)puVar6 + -0x70);
        puVar8 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar8;
      }
    } while( true );
  }
  if ((puVar8[0x59] == 0) || (puVar6 = (uint *)FUN_0ca55ee0(), (int)puVar6 < 0)) {
    iVar3 = FUN_0ca42594(puVar8);
    if (iVar3 < 0) {
      uVar10 = 0;
      piVar7 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar8,param_1);
      uVar10 = param_1[-1];
      unaff_r6 = (uint *)(uVar10 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar15 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_1,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,piStack_24,puStack_20,uStack_1c);
        iVar3 = FUN_0ca42720(puVar8);
        if (iVar3 < 0) goto LAB_0ca56cc4;
        puVar8 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar8;
      }
      param_1[-1] = uVar10 & 0xfffffffe;
      uVar10 = uVar10 & 0xfffffffc;
      piVar7 = param_1 + -2;
      puVar8[7] = puVar8[7] - uVar10;
      puVar6 = (uint *)((int)piVar7 + uVar10);
      uVar15 = puVar6[1];
      if ((int)(uVar15 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar15 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar6 = uVar10;
        puVar6[1] = uVar15 | 2;
      }
      else {
        uVar15 = uVar15 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar6 + uVar15);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar6 + uVar15) != uVar15) goto LAB_0ca56cd8;
        uVar11 = puVar6[3];
        if (uVar11 == 0) goto LAB_0ca56d04;
        uVar18 = puVar6[2];
        *(uint *)(uVar11 + 8) = uVar18;
        if (uVar18 != 0) {
          *(uint *)(uVar18 + 0xc) = puVar6[3];
        }
        uVar10 = uVar10 + uVar15;
        param_1[-1] = param_1[-1] & 3U | uVar10;
        *unaff_r6 = uVar10;
        puVar6 = unaff_r6;
      }
      if (param_1[-1] << 0x1e < 0) {
        piVar7 = (int *)((int)piVar7 - param_1[-2]);
        uVar15 = piVar7[1];
        unaff_r6 = (uint *)(uVar15 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_1[-2] != (uVar15 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar11 = piVar7[3];
        if (uVar11 == 0) goto LAB_0ca56d0c;
        iVar3 = piVar7[2];
        *(int *)(uVar11 + 8) = iVar3;
        if (iVar3 != 0) {
          *(int *)(iVar3 + 0xc) = piVar7[3];
        }
        uVar10 = uVar10 + (uVar15 & 0xfffffffc);
        piVar7[1] = piVar7[1] & 3U | uVar10;
        *puVar6 = uVar10;
      }
      uVar10 = piVar7[1];
      uVar11 = uVar10 & 0xfffffffc;
      uVar15 = uVar10;
      if (uVar11 < 0x10) goto LAB_0ca56cec;
      uVar15 = uVar10 << 0x1f;
      if ((int)uVar15 < 0) goto LAB_0ca56cf8;
      if (uVar11 < 0x400000) {
        iVar13 = (0x1f - LZCOUNT(uVar10 >> 4)) * 0x10;
        iVar3 = iVar13 + 0x2c;
      }
      else {
        iVar3 = 0x14c;
        iVar13 = 0x120;
      }
      uVar15 = iVar13 + (int)puVar8;
      uVar23 = CONCAT44(iVar3 + (int)puVar8,piVar7);
      uVar18 = iVar3 + (int)puVar8;
      uVar2 = *(uint *)(uVar15 + 0x34);
      if (*(uint *)(uVar15 + 0x34) == 0) {
        uVar11 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar10 = uVar2;
        uVar15 = *(uint *)(uVar10 + 4);
        if ((uVar15 == 0) || (uVar15 = uVar15 & 0xfffffffc, uVar11 <= uVar15)) {
          *(int **)(uVar18 + 8) = piVar7;
          piVar7[2] = uVar10;
          piVar7[3] = uVar18;
          *(int **)(uVar10 + 0xc) = piVar7;
          goto LAB_0ca56be2;
        }
        uVar15 = *(uint *)(uVar10 + 8);
        uVar18 = uVar10;
        uVar2 = uVar15;
      } while (uVar15 != 0);
    }
    *(int **)(uVar10 + 8) = piVar7;
    piVar7[2] = uVar15;
    piVar7[3] = uVar10;
LAB_0ca56be2:
    while (puVar6 = (uint *)FUN_0ca42720(puVar8), (int)puVar6 < 0) {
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
      uVar11 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar3 = (int)uVar23;
      *(int *)(uVar15 + 0x34) = iVar3;
      *(uint *)(iVar3 + 8) = uVar11;
      *(int *)(iVar3 + 0xc) = (int)((ulonglong)uVar23 >> 0x20);
    }
  }
  return puVar6;
}


