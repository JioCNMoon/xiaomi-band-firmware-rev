// FUN_0c6bc628 @ 0xc6bc628  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c6bc628(void)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  ushort *puVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint *puVar15;
  int iVar16;
  uint *unaff_r4;
  undefined4 unaff_r5;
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
  
  uVar9 = (uint)bRam200dc978;
  uVar12 = (((uVar9 << 0x1b) >> 0x1d) + 1) * 4 & 0x1c;
  if (uVar12 == 8) {
    if ((puRam200dc97c == (ushort *)0x0) || (*puRam200dc97c == 0)) {
LAB_0c6bc6b6:
      puStack_20 = (uint *)0x2cdd0dcc;
      FUN_0ca4ef40(3,0,0x2cc6ad74,0x2cbd1080);
    }
    else {
      puVar4 = puRam200dc97c + 2;
      uVar10 = 1;
      while( true ) {
        if (((byte)puVar4[0x18] & 0x1c) == 4) break;
        if (*puRam200dc97c <= uVar10) goto LAB_0c6bc6b6;
        puVar4 = puRam200dc97c + 2 + uVar10 * 0x1a;
        uVar10 = uVar10 + 1 & 0xff;
      }
      *(byte *)(puVar4 + 0x18) = (byte)puVar4[0x18] & 0xe1 | 10;
      FUN_0c6bc450();
    }
  }
  else if (uVar12 == 4) {
    if ((puRam200dc97c == (ushort *)0x0) || (*puRam200dc97c == 0)) {
LAB_0c6bc708:
      puStack_20 = (uint *)0x2cdd0dcc;
      FUN_0ca4ef40(3,0,0x2cc6ada0,0x2cbd1080);
    }
    else {
      puVar4 = puRam200dc97c + 2;
      uVar10 = 1;
      while( true ) {
        if (((byte)puVar4[0x18] & 1) != 0) break;
        if (*puRam200dc97c <= uVar10) goto LAB_0c6bc708;
        puVar4 = puRam200dc97c + 2 + uVar10 * 0x1a;
        uVar10 = uVar10 + 1 & 0xff;
      }
      *(byte *)(puVar4 + 0x18) = (byte)puVar4[0x18] & 0xe3 | 4;
      FUN_0c6bc450();
    }
  }
  FUN_0c6baa08(uVar12 | uVar9 + 1 & 3,0);
  puVar6 = puRam20108dfc;
  if (puRam20108dfc == (uint *)0x0) {
    return (uint *)0x0;
  }
  if (puRam20108dfc == (uint *)0x0) {
    return puRam20108dfc;
  }
  uVar9 = puRam20108dfc[5];
  puRam20108dfc[5] = uVar9 + 1;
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
      while (puVar15 = puVar3, puVar11 != puVar5) {
        if ((char)puVar11[4] == '\0') {
          puVar2 = puVar11;
          puVar3 = (uint *)*puVar15;
          puVar11 = puVar15;
        }
        else {
          puVar2 = (uint *)puVar11[1];
          puVar15[1] = (uint)puVar2;
          *puVar2 = *puVar11;
          puVar2 = (uint *)FUN_0ca57f88();
          puVar3 = (uint *)*puVar15;
          puVar11 = puVar15;
        }
      }
      *(undefined1 *)(puVar6 + 6) = 0;
    }
    if (*(char *)((int)puVar6 + 0x19) != '\0') {
      if ((code *)puVar6[2] != (code *)0x0) {
        (*(code *)puVar6[2])(puVar6);
      }
      puVar3 = (uint *)puVar6[3];
      iVar7 = (int)puVar3 - (int)puVar5;
      puVar15 = (uint *)*puVar3;
      puVar2 = puRam20133f48;
      puVar11 = puStack_18;
      while (puVar17 = puVar15, puRam20133f48 = puVar2, puStack_18 = puVar11, puVar3 != puVar5) {
        puVar2 = (uint *)puVar3[1];
        puVar17[1] = (uint)puVar2;
        *puVar2 = *puVar3;
        FUN_0ca57f88();
        iVar7 = (int)puVar17 - (int)puVar5;
        puVar15 = (uint *)*puVar17;
        puVar2 = puRam20133f48;
        puVar11 = puStack_18;
        puVar3 = puVar17;
      }
      cVar19 = SBORROW4((int)puVar3,(int)puVar5);
      cVar18 = iVar7 < 0;
      uVar9 = 0x20133f48;
      if (puVar6 == (uint *)0x0) {
        return puVar2;
      }
      puVar5 = (uint *)&stack0xfffffff0;
      iVar7 = FUN_0ca57a5c();
      if (iVar7 == 0) {
        uVar12 = 0xca56dc5;
        uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar7 = (int)((ulonglong)uVar21 >> 0x20);
        puVar3 = (uint *)uVar21;
        if (cVar18 != cVar19) goto code_r0x0ca56e66;
        puStack_24 = puVar6;
        puVar17 = &uStack_28;
        puVar15 = (uint *)(puVar3[1] & 0xfffffffc);
        uStack_28 = uVar9;
        puStack_20 = puVar2;
        puStack_18 = puVar5;
        if ((puVar3[1] & 1) == 0) {
          if ((uint *)0xf < puVar15) {
            puVar6 = (uint *)puVar3[3];
            puVar2 = (uint *)puVar6[2];
            if (puVar2 != puVar3) goto LAB_0ca56e2e;
            puVar6 = (uint *)puVar6[1];
            if (puVar15 < (uint *)((uint)puVar6 & 0xfffffffc)) goto LAB_0ca56e36;
            puVar6 = (uint *)puVar2[2];
            if (puVar6 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar7 = (int)((ulonglong)uVar21 >> 0x20);
            *(int *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + (int)puVar15;
            *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
            puVar6 = *(uint **)((int)uVar21 + 4);
            if (*(uint **)(iVar7 + 0xc) < puVar6) {
              *(uint **)(iVar7 + 0xc) = puVar15;
            }
            return puVar6;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if ((uint *)0x7 < puVar15) {
          puVar6 = (uint *)(*(int *)(iVar7 + 8) + 1);
          *(uint **)(iVar7 + 8) = puVar6;
          *(int *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + (int)puVar15;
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
            cVar18 = SBORROW4((int)puVar6,(int)puVar15);
            if (puVar15 <= puVar6) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar19 = '\0';
          uVar12 = 0xca56e63;
          uVar21 = FUN_0ca3dfe4(0x2ccfdb94);
          puVar5 = puVar17;
          if (cVar19 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar7 = (int)((ulonglong)uVar21 >> 0x20);
          puVar3 = (uint *)uVar21;
          puVar5[-1] = uVar12;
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
          FUN_0ca56f38(iVar7);
          FUN_0ca572b0(iVar7,0xca56dc9,puVar5 + -0x14);
          iVar14 = *(int *)(iVar7 + 0x14);
          puVar5[-0x10] = puVar5[-0x10] + 0x170;
          iVar16 = *(int *)(iVar7 + 0x18);
          uVar8 = *(undefined4 *)(iVar7 + 0x164);
          puVar5[-0x14] = iVar14 + 0x170;
          puVar5[-0xe] = iVar16 + 0x170;
          FUN_0ca56148(puVar5 + -0xd,uVar8);
          puVar15 = (uint *)(puVar5[-0x10] + puVar5[-0xf]);
          cVar18 = SBORROW4((int)puVar15,(int)puVar5[-0x14]);
          puVar5[-0x10] = puVar5[-0x10] - puVar5[-8];
          puVar5[-0xf] = puVar5[-8] + puVar5[-0xf];
          if (puVar15 == (uint *)puVar5[-0x14]) {
            uVar9 = puVar5[-0x13];
            uVar12 = puVar5[-0x12];
            uVar10 = puVar5[-0x11];
            *puVar3 = puVar5[-0x14];
            puVar3[1] = uVar9;
            puVar3[2] = uVar12;
            puVar3[3] = uVar10;
            uVar9 = puVar5[-0xf];
            uVar12 = puVar5[-0xe];
            puVar3[4] = puVar5[-0x10];
            puVar3[5] = uVar9;
            puVar3[6] = uVar12;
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
        iVar7 = FUN_0ca42594(puVar2);
        if (iVar7 < 0) {
          uVar12 = 0;
          puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar2,puVar6);
          uVar12 = puVar6[-1];
          puVar11 = (uint *)(uVar12 & 1);
          if (puVar11 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            uVar9 = 0x2ce28000;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar6,uStack_38,uStack_34,uStack_30,
                         uStack_2c,uStack_28,puStack_24,puStack_20,uStack_1c);
            iVar7 = FUN_0ca42720(puVar2);
            if (iVar7 < 0) goto LAB_0ca56cc4;
            puVar6 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar6;
          }
          puVar6[-1] = uVar12 & 0xfffffffe;
          uVar12 = uVar12 & 0xfffffffc;
          puVar5 = puVar6 + -2;
          puVar2[7] = puVar2[7] - uVar12;
          puVar3 = (uint *)((int)puVar5 + uVar12);
          uVar9 = puVar3[1];
          if ((int)(uVar9 << 0x1e) < 0) goto LAB_0ca56cce;
          puVar11 = (uint *)(uVar9 << 0x1f);
          if ((int)puVar11 < 0) {
            *puVar3 = uVar12;
            puVar3[1] = uVar9 | 2;
          }
          else {
            uVar9 = uVar9 & 0xfffffffc;
            puVar11 = (uint *)((int)puVar3 + uVar9);
            if (-1 < (int)(puVar11[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar3 + uVar9) != uVar9) goto LAB_0ca56cd8;
            uVar10 = puVar3[3];
            if (uVar10 == 0) goto LAB_0ca56d04;
            uVar13 = puVar3[2];
            *(uint *)(uVar10 + 8) = uVar13;
            if (uVar13 != 0) {
              *(uint *)(uVar13 + 0xc) = puVar3[3];
            }
            uVar12 = uVar12 + uVar9;
            puVar6[-1] = puVar6[-1] & 3 | uVar12;
            *puVar11 = uVar12;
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
            uVar13 = puVar5[2];
            *(uint *)(uVar10 + 8) = uVar13;
            if (uVar13 != 0) {
              *(uint *)(uVar13 + 0xc) = puVar5[3];
            }
            uVar12 = uVar12 + (uVar9 & 0xfffffffc);
            puVar5[1] = puVar5[1] & 3 | uVar12;
            *puVar3 = uVar12;
          }
          uVar12 = puVar5[1];
          uVar10 = uVar12 & 0xfffffffc;
          uVar9 = uVar12;
          if (uVar10 < 0x10) goto LAB_0ca56cec;
          uVar9 = uVar12 << 0x1f;
          if ((int)uVar9 < 0) goto LAB_0ca56cf8;
          if (uVar10 < 0x400000) {
            iVar14 = (0x1f - LZCOUNT(uVar12 >> 4)) * 0x10;
            iVar7 = iVar14 + 0x2c;
          }
          else {
            iVar7 = 0x14c;
            iVar14 = 0x120;
          }
          uVar9 = iVar14 + (int)puVar2;
          uVar21 = CONCAT44(iVar7 + (int)puVar2,puVar5);
          uVar13 = iVar7 + (int)puVar2;
          uVar1 = *(uint *)(uVar9 + 0x34);
          if (*(uint *)(uVar9 + 0x34) == 0) {
            uVar10 = 0;
            goto LAB_0ca56d14;
          }
          do {
            uVar12 = uVar1;
            uVar9 = *(uint *)(uVar12 + 4);
            if ((uVar9 == 0) || (uVar9 = uVar9 & 0xfffffffc, uVar10 <= uVar9)) {
              *(uint **)(uVar13 + 8) = puVar5;
              puVar5[2] = uVar12;
              puVar5[3] = uVar13;
              *(uint **)(uVar12 + 0xc) = puVar5;
              goto LAB_0ca56be2;
            }
            uVar9 = *(uint *)(uVar12 + 8);
            uVar13 = uVar12;
            uVar1 = uVar9;
          } while (uVar9 != 0);
        }
        *(uint **)(uVar12 + 8) = puVar5;
        puVar5[2] = uVar9;
        puVar5[3] = uVar12;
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
          iVar7 = (int)uVar21;
          *(int *)(uVar9 + 0x34) = iVar7;
          *(uint *)(iVar7 + 8) = uVar10;
          *(int *)(iVar7 + 0xc) = (int)((ulonglong)uVar21 >> 0x20);
        }
      }
      return puVar5;
    }
  }
  return puVar2;
}


