// FUN_0c1ea2d8 @ 0xc1ea2d8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c1ea2d8(uint param_1)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint unaff_r4;
  int iVar8;
  uint *puVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  uint *puVar13;
  uint uVar14;
  char cVar15;
  char cVar16;
  undefined8 uVar17;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint *puStack_50;
  uint *puStack_4c;
  uint *puStack_48;
  uint uStack_44;
  uint uStack_40;
  uint *puStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [4];
  int iStack_2c;
  
  puVar1 = (uint *)FUN_0ca57fd4(0x80);
  if (puVar1 == (uint *)0x0) {
    uVar2 = FUN_0ca3dfe4(0x2cbd0c30,0x30b,0);
  }
  else {
    func_0x0c595e30(puVar1,param_1,0x80);
    uVar10 = (uint)*(byte *)(param_1 + 0x58);
    uVar2 = FUN_0ca57fd4(uVar10 * 0x1c);
    unaff_r4 = uVar2;
    if (uVar2 != 0) {
      func_0x0c595e30(uVar2,*(undefined4 *)(param_1 + 0x5c),uVar10 * 0x1c);
      puVar1[0x17] = uVar2;
      if (uVar10 != 0) {
        uVar2 = 0;
        do {
          iVar7 = *(int *)(param_1 + 0x5c) + uVar2 * 0x1c;
          uVar11 = *(undefined4 *)(iVar7 + 0x18);
          iVar8 = (uint)*(byte *)(iVar7 + 0x14) * 0x48;
          iVar12 = uVar2 * 0x1c;
          iVar7 = FUN_0ca57fd4(iVar8);
          if (iVar7 == 0) {
            FUN_0ca3dfe4(0x2cbd0c30,0x318,0);
            return puVar1;
          }
          iStack_2c = iVar7;
          func_0x0c595e30(iVar7,uVar11,iVar8);
          uVar2 = uVar2 + 1;
          *(int *)(puVar1[0x17] + iVar12 + 0x18) = iStack_2c;
        } while (uVar10 != uVar2);
      }
      return puVar1;
    }
  }
  uVar11 = 0xc1ea391;
  FUN_0ca3dfe4(0x2cbd0c30,0x310,uVar2);
  uVar2 = (uint)puVar1 >> 0x10;
  cVar16 = SBORROW4(unaff_r4,0xbd);
  cVar15 = (int)(unaff_r4 - 0xbd) < 0;
  if (uVar2 == 0) {
    return (uint *)0x0;
  }
  iVar7 = *(int *)(uVar2 + 0x5c);
  uStack_40 = unaff_r4;
  puStack_3c = (uint *)param_1;
  puStack_38 = auStack_30;
  uStack_34 = uVar11;
  if (iVar7 != 0) {
    uVar10 = (uint)*(byte *)(uVar2 + 0x58);
    puStack_38 = auStack_30;
    if (uVar10 != 0) {
      iVar8 = 0;
      puStack_38 = auStack_30;
      do {
        while (*(int *)(iVar7 + iVar8 * 0x1c + 0x18) == 0) {
          iVar8 = iVar8 + 1;
          cVar16 = SBORROW4(uVar10,iVar8);
          cVar15 = (int)(uVar10 - iVar8) < 0;
          if ((int)uVar10 <= iVar8) {
            FUN_0ca57f88(iVar7);
            goto LAB_0c1ea3ca;
          }
        }
        FUN_0ca57f88();
        uVar10 = (uint)*(byte *)(uVar2 + 0x58);
        iVar8 = iVar8 + 1;
        cVar16 = SBORROW4(uVar10,iVar8);
        cVar15 = (int)(uVar10 - iVar8) < 0;
        iVar7 = *(int *)(uVar2 + 0x5c);
      } while (iVar8 < (int)uVar10);
    }
    FUN_0ca57f88(iVar7);
  }
