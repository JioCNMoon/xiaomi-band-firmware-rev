// FUN_0c6bc450 @ 0xc6bc450  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_0c6bc450(int param_1)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  undefined4 uVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  int iVar12;
  uint *puVar13;
  int iVar14;
  uint *unaff_r4;
  undefined4 unaff_r5;
  uint uVar15;
  uint *unaff_r6;
  uint *puVar16;
  char cVar17;
  char cVar18;
  bool bVar19;
  undefined8 uVar20;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  uint uStack_1c;
  uint *puStack_18;
  
  uVar7 = uRam200dc978;
  if (param_1 == 0) {
    return (uint *)0x0;
  }
  *(byte *)(param_1 + 0x30) = *(byte *)(param_1 + 0x30) & 0xfe;
  if (*(int *)(param_1 + 0x2c) != 0) {
    uStack_2c = 0;
    uStack_28 = 0;
    puStack_24 = (uint *)0x0;
    puStack_20 = (uint *)0x0;
    uStack_1c = uStack_1c & 0xffff0000;
    uVar4 = FUN_0c6bd918(param_1 + 2,&uStack_2c,0x12);
    uStack_38 = *(undefined4 *)(param_1 + 0x2c);
    FUN_0ca4ef40(6,0,0x2cc6a99c,0x2cbd1080,0x2cdd0ea8,uVar4);
    FUN_0c278508(*(undefined4 *)(param_1 + 0x2c),0xc6ba97d);
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  uVar15 = ((uint)*(byte *)(param_1 + 0x30) << 0x1b) >> 0x1d;
  if (uVar15 != 2) {
    if (uVar15 == 3) {
      iVar8 = 0;
      uVar15 = 4;
    }
    else {
      iVar8 = 0;
      uVar15 = (uint)(uVar15 == 1);
    }
    goto LAB_0c6bc4c8;
  }
  uVar15 = (uint)*(byte *)(param_1 + 1);
  if (uVar15 < 0x13) {
    bVar19 = uVar15 == 0x10;
    if (uVar15 < 0x11) goto LAB_0c6bc5c6;
    uVar4 = 0xf000d;
LAB_0c6bc53c:
    FUN_0c8f7474(uVar4,0);
    uVar4 = FUN_0ca58054(0x60);
    *(undefined4 *)(param_1 + 0x2c) = uVar4;
    uVar4 = FUN_0c9012d4();
    FUN_0c2809d0(uVar4,*(undefined4 *)(param_1 + 0x2c));
    FUN_0c27abf4(*(undefined4 *)(param_1 + 0x2c),param_1);
    FUN_0c280bc0(*(undefined4 *)(param_1 + 0x2c),&UNK_0c6bd45d,5000,0,5000,0);
    uStack_2c = 0;
    uStack_28 = 0;
    puStack_24 = (uint *)0x0;
    puStack_20 = (uint *)0x0;
    uStack_1c = uStack_1c & 0xffff0000;
    uVar15 = FUN_0c6bd918(param_1 + 2,&uStack_2c,0x12);
    uStack_38 = *(undefined4 *)(param_1 + 0x2c);
    FUN_0ca4ef40(6,0,0x2cc6ad28,0x2cbd1080,0x2cdd0d0c,uVar15);
  }
  else {
    bVar19 = uVar15 == 0x15;
LAB_0c6bc5c6:
    if (bVar19) {
      uVar4 = 0xf000f;
      goto LAB_0c6bc53c;
    }
    FUN_0ca4ef40(4,0,0x2cc6ad04,0x2cbd1080,0x2cdd0d0c,uVar15);
  }
  FUN_0ca4ef40(6,0,0x2cc6a830,0x2cbd1080,0x2cdd0f48,uVar15);
  FUN_0c280bc0(0x200dc9f0,_FUN_0c6bc614,600000,0,600000,0);
  iVar8 = 1;
  uVar15 = 2;
LAB_0c6bc4c8:
  *(byte *)(param_1 + 0x30) = *(byte *)(param_1 + 0x30) & 0xdf | (iVar8 == 2) << 5;
  FUN_0ca4ef40(6,0,0x2cc6ad54,0x2cbd1080,0x2cdd0d20,iVar8 == 2);
  FUN_0c6baa08(uVar7 & 0xffffff00 | uVar15 << 2 | iVar8 << 5 | uVar7 & 0x83,param_1);
  FUN_0c6bdc34(1,param_1);
  FUN_0c6bad80(param_1);
  puVar6 = puRam20108dfc;
  if (puRam20108dfc == (uint *)0x0) {
    return (uint *)0x0;
  }
  if (puRam20108dfc == (uint *)0x0) {
    return puRam20108dfc;
  }
  uVar7 = puRam20108dfc[5];
  puRam20108dfc[5] = uVar7 + 1;
  puVar5 = puVar6 + 3;
  puVar10 = (uint *)*puVar5;
  puVar2 = puVar6;
  puVar3 = (uint *)*puVar10;
  puStack_20 = unaff_r4;
  uStack_1c = unaff_r5;
  puStack_18 = unaff_r6;
  if (puVar10 != puVar5) {
    do {
      if (((char)puVar10[4] == '\0') && ((code *)puVar10[2] != (code *)0x0)) {
        puVar2 = (uint *)(*(code *)puVar10[2])(0,0,puVar10[3]);
      }
      bVar19 = puVar3 != puVar5;
      puVar10 = puVar3;
      puVar3 = (uint *)*puVar3;
    } while (bVar19);
    uVar7 = puVar6[5] - 1;
  }
  puVar6[5] = uVar7;
  if ((int)uVar7 < 1) {
    if ((char)puVar6[6] != '\0') {
      puVar2 = (uint *)puVar6[3];
      puVar3 = (uint *)*puVar2;
      puVar10 = puVar2;
      while (puVar13 = puVar3, puVar10 != puVar5) {
        if ((char)puVar10[4] == '\0') {
          puVar2 = puVar10;
          puVar3 = (uint *)*puVar13;
          puVar10 = puVar13;
        }
        else {
          puVar2 = (uint *)puVar10[1];
          puVar13[1] = (uint)puVar2;
          *puVar2 = *puVar10;
          puVar2 = (uint *)FUN_0ca57f88();
          puVar3 = (uint *)*puVar13;
          puVar10 = puVar13;
        }
      }
      *(undefined1 *)(puVar6 + 6) = 0;
    }
    if (*(char *)((int)puVar6 + 0x19) != '\0') {
      if ((code *)puVar6[2] != (code *)0x0) {
        (*(code *)puVar6[2])(puVar6);
      }
      puVar3 = (uint *)puVar6[3];
      iVar8 = (int)puVar3 - (int)puVar5;
      puVar13 = (uint *)*puVar3;
      puVar2 = puRam20133f48;
      puVar10 = puStack_18;
      while (puVar16 = puVar13, puRam20133f48 = puVar2, puStack_18 = puVar10, puVar3 != puVar5) {
        puVar2 = (uint *)puVar3[1];
        puVar16[1] = (uint)puVar2;
        *puVar2 = *puVar3;
        FUN_0ca57f88();
        iVar8 = (int)puVar16 - (int)puVar5;
        puVar13 = (uint *)*puVar16;
        puVar2 = puRam20133f48;
        puVar10 = puStack_18;
        puVar3 = puVar16;
      }
      cVar18 = SBORROW4((int)puVar3,(int)puVar5);
      cVar17 = iVar8 < 0;
      uVar7 = 0x20133f48;
      if (puVar6 == (uint *)0x0) {
        return puVar2;
      }
      puVar5 = (uint *)&stack0xfffffff0;
      iVar8 = FUN_0ca57a5c();
      if (iVar8 == 0) {
        uVar15 = 0xca56dc5;
        uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar8 = (int)((ulonglong)uVar20 >> 0x20);
        puVar3 = (uint *)uVar20;
        if (cVar17 != cVar18) goto code_r0x0ca56e66;
        puStack_24 = puVar6;
        puVar16 = &uStack_28;
        puVar13 = (uint *)(puVar3[1] & 0xfffffffc);
        uStack_28 = uVar7;
        puStack_20 = puVar2;
        puStack_18 = puVar5;
        if ((puVar3[1] & 1) == 0) {
          if ((uint *)0xf < puVar13) {
            puVar6 = (uint *)puVar3[3];
            puVar2 = (uint *)puVar6[2];
            if (puVar2 != puVar3) goto LAB_0ca56e2e;
            puVar6 = (uint *)puVar6[1];
            if (puVar13 < (uint *)((uint)puVar6 & 0xfffffffc)) goto LAB_0ca56e36;
            puVar6 = (uint *)puVar2[2];
            if (puVar6 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar8 = (int)((ulonglong)uVar20 >> 0x20);
            *(int *)(iVar8 + 0x14) = *(int *)(iVar8 + 0x14) + (int)puVar13;
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
            puVar6 = *(uint **)((int)uVar20 + 4);
            if (*(uint **)(iVar8 + 0xc) < puVar6) {
              *(uint **)(iVar8 + 0xc) = puVar13;
            }
            return puVar6;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if ((uint *)0x7 < puVar13) {
          puVar6 = (uint *)(*(int *)(iVar8 + 8) + 1);
          *(uint **)(iVar8 + 8) = puVar6;
          *(int *)(iVar8 + 0x10) = *(int *)(iVar8 + 0x10) + (int)puVar13;
          return puVar6;
        }
        do {
          FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
          puVar10 = (uint *)puVar6[3];
          cVar17 = SBORROW4((int)puVar10,(int)puVar2);
          if (puVar10 == puVar2) {
            if (puVar6[1] < 4) goto LAB_0ca56e04;
            puVar6 = (uint *)(puVar6[1] & 0xfffffffc);
            cVar17 = SBORROW4((int)puVar6,(int)puVar13);
            if (puVar13 <= puVar6) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar18 = '\0';
          uVar15 = 0xca56e63;
          uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
          puVar5 = puVar16;
          if (cVar18 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar8 = (int)((ulonglong)uVar20 >> 0x20);
          puVar3 = (uint *)uVar20;
          puVar5[-1] = uVar15;
          puVar5[-2] = (uint)puVar5;
          puVar5[-3] = (uint)puVar10;
          puVar5[-4] = (uint)puVar2;
          puVar5[-5] = (uint)puVar6;
          puVar6 = (uint *)0x0;
          puVar16 = puVar5 + -0x14;
          puVar5[-0x13] = 0;
          puVar5[-0x12] = 0;
          puVar5[-0x11] = 0;
          puVar5[-0x10] = 0;
          puVar5[-0xf] = 0;
          puVar5[-0xe] = 0;
          puVar5[-0x14] = 0;
          FUN_0ca56f38(iVar8);
          FUN_0ca572b0(iVar8,0xca56dc9,puVar5 + -0x14);
          iVar12 = *(int *)(iVar8 + 0x14);
          puVar5[-0x10] = puVar5[-0x10] + 0x170;
          iVar14 = *(int *)(iVar8 + 0x18);
          uVar4 = *(undefined4 *)(iVar8 + 0x164);
          puVar5[-0x14] = iVar12 + 0x170;
          puVar5[-0xe] = iVar14 + 0x170;
          FUN_0ca56148(puVar5 + -0xd,uVar4);
          puVar13 = (uint *)(puVar5[-0x10] + puVar5[-0xf]);
          cVar17 = SBORROW4((int)puVar13,(int)puVar5[-0x14]);
          puVar5[-0x10] = puVar5[-0x10] - puVar5[-8];
          puVar5[-0xf] = puVar5[-8] + puVar5[-0xf];
          if (puVar13 == (uint *)puVar5[-0x14]) {
            uVar7 = puVar5[-0x13];
            uVar15 = puVar5[-0x12];
            uVar9 = puVar5[-0x11];
            *puVar3 = puVar5[-0x14];
            puVar3[1] = uVar7;
            puVar3[2] = uVar15;
            puVar3[3] = uVar9;
            uVar7 = puVar5[-0xf];
            uVar15 = puVar5[-0xe];
            puVar3[4] = puVar5[-0x10];
            puVar3[5] = uVar7;
            puVar3[6] = uVar15;
            return puVar3;
          }
          uVar7 = 0xca56ef3;
          uVar4 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar2 = (uint *)0x0;
          if (cVar17 == '\0') {
            puVar5[-0x15] = uVar7;
            puVar5[-0x16] = (uint)(puVar5 + -0x14);
            puVar5[-0x17] = 0;
            FUN_0ca5553c(uVar4,puVar5 + -0x1f);
            puVar5[-0x22] = puVar5[-0x1b];
            puVar5[-0x23] = puVar5[-0x1e];
            puVar5[-0x24] = puVar5[-0x1d];
            puVar5[-0x25] = puVar5[-0x1f];
            puVar5[-0x26] = puVar5[-0x1c];
            puVar6 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
            return puVar6;
          }
        } while( true );
      }
      if ((puVar2[0x59] == 0) || (puVar5 = (uint *)FUN_0ca55ee0(), (int)puVar5 < 0)) {
        iVar8 = FUN_0ca42594(puVar2);
        if (iVar8 < 0) {
          uVar15 = 0;
          puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar2,puVar6);
          uVar15 = puVar6[-1];
          puVar10 = (uint *)(uVar15 & 1);
          if (puVar10 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            uVar7 = 0x2ce28000;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar6,uStack_38,uStack_34,uStack_30,
                         uStack_2c,uStack_28,puStack_24,puStack_20,uStack_1c);
            iVar8 = FUN_0ca42720(puVar2);
            if (iVar8 < 0) goto LAB_0ca56cc4;
            puVar6 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar6;
          }
          puVar6[-1] = uVar15 & 0xfffffffe;
          uVar15 = uVar15 & 0xfffffffc;
          puVar5 = puVar6 + -2;
          puVar2[7] = puVar2[7] - uVar15;
          puVar3 = (uint *)((int)puVar5 + uVar15);
          uVar7 = puVar3[1];
          if ((int)(uVar7 << 0x1e) < 0) goto LAB_0ca56cce;
          puVar10 = (uint *)(uVar7 << 0x1f);
          if ((int)puVar10 < 0) {
            *puVar3 = uVar15;
            puVar3[1] = uVar7 | 2;
          }
          else {
            uVar7 = uVar7 & 0xfffffffc;
            puVar10 = (uint *)((int)puVar3 + uVar7);
            if (-1 < (int)(puVar10[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar3 + uVar7) != uVar7) goto LAB_0ca56cd8;
            uVar9 = puVar3[3];
            if (uVar9 == 0) goto LAB_0ca56d04;
            uVar11 = puVar3[2];
            *(uint *)(uVar9 + 8) = uVar11;
            if (uVar11 != 0) {
              *(uint *)(uVar11 + 0xc) = puVar3[3];
            }
            uVar15 = uVar15 + uVar7;
            puVar6[-1] = puVar6[-1] & 3 | uVar15;
            *puVar10 = uVar15;
            puVar3 = puVar10;
          }
          if ((int)(puVar6[-1] << 0x1e) < 0) {
            puVar5 = (uint *)((int)puVar5 - puVar6[-2]);
            uVar7 = puVar5[1];
            puVar10 = (uint *)(uVar7 << 0x1f);
            if ((int)puVar10 < 0) goto LAB_0ca56ce2;
            if (puVar6[-2] != (uVar7 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar9 = puVar5[3];
            if (uVar9 == 0) goto LAB_0ca56d0c;
            uVar11 = puVar5[2];
            *(uint *)(uVar9 + 8) = uVar11;
            if (uVar11 != 0) {
              *(uint *)(uVar11 + 0xc) = puVar5[3];
            }
            uVar15 = uVar15 + (uVar7 & 0xfffffffc);
            puVar5[1] = puVar5[1] & 3 | uVar15;
            *puVar3 = uVar15;
          }
          uVar15 = puVar5[1];
          uVar9 = uVar15 & 0xfffffffc;
          uVar7 = uVar15;
          if (uVar9 < 0x10) goto LAB_0ca56cec;
          uVar7 = uVar15 << 0x1f;
          if ((int)uVar7 < 0) goto LAB_0ca56cf8;
          if (uVar9 < 0x400000) {
            iVar12 = (0x1f - LZCOUNT(uVar15 >> 4)) * 0x10;
            iVar8 = iVar12 + 0x2c;
          }
          else {
            iVar8 = 0x14c;
            iVar12 = 0x120;
          }
          uVar7 = iVar12 + (int)puVar2;
          uVar20 = CONCAT44(iVar8 + (int)puVar2,puVar5);
          uVar11 = iVar8 + (int)puVar2;
          uVar1 = *(uint *)(uVar7 + 0x34);
          if (*(uint *)(uVar7 + 0x34) == 0) {
            uVar9 = 0;
            goto LAB_0ca56d14;
          }
          do {
            uVar15 = uVar1;
            uVar7 = *(uint *)(uVar15 + 4);
            if ((uVar7 == 0) || (uVar7 = uVar7 & 0xfffffffc, uVar9 <= uVar7)) {
              *(uint **)(uVar11 + 8) = puVar5;
              puVar5[2] = uVar15;
              puVar5[3] = uVar11;
              *(uint **)(uVar15 + 0xc) = puVar5;
              goto LAB_0ca56be2;
            }
            uVar7 = *(uint *)(uVar15 + 8);
            uVar11 = uVar15;
            uVar1 = uVar7;
          } while (uVar7 != 0);
        }
        *(uint **)(uVar15 + 8) = puVar5;
        puVar5[2] = uVar7;
        puVar5[3] = uVar15;
LAB_0ca56be2:
        while (puVar5 = (uint *)FUN_0ca42720(puVar2), (int)puVar5 < 0) {
          FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
          FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar10);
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
          uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
          iVar8 = (int)uVar20;
          *(int *)(uVar7 + 0x34) = iVar8;
          *(uint *)(iVar8 + 8) = uVar9;
          *(int *)(iVar8 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
        }
      }
      return puVar5;
    }
  }
  return puVar2;
}


