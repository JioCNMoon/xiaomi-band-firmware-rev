// FUN_0c6bc614 @ 0xc6bc614  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c6bc614(undefined4 param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  ushort *puVar5;
  uint *puVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint *puVar15;
  uint *puVar16;
  uint uVar17;
  uint *puVar18;
  char cVar19;
  char cVar20;
  bool bVar21;
  undefined8 uVar22;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  uint *puStack_38;
  uint *puStack_34;
  uint *puStack_30;
  uint *puStack_2c;
  uint *puStack_28;
  uint uStack_4;
  
  puVar16 = *(uint **)(param_2 + 8);
  uVar17 = *(uint *)(param_2 + 0xc);
  puStack_28 = (uint *)(param_2 + 0x10U >> 0x14);
  uVar9 = (uint)bRam200dc978;
  uVar11 = (((uVar9 << 0x1b) >> 0x1d) + 1) * 4 & 0x1c;
  if (uVar11 == 8) {
    if ((puRam200dc97c == (ushort *)0x0) || (*puRam200dc97c == 0)) {
LAB_0c6bc6b6:
      puStack_34 = (uint *)0x2cdd0dcc;
      FUN_0ca4ef40(3,0,0x2cc6ad74,0x2cbd1080);
    }
    else {
      puVar5 = puRam200dc97c + 2;
      uVar12 = 1;
      while( true ) {
        if (((byte)puVar5[0x18] & 0x1c) == 4) break;
        if (*puRam200dc97c <= uVar12) goto LAB_0c6bc6b6;
        puVar5 = puRam200dc97c + 2 + uVar12 * 0x1a;
        uVar12 = uVar12 + 1 & 0xff;
      }
      *(byte *)(puVar5 + 0x18) = (byte)puVar5[0x18] & 0xe1 | 10;
      FUN_0c6bc450();
    }
  }
  else if (uVar11 == 4) {
    if ((puRam200dc97c == (ushort *)0x0) || (*puRam200dc97c == 0)) {
LAB_0c6bc708:
      puStack_34 = (uint *)0x2cdd0dcc;
      FUN_0ca4ef40(3,0,0x2cc6ada0,0x2cbd1080);
    }
    else {
      puVar5 = puRam200dc97c + 2;
      uVar12 = 1;
      while( true ) {
        if (((byte)puVar5[0x18] & 1) != 0) break;
        if (*puRam200dc97c <= uVar12) goto LAB_0c6bc708;
        puVar5 = puRam200dc97c + 2 + uVar12 * 0x1a;
        uVar12 = uVar12 + 1 & 0xff;
      }
      *(byte *)(puVar5 + 0x18) = (byte)puVar5[0x18] & 0xe3 | 4;
      FUN_0c6bc450();
    }
  }
  FUN_0c6baa08(uVar11 | uVar9 + 1 & 3,0);
  puVar15 = puRam20108dfc;
  puStack_34 = puStack_28;
  if (puRam20108dfc == (uint *)0x0) {
    return (uint *)0x0;
  }
  if (puRam20108dfc == (uint *)0x0) {
    return puRam20108dfc;
  }
  uVar9 = puRam20108dfc[5];
  puRam20108dfc[5] = uVar9 + 1;
  puVar6 = puVar15 + 3;
  puVar10 = (uint *)*puVar6;
  puVar3 = puVar15;
  puVar4 = (uint *)*puVar10;
  puStack_30 = &uStack_4;
  puStack_2c = puVar16;
  puStack_28 = (uint *)uVar17;
  if (puVar10 != puVar6) {
    do {
      if (((char)puVar10[4] == '\0') && ((code *)puVar10[2] != (code *)0x0)) {
        puVar3 = (uint *)(*(code *)puVar10[2])(0,0,puVar10[3]);
      }
      bVar21 = puVar4 != puVar6;
      puVar10 = puVar4;
      puVar4 = (uint *)*puVar4;
    } while (bVar21);
    uVar9 = puVar15[5] - 1;
  }
  puVar15[5] = uVar9;
  if ((int)uVar9 < 1) {
    if ((char)puVar15[6] != '\0') {
      puVar3 = (uint *)puVar15[3];
      puVar10 = (uint *)*puVar3;
      puVar16 = puVar3;
      while (puVar4 = puVar10, puVar16 != puVar6) {
        if ((char)puVar16[4] == '\0') {
          puVar3 = puVar16;
          puVar10 = (uint *)*puVar4;
          puVar16 = puVar4;
        }
        else {
          puVar3 = (uint *)puVar16[1];
          puVar4[1] = (uint)puVar3;
          *puVar3 = *puVar16;
          puVar3 = (uint *)FUN_0ca57f88();
          puVar10 = (uint *)*puVar4;
          puVar16 = puVar4;
        }
      }
      *(undefined1 *)(puVar15 + 6) = 0;
    }
    if (*(char *)((int)puVar15 + 0x19) != '\0') {
      if ((code *)puVar15[2] != (code *)0x0) {
        (*(code *)puVar15[2])(puVar15);
      }
      puVar4 = (uint *)puVar15[3];
      iVar7 = (int)puVar4 - (int)puVar6;
      puVar18 = (uint *)*puVar4;
      puVar16 = puRam20133f48;
      puVar3 = puStack_34;
      puVar10 = puStack_2c;
      while (puVar1 = puVar18, puRam20133f48 = puVar16, puStack_34 = puVar3, puStack_2c = puVar10,
            puVar4 != puVar6) {
        puVar16 = (uint *)puVar4[1];
        puVar1[1] = (uint)puVar16;
        *puVar16 = *puVar4;
        FUN_0ca57f88();
        iVar7 = (int)puVar1 - (int)puVar6;
        puVar18 = (uint *)*puVar1;
        puVar16 = puRam20133f48;
        puVar3 = puStack_34;
        puVar10 = puStack_2c;
        puVar4 = puVar1;
      }
      cVar20 = SBORROW4((int)puVar4,(int)puVar6);
      cVar19 = iVar7 < 0;
      uVar9 = 0x20133f48;
      if (puVar15 == (uint *)0x0) {
        return puVar16;
      }
      puVar6 = (uint *)&stack0xffffffdc;
      iVar7 = FUN_0ca57a5c();
      if (iVar7 == 0) {
        uVar11 = 0xca56dc5;
        uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar7 = (int)((ulonglong)uVar22 >> 0x20);
        puVar3 = (uint *)uVar22;
        if (cVar19 != cVar20) goto code_r0x0ca56e66;
        puStack_38 = puVar15;
        puVar18 = &uStack_3c;
        puVar4 = (uint *)(puVar3[1] & 0xfffffffc);
        uStack_3c = uVar9;
        puStack_34 = puVar16;
        puStack_30 = puVar10;
        puStack_2c = puVar6;
        puStack_28 = (uint *)uVar11;
        if ((puVar3[1] & 1) == 0) {
          if ((uint *)0xf < puVar4) {
            puVar15 = (uint *)puVar3[3];
            puVar16 = (uint *)puVar15[2];
            if (puVar16 != puVar3) goto LAB_0ca56e2e;
            puVar15 = (uint *)puVar15[1];
            if (puVar4 < (uint *)((uint)puVar15 & 0xfffffffc)) goto LAB_0ca56e36;
            puVar15 = (uint *)puVar16[2];
            if (puVar15 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar7 = (int)((ulonglong)uVar22 >> 0x20);
            *(int *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + (int)puVar4;
            *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
            puVar16 = *(uint **)((int)uVar22 + 4);
            if (*(uint **)(iVar7 + 0xc) < puVar16) {
              *(uint **)(iVar7 + 0xc) = puVar4;
            }
            return puVar16;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if ((uint *)0x7 < puVar4) {
          puVar16 = (uint *)(*(int *)(iVar7 + 8) + 1);
          *(uint **)(iVar7 + 8) = puVar16;
          *(int *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + (int)puVar4;
          return puVar16;
        }
        do {
          FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar22 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
          puVar10 = (uint *)puVar15[3];
          cVar19 = SBORROW4((int)puVar10,(int)puVar16);
          if (puVar10 == puVar16) {
            if (puVar15[1] < 4) goto LAB_0ca56e04;
            puVar15 = (uint *)(puVar15[1] & 0xfffffffc);
            cVar19 = SBORROW4((int)puVar15,(int)puVar4);
            if (puVar4 <= puVar15) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar20 = '\0';
          uVar11 = 0xca56e63;
          uVar22 = FUN_0ca3dfe4(0x2ccfdb94);
          puVar6 = puVar18;
          if (cVar20 != cVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar7 = (int)((ulonglong)uVar22 >> 0x20);
          puVar3 = (uint *)uVar22;
          puVar6[-1] = uVar11;
          puVar6[-2] = (uint)puVar6;
          puVar6[-3] = (uint)puVar10;
          puVar6[-4] = (uint)puVar16;
          puVar6[-5] = (uint)puVar15;
          puVar15 = (uint *)0x0;
          puVar18 = puVar6 + -0x14;
          puVar6[-0x13] = 0;
          puVar6[-0x12] = 0;
          puVar6[-0x11] = 0;
          puVar6[-0x10] = 0;
          puVar6[-0xf] = 0;
          puVar6[-0xe] = 0;
          puVar6[-0x14] = 0;
          FUN_0ca56f38(iVar7);
          FUN_0ca572b0(iVar7,0xca56dc9,puVar6 + -0x14);
          iVar13 = *(int *)(iVar7 + 0x14);
          puVar6[-0x10] = puVar6[-0x10] + 0x170;
          iVar14 = *(int *)(iVar7 + 0x18);
          uVar8 = *(undefined4 *)(iVar7 + 0x164);
          puVar6[-0x14] = iVar13 + 0x170;
          puVar6[-0xe] = iVar14 + 0x170;
          FUN_0ca56148(puVar6 + -0xd,uVar8);
          puVar4 = (uint *)(puVar6[-0x10] + puVar6[-0xf]);
          cVar19 = SBORROW4((int)puVar4,(int)puVar6[-0x14]);
          puVar6[-0x10] = puVar6[-0x10] - puVar6[-8];
          puVar6[-0xf] = puVar6[-8] + puVar6[-0xf];
          if (puVar4 == (uint *)puVar6[-0x14]) {
            uVar9 = puVar6[-0x13];
            uVar11 = puVar6[-0x12];
            uVar17 = puVar6[-0x11];
            *puVar3 = puVar6[-0x14];
            puVar3[1] = uVar9;
            puVar3[2] = uVar11;
            puVar3[3] = uVar17;
            uVar9 = puVar6[-0xf];
            uVar11 = puVar6[-0xe];
            puVar3[4] = puVar6[-0x10];
            puVar3[5] = uVar9;
            puVar3[6] = uVar11;
            return puVar3;
          }
          uVar9 = 0xca56ef3;
          uVar8 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar16 = (uint *)0x0;
          if (cVar19 == '\0') {
            puVar6[-0x15] = uVar9;
            puVar6[-0x16] = (uint)(puVar6 + -0x14);
            puVar6[-0x17] = 0;
            FUN_0ca5553c(uVar8,puVar6 + -0x1f);
            puVar6[-0x22] = puVar6[-0x1b];
            puVar6[-0x23] = puVar6[-0x1e];
            puVar6[-0x24] = puVar6[-0x1d];
            puVar6[-0x25] = puVar6[-0x1f];
            puVar6[-0x26] = puVar6[-0x1c];
            puVar16 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
            return puVar16;
          }
        } while( true );
      }
      puStack_28 = puVar3;
      if ((puVar16[0x59] == 0) || (puVar6 = (uint *)FUN_0ca55ee0(), (int)puVar6 < 0)) {
        iVar7 = FUN_0ca42594(puVar16);
        if (iVar7 < 0) {
          uVar11 = 0;
          puVar6 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar16,puVar15);
          uVar11 = puVar15[-1];
          puVar10 = (uint *)(uVar11 & 1);
          if (puVar10 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_4c,0,0x20);
            FUN_0c9e8620(0,&uStack_4c,8,0);
            uVar9 = 0x2ce28000;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar15,uStack_4c,uStack_48,uStack_44,
                         uStack_40,uStack_3c,puStack_38,puStack_34,puStack_30);
            iVar7 = FUN_0ca42720(puVar16);
            if (iVar7 < 0) goto LAB_0ca56cc4;
            puVar16 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar16;
          }
          puVar15[-1] = uVar11 & 0xfffffffe;
          uVar11 = uVar11 & 0xfffffffc;
          puVar6 = puVar15 + -2;
          puVar16[7] = puVar16[7] - uVar11;
          puVar3 = (uint *)((int)puVar6 + uVar11);
          uVar9 = puVar3[1];
          if ((int)(uVar9 << 0x1e) < 0) goto LAB_0ca56cce;
          puVar10 = (uint *)(uVar9 << 0x1f);
          if ((int)puVar10 < 0) {
            *puVar3 = uVar11;
            puVar3[1] = uVar9 | 2;
          }
          else {
            uVar9 = uVar9 & 0xfffffffc;
            puVar10 = (uint *)((int)puVar3 + uVar9);
            if (-1 < (int)(puVar10[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar3 + uVar9) != uVar9) goto LAB_0ca56cd8;
            uVar17 = puVar3[3];
            if (uVar17 == 0) goto LAB_0ca56d04;
            uVar12 = puVar3[2];
            *(uint *)(uVar17 + 8) = uVar12;
            if (uVar12 != 0) {
              *(uint *)(uVar12 + 0xc) = puVar3[3];
            }
            uVar11 = uVar11 + uVar9;
            puVar15[-1] = puVar15[-1] & 3 | uVar11;
            *puVar10 = uVar11;
            puVar3 = puVar10;
          }
          if ((int)(puVar15[-1] << 0x1e) < 0) {
            puVar6 = (uint *)((int)puVar6 - puVar15[-2]);
            uVar9 = puVar6[1];
            puVar10 = (uint *)(uVar9 << 0x1f);
            if ((int)puVar10 < 0) goto LAB_0ca56ce2;
            if (puVar15[-2] != (uVar9 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar17 = puVar6[3];
            if (uVar17 == 0) goto LAB_0ca56d0c;
            uVar12 = puVar6[2];
            *(uint *)(uVar17 + 8) = uVar12;
            if (uVar12 != 0) {
              *(uint *)(uVar12 + 0xc) = puVar6[3];
            }
            uVar11 = uVar11 + (uVar9 & 0xfffffffc);
            puVar6[1] = puVar6[1] & 3 | uVar11;
            *puVar3 = uVar11;
          }
          uVar11 = puVar6[1];
          uVar17 = uVar11 & 0xfffffffc;
          uVar9 = uVar11;
          if (uVar17 < 0x10) goto LAB_0ca56cec;
          uVar9 = uVar11 << 0x1f;
          if ((int)uVar9 < 0) goto LAB_0ca56cf8;
          if (uVar17 < 0x400000) {
            iVar13 = (0x1f - LZCOUNT(uVar11 >> 4)) * 0x10;
            iVar7 = iVar13 + 0x2c;
          }
          else {
            iVar7 = 0x14c;
            iVar13 = 0x120;
          }
          uVar9 = iVar13 + (int)puVar16;
          uVar22 = CONCAT44(iVar7 + (int)puVar16,puVar6);
          uVar12 = iVar7 + (int)puVar16;
          uVar2 = *(uint *)(uVar9 + 0x34);
          if (*(uint *)(uVar9 + 0x34) == 0) {
            uVar17 = 0;
            goto LAB_0ca56d14;
          }
          do {
            uVar11 = uVar2;
            uVar9 = *(uint *)(uVar11 + 4);
            if ((uVar9 == 0) || (uVar9 = uVar9 & 0xfffffffc, uVar17 <= uVar9)) {
              *(uint **)(uVar12 + 8) = puVar6;
              puVar6[2] = uVar11;
              puVar6[3] = uVar12;
              *(uint **)(uVar11 + 0xc) = puVar6;
              goto LAB_0ca56be2;
            }
            uVar9 = *(uint *)(uVar11 + 8);
            uVar12 = uVar11;
            uVar2 = uVar9;
          } while (uVar9 != 0);
        }
        *(uint **)(uVar11 + 8) = puVar6;
        puVar6[2] = uVar9;
        puVar6[3] = uVar11;
LAB_0ca56be2:
        while (puVar6 = (uint *)FUN_0ca42720(puVar16), (int)puVar6 < 0) {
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
          uVar17 = 0;
          FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
          FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
          uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
          iVar7 = (int)uVar22;
          *(int *)(uVar9 + 0x34) = iVar7;
          *(uint *)(iVar7 + 8) = uVar17;
          *(int *)(iVar7 + 0xc) = (int)((ulonglong)uVar22 >> 0x20);
        }
      }
      return puVar6;
    }
  }
  return puVar3;
}


