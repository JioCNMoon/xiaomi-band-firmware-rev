// FUN_0cb69af4 @ 0xcb69af4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb69af4(uint *param_1,int param_2,undefined4 param_3,undefined1 *param_4)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  undefined1 *puVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint *puVar13;
  int iVar14;
  undefined4 *puVar15;
  uint *unaff_r6;
  uint *puVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  char cVar19;
  char cVar20;
  undefined8 uVar21;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  uint *puStack_1c;
  undefined1 *puStack_18;
  
  FUN_0cb60338(param_1 + 2);
  FUN_0cb60338(param_1 + 3);
  FUN_0cb60338(param_1 + 4);
  FUN_0cb60338(param_1 + 5);
  FUN_0cb6ee98(param_1);
  FUN_0cb6fbd8(param_1);
  uVar9 = param_1[0x12];
  if (uVar9 == 0) {
    if (param_2 != 0) goto LAB_0cb69b4e;
  }
  else {
    if (param_2 != 0) {
      do {
        if (param_1[0x18] == uVar9) break;
        puStack_20 = (uint *)0x104;
        puStack_1c = (uint *)0x70;
        FUN_0cb62414(param_1,uVar9,0);
        uVar9 = param_1[0x12];
      } while (uVar9 != 0);
LAB_0cb69b4e:
      uVar9 = 0x10004a0;
      if ((param_1[0x23] & 0x1000000) == 0) {
        uVar9 = 0x480;
      }
      param_1[0x23] = param_1[0x23] & uVar9;
      uVar9 = 0;
      puVar7 = param_1;
      do {
        for (puVar15 = (undefined4 *)puVar7[6]; puVar15 != (undefined4 *)0x0;
            puVar15 = (undefined4 *)puVar15[-2]) {
          uVar9 = uVar9 + ((uint)*(ushort *)*puVar15 - (uint)((ushort *)*puVar15)[1]);
        }
        puVar7 = puVar7 + 2;
      } while (param_1 + 10 != puVar7);
      if (uVar9 < 0x2801) {
        if ((uVar9 < 0x1400) && (uVar9 = param_1[0x23], (int)(uVar9 << 0x15) < 0)) {
          puVar15 = (undefined4 *)param_1[0x10];
          if (puVar15 != (undefined4 *)0x0) {
            do {
              puVar7 = (uint *)(*(code *)*puVar15)(0);
              puVar15 = (undefined4 *)puVar15[-2];
            } while (puVar15 != (undefined4 *)0x0);
            uVar9 = param_1[0x23];
          }
          param_1[0x23] = uVar9 & 0xfffffbff;
          return puVar7;
        }
      }
      else {
        uVar9 = param_1[0x23];
        if (-1 < (int)(uVar9 << 0x15)) {
          puVar15 = (undefined4 *)param_1[0x10];
          if (puVar15 != (undefined4 *)0x0) {
            do {
              puVar7 = (uint *)(*(code *)*puVar15)(1);
              puVar15 = (undefined4 *)puVar15[-2];
            } while (puVar15 != (undefined4 *)0x0);
            uVar9 = param_1[0x23];
          }
          param_1[0x23] = uVar9 | 0x400;
        }
      }
      return puVar7;
    }
    do {
      param_4 = (undefined1 *)0x0;
      puStack_20 = (uint *)0x104;
      puStack_1c = (uint *)0x70;
      FUN_0cb62414(param_1,uVar9,0);
      uVar9 = param_1[0x12];
    } while (uVar9 != 0);
  }
  puStack_18 = param_4;
  puVar6 = (undefined1 *)FUN_0cbb5f3c(1);
  *puVar6 = 0;
  FUN_0cb62290(param_1,puVar6,0x8878c1a);
  FUN_0cb6d2c8(1);
  FUN_0cb6d688(1);
  FUN_0cbb5f4c(param_1[0x4b]);
  FUN_0cbb5f4c(param_1[0x4c]);
  FUN_0cbb5f4c(param_1[0x4f]);
  FUN_0cb5fd30(param_1 + 0x50);
  if (param_1[1] != 0) {
    (**(code **)(param_1[1] + 8))(*param_1);
  }
  FUN_0cb69930(param_1,*param_1,1);
  while( true ) {
    puVar15 = (undefined4 *)FUN_0cb5fca8(param_1 + 0x16);
    cVar20 = (int)puVar15 < 0;
    cVar19 = '\0';
    if (puVar15 == (undefined4 *)0x0) break;
    FUN_0cbb5f4c(*puVar15);
    FUN_0cbb5f4c(puVar15 + -2);
  }
  FUN_0cb5fd30(param_1 + 0x10);
  FUN_0cb5fd00(*puRam2014f51c,param_1);
  puVar7 = puRam20133f48;
  puVar3 = param_1 + -2;
  uVar9 = 0x20133f48;
  if (puVar3 == (uint *)0x0) {
    return puRam20133f48;
  }
  puVar2 = (uint *)&stack0xfffffff0;
  iVar4 = FUN_0ca57a5c();
  if (iVar4 == 0) {
    uVar17 = 0xca56dc5;
    uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar4 = (int)((ulonglong)uVar21 >> 0x20);
    puVar5 = (uint *)uVar21;
    if (cVar20 != cVar19) goto code_r0x0ca56e66;
    puStack_20 = puVar7;
    puVar16 = &uStack_28;
    puVar13 = (uint *)(puVar5[1] & 0xfffffffc);
    uStack_28 = uVar9;
    puStack_24 = puVar3;
    puStack_1c = unaff_r6;
    puStack_18 = (undefined1 *)puVar2;
    if ((puVar5[1] & 1) == 0) {
      if ((uint *)0xf < puVar13) {
        puVar3 = (uint *)puVar5[3];
        puVar7 = (uint *)puVar3[2];
        if (puVar7 != puVar5) goto LAB_0ca56e2e;
        puVar3 = (uint *)puVar3[1];
        if (puVar13 < (uint *)((uint)puVar3 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar3 = (uint *)puVar7[2];
        if (puVar3 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar4 = (int)((ulonglong)uVar21 >> 0x20);
        *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + (int)puVar13;
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        puVar7 = *(uint **)((int)uVar21 + 4);
        if (*(uint **)(iVar4 + 0xc) < puVar7) {
          *(uint **)(iVar4 + 0xc) = puVar13;
        }
        return puVar7;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *)0x7 < puVar13) {
      puVar7 = (uint *)(*(int *)(iVar4 + 8) + 1);
      *(uint **)(iVar4 + 8) = puVar7;
      *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + (int)puVar13;
      return puVar7;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)puVar3[3];
      cVar20 = SBORROW4((int)unaff_r6,(int)puVar7);
      if (unaff_r6 == puVar7) {
        if (puVar3[1] < 4) goto LAB_0ca56e04;
        puVar3 = (uint *)(puVar3[1] & 0xfffffffc);
        cVar20 = SBORROW4((int)puVar3,(int)puVar13);
        if (puVar13 <= puVar3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar19 = '\0';
      uVar17 = 0xca56e63;
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar2 = puVar16;
      if (cVar19 != cVar20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar4 = (int)((ulonglong)uVar21 >> 0x20);
      puVar5 = (uint *)uVar21;
      *(undefined4 *)((int)puVar2 + -4) = uVar17;
      *(uint **)((int)puVar2 + -8) = puVar2;
      *(uint **)((int)puVar2 + -0xc) = unaff_r6;
      *(uint **)((int)puVar2 + -0x10) = puVar7;
      *(uint **)((int)puVar2 + -0x14) = puVar3;
      puVar16 = (uint *)((int)puVar2 + -0x50);
      *(undefined4 *)((int)puVar2 + -0x4c) = 0;
      *(undefined4 *)((int)puVar2 + -0x48) = 0;
      *(undefined4 *)((int)puVar2 + -0x44) = 0;
      *(undefined4 *)((int)puVar2 + -0x40) = 0;
      *(undefined4 *)((int)puVar2 + -0x3c) = 0;
      *(undefined4 *)((int)puVar2 + -0x38) = 0;
      *(undefined4 *)((int)puVar2 + -0x50) = 0;
      FUN_0ca56f38(iVar4);
      FUN_0ca572b0(iVar4,0xca56dc9,(undefined1 *)((int)puVar2 + -0x50));
      iVar12 = *(int *)(iVar4 + 0x14);
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
      iVar14 = *(int *)(iVar4 + 0x18);
      uVar17 = *(undefined4 *)(iVar4 + 0x164);
      *(int *)((int)puVar2 + -0x50) = iVar12 + 0x170;
      *(int *)((int)puVar2 + -0x38) = iVar14 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar17);
      puVar13 = (uint *)(*(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c));
      cVar20 = SBORROW4((int)puVar13,(int)*(uint **)((int)puVar2 + -0x50));
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
      *(int *)((int)puVar2 + -0x3c) = *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
      if (puVar13 == *(uint **)((int)puVar2 + -0x50)) {
        uVar9 = *(uint *)((int)puVar2 + -0x4c);
        uVar8 = *(uint *)((int)puVar2 + -0x48);
        uVar10 = *(uint *)((int)puVar2 + -0x44);
        *puVar5 = *(uint *)((int)puVar2 + -0x50);
        puVar5[1] = uVar9;
        puVar5[2] = uVar8;
        puVar5[3] = uVar10;
        uVar9 = *(uint *)((int)puVar2 + -0x3c);
        uVar8 = *(uint *)((int)puVar2 + -0x38);
        puVar5[4] = *(uint *)((int)puVar2 + -0x40);
        puVar5[5] = uVar9;
        puVar5[6] = uVar8;
        return puVar5;
      }
      uVar18 = 0xca56ef3;
      uVar17 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar7 = (uint *)0x0;
      puVar3 = (uint *)0x0;
      if (cVar20 == '\0') {
        *(undefined4 *)((int)puVar2 + -0x54) = uVar18;
        *(undefined1 **)((int)puVar2 + -0x58) = (undefined1 *)((int)puVar2 + -0x50);
        *(undefined4 *)((int)puVar2 + -0x5c) = 0;
        FUN_0ca5553c(uVar17,(undefined1 *)((int)puVar2 + -0x7c));
        *(undefined4 *)((int)puVar2 + -0x88) = *(undefined4 *)((int)puVar2 + -0x6c);
        *(undefined4 *)((int)puVar2 + -0x8c) = *(undefined4 *)((int)puVar2 + -0x78);
        *(undefined4 *)((int)puVar2 + -0x90) = *(undefined4 *)((int)puVar2 + -0x74);
        *(undefined4 *)((int)puVar2 + -0x94) = *(undefined4 *)((int)puVar2 + -0x7c);
        *(undefined4 *)((int)puVar2 + -0x98) = *(undefined4 *)((int)puVar2 + -0x70);
        puVar7 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar7;
      }
    } while( true );
  }
  if ((puVar7[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
    iVar4 = FUN_0ca42594(puVar7);
    if (iVar4 < 0) {
      uVar8 = 0;
      puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar7,puVar3);
      uVar8 = param_1[-3];
      unaff_r6 = (uint *)(uVar8 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar9 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar3,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,puStack_24,puStack_20,puStack_1c);
        iVar4 = FUN_0ca42720(puVar7);
        if (iVar4 < 0) goto LAB_0ca56cc4;
        puVar7 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar7;
      }
      param_1[-3] = uVar8 & 0xfffffffe;
      uVar8 = uVar8 & 0xfffffffc;
      puVar3 = param_1 + -4;
      puVar7[7] = puVar7[7] - uVar8;
      puVar2 = (uint *)((int)puVar3 + uVar8);
      uVar9 = puVar2[1];
      if ((int)(uVar9 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar9 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar2 = uVar8;
        puVar2[1] = uVar9 | 2;
      }
      else {
        uVar9 = uVar9 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar2 + uVar9);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar2 + uVar9) != uVar9) goto LAB_0ca56cd8;
        uVar10 = puVar2[3];
        if (uVar10 == 0) goto LAB_0ca56d04;
        uVar11 = puVar2[2];
        *(uint *)(uVar10 + 8) = uVar11;
        if (uVar11 != 0) {
          *(uint *)(uVar11 + 0xc) = puVar2[3];
        }
        uVar8 = uVar8 + uVar9;
        param_1[-3] = param_1[-3] & 3 | uVar8;
        *unaff_r6 = uVar8;
        puVar2 = unaff_r6;
      }
      if ((int)(param_1[-3] << 0x1e) < 0) {
        puVar3 = (uint *)((int)puVar3 - param_1[-4]);
        uVar9 = puVar3[1];
        unaff_r6 = (uint *)(uVar9 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_1[-4] != (uVar9 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar10 = puVar3[3];
        if (uVar10 == 0) goto LAB_0ca56d0c;
        uVar11 = puVar3[2];
        *(uint *)(uVar10 + 8) = uVar11;
        if (uVar11 != 0) {
          *(uint *)(uVar11 + 0xc) = puVar3[3];
        }
        uVar8 = uVar8 + (uVar9 & 0xfffffffc);
        puVar3[1] = puVar3[1] & 3 | uVar8;
        *puVar2 = uVar8;
      }
      uVar8 = puVar3[1];
      uVar10 = uVar8 & 0xfffffffc;
      uVar9 = uVar8;
      if (uVar10 < 0x10) goto LAB_0ca56cec;
      uVar9 = uVar8 << 0x1f;
      if ((int)uVar9 < 0) goto LAB_0ca56cf8;
      if (uVar10 < 0x400000) {
        iVar12 = (0x1f - LZCOUNT(uVar8 >> 4)) * 0x10;
        iVar4 = iVar12 + 0x2c;
      }
      else {
        iVar4 = 0x14c;
        iVar12 = 0x120;
      }
      uVar9 = iVar12 + (int)puVar7;
      uVar21 = CONCAT44(iVar4 + (int)puVar7,puVar3);
      uVar11 = iVar4 + (int)puVar7;
      uVar1 = *(uint *)(uVar9 + 0x34);
      if (*(uint *)(uVar9 + 0x34) == 0) {
        uVar10 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar8 = uVar1;
        uVar9 = *(uint *)(uVar8 + 4);
        if ((uVar9 == 0) || (uVar9 = uVar9 & 0xfffffffc, uVar10 <= uVar9)) {
          *(uint **)(uVar11 + 8) = puVar3;
          puVar3[2] = uVar8;
          puVar3[3] = uVar11;
          *(uint **)(uVar8 + 0xc) = puVar3;
          goto LAB_0ca56be2;
        }
        uVar9 = *(uint *)(uVar8 + 8);
        uVar11 = uVar8;
        uVar1 = uVar9;
      } while (uVar9 != 0);
    }
    *(uint **)(uVar8 + 8) = puVar3;
    puVar3[2] = uVar9;
    puVar3[3] = uVar8;
LAB_0ca56be2:
    while (puVar2 = (uint *)FUN_0ca42720(puVar7), (int)puVar2 < 0) {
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
      uVar10 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar4 = (int)uVar21;
      *(int *)(uVar9 + 0x34) = iVar4;
      *(uint *)(iVar4 + 8) = uVar10;
      *(int *)(iVar4 + 0xc) = (int)((ulonglong)uVar21 >> 0x20);
    }
  }
  return puVar2;
}


