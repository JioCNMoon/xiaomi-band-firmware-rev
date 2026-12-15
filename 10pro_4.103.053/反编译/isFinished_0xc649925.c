// isFinished @ 0xc649925  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Possible PIC construction at 0x0c64993c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c649980: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f5894: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f58d0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c649992: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c5f58d4) */
/* WARNING: Removing unreachable block (ram,0x0c5f5898) */
/* WARNING: Removing unreachable block (ram,0x0c649940) */
/* WARNING: Removing unreachable block (ram,0x0c649948) */
/* WARNING: Removing unreachable block (ram,0x0c6499b6) */
/* WARNING: Removing unreachable block (ram,0x0c6499ce) */
/* WARNING: Removing unreachable block (ram,0x0c6499d6) */
/* WARNING: Removing unreachable block (ram,0x0c649996) */
/* WARNING: Removing unreachable block (ram,0x0c649950) */
/* WARNING: Removing unreachable block (ram,0x0c64996e) */
/* WARNING: Removing unreachable block (ram,0x0c649984) */
/* WARNING: Removing unreachable block (ram,0x0c649976) */
/* WARNING: Removing unreachable block (ram,0x0c5f5820) */
/* WARNING: Removing unreachable block (ram,0x0c5f58e2) */
/* WARNING: Removing unreachable block (ram,0x0c5f5824) */
/* WARNING: Removing unreachable block (ram,0x0c5f5842) */
/* WARNING: Removing unreachable block (ram,0x0c5f5846) */
/* WARNING: Removing unreachable block (ram,0x0c5f584a) */
/* WARNING: Removing unreachable block (ram,0x0c5f5852) */
/* WARNING: Removing unreachable block (ram,0x0c5f585a) */
/* WARNING: Removing unreachable block (ram,0x0c5f5860) */
/* WARNING: Removing unreachable block (ram,0x0c5f5868) */
/* WARNING: Removing unreachable block (ram,0x0c5f58ac) */
/* WARNING: Removing unreachable block (ram,0x0c5f58c2) */
/* WARNING: Removing unreachable block (ram,0x0c5f58b8) */
/* WARNING: Removing unreachable block (ram,0x0c5f58be) */
/* WARNING: Removing unreachable block (ram,0x0c5f58c8) */
/* WARNING: Removing unreachable block (ram,0x0c5f58b6) */
/* WARNING: Removing unreachable block (ram,0x0c5f58da) */
/* WARNING: Removing unreachable block (ram,0x0c5f586e) */
/* WARNING: Removing unreachable block (ram,0x0c5f5878) */
/* WARNING: Removing unreachable block (ram,0x0c5f587e) */
/* WARNING: Removing unreachable block (ram,0x0c5f5882) */
/* WARNING: Removing unreachable block (ram,0x0c5f58a0) */
/* WARNING: Removing unreachable block (ram,0x0c5f588c) */
/* WARNING: Removing unreachable block (ram,0x0c5f5874) */
/* WARNING: Removing unreachable block (ram,0x0c6499a0) */
/* WARNING: Removing unreachable block (ram,0x0c6499b0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * isFinished(uint *param_1,uint *param_2)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  uint extraout_r2;
  undefined4 extraout_r2_00;
  uint uVar8;
  uint uVar9;
  uint extraout_r3;
  int extraout_r3_00;
  uint *extraout_r3_01;
  int iVar10;
  uint *puVar11;
  uint *puVar12;
  uint **ppuVar13;
  uint **ppuVar14;
  char in_NG;
  char cVar15;
  char in_OV;
  char cVar16;
  undefined8 uVar17;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  uint *puStack_44;
  uint *puStack_40;
  uint *puStack_3c;
  uint **ppuStack_38;
  uint *puStack_34;
  uint *puStack_30;
  uint *puStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [8];
  
  puStack_28 = auStack_20 + 8;
  puVar11 = (uint *)*_DAT_0c649a08;
  puVar1 = (uint *)*param_1;
  if (puVar11 == (uint *)0x0) {
    uStack_24 = 0xc649997;
  }
  else {
    uStack_24 = 0xc649941;
  }
  puVar4 = (uint *)*_DAT_0ca57f9c;
  if (puVar1 == (uint *)0x0) {
    return puVar4;
  }
  ppuVar14 = &puStack_30;
  puStack_30 = param_1;
  puStack_2c = param_2;
  iVar3 = func_0x0ca57a5c();
  if (iVar3 == 0) {
    puVar12 = (uint *)0xca56dc5;
    uVar17 = func_0x0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar3 = (int)((ulonglong)uVar17 >> 0x20);
    puVar2 = (uint *)uVar17;
    if (in_NG != in_OV) {
      uStack_24._0_3_ = CONCAT12((char)uVar17,(undefined2)uStack_24);
      goto code_r0x0ca56e66;
    }
    puStack_34 = (uint *)0xca56dc5;
    ppuVar13 = (uint **)&uStack_48;
    puVar12 = (uint *)(puVar2[1] & 0xfffffffc);
    puStack_44 = puVar1;
    puStack_40 = puVar4;
    puStack_3c = puVar11;
    ppuStack_38 = ppuVar14;
    if ((puVar2[1] & 1) == 0) {
      if ((uint *)0xf < puVar12) {
        puVar1 = (uint *)puVar2[3];
        puVar4 = (uint *)puVar1[2];
        if (puVar4 != puVar2) goto LAB_0ca56e2e;
        puVar1 = (uint *)puVar1[1];
        if (puVar12 < (uint *)((uint)puVar1 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar1 = (uint *)puVar4[2];
        if (puVar1 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar3 = (int)((ulonglong)uVar17 >> 0x20);
        *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + (int)puVar12;
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        puVar1 = *(uint **)((int)uVar17 + 4);
        if (*(uint **)(iVar3 + 0xc) < puVar1) {
          *(uint **)(iVar3 + 0xc) = puVar12;
        }
        return puVar1;
      }
      func_0x0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *)0x7 < puVar12) {
      puVar1 = (uint *)(*(int *)(iVar3 + 8) + 1);
      *(uint **)(iVar3 + 8) = puVar1;
      *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + (int)puVar12;
      return puVar1;
    }
    do {
      func_0x0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      func_0x0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar17 = func_0x0ca3dfe4(0x2ccfdb94,0x4c);
      puVar12 = extraout_r3_01;
LAB_0ca56e3e:
      puVar11 = (uint *)puVar1[3];
      cVar16 = SBORROW4((int)puVar11,(int)puVar4);
      if (puVar11 == puVar4) {
        if (puVar1[1] < 4) goto LAB_0ca56e04;
        puVar1 = (uint *)(puVar1[1] & 0xfffffffc);
        cVar16 = SBORROW4((int)puVar1,(int)puVar12);
        if (puVar12 <= puVar1) goto LAB_0ca56e04;
        func_0x0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar15 = '\0';
      puVar12 = (uint *)0xca56e63;
      uVar17 = func_0x0ca3dfe4(0x2ccfdb94);
      ppuVar14 = ppuVar13;
      if (cVar15 != cVar16) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar3 = (int)((ulonglong)uVar17 >> 0x20);
      puVar2 = (uint *)uVar17;
      ppuVar14[-1] = puVar12;
      ppuVar14[-2] = (uint *)ppuVar14;
      ppuVar14[-3] = puVar11;
      ppuVar14[-4] = puVar4;
      ppuVar14[-5] = puVar1;
      ppuVar13 = ppuVar14 + -0x14;
      ppuVar14[-0x13] = (uint *)0x0;
      ppuVar14[-0x12] = (uint *)0x0;
      ppuVar14[-0x11] = (uint *)0x0;
      ppuVar14[-0x10] = (uint *)0x0;
      ppuVar14[-0xf] = (uint *)0x0;
      ppuVar14[-0xe] = (uint *)0x0;
      ppuVar14[-0x14] = (uint *)0x0;
      func_0x0ca56f38(iVar3);
      func_0x0ca572b0(iVar3,0xca56dc9,ppuVar14 + -0x14);
      iVar6 = *(int *)(iVar3 + 0x14);
      ppuVar14[-0x10] = ppuVar14[-0x10] + 0x5c;
      iVar10 = *(int *)(iVar3 + 0x18);
      uVar7 = *(undefined4 *)(iVar3 + 0x164);
      ppuVar14[-0x14] = (uint *)(iVar6 + 0x170);
      ppuVar14[-0xe] = (uint *)(iVar10 + 0x170);
      func_0x0ca56148(ppuVar14 + -0xd,uVar7);
      iVar3 = (int)ppuVar14[-0x10] + (int)ppuVar14[-0xf];
      cVar16 = SBORROW4(iVar3,(int)ppuVar14[-0x14]);
      ppuVar14[-0x10] = (uint *)((int)ppuVar14[-0x10] - (int)ppuVar14[-8]);
      ppuVar14[-0xf] = (uint *)((int)ppuVar14[-8] + (int)ppuVar14[-0xf]);
      if ((uint *)iVar3 == ppuVar14[-0x14]) {
        puVar1 = ppuVar14[-0x13];
        puVar11 = ppuVar14[-0x12];
        puVar4 = ppuVar14[-0x11];
        *puVar2 = (uint)ppuVar14[-0x14];
        puVar2[1] = (uint)puVar1;
        puVar2[2] = (uint)puVar11;
        puVar2[3] = (uint)puVar4;
        puVar1 = ppuVar14[-0xf];
        puVar11 = ppuVar14[-0xe];
        puVar2[4] = (uint)ppuVar14[-0x10];
        puVar2[5] = (uint)puVar1;
        puVar2[6] = (uint)puVar11;
        return puVar2;
      }
      uVar7 = func_0x0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar1 = (uint *)0x0;
      puVar4 = (uint *)0x0;
      if (cVar16 == '\0') {
        ppuVar14[-0x15] = (uint *)0xca56ef3;
        ppuVar14[-0x16] = (uint *)(ppuVar14 + -0x14);
        ppuVar14[-0x17] = (uint *)0x0;
        func_0x0ca5553c(uVar7,ppuVar14 + -0x1f);
        ppuVar14[-0x22] = ppuVar14[-0x1b];
        ppuVar14[-0x23] = ppuVar14[-0x1e];
        ppuVar14[-0x24] = ppuVar14[-0x1d];
        ppuVar14[-0x25] = ppuVar14[-0x1f];
        ppuVar14[-0x26] = ppuVar14[-0x1c];
        puVar1 = (uint *)func_0x0ca4ef40(0x1804,0,_DAT_0ca56f34,_DAT_0ca56f30);
        return puVar1;
      }
    } while( true );
  }
  puStack_34 = puStack_30;
  puStack_30 = puStack_2c;
  puStack_2c = puVar11;
  if ((puVar4[0x59] != 0) && (puVar2 = (uint *)func_0x0ca55ee0(), -1 < (int)puVar2)) {
    return puVar2;
  }
  iVar3 = func_0x0ca42594(puVar4);
  if (iVar3 < 0) {
    puVar2 = (uint *)func_0x0ca3dfe4(_DAT_0ca56d28,0x8e,0);
    uVar8 = extraout_r2;
    uVar5 = extraout_r3;
LAB_0ca56ca6:
    *(uint **)(uVar8 + 8) = puVar2;
    puVar2[2] = uVar5;
    puVar2[3] = uVar8;
  }
  else {
    func_0x0ca5690c(puVar4,puVar1);
    uVar5 = puVar1[-1];
    puVar11 = (uint *)(uVar5 & 1);
    if (puVar11 == (uint *)0x0) {
      func_0x0cbbb510(&uStack_58,0,0x20);
      func_0x0c9e8620(0,&uStack_58,8,0);
      func_0x0c9ef2d8(0x1800,0,_DAT_0ca56d20,_DAT_0ca56d1c,puVar1,uStack_58,uStack_54,uStack_50,
                      uStack_4c,uStack_48,puStack_44,puStack_40,puStack_3c);
      iVar3 = func_0x0ca42720(puVar4);
      if (iVar3 < 0) goto LAB_0ca56cc4;
      puVar1 = (uint *)func_0x0ca3dfe4(_DAT_0ca56d28,0xae,_DAT_0ca56d24);
      return puVar1;
    }
    puVar1[-1] = uVar5 & 0xfffffffe;
    uVar5 = uVar5 & 0xfffffffc;
    puVar2 = puVar1 + -2;
    puVar4[7] = puVar4[7] - uVar5;
    puVar12 = (uint *)((int)puVar2 + uVar5);
    uVar8 = puVar12[1];
    if ((int)(uVar8 << 0x1e) < 0) goto LAB_0ca56cce;
    puVar11 = (uint *)(uVar8 << 0x1f);
    if ((int)puVar11 < 0) {
      *puVar12 = uVar5;
      puVar12[1] = uVar8 | 2;
    }
    else {
      uVar8 = uVar8 & 0xfffffffc;
      puVar11 = (uint *)((int)puVar12 + uVar8);
      if (-1 < (int)(puVar11[1] << 0x1e)) goto LAB_0ca56cd8;
      if (*(uint *)((int)puVar12 + uVar8) != uVar8) goto LAB_0ca56cd8;
      if (puVar12[3] == 0) goto LAB_0ca56d04;
      uVar9 = puVar12[2];
      *(uint *)(puVar12[3] + 8) = uVar9;
      if (uVar9 != 0) {
        *(uint *)(uVar9 + 0xc) = puVar12[3];
      }
      uVar5 = uVar5 + uVar8;
      puVar1[-1] = puVar1[-1] & 3 | uVar5;
      *puVar11 = uVar5;
      puVar12 = puVar11;
    }
    if ((int)(puVar1[-1] << 0x1e) < 0) {
      puVar2 = (uint *)((int)puVar2 - puVar1[-2]);
      puVar11 = (uint *)(puVar2[1] << 0x1f);
      uVar8 = puVar2[1] & 0xfffffffc;
      if ((int)puVar11 < 0) goto LAB_0ca56ce2;
      if (puVar1[-2] != uVar8) goto LAB_0ca56ce2;
      if (puVar2[3] == 0) goto LAB_0ca56d0c;
      uVar9 = puVar2[2];
      *(uint *)(puVar2[3] + 8) = uVar9;
      if (uVar9 != 0) {
        *(uint *)(uVar9 + 0xc) = puVar2[3];
      }
      uVar5 = uVar5 + uVar8;
      puVar2[1] = puVar2[1] & 3 | uVar5;
      *puVar12 = uVar5;
    }
    uVar5 = puVar2[1];
    uVar9 = uVar5 & 0xfffffffc;
    if (uVar9 < 0x10) goto LAB_0ca56cec;
    if ((int)(uVar5 << 0x1f) < 0) goto LAB_0ca56cf8;
    if (uVar9 < 0x400000) {
      iVar3 = (0x1f - LZCOUNT(uVar5 >> 4)) * 0x10;
      iVar6 = iVar3 + 0x2c;
    }
    else {
      iVar6 = 0x14c;
      iVar3 = 0x120;
    }
    iVar3 = iVar3 + (int)puVar4;
    uVar17 = CONCAT44(iVar6 + (int)puVar4,puVar2);
    uVar5 = iVar6 + (int)puVar4;
    uVar8 = *(uint *)(iVar3 + 0x34);
    if (*(uint *)(iVar3 + 0x34) == 0) {
      uVar7 = 0;
      goto LAB_0ca56d14;
    }
    while ((*(uint *)(uVar8 + 4) != 0 && ((*(uint *)(uVar8 + 4) & 0xfffffffc) < uVar9))) {
      uVar5 = 0;
      if (*(uint *)(uVar8 + 8) == 0) goto LAB_0ca56ca6;
      uVar5 = uVar8;
      uVar8 = *(uint *)(uVar8 + 8);
    }
    *(uint **)(uVar5 + 8) = puVar2;
    puVar2[2] = uVar8;
    puVar2[3] = uVar5;
    *(uint **)(uVar8 + 0xc) = puVar2;
  }
  while (puVar1 = (uint *)func_0x0ca42720(puVar4), (int)puVar1 < 0) {
    func_0x0ca3dfe4(_DAT_0ca56d28,0x105,0);
LAB_0ca56cc4:
    func_0x0ca3dfe4(_DAT_0ca56d28,0xad,puVar11);
LAB_0ca56cce:
    func_0x0ca3dfe4(_DAT_0ca56d28,0xbc,0);
LAB_0ca56cd8:
    func_0x0ca3dfe4(_DAT_0ca56d28,200,0);
LAB_0ca56ce2:
    func_0x0ca3dfe4(_DAT_0ca56d28,0xec,0);
LAB_0ca56cec:
    func_0x0ca3dfe4(_DAT_0ca56d2c,0x169,0);
LAB_0ca56cf8:
    func_0x0ca3dfe4(_DAT_0ca56d2c,0x16a,0);
LAB_0ca56d04:
    func_0x0ca3dfe4(_DAT_0ca56d28,0xcf);
LAB_0ca56d0c:
    uVar17 = func_0x0ca3dfe4(_DAT_0ca56d28,0xf2);
    uVar7 = extraout_r2_00;
    iVar3 = extraout_r3_00;
LAB_0ca56d14:
    iVar6 = (int)uVar17;
    *(int *)(iVar3 + 0x34) = iVar6;
    *(undefined4 *)(iVar6 + 8) = uVar7;
    *(int *)(iVar6 + 0xc) = (int)((ulonglong)uVar17 >> 0x20);
  }
  return puVar1;
}


