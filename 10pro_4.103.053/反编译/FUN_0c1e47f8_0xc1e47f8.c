// FUN_0c1e47f8 @ 0xc1e47f8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c1e47f8(uint *param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 unaff_r4;
  undefined4 *puVar14;
  uint *unaff_r6;
  undefined4 **ppuVar15;
  undefined4 **ppuVar16;
  uint uVar17;
  undefined4 uVar18;
  char cVar19;
  char cVar20;
  undefined8 uVar21;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined *puStack_30;
  undefined4 *puStack_2c;
  undefined4 *puStack_28;
  uint uStack_24;
  uint *puStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  if (*(char *)(param_3 + 4) != '\x03') {
    return param_1;
  }
  uVar6 = FUN_0cab2e68();
  uVar7 = FUN_0caaf2b4(0x2cd0d208);
  if (3 < uVar7) {
    FUN_0c1e805c(0x2cd0d4b4,0x2ce47088,uVar6);
  }
  uVar7 = FUN_0caaad80();
  uVar3 = FUN_0caaf2b4(0x2cd0d208);
  if (3 < uVar3) {
    FUN_0c1e805c(0x2cd0d410,0x2ce47064);
  }
  cVar20 = 3 >= uVar3 && SBORROW4(uVar3,3);
  if (uVar7 != 0) {
    if ((uVar7 != 1) && (puVar4 = (uint *)FUN_0caaf6f0(), puVar4 != (uint *)0x1)) {
      return puVar4;
    }
    uStack_18 = (undefined4 *)CONCAT31(uStack_18._1_3_,2);
    func_0x0cbbb388((int)&uStack_18 + 1,&stack0xffffffe4);
    uStack_14._0_2_ = CONCAT11(1,(undefined1)uStack_14);
    puVar4 = (uint *)FUN_0c1e82c0(uVar6,&uStack_18,6);
    return puVar4;
  }
  puStack_28 = &uStack_14;
  puStack_2c = &uStack_18;
  puStack_30 = &stack0xffffffe4;
  cVar19 = '\0';
  uStack_14 = uVar7;
  iVar5 = FUN_0cabd2d8(2,0,0,0);
  if (iVar5 == 0) {
    cVar19 = '\0';
    puStack_30 = &UNK_0cabd2a1;
    FUN_0cab3534(uVar6,0,(uint)uStack_18 & 0xffff);
  }
  else {
    iVar5 = FUN_0caaf2b4(0x2cd0d208);
    if (iVar5 != 0) {
      FUN_0c1e805c(0x2cd0d3b0);
    }
  }
  FUN_0c914ef4(0);
  uVar7 = uStack_14;
  puVar4 = puRam20133f48;
  puVar13 = (undefined4 *)0x20133f48;
  if (uStack_14 == 0) {
    return puRam20133f48;
  }
  ppuVar16 = (undefined4 **)&uStack_10;
  uStack_10 = unaff_r4;
  iVar5 = FUN_0ca57a5c();
  if (iVar5 == 0) {
    uVar3 = 0xca56dc5;
    uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar5 = (int)((ulonglong)uVar21 >> 0x20);
    puVar2 = (uint *)uVar21;
    if (cVar19 != cVar20) goto code_r0x0ca56e66;
    puStack_20 = puVar4;
    uStack_24 = uVar7;
    ppuVar15 = &puStack_28;
    uVar9 = puVar2[1] & 0xfffffffc;
    puStack_28 = puVar13;
    uStack_18 = ppuVar16;
    uStack_14 = uVar3;
    if ((puVar2[1] & 1) == 0) {
      if (0xf < uVar9) {
        uVar7 = puVar2[3];
        puVar4 = *(uint **)(uVar7 + 8);
        if (puVar4 != puVar2) goto LAB_0ca56e2e;
        uVar7 = *(uint *)(uVar7 + 4);
        if (uVar9 < (uVar7 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar7 = puVar4[2];
        if (uVar7 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar5 = (int)((ulonglong)uVar21 >> 0x20);
        *(uint *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + uVar9;
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        puVar4 = *(uint **)((int)uVar21 + 4);
        if (*(uint **)(iVar5 + 0xc) < puVar4) {
          *(uint *)(iVar5 + 0xc) = uVar9;
        }
        return puVar4;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar9) {
      puVar4 = (uint *)(*(int *)(iVar5 + 8) + 1);
      *(uint **)(iVar5 + 8) = puVar4;
      *(uint *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + uVar9;
      return puVar4;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(uVar7 + 0xc);
      cVar20 = SBORROW4((int)unaff_r6,(int)puVar4);
      if (unaff_r6 == puVar4) {
        if (*(uint *)(uVar7 + 4) < 4) goto LAB_0ca56e04;
        uVar7 = *(uint *)(uVar7 + 4) & 0xfffffffc;
        cVar20 = SBORROW4(uVar7,uVar9);
        if (uVar9 <= uVar7) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar19 = '\0';
      uVar3 = 0xca56e63;
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94);
      ppuVar16 = ppuVar15;
      if (cVar19 != cVar20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar5 = (int)((ulonglong)uVar21 >> 0x20);
      puVar2 = (uint *)uVar21;
      ppuVar16[-1] = (undefined4 *)uVar3;
      ppuVar16[-2] = ppuVar16;
      ppuVar16[-3] = unaff_r6;
      ppuVar16[-4] = puVar4;
      ppuVar16[-5] = (undefined4 *)uVar7;
      uVar7 = 0;
      ppuVar15 = ppuVar16 + -0x14;
      ppuVar16[-0x13] = (undefined4 *)0x0;
      ppuVar16[-0x12] = (undefined4 *)0x0;
      ppuVar16[-0x11] = (undefined4 *)0x0;
      ppuVar16[-0x10] = (undefined4 *)0x0;
      ppuVar16[-0xf] = (undefined4 *)0x0;
      ppuVar16[-0xe] = (undefined4 *)0x0;
      ppuVar16[-0x14] = (undefined4 *)0x0;
      FUN_0ca56f38(iVar5);
      FUN_0ca572b0(iVar5,0xca56dc9,ppuVar16 + -0x14);
      iVar10 = *(int *)(iVar5 + 0x14);
      ppuVar16[-0x10] = (undefined4 *)((int)ppuVar16[-0x10] + 0x170);
      iVar12 = *(int *)(iVar5 + 0x18);
      uVar6 = *(undefined4 *)(iVar5 + 0x164);
      ppuVar16[-0x14] = (undefined4 *)(iVar10 + 0x170);
      ppuVar16[-0xe] = (undefined4 *)(iVar12 + 0x170);
      FUN_0ca56148(ppuVar16 + -0xd,uVar6);
      uVar9 = (int)ppuVar16[-0x10] + (int)ppuVar16[-0xf];
      cVar20 = SBORROW4(uVar9,(int)ppuVar16[-0x14]);
      ppuVar16[-0x10] = (undefined4 *)((int)ppuVar16[-0x10] - (int)ppuVar16[-8]);
      ppuVar16[-0xf] = (undefined4 *)((int)ppuVar16[-8] + (int)ppuVar16[-0xf]);
      if ((undefined4 *)uVar9 == ppuVar16[-0x14]) {
        uVar7 = (uint)ppuVar16[-0x13];
        uVar3 = (uint)ppuVar16[-0x12];
        uVar9 = (uint)ppuVar16[-0x11];
        *puVar2 = (uint)ppuVar16[-0x14];
        puVar2[1] = uVar7;
        puVar2[2] = uVar3;
        puVar2[3] = uVar9;
        uVar7 = (uint)ppuVar16[-0xf];
        uVar3 = (uint)ppuVar16[-0xe];
        puVar2[4] = (uint)ppuVar16[-0x10];
        puVar2[5] = uVar7;
        puVar2[6] = uVar3;
        return puVar2;
      }
      uVar18 = 0xca56ef3;
      uVar6 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar4 = (uint *)0x0;
      if (cVar20 == '\0') {
        ppuVar16[-0x15] = (undefined4 *)uVar18;
        ppuVar16[-0x16] = ppuVar16 + -0x14;
        ppuVar16[-0x17] = (undefined4 *)0x0;
        FUN_0ca5553c(uVar6,ppuVar16 + -0x1f);
        ppuVar16[-0x22] = ppuVar16[-0x1b];
        ppuVar16[-0x23] = ppuVar16[-0x1e];
        ppuVar16[-0x24] = ppuVar16[-0x1d];
        ppuVar16[-0x25] = ppuVar16[-0x1f];
        ppuVar16[-0x26] = ppuVar16[-0x1c];
        puVar4 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar4;
      }
    } while( true );
  }
  uStack_14 = uStack_10;
  if ((puVar4[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
    iVar5 = FUN_0ca42594(puVar4);
    if (iVar5 < 0) {
      puVar11 = (undefined4 *)0x0;
      iVar5 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar4,uVar7);
      uVar3 = *(uint *)(uVar7 - 4);
      unaff_r6 = (uint *)(uVar3 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        puVar13 = (undefined4 *)0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar7,uStack_38,uStack_34,puStack_30,puStack_2c,
                     puStack_28,uStack_24,puStack_20,0);
        iVar5 = FUN_0ca42720(puVar4);
        if (iVar5 < 0) goto LAB_0ca56cc4;
        puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar4;
      }
      *(uint *)(uVar7 - 4) = uVar3 & 0xfffffffe;
      uVar3 = uVar3 & 0xfffffffc;
      iVar5 = uVar7 - 8;
      puVar4[7] = puVar4[7] - uVar3;
      puVar2 = (uint *)(iVar5 + uVar3);
      puVar13 = (undefined4 *)puVar2[1];
      if ((int)puVar13 << 0x1e < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)((int)puVar13 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar2 = uVar3;
        puVar2[1] = (uint)puVar13 | 2;
      }
      else {
        puVar13 = (undefined4 *)((uint)puVar13 & 0xfffffffc);
        unaff_r6 = (uint *)((int)puVar2 + (int)puVar13);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(undefined4 **)((int)puVar2 + (int)puVar13) != puVar13) goto LAB_0ca56cd8;
        uVar9 = puVar2[3];
        if (uVar9 == 0) goto LAB_0ca56d04;
        uVar17 = puVar2[2];
        *(uint *)(uVar9 + 8) = uVar17;
        if (uVar17 != 0) {
          *(uint *)(uVar17 + 0xc) = puVar2[3];
        }
        uVar3 = uVar3 + (int)puVar13;
        *(uint *)(uVar7 - 4) = *(uint *)(uVar7 - 4) & 3 | uVar3;
        *unaff_r6 = uVar3;
        puVar2 = unaff_r6;
      }
      if (*(int *)(uVar7 - 4) << 0x1e < 0) {
        iVar5 = iVar5 - *(uint *)(uVar7 - 8);
        puVar13 = *(undefined4 **)(iVar5 + 4);
        unaff_r6 = (uint *)((int)puVar13 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(uVar7 - 8) != ((uint)puVar13 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar9 = *(uint *)(iVar5 + 0xc);
        if (uVar9 == 0) goto LAB_0ca56d0c;
        iVar10 = *(int *)(iVar5 + 8);
        *(int *)(uVar9 + 8) = iVar10;
        if (iVar10 != 0) {
          *(undefined4 *)(iVar10 + 0xc) = *(undefined4 *)(iVar5 + 0xc);
        }
        uVar3 = uVar3 + ((uint)puVar13 & 0xfffffffc);
        *(uint *)(iVar5 + 4) = *(uint *)(iVar5 + 4) & 3 | uVar3;
        *puVar2 = uVar3;
      }
      puVar11 = *(undefined4 **)(iVar5 + 4);
      puVar14 = (undefined4 *)((uint)puVar11 & 0xfffffffc);
      puVar13 = puVar11;
      if (puVar14 < (undefined4 *)0x10) goto LAB_0ca56cec;
      puVar13 = (undefined4 *)((int)puVar11 << 0x1f);
      if ((int)puVar13 < 0) goto LAB_0ca56cf8;
      if (puVar14 < (undefined4 *)0x400000) {
        iVar12 = (0x1f - LZCOUNT((uint)puVar11 >> 4)) * 0x10;
        iVar10 = iVar12 + 0x2c;
      }
      else {
        iVar10 = 0x14c;
        iVar12 = 0x120;
      }
      puVar13 = (undefined4 *)(iVar12 + (int)puVar4);
      uVar21 = CONCAT44((undefined4 *)(iVar10 + (int)puVar4),iVar5);
      puVar8 = (undefined4 *)(iVar10 + (int)puVar4);
      puVar1 = (undefined4 *)puVar13[0xd];
      if ((undefined4 *)puVar13[0xd] == (undefined4 *)0x0) {
        uVar9 = 0;
        goto LAB_0ca56d14;
      }
      do {
        puVar11 = puVar1;
        puVar13 = (undefined4 *)puVar11[1];
        if ((puVar13 == (undefined4 *)0x0) ||
           (puVar13 = (undefined4 *)((uint)puVar13 & 0xfffffffc), puVar14 <= puVar13)) {
          puVar8[2] = iVar5;
          *(undefined4 **)(iVar5 + 8) = puVar11;
          *(undefined4 **)(iVar5 + 0xc) = puVar8;
          puVar11[3] = iVar5;
          goto LAB_0ca56be2;
        }
        puVar13 = (undefined4 *)puVar11[2];
        puVar8 = puVar11;
        puVar1 = puVar13;
      } while (puVar13 != (undefined4 *)0x0);
    }
    puVar11[2] = iVar5;
    *(undefined4 **)(iVar5 + 8) = puVar13;
    *(undefined4 **)(iVar5 + 0xc) = puVar11;
LAB_0ca56be2:
    while (puVar2 = (uint *)FUN_0ca42720(puVar4), (int)puVar2 < 0) {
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
      uVar9 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar5 = (int)uVar21;
      puVar13[0xd] = iVar5;
      *(uint *)(iVar5 + 8) = uVar9;
      *(int *)(iVar5 + 0xc) = (int)((ulonglong)uVar21 >> 0x20);
    }
  }
  return puVar2;
}


