// FUN_0c3d6d6c @ 0xc3d6d6c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c3d6d6c(uint *param_1,int *param_2,uint *param_3,int *param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint *puVar5;
  int *piVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint *unaff_r6;
  uint *puVar14;
  uint uVar15;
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
  
  if (param_4 == (int *)0x0) {
    return param_1;
  }
  uStack_28 = (uint)*(byte *)(param_4 + 1);
  piStack_24 = param_2;
  puStack_20 = param_3;
  FUN_0c3d6a8c(1,0x2cc181c4,0x2cc181b8,0x84);
  if ((int)param_1 < 0) {
    FUN_0c3a0bd0(*param_4,param_4[3],0x2cce1184,0xca);
    uVar4 = 0x2cce1184;
    iVar3 = *param_4;
    iVar9 = param_4[4];
  }
  else {
    if (param_3 == (uint *)0x0) {
      param_3 = (uint *)0x2cbc4d90;
    }
    else if ((char)param_4[1] == '\0') {
      puVar2 = (undefined4 *)FUN_0c3d6a3c();
      iVar3 = func_0x0c5975d8(param_3);
      uVar4 = FUN_0c3a05f8(iVar3 + 1,0x36);
      func_0x0c596378(uVar4,param_3);
      *puVar2 = uVar4;
      FUN_0c3a0bd0(*param_4,param_4[2],puVar2);
      FUN_0c3a067c(puVar2);
      uVar4 = 0x2cbc4d90;
      iVar3 = *param_4;
      iVar9 = param_4[4];
      goto LAB_0c3d6dd2;
    }
    FUN_0c3a0bd0(*param_4,param_4[2],param_3);
    uVar4 = 0x2cbc4d90;
    iVar3 = *param_4;
    iVar9 = param_4[4];
  }
