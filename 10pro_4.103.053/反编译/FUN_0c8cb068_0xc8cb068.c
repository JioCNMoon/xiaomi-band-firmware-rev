// FUN_0c8cb068 @ 0xc8cb068  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c8cb068(int *param_1)

{
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint *unaff_r6;
  int iVar12;
  uint *puVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  char in_NG;
  char cVar17;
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
  undefined4 uStack_1c;
  
  if (param_1 == (int *)0x0) {
    return (uint *)0x0;
  }
  iVar9 = param_1[1];
  if (iVar9 != 0) {
    iVar6 = *param_1;
    in_NG = iVar6 < 0;
    in_OV = false;
    if (0 < iVar6) {
      iVar11 = 0;
      do {
        while (iVar12 = iVar11 * 8, *(int *)(iVar9 + iVar11 * 8 + 4) == 0) {
          iVar11 = iVar11 + 1;
          if (iVar6 <= iVar11) {
            in_OV = false;
            iVar12 = iVar9;
            goto joined_r0x0c8cb0b6;
          }
        }
        FUN_0ca57f88();
        iVar11 = iVar11 + 1;
        *(undefined4 *)(param_1[1] + iVar12 + 4) = 0;
        iVar6 = *param_1;
        iVar9 = param_1[1];
        in_OV = SBORROW4(iVar11,iVar6);
        iVar12 = iVar11 - iVar6;
      } while (iVar11 < iVar6);
joined_r0x0c8cb0b6:
      in_NG = iVar12 < 0;
      if (iVar9 == 0) goto FUN_0ca56d98;
    }
    FUN_0ca57f88(iVar9);
  }
FUN_0ca56d98:
  puVar4 = puRam20133f48;
  uVar10 = 0x20133f48;
  if (param_1 == (int *)0x0) {
    return puRam20133f48;
  }
  puVar2 = (uint *)&stack0xfffffff0;
  iVar9 = FUN_0ca57a5c();
  if (iVar9 == 0) {
    uVar15 = 0xca56dc5;
    uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar9 = (int)((ulonglong)uVar19 >> 0x20);
    puVar5 = (uint *)uVar19;
    if (in_NG != in_OV) goto code_r0x0ca56e66;
    puStack_20 = puVar4;
    puVar13 = &uStack_28;
    piVar3 = (int *)(puVar5[1] & 0xfffffffc);
    uStack_28 = uVar10;
    piStack_24 = param_1;
    if ((puVar5[1] & 1) == 0) {
      if ((int *)0xf < piVar3) {
        param_1 = (int *)puVar5[3];
        puVar4 = (uint *)param_1[2];
        if (puVar4 != puVar5) goto LAB_0ca56e2e;
        param_1 = (int *)param_1[1];
        if (piVar3 < (int *)((uint)param_1 & 0xfffffffc)) goto LAB_0ca56e36;
        param_1 = (int *)puVar4[2];
        if (param_1 != (int *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar9 = (int)((ulonglong)uVar19 >> 0x20);
        *(int *)(iVar9 + 0x14) = *(int *)(iVar9 + 0x14) + (int)piVar3;
        *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
        puVar4 = *(uint **)((int)uVar19 + 4);
        if (*(uint **)(iVar9 + 0xc) < puVar4) {
          *(int **)(iVar9 + 0xc) = piVar3;
        }
        return puVar4;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((int *)0x7 < piVar3) {
      puVar4 = (uint *)(*(int *)(iVar9 + 8) + 1);
      *(uint **)(iVar9 + 8) = puVar4;
      *(int *)(iVar9 + 0x10) = *(int *)(iVar9 + 0x10) + (int)piVar3;
      return puVar4;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)param_1[3];
      cVar18 = SBORROW4((int)unaff_r6,(int)puVar4);
      if (unaff_r6 == puVar4) {
        if ((uint)param_1[1] < 4) goto LAB_0ca56e04;
        param_1 = (int *)(param_1[1] & 0xfffffffc);
        cVar18 = SBORROW4((int)param_1,(int)piVar3);
        if (piVar3 <= param_1) goto LAB_0ca56e04;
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
      iVar9 = (int)((ulonglong)uVar19 >> 0x20);
      puVar5 = (uint *)uVar19;
      *(undefined4 *)((int)puVar2 + -4) = uVar15;
      *(uint **)((int)puVar2 + -8) = puVar2;
      *(uint **)((int)puVar2 + -0xc) = unaff_r6;
      *(uint **)((int)puVar2 + -0x10) = puVar4;
      *(int **)((int)puVar2 + -0x14) = param_1;
      puVar13 = (uint *)((int)puVar2 + -0x50);
      *(undefined4 *)((int)puVar2 + -0x4c) = 0;
      *(undefined4 *)((int)puVar2 + -0x48) = 0;
      *(undefined4 *)((int)puVar2 + -0x44) = 0;
      *(undefined4 *)((int)puVar2 + -0x40) = 0;
      *(undefined4 *)((int)puVar2 + -0x3c) = 0;
      *(undefined4 *)((int)puVar2 + -0x38) = 0;
      *(undefined4 *)((int)puVar2 + -0x50) = 0;
      FUN_0ca56f38(iVar9);
      FUN_0ca572b0(iVar9,0xca56dc9,(undefined1 *)((int)puVar2 + -0x50));
      iVar6 = *(int *)(iVar9 + 0x14);
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
      iVar11 = *(int *)(iVar9 + 0x18);
      uVar15 = *(undefined4 *)(iVar9 + 0x164);
      *(int *)((int)puVar2 + -0x50) = iVar6 + 0x170;
      *(int *)((int)puVar2 + -0x38) = iVar11 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar15);
      piVar3 = (int *)(*(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c));
      cVar18 = SBORROW4((int)piVar3,(int)*(int **)((int)puVar2 + -0x50));
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
      *(int *)((int)puVar2 + -0x3c) = *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
      if (piVar3 == *(int **)((int)puVar2 + -0x50)) {
        uVar10 = *(uint *)((int)puVar2 + -0x4c);
        uVar7 = *(uint *)((int)puVar2 + -0x48);
        uVar8 = *(uint *)((int)puVar2 + -0x44);
        *puVar5 = *(uint *)((int)puVar2 + -0x50);
        puVar5[1] = uVar10;
        puVar5[2] = uVar7;
        puVar5[3] = uVar8;
        uVar10 = *(uint *)((int)puVar2 + -0x3c);
        uVar7 = *(uint *)((int)puVar2 + -0x38);
        puVar5[4] = *(uint *)((int)puVar2 + -0x40);
        puVar5[5] = uVar10;
        puVar5[6] = uVar7;
        return puVar5;
      }
      uVar16 = 0xca56ef3;
      uVar15 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar4 = (uint *)0x0;
      param_1 = (int *)0x0;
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
    iVar9 = FUN_0ca42594(puVar4);
    if (iVar9 < 0) {
      uVar7 = 0;
      piVar3 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar4,param_1);
      uVar7 = param_1[-1];
      unaff_r6 = (uint *)(uVar7 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar10 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_1,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,piStack_24,puStack_20,uStack_1c);
        iVar9 = FUN_0ca42720(puVar4);
        if (iVar9 < 0) goto LAB_0ca56cc4;
        puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar4;
      }
      param_1[-1] = uVar7 & 0xfffffffe;
      uVar7 = uVar7 & 0xfffffffc;
      piVar3 = param_1 + -2;
      puVar4[7] = puVar4[7] - uVar7;
      puVar2 = (uint *)((int)piVar3 + uVar7);
      uVar10 = puVar2[1];
      if ((int)(uVar10 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar10 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar2 = uVar7;
        puVar2[1] = uVar10 | 2;
      }
      else {
        uVar10 = uVar10 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar2 + uVar10);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar2 + uVar10) != uVar10) goto LAB_0ca56cd8;
        uVar8 = puVar2[3];
        if (uVar8 == 0) goto LAB_0ca56d04;
        uVar14 = puVar2[2];
        *(uint *)(uVar8 + 8) = uVar14;
        if (uVar14 != 0) {
          *(uint *)(uVar14 + 0xc) = puVar2[3];
        }
        uVar7 = uVar7 + uVar10;
        param_1[-1] = param_1[-1] & 3U | uVar7;
        *unaff_r6 = uVar7;
        puVar2 = unaff_r6;
      }
      if (param_1[-1] << 0x1e < 0) {
        piVar3 = (int *)((int)piVar3 - param_1[-2]);
        uVar10 = piVar3[1];
        unaff_r6 = (uint *)(uVar10 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_1[-2] != (uVar10 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar8 = piVar3[3];
        if (uVar8 == 0) goto LAB_0ca56d0c;
        iVar9 = piVar3[2];
        *(int *)(uVar8 + 8) = iVar9;
        if (iVar9 != 0) {
          *(int *)(iVar9 + 0xc) = piVar3[3];
        }
        uVar7 = uVar7 + (uVar10 & 0xfffffffc);
        piVar3[1] = piVar3[1] & 3U | uVar7;
        *puVar2 = uVar7;
      }
      uVar7 = piVar3[1];
      uVar8 = uVar7 & 0xfffffffc;
      uVar10 = uVar7;
      if (uVar8 < 0x10) goto LAB_0ca56cec;
      uVar10 = uVar7 << 0x1f;
      if ((int)uVar10 < 0) goto LAB_0ca56cf8;
      if (uVar8 < 0x400000) {
        iVar6 = (0x1f - LZCOUNT(uVar7 >> 4)) * 0x10;
        iVar9 = iVar6 + 0x2c;
      }
      else {
        iVar9 = 0x14c;
        iVar6 = 0x120;
      }
      uVar10 = iVar6 + (int)puVar4;
      uVar19 = CONCAT44(iVar9 + (int)puVar4,piVar3);
      uVar14 = iVar9 + (int)puVar4;
      uVar1 = *(uint *)(uVar10 + 0x34);
      if (*(uint *)(uVar10 + 0x34) == 0) {
        uVar8 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar7 = uVar1;
        uVar10 = *(uint *)(uVar7 + 4);
        if ((uVar10 == 0) || (uVar10 = uVar10 & 0xfffffffc, uVar8 <= uVar10)) {
          *(int **)(uVar14 + 8) = piVar3;
          piVar3[2] = uVar7;
          piVar3[3] = uVar14;
          *(int **)(uVar7 + 0xc) = piVar3;
          goto LAB_0ca56be2;
        }
        uVar10 = *(uint *)(uVar7 + 8);
        uVar14 = uVar7;
        uVar1 = uVar10;
      } while (uVar10 != 0);
    }
    *(int **)(uVar7 + 8) = piVar3;
    piVar3[2] = uVar10;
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
      uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar9 = (int)uVar19;
      *(int *)(uVar10 + 0x34) = iVar9;
      *(uint *)(iVar9 + 8) = uVar8;
      *(int *)(iVar9 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
    }
  }
  return puVar2;
}


