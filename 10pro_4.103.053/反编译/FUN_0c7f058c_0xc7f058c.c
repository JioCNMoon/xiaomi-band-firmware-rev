// FUN_0c7f058c @ 0xc7f058c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c7f058c(uint *param_1,uint *param_2,uint param_3)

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
  int iVar13;
  uint *puVar14;
  int iVar15;
  uint *unaff_r4;
  undefined4 unaff_r5;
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
  undefined4 uStack_1c;
  uint *puStack_18;
  
  if (param_2 == param_1) {
    return param_1;
  }
  uRam2011342b = 1;
  iVar4 = FUN_0c27ea2c(0x20113490);
  if (iVar4 < 0) {
    puStack_20 = (uint *)0x2cde912c;
    FUN_0ca4ef40(3,0,0x2cca5d0c,0x2cc85440);
    puVar5 = (uint *)FUN_0c901054();
    if ((char)puVar5[0x48] != '\0') {
      return puVar5;
    }
    cVar17 = '\0';
  }
  else {
    puVar5 = (uint *)FUN_0c901054();
    cVar17 = (char)puVar5[0x48];
    if (cVar17 != '\0') {
      return puVar5;
    }
  }
  if (((cRam201133a0 == '\0') || (param_2 != (uint *)0x2)) || (param_3 < 2)) {
    return puVar5;
  }
  puStack_20 = (uint *)0x2cde912c;
  FUN_0ca4ef40(6,0,0x2cca5d3c,0x2cc85440);
  puVar5 = puRam20113d4c;
  if (puRam20113d4c == (uint *)0x0) {
    puVar5 = (uint *)FUN_0c5f5674(0x2cde97e8,0);
    puRam20113d4c = puVar5;
    if (puVar5 == (uint *)0x0) {
      puStack_20 = (uint *)0x2cde97d0;
      FUN_0ca4ef40(3,0,0x2cca7448,0x2cc85440);
      puStack_20 = (uint *)0x2cde9740;
      puVar5 = (uint *)FUN_0ca4ef40(3,0,0x2cca7468,0x2cc85440);
      return puVar5;
    }
    puVar5[7] = (uint)&UNK_0c7f49c5;
    puVar5[8] = (uint)&UNK_0c7f49b5;
    puVar5[9] = (uint)&UNK_0c7f49a5;
    puVar5[10] = (uint)&UNK_0c7f4995;
    puVar5[0xb] = (uint)&UNK_0c7f4985;
    puVar5[0xc] = (uint)&UNK_0c7f4975;
    puVar5[0xd] = (uint)&UNK_0c7f4965;
    puVar5[0xe] = (uint)&UNK_0c7f4955;
    puVar5[0xf] = (uint)&UNK_0c7f4945;
    puVar5[0x10] = (uint)&UNK_0c7f4935;
    puVar5[0x11] = (uint)&UNK_0c7f4925;
    puVar5[0x12] = (uint)&UNK_0c7f4915;
    puVar5[0x13] = (uint)&UNK_0c7f4905;
    puVar5[0x14] = (uint)&UNK_0c7f48f5;
    puVar5[0x15] = (uint)&UNK_0c7f48e5;
    puVar5[0x16] = (uint)&UNK_0c7f48d5;
  }
  if (puVar5 == (uint *)0x0) {
    return puVar5;
  }
  uVar9 = puVar5[5];
  puVar5[5] = uVar9 + 1;
  puVar6 = puVar5 + 3;
  puVar11 = (uint *)*puVar6;
  puVar2 = puVar5;
  puVar3 = (uint *)*puVar11;
  puStack_20 = unaff_r4;
  uStack_1c = unaff_r5;
  puStack_18 = unaff_r6;
  if (puVar11 != puVar6) {
    do {
      if (((char)puVar11[4] == '\0') && ((code *)puVar11[2] != (code *)0x0)) {
        puVar2 = (uint *)(*(code *)puVar11[2])(cVar17,cVar17,puVar11[3]);
      }
      bVar19 = puVar3 != puVar6;
      puVar11 = puVar3;
      puVar3 = (uint *)*puVar3;
    } while (bVar19);
    uVar9 = puVar5[5] - 1;
  }
  puVar5[5] = uVar9;
  if ((int)uVar9 < 1) {
    if ((char)puVar5[6] != '\0') {
      puVar2 = (uint *)puVar5[3];
      puVar3 = (uint *)*puVar2;
      puVar11 = puVar2;
      while (puVar14 = puVar3, puVar11 != puVar6) {
        if ((char)puVar11[4] == '\0') {
          puVar2 = puVar11;
          puVar3 = (uint *)*puVar14;
          puVar11 = puVar14;
        }
        else {
          puVar2 = (uint *)puVar11[1];
          puVar14[1] = (uint)puVar2;
          *puVar2 = *puVar11;
          puVar2 = (uint *)FUN_0ca57f88();
          puVar3 = (uint *)*puVar14;
          puVar11 = puVar14;
        }
      }
      *(undefined1 *)(puVar5 + 6) = 0;
    }
    if (*(char *)((int)puVar5 + 0x19) != '\0') {
      if ((code *)puVar5[2] != (code *)0x0) {
        (*(code *)puVar5[2])(puVar5);
      }
      puVar3 = (uint *)puVar5[3];
      iVar4 = (int)puVar3 - (int)puVar6;
      puVar14 = (uint *)*puVar3;
      puVar2 = puRam20133f48;
      puVar11 = puStack_18;
      while (puVar16 = puVar14, puRam20133f48 = puVar2, puStack_18 = puVar11, puVar3 != puVar6) {
        puVar2 = (uint *)puVar3[1];
        puVar16[1] = (uint)puVar2;
        *puVar2 = *puVar3;
        FUN_0ca57f88();
        iVar4 = (int)puVar16 - (int)puVar6;
        puVar14 = (uint *)*puVar16;
        puVar2 = puRam20133f48;
        puVar11 = puStack_18;
        puVar3 = puVar16;
      }
      cVar18 = SBORROW4((int)puVar3,(int)puVar6);
      cVar17 = iVar4 < 0;
      uVar9 = 0x20133f48;
      if (puVar5 == (uint *)0x0) {
        return puVar2;
      }
      puVar6 = (uint *)&stack0xfffffff0;
      iVar4 = FUN_0ca57a5c();
      if (iVar4 == 0) {
        uVar7 = 0xca56dc5;
        uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar4 = (int)((ulonglong)uVar20 >> 0x20);
        puVar3 = (uint *)uVar20;
        if (cVar17 != cVar18) goto code_r0x0ca56e66;
        puVar16 = &uStack_28;
        puVar14 = (uint *)(puVar3[1] & 0xfffffffc);
        uStack_28 = uVar9;
        puStack_24 = puVar5;
        puStack_20 = puVar2;
        puStack_18 = puVar6;
        if ((puVar3[1] & 1) == 0) {
          if ((uint *)0xf < puVar14) {
            puVar5 = (uint *)puVar3[3];
            puVar2 = (uint *)puVar5[2];
            if (puVar2 != puVar3) goto LAB_0ca56e2e;
            puVar5 = (uint *)puVar5[1];
            if (puVar14 < (uint *)((uint)puVar5 & 0xfffffffc)) goto LAB_0ca56e36;
            puVar5 = (uint *)puVar2[2];
            if (puVar5 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar4 = (int)((ulonglong)uVar20 >> 0x20);
            *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + (int)puVar14;
            *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
            puVar5 = *(uint **)((int)uVar20 + 4);
            if (*(uint **)(iVar4 + 0xc) < puVar5) {
              *(uint **)(iVar4 + 0xc) = puVar14;
            }
            return puVar5;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if ((uint *)0x7 < puVar14) {
          puVar5 = (uint *)(*(int *)(iVar4 + 8) + 1);
          *(uint **)(iVar4 + 8) = puVar5;
          *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + (int)puVar14;
          return puVar5;
        }
        do {
          FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
          puVar11 = (uint *)puVar5[3];
          cVar17 = SBORROW4((int)puVar11,(int)puVar2);
          if (puVar11 == puVar2) {
            if (puVar5[1] < 4) goto LAB_0ca56e04;
            puVar5 = (uint *)(puVar5[1] & 0xfffffffc);
            cVar17 = SBORROW4((int)puVar5,(int)puVar14);
            if (puVar14 <= puVar5) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar18 = '\0';
          uVar7 = 0xca56e63;
          uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
          puVar6 = puVar16;
          if (cVar18 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar4 = (int)((ulonglong)uVar20 >> 0x20);
          puVar3 = (uint *)uVar20;
          puVar6[-1] = uVar7;
          puVar6[-2] = (uint)puVar6;
          puVar6[-3] = (uint)puVar11;
          puVar6[-4] = (uint)puVar2;
          puVar6[-5] = (uint)puVar5;
          puVar16 = puVar6 + -0x14;
          puVar6[-0x13] = 0;
          puVar6[-0x12] = 0;
          puVar6[-0x11] = 0;
          puVar6[-0x10] = 0;
          puVar6[-0xf] = 0;
          puVar6[-0xe] = 0;
          puVar6[-0x14] = 0;
          FUN_0ca56f38(iVar4);
          FUN_0ca572b0(iVar4,0xca56dc9,puVar6 + -0x14);
          iVar13 = *(int *)(iVar4 + 0x14);
          puVar6[-0x10] = puVar6[-0x10] + 0x170;
          iVar15 = *(int *)(iVar4 + 0x18);
          uVar8 = *(undefined4 *)(iVar4 + 0x164);
          puVar6[-0x14] = iVar13 + 0x170;
          puVar6[-0xe] = iVar15 + 0x170;
          FUN_0ca56148(puVar6 + -0xd,uVar8);
          puVar14 = (uint *)(puVar6[-0x10] + puVar6[-0xf]);
          cVar17 = SBORROW4((int)puVar14,(int)puVar6[-0x14]);
          puVar6[-0x10] = puVar6[-0x10] - puVar6[-8];
          puVar6[-0xf] = puVar6[-8] + puVar6[-0xf];
          if (puVar14 == (uint *)puVar6[-0x14]) {
            uVar9 = puVar6[-0x13];
            uVar7 = puVar6[-0x12];
            uVar10 = puVar6[-0x11];
            *puVar3 = puVar6[-0x14];
            puVar3[1] = uVar9;
            puVar3[2] = uVar7;
            puVar3[3] = uVar10;
            uVar9 = puVar6[-0xf];
            uVar7 = puVar6[-0xe];
            puVar3[4] = puVar6[-0x10];
            puVar3[5] = uVar9;
            puVar3[6] = uVar7;
            return puVar3;
          }
          uVar9 = 0xca56ef3;
          uVar8 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar5 = (uint *)0x0;
          puVar2 = (uint *)0x0;
          if (cVar17 == '\0') {
            puVar6[-0x15] = uVar9;
            puVar6[-0x16] = (uint)(puVar6 + -0x14);
            puVar6[-0x17] = 0;
            FUN_0ca5553c(uVar8,puVar6 + -0x1f);
            puVar6[-0x22] = puVar6[-0x1b];
            puVar6[-0x23] = puVar6[-0x1e];
            puVar6[-0x24] = puVar6[-0x1d];
            puVar6[-0x25] = puVar6[-0x1f];
            puVar6[-0x26] = puVar6[-0x1c];
            puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
            return puVar5;
          }
        } while( true );
      }
      if ((puVar2[0x59] == 0) || (puVar6 = (uint *)FUN_0ca55ee0(), (int)puVar6 < 0)) {
        iVar4 = FUN_0ca42594(puVar2);
        if (iVar4 < 0) {
          uVar7 = 0;
          puVar6 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar2,puVar5);
          uVar7 = puVar5[-1];
          puVar11 = (uint *)(uVar7 & 1);
          if (puVar11 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            uVar9 = 0x2ce28000;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar5,uStack_38,uStack_34,uStack_30,
                         uStack_2c,uStack_28,puStack_24,puStack_20,uStack_1c);
            iVar4 = FUN_0ca42720(puVar2);
            if (iVar4 < 0) goto LAB_0ca56cc4;
            puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar5;
          }
          puVar5[-1] = uVar7 & 0xfffffffe;
          uVar7 = uVar7 & 0xfffffffc;
          puVar6 = puVar5 + -2;
          puVar2[7] = puVar2[7] - uVar7;
          puVar3 = (uint *)((int)puVar6 + uVar7);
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
            puVar5[-1] = puVar5[-1] & 3 | uVar7;
            *puVar11 = uVar7;
            puVar3 = puVar11;
          }
          if ((int)(puVar5[-1] << 0x1e) < 0) {
            puVar6 = (uint *)((int)puVar6 - puVar5[-2]);
            uVar9 = puVar6[1];
            puVar11 = (uint *)(uVar9 << 0x1f);
            if ((int)puVar11 < 0) goto LAB_0ca56ce2;
            if (puVar5[-2] != (uVar9 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar10 = puVar6[3];
            if (uVar10 == 0) goto LAB_0ca56d0c;
            uVar12 = puVar6[2];
            *(uint *)(uVar10 + 8) = uVar12;
            if (uVar12 != 0) {
              *(uint *)(uVar12 + 0xc) = puVar6[3];
            }
            uVar7 = uVar7 + (uVar9 & 0xfffffffc);
            puVar6[1] = puVar6[1] & 3 | uVar7;
            *puVar3 = uVar7;
          }
          uVar7 = puVar6[1];
          uVar10 = uVar7 & 0xfffffffc;
          uVar9 = uVar7;
          if (uVar10 < 0x10) goto LAB_0ca56cec;
          uVar9 = uVar7 << 0x1f;
          if ((int)uVar9 < 0) goto LAB_0ca56cf8;
          if (uVar10 < 0x400000) {
            iVar13 = (0x1f - LZCOUNT(uVar7 >> 4)) * 0x10;
            iVar4 = iVar13 + 0x2c;
          }
          else {
            iVar4 = 0x14c;
            iVar13 = 0x120;
          }
          uVar9 = iVar13 + (int)puVar2;
          uVar20 = CONCAT44(iVar4 + (int)puVar2,puVar6);
          uVar12 = iVar4 + (int)puVar2;
          uVar1 = *(uint *)(uVar9 + 0x34);
          if (*(uint *)(uVar9 + 0x34) == 0) {
            uVar10 = 0;
            goto LAB_0ca56d14;
          }
          do {
            uVar7 = uVar1;
            uVar9 = *(uint *)(uVar7 + 4);
            if ((uVar9 == 0) || (uVar9 = uVar9 & 0xfffffffc, uVar10 <= uVar9)) {
              *(uint **)(uVar12 + 8) = puVar6;
              puVar6[2] = uVar7;
              puVar6[3] = uVar12;
              *(uint **)(uVar7 + 0xc) = puVar6;
              goto LAB_0ca56be2;
            }
            uVar9 = *(uint *)(uVar7 + 8);
            uVar12 = uVar7;
            uVar1 = uVar9;
          } while (uVar9 != 0);
        }
        *(uint **)(uVar7 + 8) = puVar6;
        puVar6[2] = uVar9;
        puVar6[3] = uVar7;
LAB_0ca56be2:
        while (puVar6 = (uint *)FUN_0ca42720(puVar2), (int)puVar6 < 0) {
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
          uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
          iVar4 = (int)uVar20;
          *(int *)(uVar9 + 0x34) = iVar4;
          *(uint *)(iVar4 + 8) = uVar10;
          *(int *)(iVar4 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
        }
      }
      return puVar6;
    }
  }
  return puVar2;
}