LAB_0c1ea3ca:
  puVar9 = puRam20133f48;
  uVar10 = 0x20133f48;
  if (uVar2 == 0) {
    return puRam20133f48;
  }
  puVar3 = &uStack_40;
  iVar7 = FUN_0ca57a5c();
  uVar5 = uStack_40;
  if (iVar7 == 0) {
    uVar5 = 0xca56dc5;
    uVar17 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar7 = (int)((ulonglong)uVar17 >> 0x20);
    puVar4 = (uint *)uVar17;
    if (cVar15 != cVar16) {
      uStack_34._0_3_ = CONCAT12((char)uVar17,(undefined2)uStack_34);
      goto code_r0x0ca56e66;
    }
    puStack_50 = puVar9;
    puVar13 = &uStack_58;
    uVar6 = puVar4[1] & 0xfffffffc;
    uStack_58 = uVar10;
    uStack_54 = uVar2;
    puStack_4c = puVar1;
    puStack_48 = puVar3;
    uStack_44 = uVar5;
    if ((puVar4[1] & 1) == 0) {
      if (0xf < uVar6) {
        uVar2 = puVar4[3];
        puVar9 = *(uint **)(uVar2 + 8);
        if (puVar9 != puVar4) goto LAB_0ca56e2e;
        uVar2 = *(uint *)(uVar2 + 4);
        if (uVar6 < (uVar2 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar2 = puVar9[2];
        if (uVar2 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar7 = (int)((ulonglong)uVar17 >> 0x20);
        *(uint *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + uVar6;
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
        puVar1 = *(uint **)((int)uVar17 + 4);
        if (*(uint **)(iVar7 + 0xc) < puVar1) {
          *(uint *)(iVar7 + 0xc) = uVar6;
        }
        return puVar1;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar6) {
      puVar1 = (uint *)(*(int *)(iVar7 + 8) + 1);
      *(uint **)(iVar7 + 8) = puVar1;
      *(uint *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + uVar6;
      return puVar1;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar17 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      puVar1 = *(uint **)(uVar2 + 0xc);
      cVar15 = SBORROW4((int)puVar1,(int)puVar9);
      if (puVar1 == puVar9) {
        if (*(uint *)(uVar2 + 4) < 4) goto LAB_0ca56e04;
        uVar2 = *(uint *)(uVar2 + 4) & 0xfffffffc;
        cVar15 = SBORROW4(uVar2,uVar6);
        if (uVar6 <= uVar2) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar16 = '\0';
      uVar5 = 0xca56e63;
      uVar17 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar3 = puVar13;
      if (cVar16 != cVar15) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar7 = (int)((ulonglong)uVar17 >> 0x20);
      puVar4 = (uint *)uVar17;
      puVar3[-1] = uVar5;
      puVar3[-2] = (uint)puVar3;
      puVar3[-3] = (uint)puVar1;
      puVar3[-4] = (uint)puVar9;
      puVar3[-5] = uVar2;
      puVar13 = puVar3 + -0x14;
      puVar3[-0x13] = 0;
      puVar3[-0x12] = 0;
      puVar3[-0x11] = 0;
      puVar3[-0x10] = 0;
      puVar3[-0xf] = 0;
      puVar3[-0xe] = 0;
      puVar3[-0x14] = 0;
      FUN_0ca56f38(iVar7);
      FUN_0ca572b0(iVar7,0xca56dc9,puVar3 + -0x14);
      iVar8 = *(int *)(iVar7 + 0x14);
      puVar3[-0x10] = puVar3[-0x10] + 0x170;
      iVar12 = *(int *)(iVar7 + 0x18);
      uVar11 = *(undefined4 *)(iVar7 + 0x164);
      puVar3[-0x14] = iVar8 + 0x170;
      puVar3[-0xe] = iVar12 + 0x170;
      FUN_0ca56148(puVar3 + -0xd,uVar11);
      uVar6 = puVar3[-0x10] + puVar3[-0xf];
      cVar15 = SBORROW4(uVar6,puVar3[-0x14]);
      puVar3[-0x10] = puVar3[-0x10] - puVar3[-8];
      puVar3[-0xf] = puVar3[-8] + puVar3[-0xf];
      if (uVar6 == puVar3[-0x14]) {
        uVar2 = puVar3[-0x13];
        uVar10 = puVar3[-0x12];
        uVar5 = puVar3[-0x11];
        *puVar4 = puVar3[-0x14];
        puVar4[1] = uVar2;
        puVar4[2] = uVar10;
        puVar4[3] = uVar5;
        uVar2 = puVar3[-0xf];
        uVar10 = puVar3[-0xe];
        puVar4[4] = puVar3[-0x10];
        puVar4[5] = uVar2;
        puVar4[6] = uVar10;
        return puVar4;
      }
      uVar10 = 0xca56ef3;
      uVar11 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar9 = (uint *)0x0;
      uVar2 = 0;
      if (cVar15 == '\0') {
        puVar3[-0x15] = uVar10;
        puVar3[-0x16] = (uint)(puVar3 + -0x14);
        puVar3[-0x17] = 0;
        FUN_0ca5553c(uVar11,puVar3 + -0x1f);
        puVar3[-0x22] = puVar3[-0x1b];
        puVar3[-0x23] = puVar3[-0x1e];
        puVar3[-0x24] = puVar3[-0x1d];
        puVar3[-0x25] = puVar3[-0x1f];
        puVar3[-0x26] = puVar3[-0x1c];
        puVar1 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar1;
      }
    } while( true );
  }
  uStack_40 = (uint)puStack_3c;
  uStack_44 = uVar5;
  puStack_3c = puVar1;
  if ((puVar9[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
    iVar7 = FUN_0ca42594(puVar9);
    if (iVar7 < 0) {
      uVar2 = 0;
      iVar7 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar9,uVar2);
      uVar5 = *(uint *)(uVar2 - 4);
      puVar1 = (uint *)(uVar5 & 1);
      if (puVar1 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_68,0,0x20);
        FUN_0c9e8620(0,&uStack_68,8,0);
        uVar10 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar2,uStack_68,uStack_64,uStack_60,uStack_5c,
                     uStack_58,uStack_54,puStack_50,puStack_4c);
        iVar7 = FUN_0ca42720(puVar9);
        if (iVar7 < 0) goto LAB_0ca56cc4;
        puVar1 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar1;
      }
      *(uint *)(uVar2 - 4) = uVar5 & 0xfffffffe;
      uVar5 = uVar5 & 0xfffffffc;
      iVar7 = uVar2 - 8;
      puVar9[7] = puVar9[7] - uVar5;
      puVar3 = (uint *)(iVar7 + uVar5);
      uVar10 = puVar3[1];
      if ((int)(uVar10 << 0x1e) < 0) goto LAB_0ca56cce;
      puVar1 = (uint *)(uVar10 << 0x1f);
      if ((int)puVar1 < 0) {
        *puVar3 = uVar5;
        puVar3[1] = uVar10 | 2;
      }
      else {
        uVar10 = uVar10 & 0xfffffffc;
        puVar1 = (uint *)((int)puVar3 + uVar10);
        if (-1 < (int)(puVar1[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar3 + uVar10) != uVar10) goto LAB_0ca56cd8;
        uVar6 = puVar3[3];
        if (uVar6 == 0) goto LAB_0ca56d04;
        uVar14 = puVar3[2];
        *(uint *)(uVar6 + 8) = uVar14;
        if (uVar14 != 0) {
          *(uint *)(uVar14 + 0xc) = puVar3[3];
        }
        uVar5 = uVar5 + uVar10;
        *(uint *)(uVar2 - 4) = *(uint *)(uVar2 - 4) & 3 | uVar5;
        *puVar1 = uVar5;
        puVar3 = puVar1;
      }
      if (*(int *)(uVar2 - 4) << 0x1e < 0) {
        iVar7 = iVar7 - *(uint *)(uVar2 - 8);
        uVar10 = *(uint *)(iVar7 + 4);
        puVar1 = (uint *)(uVar10 << 0x1f);
        if ((int)puVar1 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(uVar2 - 8) != (uVar10 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar6 = *(uint *)(iVar7 + 0xc);
        if (uVar6 == 0) goto LAB_0ca56d0c;
        iVar8 = *(int *)(iVar7 + 8);
        *(int *)(uVar6 + 8) = iVar8;
        if (iVar8 != 0) {
          *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar7 + 0xc);
        }
        uVar5 = uVar5 + (uVar10 & 0xfffffffc);
        *(uint *)(iVar7 + 4) = *(uint *)(iVar7 + 4) & 3 | uVar5;
        *puVar3 = uVar5;
      }
      uVar2 = *(uint *)(iVar7 + 4);
      uVar5 = uVar2 & 0xfffffffc;
      uVar10 = uVar2;
      if (uVar5 < 0x10) goto LAB_0ca56cec;
      uVar10 = uVar2 << 0x1f;
      if ((int)uVar10 < 0) goto LAB_0ca56cf8;
      if (uVar5 < 0x400000) {
        iVar12 = (0x1f - LZCOUNT(uVar2 >> 4)) * 0x10;
        iVar8 = iVar12 + 0x2c;
      }
      else {
        iVar8 = 0x14c;
        iVar12 = 0x120;
      }
      uVar10 = iVar12 + (int)puVar9;
      uVar17 = CONCAT44(iVar8 + (int)puVar9,iVar7);
      uVar6 = iVar8 + (int)puVar9;
      uVar14 = *(uint *)(uVar10 + 0x34);
      if (*(uint *)(uVar10 + 0x34) == 0) {
        uVar6 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar2 = uVar14;
        uVar10 = *(uint *)(uVar2 + 4);
        if ((uVar10 == 0) || (uVar10 = uVar10 & 0xfffffffc, uVar5 <= uVar10)) {
          *(int *)(uVar6 + 8) = iVar7;
          *(uint *)(iVar7 + 8) = uVar2;
          *(uint *)(iVar7 + 0xc) = uVar6;
          *(int *)(uVar2 + 0xc) = iVar7;
          goto LAB_0ca56be2;
        }
        uVar10 = *(uint *)(uVar2 + 8);
        uVar6 = uVar2;
        uVar14 = uVar10;
      } while (uVar10 != 0);
    }
    *(int *)(uVar2 + 8) = iVar7;
    *(uint *)(iVar7 + 8) = uVar10;
    *(uint *)(iVar7 + 0xc) = uVar2;
LAB_0ca56be2:
    while (puVar3 = (uint *)FUN_0ca42720(puVar9), (int)puVar3 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar1);
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      uVar6 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar17 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar7 = (int)uVar17;
      *(int *)(uVar10 + 0x34) = iVar7;
      *(uint *)(iVar7 + 8) = uVar6;
      *(int *)(iVar7 + 0xc) = (int)((ulonglong)uVar17 >> 0x20);
    }
  }
  return puVar3;
}