LAB_0c3d6dd2:
  FUN_0c3a0bd0(iVar3,iVar9,uVar4);
  FUN_0c3a0c34(*param_4,param_4[4]);
  FUN_0c3a0c34(*param_4,param_4[2]);
  FUN_0c3a0c34(*param_4,param_4[3]);
  if (*param_4 != 0) {
    FUN_0c3a1188();
  }
  if (param_4[5] != 0) {
    FUN_0ca57f88();
  }
  if (param_4[6] != 0) {
    FUN_0ca57f88();
  }
  if (param_4[7] != 0) {
    FUN_0ca57f88();
  }
  if (param_4[8] != 0) {
    FUN_0ca57f88();
  }
  if (param_4[9] != 0) {
    FUN_0ca57f88();
  }
  puVar7 = puRam20133f48;
  cVar18 = SCARRY4((int)&puStack_18,4);
  cVar17 = (int)&stack0xffffffec < 0;
  uVar13 = 0x20133f48;
  if (param_4 == (int *)0x0) {
    return puRam20133f48;
  }
  puVar5 = (uint *)&stack0xfffffff0;
  iVar3 = FUN_0ca57a5c();
  if (iVar3 == 0) {
    uVar4 = 0xca56dc5;
    uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar3 = (int)((ulonglong)uVar19 >> 0x20);
    puVar8 = (uint *)uVar19;
    if (cVar17 != cVar18) goto code_r0x0ca56e66;
    puStack_20 = puVar7;
    puVar14 = &uStack_28;
    piVar6 = (int *)(puVar8[1] & 0xfffffffc);
    uStack_28 = uVar13;
    piStack_24 = param_4;
    puStack_18 = (undefined1 *)puVar5;
    if ((puVar8[1] & 1) == 0) {
      if ((int *)0xf < piVar6) {
        param_4 = (int *)puVar8[3];
        puVar7 = (uint *)param_4[2];
        if (puVar7 != puVar8) goto LAB_0ca56e2e;
        param_4 = (int *)param_4[1];
        if (piVar6 < (int *)((uint)param_4 & 0xfffffffc)) goto LAB_0ca56e36;
        param_4 = (int *)puVar7[2];
        if (param_4 != (int *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar3 = (int)((ulonglong)uVar19 >> 0x20);
        *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + (int)piVar6;
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        puVar7 = *(uint **)((int)uVar19 + 4);
        if (*(uint **)(iVar3 + 0xc) < puVar7) {
          *(int **)(iVar3 + 0xc) = piVar6;
        }
        return puVar7;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((int *)0x7 < piVar6) {
      puVar7 = (uint *)(*(int *)(iVar3 + 8) + 1);
      *(uint **)(iVar3 + 8) = puVar7;
      *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + (int)piVar6;
      return puVar7;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)param_4[3];
      cVar17 = SBORROW4((int)unaff_r6,(int)puVar7);
      if (unaff_r6 == puVar7) {
        if ((uint)param_4[1] < 4) goto LAB_0ca56e04;
        param_4 = (int *)(param_4[1] & 0xfffffffc);
        cVar17 = SBORROW4((int)param_4,(int)piVar6);
        if (piVar6 <= param_4) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar18 = '\0';
      uVar4 = 0xca56e63;
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar5 = puVar14;
      if (cVar18 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar3 = (int)((ulonglong)uVar19 >> 0x20);
      puVar8 = (uint *)uVar19;
      *(undefined4 *)((int)puVar5 + -4) = uVar4;
      *(uint **)((int)puVar5 + -8) = puVar5;
      *(uint **)((int)puVar5 + -0xc) = unaff_r6;
      *(uint **)((int)puVar5 + -0x10) = puVar7;
      *(int **)((int)puVar5 + -0x14) = param_4;
      puVar14 = (uint *)((int)puVar5 + -0x50);
      *(undefined4 *)((int)puVar5 + -0x4c) = 0;
      *(undefined4 *)((int)puVar5 + -0x48) = 0;
      *(undefined4 *)((int)puVar5 + -0x44) = 0;
      *(undefined4 *)((int)puVar5 + -0x40) = 0;
      *(undefined4 *)((int)puVar5 + -0x3c) = 0;
      *(undefined4 *)((int)puVar5 + -0x38) = 0;
      *(undefined4 *)((int)puVar5 + -0x50) = 0;
      FUN_0ca56f38(iVar3);
      FUN_0ca572b0(iVar3,0xca56dc9,(undefined1 *)((int)puVar5 + -0x50));
      iVar9 = *(int *)(iVar3 + 0x14);
      *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) + 0x170;
      iVar12 = *(int *)(iVar3 + 0x18);
      uVar4 = *(undefined4 *)(iVar3 + 0x164);
      *(int *)((int)puVar5 + -0x50) = iVar9 + 0x170;
      *(int *)((int)puVar5 + -0x38) = iVar12 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar5 + -0x34),uVar4);
      piVar6 = (int *)(*(int *)((int)puVar5 + -0x40) + *(int *)((int)puVar5 + -0x3c));
      cVar17 = SBORROW4((int)piVar6,(int)*(int **)((int)puVar5 + -0x50));
      *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) - *(int *)((int)puVar5 + -0x20);
      *(int *)((int)puVar5 + -0x3c) = *(int *)((int)puVar5 + -0x20) + *(int *)((int)puVar5 + -0x3c);
      if (piVar6 == *(int **)((int)puVar5 + -0x50)) {
        uVar13 = *(uint *)((int)puVar5 + -0x4c);
        uVar10 = *(uint *)((int)puVar5 + -0x48);
        uVar11 = *(uint *)((int)puVar5 + -0x44);
        *puVar8 = *(uint *)((int)puVar5 + -0x50);
        puVar8[1] = uVar13;
        puVar8[2] = uVar10;
        puVar8[3] = uVar11;
        uVar13 = *(uint *)((int)puVar5 + -0x3c);
        uVar10 = *(uint *)((int)puVar5 + -0x38);
        puVar8[4] = *(uint *)((int)puVar5 + -0x40);
        puVar8[5] = uVar13;
        puVar8[6] = uVar10;
        return puVar8;
      }
      uVar16 = 0xca56ef3;
      uVar4 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar7 = (uint *)0x0;
      param_4 = (int *)0x0;
      if (cVar17 == '\0') {
        *(undefined4 *)((int)puVar5 + -0x54) = uVar16;
        *(undefined1 **)((int)puVar5 + -0x58) = (undefined1 *)((int)puVar5 + -0x50);
        *(undefined4 *)((int)puVar5 + -0x5c) = 0;
        FUN_0ca5553c(uVar4,(undefined1 *)((int)puVar5 + -0x7c));
        *(undefined4 *)((int)puVar5 + -0x88) = *(undefined4 *)((int)puVar5 + -0x6c);
        *(undefined4 *)((int)puVar5 + -0x8c) = *(undefined4 *)((int)puVar5 + -0x78);
        *(undefined4 *)((int)puVar5 + -0x90) = *(undefined4 *)((int)puVar5 + -0x74);
        *(undefined4 *)((int)puVar5 + -0x94) = *(undefined4 *)((int)puVar5 + -0x7c);
        *(undefined4 *)((int)puVar5 + -0x98) = *(undefined4 *)((int)puVar5 + -0x70);
        puVar7 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar7;
      }
    } while( true );
  }
  if ((puVar7[0x59] == 0) || (puVar5 = (uint *)FUN_0ca55ee0(), (int)puVar5 < 0)) {
    iVar3 = FUN_0ca42594(puVar7);
    if (iVar3 < 0) {
      uVar10 = 0;
      piVar6 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar7,param_4);
      uVar10 = param_4[-1];
      unaff_r6 = (uint *)(uVar10 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar13 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_4,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,piStack_24,puStack_20,uStack_1c);
        iVar3 = FUN_0ca42720(puVar7);
        if (iVar3 < 0) goto LAB_0ca56cc4;
        puVar7 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar7;
      }
      param_4[-1] = uVar10 & 0xfffffffe;
      uVar10 = uVar10 & 0xfffffffc;
      piVar6 = param_4 + -2;
      puVar7[7] = puVar7[7] - uVar10;
      puVar5 = (uint *)((int)piVar6 + uVar10);
      uVar13 = puVar5[1];
      if ((int)(uVar13 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar13 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar5 = uVar10;
        puVar5[1] = uVar13 | 2;
      }
      else {
        uVar13 = uVar13 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar5 + uVar13);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar5 + uVar13) != uVar13) goto LAB_0ca56cd8;
        uVar11 = puVar5[3];
        if (uVar11 == 0) goto LAB_0ca56d04;
        uVar15 = puVar5[2];
        *(uint *)(uVar11 + 8) = uVar15;
        if (uVar15 != 0) {
          *(uint *)(uVar15 + 0xc) = puVar5[3];
        }
        uVar10 = uVar10 + uVar13;
        param_4[-1] = param_4[-1] & 3U | uVar10;
        *unaff_r6 = uVar10;
        puVar5 = unaff_r6;
      }
      if (param_4[-1] << 0x1e < 0) {
        piVar6 = (int *)((int)piVar6 - param_4[-2]);
        uVar13 = piVar6[1];
        unaff_r6 = (uint *)(uVar13 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_4[-2] != (uVar13 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar11 = piVar6[3];
        if (uVar11 == 0) goto LAB_0ca56d0c;
        iVar3 = piVar6[2];
        *(int *)(uVar11 + 8) = iVar3;
        if (iVar3 != 0) {
          *(int *)(iVar3 + 0xc) = piVar6[3];
        }
        uVar10 = uVar10 + (uVar13 & 0xfffffffc);
        piVar6[1] = piVar6[1] & 3U | uVar10;
        *puVar5 = uVar10;
      }
      uVar10 = piVar6[1];
      uVar11 = uVar10 & 0xfffffffc;
      uVar13 = uVar10;
      if (uVar11 < 0x10) goto LAB_0ca56cec;
      uVar13 = uVar10 << 0x1f;
      if ((int)uVar13 < 0) goto LAB_0ca56cf8;
      if (uVar11 < 0x400000) {
        iVar9 = (0x1f - LZCOUNT(uVar10 >> 4)) * 0x10;
        iVar3 = iVar9 + 0x2c;
      }
      else {
        iVar3 = 0x14c;
        iVar9 = 0x120;
      }
      uVar13 = iVar9 + (int)puVar7;
      uVar19 = CONCAT44(iVar3 + (int)puVar7,piVar6);
      uVar15 = iVar3 + (int)puVar7;
      uVar1 = *(uint *)(uVar13 + 0x34);
      if (*(uint *)(uVar13 + 0x34) == 0) {
        uVar11 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar10 = uVar1;
        uVar13 = *(uint *)(uVar10 + 4);
        if ((uVar13 == 0) || (uVar13 = uVar13 & 0xfffffffc, uVar11 <= uVar13)) {
          *(int **)(uVar15 + 8) = piVar6;
          piVar6[2] = uVar10;
          piVar6[3] = uVar15;
          *(int **)(uVar10 + 0xc) = piVar6;
          goto LAB_0ca56be2;
        }
        uVar13 = *(uint *)(uVar10 + 8);
        uVar15 = uVar10;
        uVar1 = uVar13;
      } while (uVar13 != 0);
    }
    *(int **)(uVar10 + 8) = piVar6;
    piVar6[2] = uVar13;
    piVar6[3] = uVar10;
LAB_0ca56be2:
    while (puVar5 = (uint *)FUN_0ca42720(puVar7), (int)puVar5 < 0) {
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
      uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar3 = (int)uVar19;
      *(int *)(uVar13 + 0x34) = iVar3;
      *(uint *)(iVar3 + 8) = uVar11;
      *(int *)(iVar3 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
    }
  }
  return puVar5;
}


