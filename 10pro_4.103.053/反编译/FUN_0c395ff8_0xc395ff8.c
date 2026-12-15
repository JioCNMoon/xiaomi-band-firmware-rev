// FUN_0c395ff8 @ 0xc395ff8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c395ff8(int *param_1)

{
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  int iVar11;
  uint uVar12;
  uint *puVar13;
  uint *puVar14;
  uint *puVar15;
  int *piVar16;
  uint *puVar17;
  uint **ppuVar18;
  uint **ppuVar19;
  undefined4 uVar20;
  char cVar21;
  char cVar22;
  undefined8 uVar23;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  uint *puStack_44;
  uint *puStack_40;
  uint *puStack_3c;
  uint **ppuStack_38;
  uint *puStack_34;
  uint *puStack_30;
  uint *puStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [4];
  int aiStack_1c [2];
  
  *(undefined1 *)(param_1 + 4) = 1;
  uVar12 = param_1[3] + 3U & 0xfffffffc;
  puVar2 = (uint *)FUN_0ca57fd4(uVar12);
  func_0x0c596e18(puVar2,0,uVar12);
  puVar13 = (uint *)*param_1;
  puVar15 = (uint *)param_1[1];
  while( true ) {
    if (puVar15 == puVar13) {
      return puVar2;
    }
    aiStack_1c[0] = *puVar13 + (int)puVar2;
    piVar3 = (int *)puVar13[6];
    if (piVar3 == (int *)0x0) break;
    puVar13 = puVar13 + 0xe;
    (**(code **)(*piVar3 + 0x18))(piVar3,aiStack_1c);
  }
  uVar20 = 0xc396049;
  uVar23 = FUN_0ca47fd4();
  puVar14 = (uint *)((ulonglong)uVar23 >> 0x20);
  piVar16 = (int *)((int *)uVar23)[1];
  puStack_28 = auStack_20;
  puStack_30 = puVar2;
  puStack_34 = puVar13;
  uStack_24 = uVar20;
  puVar13 = puRam20133f48;
  for (piVar3 = (int *)*(int *)uVar23; puRam20133f48 = puVar13, puStack_2c = puVar15,
      piVar16 != piVar3; piVar3 = piVar3 + 0xe) {
    puStack_3c = (uint *)(*piVar3 + (int)puVar14);
    piVar4 = (int *)piVar3[0xc];
    if (piVar4 == (int *)0x0) {
      puVar13 = (uint *)FUN_0ca47fd4();
      return puVar13;
    }
    (**(code **)(*piVar4 + 0x18))(piVar4,&puStack_3c);
    puVar15 = puStack_2c;
    puVar13 = puRam20133f48;
  }
  cVar22 = SCARRY4((int)&puStack_40,0xc);
  cVar21 = (int)&puStack_34 < 0;
  uVar12 = 0x20133f48;
  if (puVar14 == (uint *)0x0) {
    return puVar13;
  }
  ppuVar19 = &puStack_30;
  puStack_2c = puStack_30;
  puStack_30 = puStack_34;
  iVar5 = FUN_0ca57a5c();
  puVar2 = puStack_30;
  if (iVar5 != 0) {
    puStack_30 = puStack_2c;
    puStack_34 = puVar2;
    puStack_2c = puVar15;
    if ((puVar13[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
      iVar5 = FUN_0ca42594(puVar13);
      if (iVar5 < 0) {
        uVar6 = 0;
        puVar2 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
      }
      else {
        FUN_0ca5690c(puVar13,puVar14);
        uVar6 = puVar14[-1];
        puVar15 = (uint *)(uVar6 & 1);
        if (puVar15 == (uint *)0x0) {
          func_0x0cbbb510(&uStack_58,0,0x20);
          FUN_0c9e8620(0,&uStack_58,8,0);
          uVar12 = 0x2ce28000;
          FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar14,uStack_58,uStack_54,uStack_50,
                       uStack_4c,uStack_48,puStack_44,puStack_40,puStack_3c);
          iVar5 = FUN_0ca42720(puVar13);
          if (iVar5 < 0) goto LAB_0ca56cc4;
          puVar13 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
          return puVar13;
        }
        puVar14[-1] = uVar6 & 0xfffffffe;
        uVar6 = uVar6 & 0xfffffffc;
        puVar2 = puVar14 + -2;
        puVar13[7] = puVar13[7] - uVar6;
        puVar17 = (uint *)((int)puVar2 + uVar6);
        uVar12 = puVar17[1];
        if ((int)(uVar12 << 0x1e) < 0) goto LAB_0ca56cce;
        puVar15 = (uint *)(uVar12 << 0x1f);
        if ((int)puVar15 < 0) {
          *puVar17 = uVar6;
          puVar17[1] = uVar12 | 2;
        }
        else {
          uVar12 = uVar12 & 0xfffffffc;
          puVar15 = (uint *)((int)puVar17 + uVar12);
          if (-1 < (int)(puVar15[1] << 0x1e)) goto LAB_0ca56cd8;
          if (*(uint *)((int)puVar17 + uVar12) != uVar12) goto LAB_0ca56cd8;
          uVar7 = puVar17[3];
          if (uVar7 == 0) goto LAB_0ca56d04;
          uVar8 = puVar17[2];
          *(uint *)(uVar7 + 8) = uVar8;
          if (uVar8 != 0) {
            *(uint *)(uVar8 + 0xc) = puVar17[3];
          }
          uVar6 = uVar6 + uVar12;
          puVar14[-1] = puVar14[-1] & 3 | uVar6;
          *puVar15 = uVar6;
          puVar17 = puVar15;
        }
        if ((int)(puVar14[-1] << 0x1e) < 0) {
          puVar2 = (uint *)((int)puVar2 - puVar14[-2]);
          uVar12 = puVar2[1];
          puVar15 = (uint *)(uVar12 << 0x1f);
          if ((int)puVar15 < 0) goto LAB_0ca56ce2;
          if (puVar14[-2] != (uVar12 & 0xfffffffc)) goto LAB_0ca56ce2;
          uVar7 = puVar2[3];
          if (uVar7 == 0) goto LAB_0ca56d0c;
          uVar8 = puVar2[2];
          *(uint *)(uVar7 + 8) = uVar8;
          if (uVar8 != 0) {
            *(uint *)(uVar8 + 0xc) = puVar2[3];
          }
          uVar6 = uVar6 + (uVar12 & 0xfffffffc);
          puVar2[1] = puVar2[1] & 3 | uVar6;
          *puVar17 = uVar6;
        }
        uVar6 = puVar2[1];
        uVar7 = uVar6 & 0xfffffffc;
        uVar12 = uVar6;
        if (uVar7 < 0x10) goto LAB_0ca56cec;
        uVar12 = uVar6 << 0x1f;
        if ((int)uVar12 < 0) goto LAB_0ca56cf8;
        if (uVar7 < 0x400000) {
          iVar9 = (0x1f - LZCOUNT(uVar6 >> 4)) * 0x10;
          iVar5 = iVar9 + 0x2c;
        }
        else {
          iVar5 = 0x14c;
          iVar9 = 0x120;
        }
        uVar12 = iVar9 + (int)puVar13;
        uVar23 = CONCAT44(iVar5 + (int)puVar13,puVar2);
        uVar8 = iVar5 + (int)puVar13;
        uVar1 = *(uint *)(uVar12 + 0x34);
        if (*(uint *)(uVar12 + 0x34) == 0) {
          uVar7 = 0;
          goto LAB_0ca56d14;
        }
        do {
          uVar6 = uVar1;
          uVar12 = *(uint *)(uVar6 + 4);
          if ((uVar12 == 0) || (uVar12 = uVar12 & 0xfffffffc, uVar7 <= uVar12)) {
            *(uint **)(uVar8 + 8) = puVar2;
            puVar2[2] = uVar6;
            puVar2[3] = uVar8;
            *(uint **)(uVar6 + 0xc) = puVar2;
            goto LAB_0ca56be2;
          }
          uVar12 = *(uint *)(uVar6 + 8);
          uVar8 = uVar6;
          uVar1 = uVar12;
        } while (uVar12 != 0);
      }
      *(uint **)(uVar6 + 8) = puVar2;
      puVar2[2] = uVar12;
      puVar2[3] = uVar6;
LAB_0ca56be2:
      while (puVar2 = (uint *)FUN_0ca42720(puVar13), (int)puVar2 < 0) {
        FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
        FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar15);
LAB_0ca56cce:
        FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
        FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
        FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
        FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
        uVar7 = 0;
        FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
        FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
        uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
        iVar5 = (int)uVar23;
        *(int *)(uVar12 + 0x34) = iVar5;
        *(uint *)(iVar5 + 8) = uVar7;
        *(int *)(iVar5 + 0xc) = (int)((ulonglong)uVar23 >> 0x20);
      }
    }
    return puVar2;
  }
  puVar17 = (uint *)0xca56dc5;
  uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
  iVar5 = (int)((ulonglong)uVar23 >> 0x20);
  puVar2 = (uint *)uVar23;
  if (cVar21 != cVar22) {
    uStack_24._0_3_ = CONCAT12((char)uVar23,(undefined2)uStack_24);
    goto code_r0x0ca56e66;
  }
  ppuVar18 = (uint **)&uStack_48;
  puVar10 = (uint *)(puVar2[1] & 0xfffffffc);
  uStack_48 = uVar12;
  puStack_44 = puVar14;
  puStack_40 = puVar13;
  puStack_3c = puVar15;
  ppuStack_38 = ppuVar19;
  puStack_34 = puVar17;
  if ((puVar2[1] & 1) == 0) {
    if ((uint *)0xf < puVar10) {
      puVar14 = (uint *)puVar2[3];
      puVar13 = (uint *)puVar14[2];
      if (puVar13 != puVar2) goto LAB_0ca56e2e;
      puVar14 = (uint *)puVar14[1];
      if (puVar10 < (uint *)((uint)puVar14 & 0xfffffffc)) goto LAB_0ca56e36;
      puVar14 = (uint *)puVar13[2];
      if (puVar14 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
      iVar5 = (int)((ulonglong)uVar23 >> 0x20);
      *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + (int)puVar10;
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      puVar13 = *(uint **)((int)uVar23 + 4);
      if (*(uint **)(iVar5 + 0xc) < puVar13) {
        *(uint **)(iVar5 + 0xc) = puVar10;
      }
      return puVar13;
    }
    FUN_0ca3dfe4(0x2ccfdb94,0x49);
  }
  else if ((uint *)0x7 < puVar10) {
    puVar13 = (uint *)(*(int *)(iVar5 + 8) + 1);
    *(uint **)(iVar5 + 8) = puVar13;
    *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + (int)puVar10;
    return puVar13;
  }
  do {
    FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
    FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
    uVar23 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
    puVar15 = (uint *)puVar14[3];
    cVar21 = SBORROW4((int)puVar15,(int)puVar13);
    if (puVar15 == puVar13) {
      if (puVar14[1] < 4) goto LAB_0ca56e04;
      puVar14 = (uint *)(puVar14[1] & 0xfffffffc);
      cVar21 = SBORROW4((int)puVar14,(int)puVar10);
      if (puVar10 <= puVar14) goto LAB_0ca56e04;
      FUN_0ca3dfe4(0x2ccfdb94,0x50);
    }
    cVar22 = '\0';
    puVar17 = (uint *)0xca56e63;
    uVar23 = FUN_0ca3dfe4(0x2ccfdb94);
    ppuVar19 = ppuVar18;
    if (cVar22 != cVar21) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
code_r0x0ca56e66:
    iVar5 = (int)((ulonglong)uVar23 >> 0x20);
    puVar2 = (uint *)uVar23;
    ppuVar19[-1] = puVar17;
    ppuVar19[-2] = (uint *)ppuVar19;
    ppuVar19[-3] = puVar15;
    ppuVar19[-4] = puVar13;
    ppuVar19[-5] = puVar14;
    ppuVar18 = ppuVar19 + -0x14;
    ppuVar19[-0x13] = (uint *)0x0;
    ppuVar19[-0x12] = (uint *)0x0;
    ppuVar19[-0x11] = (uint *)0x0;
    ppuVar19[-0x10] = (uint *)0x0;
    ppuVar19[-0xf] = (uint *)0x0;
    ppuVar19[-0xe] = (uint *)0x0;
    ppuVar19[-0x14] = (uint *)0x0;
    FUN_0ca56f38(iVar5);
    FUN_0ca572b0(iVar5,0xca56dc9,ppuVar19 + -0x14);
    iVar9 = *(int *)(iVar5 + 0x14);
    ppuVar19[-0x10] = ppuVar19[-0x10] + 0x5c;
    iVar11 = *(int *)(iVar5 + 0x18);
    uVar20 = *(undefined4 *)(iVar5 + 0x164);
    ppuVar19[-0x14] = (uint *)(iVar9 + 0x170);
    ppuVar19[-0xe] = (uint *)(iVar11 + 0x170);
    FUN_0ca56148(ppuVar19 + -0xd,uVar20);
    puVar10 = (uint *)((int)ppuVar19[-0x10] + (int)ppuVar19[-0xf]);
    cVar21 = SBORROW4((int)puVar10,(int)ppuVar19[-0x14]);
    ppuVar19[-0x10] = (uint *)((int)ppuVar19[-0x10] - (int)ppuVar19[-8]);
    ppuVar19[-0xf] = (uint *)((int)ppuVar19[-8] + (int)ppuVar19[-0xf]);
    if (puVar10 == ppuVar19[-0x14]) {
      puVar13 = ppuVar19[-0x13];
      puVar15 = ppuVar19[-0x12];
      puVar14 = ppuVar19[-0x11];
      *puVar2 = (uint)ppuVar19[-0x14];
      puVar2[1] = (uint)puVar13;
      puVar2[2] = (uint)puVar15;
      puVar2[3] = (uint)puVar14;
      puVar13 = ppuVar19[-0xf];
      puVar15 = ppuVar19[-0xe];
      puVar2[4] = (uint)ppuVar19[-0x10];
      puVar2[5] = (uint)puVar13;
      puVar2[6] = (uint)puVar15;
      return puVar2;
    }
    puVar15 = (uint *)0xca56ef3;
    uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
    puVar14 = (uint *)0x0;
    puVar13 = (uint *)0x0;
    if (cVar21 == '\0') {
      ppuVar19[-0x15] = puVar15;
      ppuVar19[-0x16] = (uint *)(ppuVar19 + -0x14);
      ppuVar19[-0x17] = (uint *)0x0;
      FUN_0ca5553c(uVar20,ppuVar19 + -0x1f);
      ppuVar19[-0x22] = ppuVar19[-0x1b];
      ppuVar19[-0x23] = ppuVar19[-0x1e];
      ppuVar19[-0x24] = ppuVar19[-0x1d];
      ppuVar19[-0x25] = ppuVar19[-0x1f];
      ppuVar19[-0x26] = ppuVar19[-0x1c];
      puVar13 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
      return puVar13;
    }
  } while( true );
}


