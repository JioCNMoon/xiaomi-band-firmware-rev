// bt_sal_acl_connection_reply @ 0xc1f8161  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 bt_sal_acl_connection_reply(void)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float *pfVar8;
  float *pfVar9;
  undefined4 **ppuVar11;
  undefined4 **ppuVar10;
  uint in_fpscr;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined4 *puStack_178;
  int iStack_174;
  int iStack_170;
  undefined4 *puStack_16c;
  int iStack_168;
  int iStack_164;
  undefined4 *puStack_160;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  undefined4 uStack_104;
  
  puVar2 = _DAT_0c1f846c;
  func_0x0c596e18(&puStack_160,0,0x2c);
  uStack_134 = _DAT_0c1f8450;
  uStack_130 = _DAT_0c1f8454;
  uStack_12c = _DAT_0c1f8458;
  if (*(char *)((int)puVar2 + 3999) == '\0') {
    iVar4 = func_0x0c54c588(_DAT_0c1f8460,&fStack_128,_DAT_0c1f845c);
    if (iVar4 < 1) {
      puStack_160 = _DAT_0c1f8464;
    }
    else {
      func_0x0ca46c20(&fStack_128,_DAT_0c1f8498,&puStack_160);
    }
    func_0x0c596e18(&fStack_128,0,0x28);
    iVar4 = func_0x0c54cb34(_DAT_0c1f8468,&fStack_128,0x28);
    if (0 < iVar4) {
      fStack_15c = fStack_128;
      fStack_158 = fStack_124;
      fStack_154 = fStack_120;
      fStack_150 = fStack_11c;
      fStack_14c = fStack_118;
      fStack_148 = fStack_114;
      fStack_144 = fStack_110;
      fStack_140 = fStack_10c;
      fStack_13c = fStack_108;
      uStack_138 = uStack_104;
    }
    func_0x0c596e18(_DAT_0c1f846c,0,0xfa4);
    puVar13 = _DAT_0c1f8474;
    puVar12 = _DAT_0c1f8470;
    iVar4 = (uint)(0.0 < (float)puStack_160) * (int)(float)puStack_160;
    uVar5 = _DAT_0c1f8474[1];
    uVar6 = _DAT_0c1f8474[2];
    uVar7 = _DAT_0c1f8474[3];
    puVar14 = _DAT_0c1f8474 + 4;
    *_DAT_0c1f8470 = *_DAT_0c1f8474;
    puVar12[1] = uVar5;
    puVar12[2] = uVar6;
    puVar12[3] = uVar7;
    uVar5 = puVar13[5];
    uVar6 = puVar13[6];
    uVar7 = puVar13[7];
    puVar12[4] = *puVar14;
    puVar12[5] = uVar5;
    puVar12[6] = uVar6;
    puVar12[7] = uVar7;
    uVar5 = puVar13[9];
    uVar6 = puVar13[10];
    uVar7 = puVar13[0xb];
    puVar12[8] = puVar13[8];
    puVar12[9] = uVar5;
    puVar12[10] = uVar6;
    puVar12[0xb] = uVar7;
    uVar5 = puVar13[0xd];
    uVar6 = puVar13[0xe];
    puVar12[0xc] = puVar13[0xc];
    puVar12[0xd] = uVar5;
    puVar12[0xe] = uVar6;
    if (iVar4 == 0) {
      bVar1 = true;
      iVar4 = _DAT_0c1f8494;
    }
    else {
      iVar4 = iVar4 * 1000;
      bVar1 = false;
      if (iVar4 != 0) {
        bVar1 = true;
      }
    }
    fStack_128 = (float)((uint)(0.0 < fStack_15c) * (int)fStack_15c);
    fStack_124 = (float)((uint)(0.0 < fStack_158) * (int)fStack_158);
    fStack_120 = (float)((uint)(0.0 < fStack_154) * (int)fStack_154);
    fStack_11c = (float)((uint)(0.0 < fStack_150) * (int)fStack_150);
    fStack_118 = (float)((uint)(0.0 < fStack_14c) * (int)fStack_14c);
    fStack_114 = (float)((uint)(0.0 < fStack_148) * (int)fStack_148);
    fStack_110 = (float)((uint)(0.0 < fStack_144) * (int)fStack_144);
    fStack_10c = (float)((uint)(0.0 < fStack_140) * (int)fStack_140);
    fStack_108 = (float)((uint)(0.0 < fStack_13c) * (int)fStack_13c);
    if (fStack_128 == 0.0) {
      bVar1 = false;
    }
    if (fStack_124 == 0.0) {
      bVar1 = false;
    }
    if (fStack_120 == 0.0) {
      bVar1 = false;
    }
    if (fStack_11c == 0.0) {
      bVar1 = false;
    }
    if (fStack_118 == 0.0) {
      bVar1 = false;
    }
    if (fStack_114 == 0.0) {
      bVar1 = false;
    }
    if (fStack_110 == 0.0) {
      bVar1 = false;
    }
    if (fStack_10c == 0.0) {
      bVar1 = false;
    }
    if (fStack_108 == 0.0) {
      func_0x0c595e30(_DAT_0c1f846c,_DAT_0c1f8478,0x7ac);
      func_0x0c595e30(_DAT_0c1f8480,_DAT_0c1f847c,0x7ac);
    }
    else {
      func_0x0c595e30(_DAT_0c1f846c,_DAT_0c1f8478,0x7ac);
      func_0x0c595e30(_DAT_0c1f8480,_DAT_0c1f847c,0x7ac);
      iVar3 = _DAT_0c1f8484;
      if (bVar1) {
        pfVar8 = &fStack_128;
        iStack_170 = _DAT_0c1f8484 + 4;
        puStack_178 = puVar2;
        iStack_174 = _DAT_0c1f8484;
        *(undefined2 *)(puVar2 + 3) = 0x40;
        puStack_16c = (undefined4 *)(iVar3 + 0xc);
        iStack_168 = iVar3 + 0x10;
        iStack_164 = iVar3 + 0x14;
        pfVar9 = pfVar8;
        ppuVar10 = &puStack_178;
        do {
          ppuVar11 = ppuVar10 + 1;
          func_0x0cb5eaae(0x40,pfVar9 + 3,0xff,pfVar9,*ppuVar10);
          pfVar9 = pfVar9 + 1;
          ppuVar10 = ppuVar11;
        } while (&puStack_16c != ppuVar11);
        *(undefined2 *)(puVar2 + 7) = 100;
        ppuVar10 = &puStack_16c;
        do {
          ppuVar11 = ppuVar10;
          func_0x0cb5eb8c(100,pfVar8 + 6,0xff,pfVar8,*ppuVar11);
          pfVar8 = pfVar8 + 1;
          ppuVar10 = ppuVar11 + 1;
        } while (ppuVar11 + 1 != &puStack_160);
        puVar13 = ppuVar11[0xd];
        fVar16 = (float)VectorUnsignedToFloat(fStack_128,(byte)(in_fpscr >> 0x16) & 3);
        puVar2[0x105] = fStack_128;
        fVar15 = (float)VectorUnsignedToFloat(fStack_124,(byte)(in_fpscr >> 0x16) & 3);
        puVar12 = ppuVar11[0xc];
        puVar14 = ppuVar11[0xe];
        fVar17 = (float)VectorUnsignedToFloat(fStack_120,(byte)(in_fpscr >> 0x16) & 3);
        puVar2[0x107] = fStack_120;
        *(undefined2 *)(puVar2 + 0x108) = 0xff;
        *(undefined2 *)(puVar2 + 0x2f3) = 0xff;
        puVar2[0x2f1] = (uint)(0.0 < fVar15 * (float)puVar13) * (int)(fVar15 * (float)puVar13);
        puVar2[0x2f0] = (uint)(0.0 < fVar16 * (float)puVar12) * (int)(fVar16 * (float)puVar12);
        puVar12 = _DAT_0c1f8480;
        puVar2[0x106] = fStack_124;
        puVar2[0x2f2] = (uint)(0.0 < fVar17 * (float)puVar14) * (int)(fVar17 * (float)puVar14);
        uVar5 = puVar2[1];
        uVar6 = puVar2[2];
        uVar7 = puVar2[3];
        *puVar12 = *puVar2;
        puVar12[1] = uVar5;
        puVar12[2] = uVar6;
        puVar12[3] = uVar7;
        puVar12[4] = puVar12[-0x1e7];
        puVar12[5] = puVar12[-0x1e6];
        puVar12[6] = puVar12[-0x1e5];
        puVar12[7] = puVar12[-0x1e4];
      }
    }
    fVar15 = (float)VectorUnsignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
    uVar5 = 0;
    *_DAT_0c1f8490 = (fVar15 / fRam0c1f8488) / fRam0c1f848c;
    *(undefined2 *)((int)puVar2 + 0xf9e) = 0x101;
  }
  else {
    uVar5 = 0xffffff8e;
  }
  return uVar5;
}


