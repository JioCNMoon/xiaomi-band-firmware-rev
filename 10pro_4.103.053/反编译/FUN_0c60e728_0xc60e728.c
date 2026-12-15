// FUN_0c60e728 @ 0xc60e728  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c60e728(uint *param_1,int param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  uint *puVar13;
  int iVar14;
  uint *unaff_r4;
  int *piVar15;
  undefined4 unaff_r5;
  int iVar16;
  uint *unaff_r6;
  uint *puVar17;
  char cVar18;
  char cVar19;
  bool bVar20;
  undefined8 uVar21;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  uint *puStack_18;
  
  if (param_2 == 0) {
    return param_1;
  }
  if (param_3 < 1) {
    return param_1;
  }
  puStack_18 = (uint *)param_4;
  FUN_0c60adc0(param_2,param_3);
  iVar16 = param_3 + -1;
  piVar15 = (int *)(param_2 + param_3 * 4);
  do {
    piVar15 = piVar15 + -1;
    if ((-1 < *piVar15) && (iVar4 = FUN_0c60acb8(), iVar4 != 0)) {
      FUN_0c60b5ec();
    }
    puVar6 = puRam20105598;
    bVar20 = iVar16 != 0;
    iVar16 = iVar16 + -1;
  } while (bVar20);
  if (puRam20105598 == (uint *)0x0) {
    return (uint *)0x0;
  }
  uVar9 = puRam20105598[5];
  puRam20105598[5] = uVar9 + 1;
  puVar5 = puVar6 + 3;
  puVar11 = (uint *)*puVar5;
  puVar2 = puVar6;
  puVar3 = (uint *)*puVar11;
  puStack_20 = unaff_r4;
  uStack_1c = unaff_r5;
  puStack_18 = unaff_r6;
  if (puVar11 != puVar5) {
    do {
      if (((char)puVar11[4] == '\0') && ((code *)puVar11[2] != (code *)0x0)) {
        puVar2 = (uint *)(*(code *)puVar11[2])(0,0,puVar11[3]);
      }
      bVar20 = puVar3 != puVar5;
      puVar11 = puVar3;
      puVar3 = (uint *)*puVar3;
    } while (bVar20);
    uVar9 = puVar6[5] - 1;
  }
  puVar6[5] = uVar9;
  if ((int)uVar9 < 1) {
    if ((char)puVar6[6] != '\0') {
      puVar2 = (uint *)puVar6[3];
      puVar3 = (uint *)*puVar2;
      puVar11 = puVar2;
      while (puVar13 = puVar3, puVar11 != puVar5) {
        if ((char)puVar11[4] == '\0') {
          puVar2 = puVar11;
          puVar3 = (uint *)*puVar13;
          puVar11 = puVar13;
        }
        else {
          puVar2 = (uint *)puVar11[1];
          puVar13[1] = (uint)puVar2;
          *puVar2 = *puVar11;
          puVar2 = (uint *)FUN_0ca57f88();
          puVar3 = (uint *)*puVar13;
          puVar11 = puVar13;
        }
      }
      *(undefined1 *)(puVar6 + 6) = 0;
    }
    if (*(char *)((int)puVar6 + 0x19) != '\0') {
      if ((code *)puVar6[2] != (code *)0x0) {
        (*(code *)puVar6[2])(puVar6);
      }
      puVar3 = (uint *)puVar6[3];
      iVar16 = (int)puVar3 - (int)puVar5;
      puVar13 = (uint *)*puVar3;
      puVar2 = puRam20133f48;
      puVar11 = puStack_18;
      while (puVar17 = puVar13, puRam20133f48 = puVar2, puStack_18 = puVar11, puVar3 != puVar5) {
        puVar2 = (uint *)puVar3[1];
        puVar17[1] = (uint)puVar2;
        *puVar2 = *puVar3;
        FUN_0ca57f88();
        iVar16 = (int)puVar17 - (int)puVar5;
        puVar13 = (uint *)*puVar17;
        puVar2 = puRam20133f48;
        puVar11 = puStack_18;
        puVar3 = puVar17;
      }
      cVar19 = SBORROW4((int)puVar3,(int)puVar5);
      cVar18 = iVar16 < 0;
      uVar9 = 0x20133f48;
      if (puVar6 == (uint *)0x0) {
        return puVar2;
      }
      puVar5 = (uint *)&stack0xfffffff0;
      iVar16 = FUN_0ca57a5c();
      if (iVar16 == 0) {
        uVar7 = 0xca56dc5;
        uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar16 = (int)((ulonglong)uVar21 >> 0x20);
        puVar3 = (uint *)uVar21;
        if (cVar18 != cVar19) goto code_r0x0ca56e66;
        puStack_24 = puVar6;
        puVar17 = &uStack_28;
        puVar13 = (uint *)(puVar3[1] & 0xfffffffc);
        uStack_28 = uVar9;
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
            iVar16 = (int)((ulonglong)uVar21 >> 0x20);
            *(int *)(iVar16 + 0x14) = *(int *)(iVar16 + 0x14) + (int)puVar13;
            *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
            puVar6 = *(uint **)((int)uVar21 + 4);
            if (*(uint **)(iVar16 + 0xc) < puVar6) {
              *(uint **)(iVar16 + 0xc) = puVar13;
            }
            return puVar6;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if ((uint *)0x7 < puVar13) {
          puVar6 = (uint *)(*(int *)(iVar16 + 8) + 1);
          *(uint **)(iVar16 + 8) = puVar6;
          *(int *)(iVar16 + 0x10) = *(int *)(iVar16 + 0x10) + (int)puVar13;
          return puVar6;
        }
        do {
          FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
          puVar11 = (uint *)puVar6[3];
          cVar18 = SBORROW4((int)puVar11,(int)puVar2);
          if (puVar11 == puVar2) {
            if (puVar6[1] < 4) goto LAB_0ca56e04;
            puVar6 = (uint *)(puVar6[1] & 0xfffffffc);
            cVar18 = SBORROW4((int)puVar6,(int)puVar13);
            if (puVar13 <= puVar6) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar19 = '\0';
          uVar7 = 0xca56e63;
          uVar21 = FUN_0ca3dfe4(0x2ccfdb94);
          puVar5 = puVar17;
          if (cVar19 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar16 = (int)((ulonglong)uVar21 >> 0x20);
          puVar3 = (uint *)uVar21;
          puVar5[-1] = uVar7;
          puVar5[-2] = (uint)puVar5;
          puVar5[-3] = (uint)puVar11;
          puVar5[-4] = (uint)puVar2;
          puVar5[-5] = (uint)puVar6;
          puVar6 = (uint *)0x0;
          puVar17 = puVar5 + -0x14;
          puVar5[-0x13] = 0;
          puVar5[-0x12] = 0;
          puVar5[-0x11] = 0;
          puVar5[-0x10] = 0;
          puVar5[-0xf] = 0;
          puVar5[-0xe] = 0;
          puVar5[-0x14] = 0;
          FUN_0ca56f38(iVar16);
          FUN_0ca572b0(iVar16,0xca56dc9,puVar5 + -0x14);
          iVar4 = *(int *)(iVar16 + 0x14);
          puVar5[-0x10] = puVar5[-0x10] + 0x170;
          iVar14 = *(int *)(iVar16 + 0x18);
          uVar8 = *(undefined4 *)(iVar16 + 0x164);
          puVar5[-0x14] = iVar4 + 0x170;
          puVar5[-0xe] = iVar14 + 0x170;
          FUN_0ca56148(puVar5 + -0xd,uVar8);
          puVar13 = (uint *)(puVar5[-0x10] + puVar5[-0xf]);
          cVar18 = SBORROW4((int)puVar13,(int)puVar5[-0x14]);
          puVar5[-0x10] = puVar5[-0x10] - puVar5[-8];
          puVar5[-0xf] = puVar5[-8] + puVar5[-0xf];
          if (puVar13 == (uint *)puVar5[-0x14]) {
            uVar9 = puVar5[-0x13];
            uVar7 = puVar5[-0x12];
            uVar10 = puVar5[-0x11];
            *puVar3 = puVar5[-0x14];
            puVar3[1] = uVar9;
            puVar3[2] = uVar7;
            puVar3[3] = uVar10;
            uVar9 = puVar5[-0xf];
            uVar7 = puVar5[-0xe];
            puVar3[4] = puVar5[-0x10];
            puVar3[5] = uVar9;
            puVar3[6] = uVar7;
            return puVar3;
          }
          uVar9 = 0xca56ef3;
          uVar8 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar2 = (uint *)0x0;
          if (cVar18 == '\0') {
            puVar5[-0x15] = uVar9;
            puVar5[-0x16] = (uint)(puVar5 + -0x14);
            puVar5[-0x17] = 0;
            FUN_0ca5553c(uVar8,puVar5 + -0x1f);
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
        iVar16 = FUN_0ca42594(puVar2);
        if (iVar16 < 0) {
          uVar7 = 0;
          puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar2,puVar6);
          uVar7 = puVar6[-1];
          puVar11 = (uint *)(uVar7 & 1);
          if (puVar11 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            uVar9 = 0x2ce28000;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar6,uStack_38,uStack_34,uStack_30,
                         uStack_2c,uStack_28,puStack_24,puStack_20,uStack_1c);
            iVar16 = FUN_0ca42720(puVar2);
            if (iVar16 < 0) goto LAB_0ca56cc4;
            puVar6 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar6;
          }
          puVar6[-1] = uVar7 & 0xfffffffe;
          uVar7 = uVar7 & 0xfffffffc;
          puVar5 = puVar6 + -2;
          puVar2[7] = puVar2[7] - uVar7;
          puVar3 = (uint *)((int)puVar5 + uVar7);
          uVar9 = puVar3[1];
          if ((int)(uVar9 << 0x1e) < 0) goto LAB_0ca56cce;
          puVar11 = (uint *)(uVar9 << 0x1f);
          if ((int)puVar11 < 0) {
            *puVar3 = uVar7;
            puVar3[1] = uVar9 | 2;
          }
          else {
            uVar9 = uVar9 & 0xfffffffc;
            puVar11 = (uint *)((int)puVar3 + uVar9);
            if (-1 < (int)(puVar11[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar3 + uVar9) != uVar9) goto LAB_0ca56cd8;
            uVar10 = puVar3[3];
            if (uVar10 == 0) goto LAB_0ca56d04;
            uVar12 = puVar3[2];
            *(uint *)(uVar10 + 8) = uVar12;
            if (uVar12 != 0) {
              *(uint *)(uVar12 + 0xc) = puVar3[3];
            }
            uVar7 = uVar7 + uVar9;
            puVar6[-1] = puVar6[-1] & 3 | uVar7;
            *puVar11 = uVar7;
            puVar3 = puVar11;
          }
          if ((int)(puVar6[-1] << 0x1e) < 0) {
            puVar5 = (uint *)((int)puVar5 - puVar6[-2]);
            uVar9 = puVar5[1];
            puVar11 = (uint *)(uVar9 << 0x1f);
            if ((int)puVar11 < 0) goto LAB_0ca56ce2;
            if (puVar6[-2] != (uVar9 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar10 = puVar5[3];
            if (uVar10 == 0) goto LAB_0ca56d0c;
            uVar12 = puVar5[2];
            *(uint *)(uVar10 + 8) = uVar12;
            if (uVar12 != 0) {
              *(uint *)(uVar12 + 0xc) = puVar5[3];
            }
            uVar7 = uVar7 + (uVar9 & 0xfffffffc);
            puVar5[1] = puVar5[1] & 3 | uVar7;
            *puVar3 = uVar7;
          }
          uVar7 = puVar5[1];
          uVar10 = uVar7 & 0xfffffffc;
          uVar9 = uVar7;
          if (uVar10 < 0x10) goto LAB_0ca56cec;
          uVar9 = uVar7 << 0x1f;
          if ((int)uVar9 < 0) goto LAB_0ca56cf8;
          if (uVar10 < 0x400000) {
            iVar4 = (0x1f - LZCOUNT(uVar7 >> 4)) * 0x10;
            iVar16 = iVar4 + 0x2c;
          }
          else {
            iVar16 = 0x14c;
            iVar4 = 0x120;
          }
          uVar9 = iVar4 + (int)puVar2;
          uVar21 = CONCAT44(iVar16 + (int)puVar2,puVar5);
          uVar12 = iVar16 + (int)puVar2;
          uVar1 = *(uint *)(uVar9 + 0x34);
          if (*(uint *)(uVar9 + 0x34) == 0) {
            uVar10 = 0;
            goto LAB_0ca56d14;
          }
          do {
            uVar7 = uVar1;
            uVar9 = *(uint *)(uVar7 + 4);
            if ((uVar9 == 0) || (uVar9 = uVar9 & 0xfffffffc, uVar10 <= uVar9)) {
              *(uint **)(uVar12 + 8) = puVar5;
              puVar5[2] = uVar7;
              puVar5[3] = uVar12;
              *(uint **)(uVar7 + 0xc) = puVar5;
              goto LAB_0ca56be2;
            }
            uVar9 = *(uint *)(uVar7 + 8);
            uVar12 = uVar7;
            uVar1 = uVar9;
          } while (uVar9 != 0);
        }
        *(uint **)(uVar7 + 8) = puVar5;
        puVar5[2] = uVar9;
        puVar5[3] = uVar7;
LAB_0ca56be2:
        while (puVar5 = (uint *)FUN_0ca42720(puVar2), (int)puVar5 < 0) {
          FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
          FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar11);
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
          iVar16 = (int)uVar21;
          *(int *)(uVar9 + 0x34) = iVar16;
          *(uint *)(iVar16 + 8) = uVar10;
          *(int *)(iVar16 + 0xc) = (int)((ulonglong)uVar21 >> 0x20);
        }
      }
      return puVar5;
    }
  }
  return puVar2;
}


