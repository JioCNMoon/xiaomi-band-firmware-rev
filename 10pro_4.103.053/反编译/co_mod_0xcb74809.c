// co_mod @ 0xcb74809  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Possible PIC construction at 0x0cb748c2: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0cb748c6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * co_mod(undefined4 param_1,uint *param_2,uint *param_3,uint *param_4)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 uVar5;
  byte *pbVar6;
  byte *extraout_r2;
  undefined4 extraout_r2_00;
  uint uVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  uint extraout_r3;
  byte *extraout_r3_00;
  uint *extraout_r3_01;
  uint *extraout_r3_02;
  int iVar11;
  uint uVar12;
  uint *unaff_r4;
  uint *puVar13;
  uint *unaff_r5;
  uint *unaff_r6;
  uint *puVar14;
  uint **unaff_r7;
  uint **ppuVar15;
  uint **ppuVar16;
  uint *unaff_lr;
  char cVar17;
  char cVar18;
  bool bVar19;
  undefined8 uVar20;
  undefined1 auStack_1a [2];
  uint *puStack_18;
  
  puStack_18 = param_4;
  iVar3 = 0;
  if ((param_2 == (uint *)0x0) || (iVar3 = func_0x0ca4ed90(param_2,_DAT_0cb748d8,8), iVar3 != 0)) {
    cVar17 = iVar3 < 0;
    cVar18 = '\0';
    puVar1 = param_3;
  }
  else {
    bVar19 = ((uint)param_4 & 0xffff) == 0x70;
    unaff_r6 = param_4;
    if (bVar19) {
      unaff_r6 = (uint *)(uint)(ushort)*param_3;
    }
    if (!bVar19) {
      unaff_r6 = (uint *)(uint)(byte)*param_3;
    }
    iVar3 = func_0x0cb5fbc8(*(int *)*_DAT_0cb748dc + 8,param_2[2]);
    cVar17 = iVar3 < 0;
    cVar18 = '\0';
    if (iVar3 != 0) {
      cVar18 = SBORROW4((int)unaff_r6,0x1a);
      cVar17 = (int)((int)unaff_r6 + -0x1a) < 0;
      if ((unaff_r6 < (uint *)0x1b) &&
         (cVar17 = '\0', (int)((_DAT_0cb748e0 >> ((uint)unaff_r6 & 0xff)) << 0x1f) < 0)) {
        unaff_r6 = (uint *)func_0x0cb5ffa4(0x10,8);
        uVar5 = _DAT_0cb748e8;
        uVar12 = (uint)*(ushort *)((int)unaff_r6 + 2);
        cVar18 = SCARRY4((int)unaff_r6,4);
        *(undefined4 *)((int)unaff_r6 + uVar12 + 4) = _DAT_0cb748e4;
        *(undefined4 *)((int)unaff_r6 + uVar12 + 8) = uVar5;
        *(byte *)((int)unaff_r6 + uVar12 + 0xd) =
             (byte)((ushort)*(undefined2 *)(param_2[3] + 8) >> 8);
        *(byte *)((int)unaff_r6 + uVar12 + 0xc) = (byte)*(undefined2 *)(param_2[3] + 8);
        *(byte *)((int)unaff_r6 + uVar12 + 0xf) =
             (byte)((ushort)*(undefined2 *)(param_2[3] + 10) >> 8);
        *(byte *)((int)unaff_r6 + uVar12 + 0xe) = (byte)*(undefined2 *)(param_2[3] + 10);
        *(byte *)((int)unaff_r6 + uVar12 + 0x11) =
             (byte)((ushort)*(undefined2 *)(param_2[3] + 0xc) >> 8);
        *(byte *)((int)unaff_r6 + uVar12 + 0x10) = (byte)*(undefined2 *)(param_2[3] + 0xc);
        *(byte *)((int)unaff_r6 + uVar12 + 0x13) =
             (byte)((ushort)*(undefined2 *)(param_2[3] + 0xe) >> 8);
        *(byte *)((int)unaff_r6 + uVar12 + 0x12) = (byte)*(undefined2 *)(param_2[3] + 0xe);
        func_0x0cb74760(param_2[2],5,(byte *)((int)unaff_r6 + uVar12 + 9));
        cVar17 = '\0';
        func_0x0cb724e8(unaff_r6,*(ushort *)(param_2[2] + 0x26) | 0x50000);
      }
    }
    unaff_lr = (uint *)0xcb748c7;
    puVar1 = (uint *)param_2[3];
    unaff_r4 = param_2;
    unaff_r5 = param_3;
    unaff_r7 = &puStack_18;
    register0x00000054 = (BADSPACEBASE *)&puStack_18;
  }
  *(uint **)((int)register0x00000054 + -4) = (uint *)unaff_r7;
  *(uint **)((int)register0x00000054 + -4) = *(uint **)((int)register0x00000054 + -4);
  puVar2 = (uint *)*_LAB_0ca57f9c;
  puVar14 = *(uint **)((int)register0x00000054 + -4);
  if (puVar1 == (uint *)0x0) {
    return puVar2;
  }
  *(uint **)((int)register0x00000054 + -4) = unaff_lr;
  *(uint **)((int)register0x00000054 + -8) = puVar14;
  ppuVar15 = (uint **)((int)register0x00000054 + -0xc);
  *ppuVar15 = unaff_r5;
  ppuVar16 = (uint **)((int)register0x00000054 + -0x10);
  *ppuVar16 = unaff_r4;
  iVar3 = func_0x0ca57a5c();
  if (iVar3 == 0) {
    puVar13 = (uint *)0xca56dc5;
    uVar20 = func_0x0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar3 = (int)((ulonglong)uVar20 >> 0x20);
    puVar14 = (uint *)uVar20;
    if (cVar17 != cVar18) {
      *(char *)((int)register0x00000054 + -2) = (char)uVar20;
      goto code_r0x0ca56e66;
    }
    *(uint **)((int)register0x00000054 + -0x14) = (uint *)0xca56dc5;
    *(uint ***)((int)register0x00000054 + -0x18) = ppuVar16;
    *(uint **)((int)register0x00000054 + -0x1c) = unaff_r6;
    *(uint **)((int)register0x00000054 + -0x20) = puVar2;
    *(uint **)((int)register0x00000054 + -0x24) = puVar1;
    ppuVar15 = (uint **)((int)register0x00000054 + -0x28);
    *ppuVar15 = extraout_r3_01;
    puVar13 = (uint *)(puVar14[1] & 0xfffffffc);
    if ((puVar14[1] & 1) == 0) {
      if ((uint *)0xf < puVar13) {
        puVar1 = (uint *)puVar14[3];
        puVar2 = (uint *)puVar1[2];
        if (puVar2 != puVar14) goto LAB_0ca56e2e;
        puVar1 = (uint *)puVar1[1];
        if (puVar13 < (uint *)((uint)puVar1 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar1 = (uint *)puVar2[2];
        if (puVar1 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar3 = (int)((ulonglong)uVar20 >> 0x20);
        *(byte **)(iVar3 + 0x14) = (byte *)(*(int *)(iVar3 + 0x14) + (int)puVar13);
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        puVar1 = *(uint **)((int)uVar20 + 4);
        if (*(uint **)(iVar3 + 0xc) < puVar1) {
          *(uint **)(iVar3 + 0xc) = puVar13;
        }
        return puVar1;
      }
      func_0x0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *)0x7 < puVar13) {
      puVar1 = (uint *)(*(int *)(iVar3 + 8) + 1);
      *(uint **)(iVar3 + 8) = puVar1;
      *(byte **)(iVar3 + 0x10) = (byte *)(*(int *)(iVar3 + 0x10) + (int)puVar13);
      return puVar1;
    }
    do {
      func_0x0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      func_0x0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar20 = func_0x0ca3dfe4(0x2ccfdb94,0x4c);
      puVar13 = extraout_r3_02;
LAB_0ca56e3e:
      unaff_r6 = (uint *)puVar1[3];
      cVar17 = SBORROW4((int)unaff_r6,(int)puVar2);
      if (unaff_r6 == puVar2) {
        if (puVar1[1] < 4) goto LAB_0ca56e04;
        puVar1 = (uint *)(puVar1[1] & 0xfffffffc);
        cVar17 = SBORROW4((int)puVar1,(int)puVar13);
        if (puVar13 <= puVar1) goto LAB_0ca56e04;
        func_0x0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar18 = '\0';
      puVar13 = (uint *)0xca56e63;
      uVar20 = func_0x0ca3dfe4(0x2ccfdb94);
      ppuVar16 = ppuVar15;
      if (cVar18 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar3 = (int)((ulonglong)uVar20 >> 0x20);
      puVar14 = (uint *)uVar20;
      ppuVar16[-1] = puVar13;
      ppuVar16[-2] = (uint *)ppuVar16;
      ppuVar16[-3] = unaff_r6;
      ppuVar16[-4] = puVar2;
      ppuVar16[-5] = puVar1;
      puVar1 = (uint *)0x0;
      ppuVar15 = ppuVar16 + -0x14;
      ppuVar16[-0x13] = (uint *)0x0;
      ppuVar16[-0x12] = (uint *)0x0;
      ppuVar16[-0x11] = (uint *)0x0;
      ppuVar16[-0x10] = (uint *)0x0;
      ppuVar16[-0xf] = (uint *)0x0;
      ppuVar16[-0xe] = (uint *)0x0;
      ppuVar16[-0x14] = (uint *)0x0;
      func_0x0ca56f38(iVar3);
      func_0x0ca572b0(iVar3,0xca56dc9,ppuVar16 + -0x14);
      iVar9 = *(int *)(iVar3 + 0x14);
      ppuVar16[-0x10] = ppuVar16[-0x10] + 0x5c;
      iVar11 = *(int *)(iVar3 + 0x18);
      uVar5 = *(undefined4 *)(iVar3 + 0x164);
      ppuVar16[-0x14] = (uint *)(iVar9 + 0x170);
      ppuVar16[-0xe] = (uint *)(iVar11 + 0x170);
      func_0x0ca56148(ppuVar16 + -0xd,uVar5);
      iVar3 = (int)ppuVar16[-0x10] + (int)ppuVar16[-0xf];
      cVar17 = SBORROW4(iVar3,(int)ppuVar16[-0x14]);
      ppuVar16[-0x10] = (uint *)((int)ppuVar16[-0x10] - (int)ppuVar16[-8]);
      ppuVar16[-0xf] = (uint *)((int)ppuVar16[-8] + (int)ppuVar16[-0xf]);
      if ((uint *)iVar3 == ppuVar16[-0x14]) {
        puVar1 = ppuVar16[-0x13];
        puVar2 = ppuVar16[-0x12];
        puVar13 = ppuVar16[-0x11];
        *puVar14 = (uint)ppuVar16[-0x14];
        puVar14[1] = (uint)puVar1;
        puVar14[2] = (uint)puVar2;
        puVar14[3] = (uint)puVar13;
        puVar1 = ppuVar16[-0xf];
        puVar2 = ppuVar16[-0xe];
        puVar14[4] = (uint)ppuVar16[-0x10];
        puVar14[5] = (uint)puVar1;
        puVar14[6] = (uint)puVar2;
        return puVar14;
      }
      uVar5 = func_0x0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar2 = (uint *)0x0;
      if (cVar17 == '\0') {
        ppuVar16[-0x15] = (uint *)0xca56ef3;
        ppuVar16[-0x16] = (uint *)(ppuVar16 + -0x14);
        ppuVar16[-0x17] = (uint *)0x0;
        func_0x0ca5553c(uVar5,ppuVar16 + -0x1f);
        ppuVar16[-0x22] = ppuVar16[-0x1b];
        ppuVar16[-0x23] = ppuVar16[-0x1e];
        ppuVar16[-0x24] = ppuVar16[-0x1d];
        ppuVar16[-0x25] = ppuVar16[-0x1f];
        ppuVar16[-0x26] = ppuVar16[-0x1c];
        puVar1 = (uint *)func_0x0ca4ef40(0x1804,0,_DAT_0ca56f34,_DAT_0ca56f30);
        return puVar1;
      }
    } while( true );
  }
  puVar14 = *ppuVar16;
  puVar13 = *ppuVar15;
  *(uint **)((int)register0x00000054 + -4) = *(uint **)((int)register0x00000054 + -4);
  *(uint **)((int)register0x00000054 + -8) = *(uint **)((int)register0x00000054 + -8);
  *ppuVar15 = unaff_r6;
  *(uint **)((int)register0x00000054 + -0x10) = puVar13;
  *(uint **)((int)register0x00000054 + -0x14) = puVar14;
  ppuVar16 = (uint **)((int)register0x00000054 + -0x38);
  if ((puVar2[0x59] != 0) && (puVar14 = (uint *)func_0x0ca55ee0(), -1 < (int)puVar14)) {
    return puVar14;
  }
  iVar3 = func_0x0ca42594(puVar2);
  if (iVar3 < 0) {
    puVar14 = (uint *)func_0x0ca3dfe4(_DAT_0ca56d28,0x8e,0);
    pbVar6 = extraout_r2;
    uVar12 = extraout_r3;
LAB_0ca56ca6:
    *(uint **)(pbVar6 + 8) = puVar14;
    puVar14[2] = uVar12;
    puVar14[3] = (uint)pbVar6;
  }
  else {
    func_0x0ca5690c(puVar2,puVar1);
    uVar12 = puVar1[-1];
    unaff_r6 = (uint *)(uVar12 & 1);
    if (unaff_r6 == (uint *)0x0) {
      func_0x0cbbb510(ppuVar16,0,0x20);
      func_0x0c9e8620(0,ppuVar16,8,0);
      *(uint **)((int)register0x00000054 + -0x60) = puVar1;
      *(uint **)((int)register0x00000054 + -0x40) = *(uint **)((int)register0x00000054 + -0x1c);
      *(uint **)((int)register0x00000054 + -0x44) = *(uint **)((int)register0x00000054 + -0x20);
      *(uint **)((int)register0x00000054 + -0x48) = *(uint **)((int)register0x00000054 + -0x24);
      *(uint **)((int)register0x00000054 + -0x4c) = *(uint **)((int)register0x00000054 + -0x28);
      *(uint **)((int)register0x00000054 + -0x50) = *(uint **)((int)register0x00000054 + -0x2c);
      *(uint **)((int)register0x00000054 + -0x54) = *(uint **)((int)register0x00000054 + -0x30);
      *(uint **)((int)register0x00000054 + -0x58) = *(uint **)((int)register0x00000054 + -0x34);
      *(uint **)((int)register0x00000054 + -0x5c) = *ppuVar16;
      func_0x0c9ef2d8(0x1800,0,_DAT_0ca56d20,_DAT_0ca56d1c);
      iVar3 = func_0x0ca42720(puVar2);
      if (iVar3 < 0) goto LAB_0ca56cc4;
      puVar1 = (uint *)func_0x0ca3dfe4(_DAT_0ca56d28,0xae,_DAT_0ca56d24);
      return puVar1;
    }
    puVar1[-1] = uVar12 & 0xfffffffe;
    uVar12 = uVar12 & 0xfffffffc;
    puVar14 = puVar1 + -2;
    puVar2[7] = puVar2[7] - uVar12;
    puVar13 = (uint *)((int)puVar14 + uVar12);
    uVar7 = puVar13[1];
    if ((int)(uVar7 << 0x1e) < 0) goto LAB_0ca56cce;
    unaff_r6 = (uint *)(uVar7 << 0x1f);
    if ((int)unaff_r6 < 0) {
      *puVar13 = uVar12;
      puVar13[1] = uVar7 | 2;
    }
    else {
      uVar7 = uVar7 & 0xfffffffc;
      unaff_r6 = (uint *)((int)puVar13 + uVar7);
      if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
      if (*(uint *)((int)puVar13 + uVar7) != uVar7) goto LAB_0ca56cd8;
      if (puVar13[3] == 0) goto LAB_0ca56d04;
      uVar8 = puVar13[2];
      *(uint *)(puVar13[3] + 8) = uVar8;
      if (uVar8 != 0) {
        *(uint *)(uVar8 + 0xc) = puVar13[3];
      }
      uVar12 = uVar12 + uVar7;
      puVar1[-1] = puVar1[-1] & 3 | uVar12;
      *unaff_r6 = uVar12;
      puVar13 = unaff_r6;
    }
    if ((int)(puVar1[-1] << 0x1e) < 0) {
      puVar14 = (uint *)((int)puVar14 - puVar1[-2]);
      unaff_r6 = (uint *)(puVar14[1] << 0x1f);
      uVar7 = puVar14[1] & 0xfffffffc;
      if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
      if (puVar1[-2] != uVar7) goto LAB_0ca56ce2;
      if (puVar14[3] == 0) goto LAB_0ca56d0c;
      uVar8 = puVar14[2];
      *(uint *)(puVar14[3] + 8) = uVar8;
      if (uVar8 != 0) {
        *(uint *)(uVar8 + 0xc) = puVar14[3];
      }
      uVar12 = uVar12 + uVar7;
      puVar14[1] = puVar14[1] & 3 | uVar12;
      *puVar13 = uVar12;
    }
    uVar12 = puVar14[1];
    uVar7 = uVar12 & 0xfffffffc;
    if (uVar7 < 0x10) goto LAB_0ca56cec;
    if ((int)(uVar12 << 0x1f) < 0) goto LAB_0ca56cf8;
    if (uVar7 < 0x400000) {
      iVar9 = (0x1f - LZCOUNT(uVar12 >> 4)) * 0x10;
      iVar3 = iVar9 + 0x2c;
    }
    else {
      iVar3 = 0x14c;
      iVar9 = 0x120;
    }
    pbVar10 = (byte *)(iVar9 + (int)puVar2);
    uVar20 = CONCAT44((byte *)(iVar3 + (int)puVar2),puVar14);
    pbVar4 = (byte *)(iVar3 + (int)puVar2);
    pbVar6 = *(byte **)(pbVar10 + 0x34);
    if (*(byte **)(pbVar10 + 0x34) == (byte *)0x0) {
      uVar5 = 0;
      goto LAB_0ca56d14;
    }
    while ((*(uint *)(pbVar6 + 4) != 0 && ((*(uint *)(pbVar6 + 4) & 0xfffffffc) < uVar7))) {
      uVar12 = 0;
      if (*(byte **)(pbVar6 + 8) == (byte *)0x0) goto LAB_0ca56ca6;
      pbVar4 = pbVar6;
      pbVar6 = *(byte **)(pbVar6 + 8);
    }
    *(uint **)(pbVar4 + 8) = puVar14;
    puVar14[2] = (uint)pbVar6;
    puVar14[3] = (uint)pbVar4;
    *(uint **)(pbVar6 + 0xc) = puVar14;
  }
  while (puVar1 = (uint *)func_0x0ca42720(puVar2), (int)puVar1 < 0) {
    func_0x0ca3dfe4(_DAT_0ca56d28,0x105,0);
LAB_0ca56cc4:
    func_0x0ca3dfe4(_DAT_0ca56d28,0xad,unaff_r6);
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
    uVar20 = func_0x0ca3dfe4(_DAT_0ca56d28,0xf2);
    uVar5 = extraout_r2_00;
    pbVar10 = extraout_r3_00;
LAB_0ca56d14:
    iVar3 = (int)uVar20;
    *(int *)(pbVar10 + 0x34) = iVar3;
    *(undefined4 *)(iVar3 + 8) = uVar5;
    *(int *)(iVar3 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
  }
  return puVar1;
}


