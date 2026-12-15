// FUN_0caac9b8 @ 0xcaac9b8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0caac9b8(int *param_1,uint param_2)

{
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 unaff_r4;
  uint *unaff_r6;
  int iVar11;
  uint *puVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  char cVar16;
  char cVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  int *piStack_24;
  uint *puStack_20;
  
  puVar5 = (uint *)FUN_0caaf2b4(0x2cd062ec);
  if ((uint *)0x3 < puVar5) {
    puVar5 = (uint *)FUN_0c1e805c(0x2cd06410,param_1);
  }
  if (param_1 == (int *)0x0) {
    return puVar5;
  }
  *(undefined1 *)(param_1[2] + 0x11) = 0;
  if ((param_1[2] != 0) && (*(int *)(param_1[2] + 0xc) != 0)) {
    FUN_0c1e7488();
  }
  if ((param_1[8] == 0) || (param_2 != 0)) {
LAB_0caac9ec:
    if ((param_1[10] == 0) || (*(int *)(param_1[10] + 0x24) == 0)) goto LAB_0caacae6;
    uVar6 = FUN_0caaf2b4(0x2cd062ec);
    if (3 < uVar6) {
      FUN_0c1e805c(0x2cd06480,param_2);
    }
    iVar11 = param_1[10];
    uStack_28 = param_2;
    (**(code **)(iVar11 + 0x24))
              (*(undefined2 *)(*(int *)param_1[2] + 0xe),*(undefined1 *)(iVar11 + 8),
               *(undefined4 *)(iVar11 + 0xc),*(undefined4 *)(iVar11 + 0x10));
    *(undefined4 *)(param_1[10] + 0x24) = 0;
  }
  else {
    iVar11 = FUN_0c1e8138();
    uVar14 = *(undefined4 *)(param_1[10] + 0x1c);
    iVar9 = param_1[8];
    uVar6 = FUN_0caaf2b4(0x2cd062ec);
    if (2 < uVar6) {
      uVar18 = FUN_0ca9d318(uVar14);
      uVar18 = FUN_0ca9d40c((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),0,0x412e8480);
      uVar18 = FUN_0ca9d40c((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),0,0x3f500000);
      uVar19 = FUN_0ca9d318(iVar11 - iVar9);
      uVar18 = norflash_calib_magic_word_valid_4
                         ((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),(int)uVar19,
                          (int)((ulonglong)uVar19 >> 0x20));
      piStack_24 = (int *)((uint)(iVar11 - param_1[8]) / 1000);
      uStack_28 = *(uint *)(param_1[10] + 0x1c);
      FUN_0c1e805c(0x2cd0643c,uStack_28,(int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
    }
    if (param_1[10] != 0) {
      FUN_0caac914();
      goto LAB_0caac9ec;
    }
LAB_0caacae6:
    uVar6 = FUN_0caaf2b4(0x2cd062ec);
    if (3 < uVar6) {
      FUN_0c1e805c(0x2cd064b4);
      iVar11 = param_1[10];
      goto joined_r0x0caaca24;
    }
  }
  iVar11 = param_1[10];
joined_r0x0caaca24:
  if ((iVar11 == 0) || (*(int *)(iVar11 + 0x28) == 0)) {
    uVar6 = FUN_0caaf2b4(0x2cd062ec);
    if (3 < uVar6) {
      FUN_0c1e805c(0x2cd06530);
    }
  }
  else {
    uVar6 = FUN_0caaf2b4(0x2cd062ec);
    if (3 < uVar6) {
      FUN_0c1e805c(0x2cd064fc,param_1[5],*(undefined4 *)(param_1[10] + 0x1c),param_2);
    }
    iVar11 = param_1[10];
    uStack_28 = param_1[5];
    piStack_24 = (int *)(int)(char)param_2;
    (**(code **)(iVar11 + 0x28))
              (*(undefined2 *)(*(int *)param_1[2] + 0xe),*(undefined1 *)(iVar11 + 8),
               *(undefined4 *)(iVar11 + 0xc),*(undefined4 *)(iVar11 + 0x10));
    *(undefined4 *)(param_1[10] + 0x28) = 0;
  }
  cVar16 = '\0';
  if (-1 < *param_1) {
    FUN_0c1e818c(*param_1,0);
    *param_1 = -1;
  }
  iVar11 = param_1[10];
  if (iVar11 != 0) {
    if (*(int *)(iVar11 + 0xc) != 0) {
      FUN_0c914ef4();
      iVar11 = param_1[10];
    }
    if (*(int *)(iVar11 + 0x14) != 0) {
      FUN_0c914ef4();
      iVar11 = param_1[10];
    }
    FUN_0c914ef4(iVar11);
    param_1[10] = 0;
  }
  if (param_1[0xb] != 0) {
    FUN_0c914ef4();
    param_1[0xb] = 0;
  }
  FUN_0caac65c(param_1);
  cVar17 = '\0';
  *(undefined4 *)(param_1[2] + 0x18) = 0;
  puVar5 = puRam20133f48;
  uVar6 = 0x20133f48;
  if (param_1 == (int *)0x0) {
    return puRam20133f48;
  }
  puVar2 = (uint *)&stack0xfffffff0;
  iVar11 = FUN_0ca57a5c();
  if (iVar11 == 0) {
    uVar14 = 0xca56dc5;
    uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar11 = (int)((ulonglong)uVar18 >> 0x20);
    puVar4 = (uint *)uVar18;
    if (cVar17 != cVar16) goto code_r0x0ca56e66;
    puStack_20 = puVar5;
    puVar12 = &uStack_28;
    piVar3 = (int *)(puVar4[1] & 0xfffffffc);
    uStack_28 = uVar6;
    piStack_24 = param_1;
    if ((puVar4[1] & 1) == 0) {
      if ((int *)0xf < piVar3) {
        param_1 = (int *)puVar4[3];
        puVar5 = (uint *)param_1[2];
        if (puVar5 != puVar4) goto LAB_0ca56e2e;
        param_1 = (int *)param_1[1];
        if (piVar3 < (int *)((uint)param_1 & 0xfffffffc)) goto LAB_0ca56e36;
        param_1 = (int *)puVar5[2];
        if (param_1 != (int *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar11 = (int)((ulonglong)uVar18 >> 0x20);
        *(int *)(iVar11 + 0x14) = *(int *)(iVar11 + 0x14) + (int)piVar3;
        *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
        puVar5 = *(uint **)((int)uVar18 + 4);
        if (*(uint **)(iVar11 + 0xc) < puVar5) {
          *(int **)(iVar11 + 0xc) = piVar3;
        }
        return puVar5;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((int *)0x7 < piVar3) {
      puVar5 = (uint *)(*(int *)(iVar11 + 8) + 1);
      *(uint **)(iVar11 + 8) = puVar5;
      *(int *)(iVar11 + 0x10) = *(int *)(iVar11 + 0x10) + (int)piVar3;
      return puVar5;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)param_1[3];
      cVar16 = SBORROW4((int)unaff_r6,(int)puVar5);
      if (unaff_r6 == puVar5) {
        if ((uint)param_1[1] < 4) goto LAB_0ca56e04;
        param_1 = (int *)(param_1[1] & 0xfffffffc);
        cVar16 = SBORROW4((int)param_1,(int)piVar3);
        if (piVar3 <= param_1) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar17 = '\0';
      uVar14 = 0xca56e63;
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar2 = puVar12;
      if (cVar17 != cVar16) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar11 = (int)((ulonglong)uVar18 >> 0x20);
      puVar4 = (uint *)uVar18;
      *(undefined4 *)((int)puVar2 + -4) = uVar14;
      *(uint **)((int)puVar2 + -8) = puVar2;
      *(uint **)((int)puVar2 + -0xc) = unaff_r6;
      *(uint **)((int)puVar2 + -0x10) = puVar5;
      *(int **)((int)puVar2 + -0x14) = param_1;
      puVar12 = (uint *)((int)puVar2 + -0x50);
      *(undefined4 *)((int)puVar2 + -0x4c) = 0;
      *(undefined4 *)((int)puVar2 + -0x48) = 0;
      *(undefined4 *)((int)puVar2 + -0x44) = 0;
      *(undefined4 *)((int)puVar2 + -0x40) = 0;
      *(undefined4 *)((int)puVar2 + -0x3c) = 0;
      *(undefined4 *)((int)puVar2 + -0x38) = 0;
      *(undefined4 *)((int)puVar2 + -0x50) = 0;
      FUN_0ca56f38(iVar11);
      FUN_0ca572b0(iVar11,0xca56dc9,(undefined1 *)((int)puVar2 + -0x50));
      iVar9 = *(int *)(iVar11 + 0x14);
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
      iVar10 = *(int *)(iVar11 + 0x18);
      uVar14 = *(undefined4 *)(iVar11 + 0x164);
      *(int *)((int)puVar2 + -0x50) = iVar9 + 0x170;
      *(int *)((int)puVar2 + -0x38) = iVar10 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar14);
      piVar3 = (int *)(*(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c));
      cVar16 = SBORROW4((int)piVar3,(int)*(int **)((int)puVar2 + -0x50));
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
      *(int *)((int)puVar2 + -0x3c) = *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
      if (piVar3 == *(int **)((int)puVar2 + -0x50)) {
        uVar6 = *(uint *)((int)puVar2 + -0x4c);
        uVar7 = *(uint *)((int)puVar2 + -0x48);
        uVar8 = *(uint *)((int)puVar2 + -0x44);
        *puVar4 = *(uint *)((int)puVar2 + -0x50);
        puVar4[1] = uVar6;
        puVar4[2] = uVar7;
        puVar4[3] = uVar8;
        uVar6 = *(uint *)((int)puVar2 + -0x3c);
        uVar7 = *(uint *)((int)puVar2 + -0x38);
        puVar4[4] = *(uint *)((int)puVar2 + -0x40);
        puVar4[5] = uVar6;
        puVar4[6] = uVar7;
        return puVar4;
      }
      uVar15 = 0xca56ef3;
      uVar14 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar5 = (uint *)0x0;
      param_1 = (int *)0x0;
      if (cVar16 == '\0') {
        *(undefined4 *)((int)puVar2 + -0x54) = uVar15;
        *(undefined1 **)((int)puVar2 + -0x58) = (undefined1 *)((int)puVar2 + -0x50);
        *(undefined4 *)((int)puVar2 + -0x5c) = 0;
        FUN_0ca5553c(uVar14,(undefined1 *)((int)puVar2 + -0x7c));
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
    iVar11 = FUN_0ca42594(puVar5);
    if (iVar11 < 0) {
      uVar7 = 0;
      piVar3 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar5,param_1);
      uVar7 = param_1[-1];
      unaff_r6 = (uint *)(uVar7 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar6 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_1,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,piStack_24,puStack_20,unaff_r4);
        iVar11 = FUN_0ca42720(puVar5);
        if (iVar11 < 0) goto LAB_0ca56cc4;
        puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar5;
      }
      param_1[-1] = uVar7 & 0xfffffffe;
      uVar7 = uVar7 & 0xfffffffc;
      piVar3 = param_1 + -2;
      puVar5[7] = puVar5[7] - uVar7;
      puVar2 = (uint *)((int)piVar3 + uVar7);
      uVar6 = puVar2[1];
      if ((int)(uVar6 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar6 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar2 = uVar7;
        puVar2[1] = uVar6 | 2;
      }
      else {
        uVar6 = uVar6 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar2 + uVar6);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar2 + uVar6) != uVar6) goto LAB_0ca56cd8;
        uVar8 = puVar2[3];
        if (uVar8 == 0) goto LAB_0ca56d04;
        uVar13 = puVar2[2];
        *(uint *)(uVar8 + 8) = uVar13;
        if (uVar13 != 0) {
          *(uint *)(uVar13 + 0xc) = puVar2[3];
        }
        uVar7 = uVar7 + uVar6;
        param_1[-1] = param_1[-1] & 3U | uVar7;
        *unaff_r6 = uVar7;
        puVar2 = unaff_r6;
      }
      if (param_1[-1] << 0x1e < 0) {
        piVar3 = (int *)((int)piVar3 - param_1[-2]);
        uVar6 = piVar3[1];
        unaff_r6 = (uint *)(uVar6 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_1[-2] != (uVar6 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar8 = piVar3[3];
        if (uVar8 == 0) goto LAB_0ca56d0c;
        iVar11 = piVar3[2];
        *(int *)(uVar8 + 8) = iVar11;
        if (iVar11 != 0) {
          *(int *)(iVar11 + 0xc) = piVar3[3];
        }
        uVar7 = uVar7 + (uVar6 & 0xfffffffc);
        piVar3[1] = piVar3[1] & 3U | uVar7;
        *puVar2 = uVar7;
      }
      uVar7 = piVar3[1];
      uVar8 = uVar7 & 0xfffffffc;
      uVar6 = uVar7;
      if (uVar8 < 0x10) goto LAB_0ca56cec;
      uVar6 = uVar7 << 0x1f;
      if ((int)uVar6 < 0) goto LAB_0ca56cf8;
      if (uVar8 < 0x400000) {
        iVar9 = (0x1f - LZCOUNT(uVar7 >> 4)) * 0x10;
        iVar11 = iVar9 + 0x2c;
      }
      else {
        iVar11 = 0x14c;
        iVar9 = 0x120;
      }
      uVar6 = iVar9 + (int)puVar5;
      uVar18 = CONCAT44(iVar11 + (int)puVar5,piVar3);
      uVar13 = iVar11 + (int)puVar5;
      uVar1 = *(uint *)(uVar6 + 0x34);
      if (*(uint *)(uVar6 + 0x34) == 0) {
        uVar8 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar7 = uVar1;
        uVar6 = *(uint *)(uVar7 + 4);
        if ((uVar6 == 0) || (uVar6 = uVar6 & 0xfffffffc, uVar8 <= uVar6)) {
          *(int **)(uVar13 + 8) = piVar3;
          piVar3[2] = uVar7;
          piVar3[3] = uVar13;
          *(int **)(uVar7 + 0xc) = piVar3;
          goto LAB_0ca56be2;
        }
        uVar6 = *(uint *)(uVar7 + 8);
        uVar13 = uVar7;
        uVar1 = uVar6;
      } while (uVar6 != 0);
    }
    *(int **)(uVar7 + 8) = piVar3;
    piVar3[2] = uVar6;
    piVar3[3] = uVar7;
LAB_0ca56be2:
    while (puVar2 = (uint *)FUN_0ca42720(puVar5), (int)puVar2 < 0) {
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
      uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar11 = (int)uVar18;
      *(int *)(uVar6 + 0x34) = iVar11;
      *(uint *)(iVar11 + 8) = uVar8;
      *(int *)(iVar11 + 0xc) = (int)((ulonglong)uVar18 >> 0x20);
    }
  }
  return puVar2;
}


