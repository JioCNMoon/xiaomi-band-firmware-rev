// get_wrap @ 0xc3c4854  (thumb)

void get_wrap(undefined4 param_1,int *param_2)

{
  char cVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  uint uVar5;
  undefined1 *puVar6;
  int *piVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  short sVar15;
  short sVar16;
  short sVar17;
  short sVar18;
  short sVar19;
  short sVar20;
  short sVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  byte *pbVar25;
  int iVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  int iVar29;
  uint uVar30;
  int iVar31;
  uint uVar32;
  int iVar33;
  short *psVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  byte bVar39;
  int iVar40;
  int iVar41;
  short *psVar42;
  int iVar43;
  undefined2 *puVar44;
  int iVar45;
  int iVar46;
  uint uVar47;
  short *psVar48;
  uint *puVar49;
  int *piVar50;
  uint uVar51;
  ushort uVar52;
  bool bVar53;
  int iStack_1e4;
  uint uStack_1dc;
  uint uStack_1d4;
  uint uStack_1d0;
  uint uStack_1c8;
  int iStack_1c4;
  int iStack_1c0;
  uint uStack_1bc;
  uint uStack_1b8;
  uint uStack_1b4;
  undefined1 auStack_1ac [8];
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  short sStack_19c;
  short sStack_19a;
  short sStack_194;
  short sStack_192;
  short sStack_190;
  short sStack_18e;
  short sStack_18c;
  short sStack_18a;
  short sStack_188;
  short sStack_186;
  undefined4 uStack_184;
  short sStack_180;
  short sStack_17e;
  byte bStack_179;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 *puStack_170;
  undefined4 *puStack_16c;
  undefined4 *puStack_168;
  undefined4 uStack_164;
  int iStack_160;
  undefined1 auStack_15c [2];
  byte bStack_15a;
  byte bStack_159;
  undefined2 uStack_154;
  undefined2 uStack_152;
  char cStack_150;
  char cStack_14f;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  short sStack_140;
  short sStack_13e;
  undefined1 uStack_13c;
  undefined1 *puStack_120;
  int iStack_11c;
  uint uStack_118;
  short *psStack_114;
  undefined4 *puStack_110;
  undefined4 *puStack_108;
  short *psStack_fc;
  short *psStack_f8;
  undefined4 uStack_ec;
  short *psStack_e8;
  int iStack_e0;
  int *piStack_dc;
  undefined4 uStack_d8;
  short *psStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  short *psStack_c8;
  undefined1 **ppuStack_c0;
  short sStack_bc;
  short sStack_ba;
  undefined4 *puStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_a4;
  int iStack_a0;
  int iStack_98;
  int *piStack_94;
  short sStack_88;
  undefined2 uStack_86;
  undefined4 uStack_84;
  uint uStack_80;
  undefined4 *puStack_7c;
  undefined4 *puStack_78;
  undefined4 *puStack_74;
  undefined4 *puStack_70;
  short *psStack_64;
  short *psStack_60;
  undefined4 uStack_54;
  uint uStack_50;
  uint uStack_48;
  int iStack_44;
  
  bVar39 = *(byte *)(param_2 + 2);
  iVar22 = func_0x0c1c098c(0x2c6ed188);
  if (iVar22 != 1) {
    return;
  }
  bVar39 = bVar39 & 0x7f;
  iVar22 = *param_2;
  if (bVar39 == 1) {
    func_0x0c1b9f2c(uRam200bf388,&sStack_88);
    sVar9 = sStack_88 - *(short *)(iVar22 + 0x14);
    sStack_88 = sVar9;
    sVar8 = func_0x0c1c076c(iVar22);
    uVar23 = func_0x0c1d20a4(iVar22,(int)(short)(sVar8 + sVar9));
    if (*(ushort *)(iVar22 + 0x7c) == uVar23) {
      return;
    }
    get_key(iVar22,uVar23 & 0xffff);
    get_key(iVar22,*(undefined2 *)(iVar22 + 0x7c));
    *(short *)(iVar22 + 0x7c) = (short)uVar23;
    func_0x0c1c0ad4(iVar22,0x1d,0);
    return;
  }
  if (bVar39 == 8) {
    get_key(iVar22,*(undefined2 *)(iVar22 + 0x7c));
    *(undefined2 *)(iVar22 + 0x7c) = 0x7fff;
    return;
  }
  if (bVar39 == 0x2b) {
    func_0x0c1bb0da(iVar22);
    return;
  }
  if (bVar39 == 0x14) {
    iVar24 = (int)*(short *)(iVar22 + 100);
    if ((int)*(short *)(iVar22 + 100) < (int)*(short *)(iVar22 + 0x58)) {
      iVar24 = (int)*(short *)(iVar22 + 0x58);
    }
    if (iVar24 < *(short *)(iVar22 + 0x4c)) {
      iVar24 = (int)*(short *)(iVar22 + 0x4c);
    }
    if (iVar24 < *(short *)(iVar22 + 0x40)) {
      iVar24 = (int)*(short *)(iVar22 + 0x40);
    }
    func_0x0c1c1308(param_2,iVar24);
    return;
  }
  if (bVar39 == 0x2e) {
    puVar44 = (undefined2 *)param_2[4];
    iVar24 = func_0x0c1bb002(iVar22);
    *puVar44 = (short)((uint)*(ushort *)(iVar22 + 0x84) * iVar24 >> 8);
    iVar24 = func_0x0c1bb024(iVar22);
    puVar44[1] = (short)((uint)*(ushort *)(iVar22 + 0x86) * iVar24 >> 8);
    return;
  }
  if (bVar39 != 0x16) {
    return;
  }
  pbVar25 = (byte *)func_0x0c1c12d0(param_2);
  iVar24 = iVar22 + 0x14;
  if (((*(byte *)(iVar22 + 0x94) & 1) != 0) && (-1 < (int)((uint)*(byte *)(iVar22 + 0x94) << 0x1d)))
  {
    sVar8 = *(short *)(iVar22 + 0x18);
    sVar9 = *(short *)(iVar22 + 0x14);
    sVar11 = *(short *)(iVar22 + 0x1a);
    sVar10 = *(short *)(iVar22 + 0x16);
    iVar26 = func_0x0c474806(*(undefined4 *)(iVar22 + 8));
    sVar12 = (short)(iVar26 << 1);
    sVar8 = ((sVar8 + 1) - sVar9) + sVar12;
    sVar12 = sVar12 + ((sVar11 + 1) - sVar10);
    if (((int)*(short *)(iVar22 + 0x90) != (int)sVar8) ||
       ((int)*(short *)(iVar22 + 0x92) != (int)sVar12)) {
      FUN_0c3bc914(iVar22);
      *(short *)(iVar22 + 0x90) = sVar8;
      *(short *)(iVar22 + 0x92) = sVar12;
      uVar27 = func_0x0c1ea974((int)sVar8,(int)sVar12,5);
      *(undefined4 *)(iVar22 + 0x8c) = uVar27;
    }
    if (*(int *)(iVar22 + 0x8c) == 0) {
      func_0x0c1d97ec(2,0x2c6bde47,0xc51,0x2c74e4ba,0x2c74e345);
    }
    if (*(int *)(iVar22 + 0x8c) != 0) {
      if (-1 < (int)((uint)*(byte *)(iVar22 + 0x94) << 0x1e)) {
LAB_0c3c4d34:
        func_0x0c1ba580(&uStack_d8,iVar24);
        uVar27 = func_0x0c474806(*(undefined4 *)(iVar22 + 8));
        func_0x0c1d79fc(&uStack_d8,uVar27,uVar27);
        func_0x0c1c3df4(&sStack_88);
        func_0x0c1bab84(iVar22,0,&sStack_88);
        func_0x0c1c6378(pbVar25,&sStack_88,&uStack_d8,*(undefined4 *)(iVar22 + 0x8c));
        return;
      }
      *(byte *)(iVar22 + 0x94) = *(byte *)(iVar22 + 0x94) | 4;
      uVar27 = func_0x0c2e6ca0();
      uVar28 = func_0x0c2e6cc0(*(undefined4 *)(iVar22 + 0x8c));
      iVar26 = FUN_0c3bad90(iVar22,5,*(undefined4 *)(iVar22 + 0x8c),uVar27,uVar28);
      if (iVar26 == 1) {
        *(byte *)(iVar22 + 0x94) = *(byte *)(iVar22 + 0x94) & 0xf9;
        goto LAB_0c3c4d34;
      }
      *(byte *)(iVar22 + 0x94) = *(byte *)(iVar22 + 0x94) & 0xfb;
    }
  }
  uVar27 = *(undefined4 *)(pbVar25 + 0xc);
  iVar26 = func_0x0c1d7a44(&puStack_120,iVar24,uVar27);
  if (iVar26 != 0) {
    *(undefined1 ***)(pbVar25 + 0xc) = &puStack_120;
    sVar9 = func_0x0c1ba6ac(iVar22,0);
    sVar10 = func_0x0c1ba2b8(iVar22,0);
    sVar11 = func_0x0c1ba18c(iVar22,0);
    iVar26 = func_0x0c1bb002(iVar22);
    uVar52 = *(ushort *)(iVar22 + 0x84);
    iVar29 = func_0x0c1bb024(iVar22);
    uVar23 = 0;
    uVar2 = *(ushort *)(iVar22 + 0x86);
    func_0x0c1c3e60(&uStack_d8);
    func_0x0c1bac18(iVar22,0,&uStack_d8);
    func_0x0c1bf0b8(&sStack_88,pbVar25);
    uStack_84 = 0x2c6ed188;
    uStack_80 = 0;
    uStack_50 = 0xffffffff;
    psStack_64 = (short *)0x0;
    psStack_60 = (short *)0x0;
    uStack_54 = 0;
    puStack_70 = &uStack_d8;
    func_0x0c1c0ad4(iVar22,0x1b,&sStack_88);
    uVar30 = func_0x0c1ba69e(iVar22,0);
    iVar31 = func_0x0c1ba6ac(iVar22,0);
    uVar32 = func_0x0c1ba74a(iVar22,0);
    sVar12 = func_0x0c1c076c(iVar22);
    sVar8 = *(short *)(iVar22 + 0x7e);
    if (sVar8 != 0) {
      sVar13 = func_0x0c1bbd02(iVar22);
      iVar45 = (int)sVar8;
      sVar16 = *(short *)(iVar22 + 0x16);
      uStack_164 = (undefined4 *)CONCAT22(uStack_164._2_2_,*(undefined2 *)(iVar22 + 0x14));
      uStack_14c = CONCAT22(uStack_14c._2_2_,*(undefined2 *)(iVar22 + 0x18));
      if ((2 < uVar30) && (0 < iVar31)) {
        if ((uVar32 & 2) == 0) {
          uVar23 = 0;
        }
        else {
          iVar33 = func_0x0c1ba18c(iVar22,0);
          uVar23 = (uint)(iVar33 == 0);
        }
        if (((uVar32 & 1) != 0) && (iVar33 = func_0x0c1ba19a(iVar22,0), iVar33 == 0)) {
          iVar45 = (int)(short)(sVar8 + -1);
        }
      }
      for (; (int)uVar23 < iVar45; uVar23 = (uint)(short)((short)uVar23 + 1)) {
        sVar8 = (short)((int)(((int)((uint)uVar2 * iVar29 * 0x100) >> 0x10) * uVar23) /
                       (int)(*(ushort *)(iVar22 + 0x7e) - 1)) + ((sVar11 + sVar9 + sVar16) - sVar13)
        ;
        uStack_164 = (undefined4 *)CONCAT22(sVar8,(undefined2)uStack_164);
        uStack_14c = CONCAT22(sVar8,(undefined2)uStack_14c);
        uStack_80 = 1;
        uStack_84 = 0x2c6ed188;
        psStack_64 = (short *)&uStack_164;
        psStack_60 = (short *)&uStack_14c;
        uStack_50 = uVar23;
        func_0x0c1c0ad4(iVar22,0x1b,&sStack_88);
        func_0x0c1c1904(pbVar25,&uStack_d8,&uStack_164,&uStack_14c);
        func_0x0c1c0ad4(iVar22,0x1c,&sStack_88);
      }
    }
    sVar8 = *(short *)(iVar22 + 0x80);
    if (sVar8 != 0) {
      iVar29 = (int)sVar8;
      sVar11 = *(short *)(iVar22 + 0x14);
      uStack_164 = (undefined4 *)CONCAT22(*(undefined2 *)(iVar22 + 0x16),(undefined2)uStack_164);
      uStack_14c = CONCAT22(*(undefined2 *)(iVar22 + 0x1a),(undefined2)uStack_14c);
      if ((uVar30 < 3) || (iVar31 < 1)) {
        uVar23 = 0;
      }
      else {
        uVar23 = uVar32 & 4;
        if (uVar23 != 0) {
          iVar31 = func_0x0c1ba2b8(iVar22,0);
          uVar23 = (uint)(iVar31 == 0);
        }
        if (((uVar32 & 8) != 0) && (iVar31 = func_0x0c1ba2c6(iVar22,0), iVar31 == 0)) {
          iVar29 = (int)(short)(sVar8 + -1);
        }
      }
      for (; (int)uVar23 < iVar29; uVar23 = (uint)(short)((short)uVar23 + 1)) {
        sVar8 = (short)((int)(((int)((uint)uVar52 * iVar26 * 0x100) >> 0x10) * uVar23) /
                       (int)(*(ushort *)(iVar22 + 0x80) - 1)) + ((sVar9 + sVar10 + sVar11) - sVar12)
        ;
        uStack_164 = (undefined4 *)CONCAT22(uStack_164._2_2_,sVar8);
        uStack_14c = CONCAT22(uStack_14c._2_2_,sVar8);
        uStack_80 = 2;
        uStack_84 = 0x2c6ed188;
        psStack_64 = (short *)&uStack_164;
        psStack_60 = (short *)&uStack_14c;
        uStack_50 = uVar23;
        func_0x0c1c0ad4(iVar22,0x1b,&sStack_88);
        func_0x0c1c1904(pbVar25,&uStack_d8,&uStack_164,&uStack_14c);
        func_0x0c1c0ad4(iVar22,0x1c,&sStack_88);
      }
    }
    uStack_50 = 0xffffffff;
    psStack_64 = (short *)0x0;
    psStack_60 = (short *)0x0;
    func_0x0c1c0ad4(iVar22,0x1c,&sStack_88);
    *(undefined4 *)(pbVar25 + 0xc) = uVar27;
  }
  set_default(iVar22,pbVar25,0);
  set_default(iVar22,pbVar25,1);
  set_edge_cb(iVar22,pbVar25,2);
  set_edge_cb(iVar22,pbVar25,4);
  cVar1 = *(char *)(iVar22 + 0x89);
  iVar26 = func_0x0c474806(*(undefined4 *)(iVar22 + 8));
  iVar29 = func_0x0c1d7a44(&uStack_184,iVar24,*(undefined4 *)(pbVar25 + 0xc));
  if ((iVar29 != 0) || (iVar26 != 0)) {
    func_0x0c1c3e60(&uStack_164);
    func_0x0c1bac18(iVar22,0x90000,&uStack_164);
    if ((1 < bStack_15a) && (0 < (short)iStack_160)) {
      func_0x0c1c3e1c(&uStack_d8);
      func_0x0c1baae4(iVar22,0x90000,&uStack_d8);
      sVar11 = func_0x0c1ba6ac(iVar22,0);
      sVar9 = func_0x0c1ba2b8(iVar22,0);
      sVar12 = func_0x0c1ba18c(iVar22,0);
      iVar26 = func_0x0c1bb002(iVar22);
      iVar26 = (uint)*(ushort *)(iVar22 + 0x84) * iVar26;
      iStack_1c0._0_2_ = (short)((uint)(iVar26 * 0x100) >> 0x10);
      iVar29 = func_0x0c1bb024(iVar22);
      iVar29 = (uint)*(ushort *)(iVar22 + 0x86) * iVar29;
      uStack_1b4 = iVar29 * 0x100 >> 0x10;
      sVar8 = *(short *)(iVar22 + 0x14);
      sVar10 = func_0x0c1c076c(iVar22);
      sVar10 = (sVar9 + sVar11 + sVar8) - sVar10;
      sVar8 = *(short *)(iVar22 + 0x16);
      sVar9 = func_0x0c1bbd02(iVar22);
      sVar9 = (sVar11 + sVar12 + sVar8) - sVar9;
      iVar31 = func_0x0c1ba64c(iVar22,0x20000);
      iVar45 = (iVar31 - (iVar31 >> 0x1f)) * 0x8000;
      uVar23 = iVar45 >> 0x10;
      iVar31 = func_0x0c1ba65a(iVar22,0x20000);
      func_0x0c1c3e60(&uStack_14c);
      func_0x0c1bac18(iVar22,0,&uStack_14c);
      sVar8 = (short)((uint)iVar45 >> 0x10);
      if ((0 < (short)uStack_148) && (2 < uStack_144._2_1_)) {
        sVar11 = (short)((uVar23 & 0xffff) << 1);
        if (*(short *)(iVar22 + 0x80) != 0) {
          sVar10 = sVar10 + sVar8;
          iStack_1c0._0_2_ = ((short)((uint)iVar26 >> 8) - sVar11) - (short)uStack_148;
        }
        if (*(short *)(iVar22 + 0x7e) != 0) {
          sVar9 = sVar9 + (short)(iVar31 / 2);
          uStack_1b4 = (uint)(short)(((short)((uint)iVar29 >> 8) - sVar11) - (short)uStack_148);
        }
      }
      uVar30 = 0;
      func_0x0c1bf0b8(&sStack_88,pbVar25);
      iVar26 = *(int *)(iVar22 + 0x2c);
      uStack_1bc = 0;
      for (; iVar26 != 0; iVar26 = *(int *)(iVar26 + *(int *)(iVar22 + 0x24))) {
        uVar52 = *(byte *)(iVar26 + 0x1a) & 1;
        if ((*(byte *)(iVar26 + 0x1a) & 1) == 0) {
          while (iVar29 = (int)(short)uVar52, iVar29 < (int)(uint)*(ushort *)(iVar22 + 0x82)) {
            uVar52 = uVar52 + 1;
            iVar29 = (int)*(short *)(*(int *)(iVar26 + 4) + iVar29 * 2);
            if (iVar29 != 0x7fff) {
              uVar30 = uVar30 + 1;
              uStack_1bc = uStack_1bc + iVar29;
            }
          }
          if (uVar30 != 0) {
            if (cVar1 == '\0') {
              uVar32 = uStack_1bc / uVar30;
            }
            else {
              uVar32 = (uint)*(short *)(iVar22 + 0x8a);
            }
            sStack_194 = sVar10 + (short)iStack_1c0;
            iVar29 = iVar22 + ((int)((uint)*(byte *)(iVar26 + 0x1a) << 0x1b) >> 0x1f) * -2;
            sStack_19c = sVar10;
            sStack_19a = func_0x0c1d8286(uVar32,(int)*(short *)(iVar29 + 0x6c),
                                         (int)*(short *)(iVar29 + 0x70),0,uStack_1b4);
            sStack_19a = ((short)uStack_1b4 + sVar9) - sStack_19a;
            uStack_54 = 0x90000;
            puStack_74 = &uStack_d8;
            uStack_84 = 0x2c6ed188;
            uStack_80 = 3;
            puStack_70 = &uStack_164;
            uStack_178 = 0;
            uStack_174 = (undefined4 *)0x0;
            puStack_7c = &uStack_184;
            puStack_78 = (undefined4 *)0x0;
            uStack_50 = 0;
            sStack_192 = sStack_19a;
            uStack_48 = uVar32;
            iStack_44 = iVar26;
            psVar34 = (short *)func_0x0c1d2110(iVar22,((uint)*(byte *)(iVar26 + 0x1a) << 0x1b) >>
                                                      0x1f);
            if (psVar34 == (short *)0x0) {
              sVar11 = 0;
            }
            else {
              sVar11 = *psVar34;
            }
            func_0x0c068350(&puStack_120,0x10,0x2c683dc1,uVar32);
            func_0x0c1d9f40(&sStack_18c,&puStack_120,psStack_d4,(int)sStack_ba,(int)sStack_bc,0x1fff
                            ,0);
            sVar12 = (short)((uVar23 & 0xffff) << 1);
            if ((int)((uint)*(byte *)(iVar26 + 0x1a) << 0x1b) < 0) {
              sVar16 = *(short *)(iVar22 + 0x18);
              sVar13 = func_0x0c1ba2b8(iVar22,0x60000);
              sStack_19c = (sStack_19c - ((short)uStack_148 >> 1)) - sVar8;
              sVar13 = sVar11 + sVar16 + 1 + sVar13;
              sStack_194 = (short)uStack_148 + sStack_194 + 1;
            }
            else {
              sVar16 = *(short *)(iVar22 + 0x14);
              sVar13 = func_0x0c1ba2c6(iVar22,0x60000);
              sVar13 = (((sVar16 - sStack_18c) + -1) - sVar11) - sVar13;
              sStack_19c = ((sStack_19c + -1) - (short)uStack_148) - sVar12;
            }
            sStack_194 = sStack_194 + sVar12;
            psStack_60 = &sStack_194;
            sVar11 = (short)((uint)(((int)sStack_18a - ((int)sStack_18a >> 0x1f)) * 0x8000) >> 0x10)
            ;
            uStack_178 = CONCAT22(sStack_192 - sVar11,sVar13);
            uStack_174 = (undefined4 *)CONCAT22(sStack_192 + sVar11,sVar13 + sStack_18c);
            psStack_64 = &sStack_19c;
            func_0x0c1c0ad4(iVar22,0x1b,&sStack_88);
            uVar27 = *(undefined4 *)(pbVar25 + 0xc);
            *(undefined4 **)(pbVar25 + 0xc) = &uStack_184;
            func_0x0c1c1904(pbVar25,&uStack_164,&sStack_19c,&sStack_194);
            *(undefined4 *)(pbVar25 + 0xc) = uVar27;
            func_0x0c1c5d14(pbVar25,&uStack_d8,&uStack_178,&puStack_120,0);
            func_0x0c1c0ad4(iVar22,0x1c,&sStack_88);
          }
        }
      }
    }
  }
  iVar26 = func_0x0c1d7fe2(iVar22 + 0x24);
  if (iVar26 != 0) goto LAB_0c3c59f4;
  switch(*(byte *)(iVar22 + 0x88) & 7) {
  case 1:
  case 4:
    psVar34 = *(short **)(pbVar25 + 0xc);
    iVar26 = func_0x0c1d7a44(auStack_1ac,iVar24,psVar34);
    if ((iVar26 == 0) ||
       (*(undefined1 **)(pbVar25 + 0xc) = auStack_1ac, *(ushort *)(iVar22 + 0x82) < 2)) break;
    sVar12 = func_0x0c1ba6ac(iVar22,0);
    sVar16 = func_0x0c1ba2b8(iVar22,0);
    sVar13 = func_0x0c1ba18c(iVar22,0);
    iVar26 = func_0x0c1bb002(iVar22);
    uVar52 = *(ushort *)(iVar22 + 0x84);
    iVar29 = func_0x0c1bb024(iVar22);
    sVar8 = *(short *)(iVar22 + 0x14);
    uVar2 = *(ushort *)(iVar22 + 0x86);
    sVar10 = func_0x0c1c076c(iVar22);
    sVar9 = *(short *)(iVar22 + 0x16);
    sVar11 = func_0x0c1bbd02(iVar22);
    iVar31 = func_0x0c1d7a44(&sStack_19c,iVar24,*(undefined4 *)(pbVar25 + 0xc));
    if (iVar31 == 0) break;
    func_0x0c1c3e60(&uStack_184);
    func_0x0c1bac18(iVar22,0x50000,&uStack_184);
    func_0x0c1c3e7c(&uStack_d8);
    func_0x0c1ba83a(iVar22,0x20000,&uStack_d8);
    iVar31 = func_0x0c1ba64c(iVar22,0x20000);
    iVar45 = (iVar31 - (iVar31 >> 0x1f)) * 0x8000;
    iVar33 = iVar45 >> 0x10;
    iVar31 = func_0x0c1ba65a(iVar22,0x20000);
    iVar43 = (iVar31 - (iVar31 >> 0x1f)) * 0x8000;
    iVar35 = iVar43 >> 0x10;
    uVar23 = (uint)sStack_180;
    iVar31 = iVar33;
    if (iVar35 <= iVar33) {
      iVar31 = iVar35;
    }
    uVar32 = (uint)(short)iVar31;
    uVar30 = uVar32;
    if ((int)uVar23 / 2 < (int)uVar32) {
      uVar30 = (uint)bStack_179;
    }
    if ((int)uVar23 / 2 < (int)uVar32) {
      bStack_179 = (byte)uVar30 | 0x10;
    }
    bVar53 = uVar23 == 1;
    if (bVar53) {
      uVar23 = (uint)bStack_179;
    }
    if (bVar53) {
      bStack_179 = (byte)uVar23 | 0x10;
    }
    iVar29 = (int)((uint)uVar2 * iVar29 * 0x100) >> 0x10;
    sVar10 = (sVar16 + sVar12 + sVar8) - sVar10;
    sVar11 = (sVar13 + sVar12 + sVar9) - sVar11;
    uVar23 = (uint)*(ushort *)(iVar22 + 0x82);
    iVar26 = (int)((uint)uVar52 * iVar26 * 0x100) >> 0x10;
    for (piVar50 = *(int **)(iVar22 + 0x2c); piVar50 != (int *)0x0;
        piVar50 = *(int **)((int)piVar50 + *(int *)(iVar22 + 0x24))) {
      uStack_1d0 = *(byte *)((int)piVar50 + 0x1a) & 1;
      if ((*(byte *)((int)piVar50 + 0x1a) & 1) == 0) {
        uStack_184 = piVar50[2];
        sVar8 = (short)uStack_1d0;
        uStack_1a4 = CONCAT22(uStack_1a4._2_2_,sVar8);
        psStack_d4 = (short *)piVar50[2];
        if (-1 < (int)((uint)*(byte *)(iVar22 + 0x88) << 0x1c)) {
          uStack_1d0 = (uint)(short)piVar50[6];
        }
        uStack_1a0._0_2_ = sVar8;
        if ((*(byte *)(iVar22 + 0x88) & 7) == 4) {
          iVar31 = iVar22 + ((int)((uint)*(byte *)((int)piVar50 + 0x1a) << 0x1c) >> 0x1f) * -2;
          uStack_1a0._0_2_ =
               func_0x0c1d8286((int)*(short *)(*piVar50 + uStack_1d0 * 2),
                               (int)*(short *)(iVar31 + 0x74),(int)*(short *)(iVar31 + 0x78),0,
                               iVar26);
        }
        uStack_1a0 = CONCAT22(uStack_1a0._2_2_,(short)uStack_1a0 + sVar10);
        iVar31 = iVar22 + ((int)((uint)*(byte *)((int)piVar50 + 0x1a) << 0x1b) >> 0x1f) * -2;
        sVar8 = func_0x0c1d8286((int)*(short *)(piVar50[1] + uStack_1d0 * 2),
                                (int)*(short *)(iVar31 + 0x6c),(int)*(short *)(iVar31 + 0x70),iVar29
                                ,0);
        uStack_1a0 = CONCAT22(sVar8 + sVar11,(short)uStack_1a0);
        func_0x0c1bf0b8(&puStack_120,pbVar25);
        iStack_11c = 0x2c6ed188;
        uStack_118 = 3;
        uStack_ec = 0x50000;
        puStack_108 = &uStack_184;
        puStack_110 = &uStack_d8;
        uStack_1c8 = 0;
        uStack_1d4 = uStack_1d0;
        uStack_1b8 = uStack_1d0;
        piStack_dc = piVar50;
        sVar8 = uStack_1a0._2_2_;
        sVar9 = uStack_1a0._2_2_;
code_r0x0c3c53bc:
        psVar48 = (short *)(uStack_1c8 & 0xffff);
        psVar42 = (short *)(uint)*(ushort *)(iVar22 + 0x82);
        iStack_1c4._0_2_ = (short)((uint)iVar45 >> 0x10);
        iStack_1e4._0_2_ = (short)((uint)iVar43 >> 0x10);
        if (psVar48 < psVar42) {
          uStack_1a4 = uStack_1a0;
          if ((int)(short)uStack_1a0 <= psVar34[2] + iVar33 + 1) {
            uVar30 = uStack_1c8 & 0xffff;
            iVar31 = uStack_1d0 + (uStack_1c8 & 0xffff);
            uStack_1b8 = (uint)(short)((short)iVar31 -
                                      *(ushort *)(iVar22 + 0x82) * (short)(iVar31 / (int)psVar42));
            iVar31 = uStack_1b8 * 2;
            if ((*(byte *)(iVar22 + 0x88) & 7) == 4) {
              iVar40 = iVar22 + ((int)((uint)*(byte *)((int)piVar50 + 0x1a) << 0x1c) >> 0x1f) * -2;
              iVar37 = (int)*(short *)(iVar40 + 0x78);
              iVar40 = (int)*(short *)(iVar40 + 0x74);
              uVar32 = (int)*(short *)(*piVar50 + uStack_1b8 * 2);
            }
            else {
              iVar40 = 0;
              iVar37 = (int)psVar42 + -1;
              uVar32 = uVar30;
            }
            sVar12 = func_0x0c1d8286(uVar32,iVar40,iVar37,0,iVar26);
            sVar12 = sVar12 + sVar10;
            uStack_1a0 = CONCAT22(uStack_1a0._2_2_,sVar12);
            iVar40 = iVar22 + ((int)((uint)*(byte *)((int)piVar50 + 0x1a) << 0x1b) >> 0x1f) * -2;
            sVar16 = func_0x0c1d8286((int)*(short *)(piVar50[1] + iVar31),
                                     (int)*(short *)(iVar40 + 0x6c),(int)*(short *)(iVar40 + 0x70),
                                     iVar29,0);
            sVar16 = sVar16 + sVar11;
            uStack_1a0 = CONCAT22(sVar16,(short)uStack_1a0);
            if (((int)uVar23 < iVar26) && (psVar48 == (short *)0x0)) {
              sStack_88 = sVar12 - (short)iStack_1c4;
              uStack_86 = sVar16 - (short)iStack_1e4;
              psStack_114 = &sStack_88;
              uStack_84 = CONCAT22(sVar16 + (short)iStack_1e4,sVar12 + (short)iStack_1c4);
              iStack_e0 = (int)*(short *)(piVar50[1] + iVar31);
              psStack_fc = psVar48;
              psStack_f8 = psVar48;
              psStack_e8 = psVar48;
              func_0x0c1c0ad4(iVar22,0x1b,&puStack_120);
            }
            psVar42 = (short *)&uStack_1a4;
            uVar32 = uStack_1b8;
            if ((*psVar34 - iVar33) + -1 <= (int)(short)uStack_1a0) {
              if (psVar48 != (short *)0x0) {
                iVar40 = uStack_1d4 * 2;
                if (iVar26 <= (int)uVar23) {
                  if ((*(short *)(piVar50[1] + uStack_1d4 * 2) != 0x7fff) &&
                     (*(short *)(piVar50[1] + iVar31) != 0x7fff)) {
                    sVar12 = uStack_1a0._2_2_;
                    if (sVar9 < uStack_1a0._2_2_) {
                      sVar9 = uStack_1a0._2_2_;
                    }
                    if (uStack_1a0._2_2_ <= sVar8) {
                      sVar8 = uStack_1a0._2_2_;
                    }
                    if ((int)(short)uStack_1a4 != (int)(short)uStack_1a0) {
                      uStack_1a0._0_2_ = (short)uStack_1a0 + -1;
                      uStack_1a4 = CONCAT22(sVar8,(short)uStack_1a0);
                      if (sVar9 == sVar8) {
                        sVar9 = sVar9 + 1;
                      }
                      uStack_1a0._2_2_ = sVar9;
                      func_0x0c1c1904(pbVar25,&uStack_184,&uStack_1a4,&uStack_1a0);
                      uStack_1a0 = CONCAT22(uStack_1a0._2_2_,(short)uStack_1a0 + 1);
                      sVar9 = sVar12;
                      sVar8 = sVar12;
                    }
                  }
                  goto code_r0x0c3c55f0;
                }
                sStack_194 = (short)uStack_1a4 - (short)iStack_1c4;
                sStack_190 = (short)uStack_1a4 + (short)iStack_1c4;
                sStack_192 = uStack_1a4._2_2_ - (short)iStack_1e4;
                sStack_18e = uStack_1a4._2_2_ + (short)iStack_1e4;
                psStack_e8 = (short *)(uStack_1c8 & 0xffff);
                if (*(short *)(piVar50[1] + uStack_1d4 * 2) == 0x7fff) {
                  psVar42 = (short *)0x0;
                }
                if (*(short *)(piVar50[1] + iVar31) == 0x7fff) {
                  psStack_f8 = (short *)0x0;
                }
                else {
                  psStack_f8 = (short *)&uStack_1a0;
                }
                psStack_114 = &sStack_194;
                iStack_e0 = (int)*(short *)(piVar50[1] + iVar40);
                psStack_fc = psVar42;
                func_0x0c1c0ad4(iVar22,0x1b,&puStack_120);
                if ((*(short *)(piVar50[1] + iVar40) != 0x7fff) &&
                   (*(short *)(piVar50[1] + iVar31) != 0x7fff)) {
                  func_0x0c1c1904(pbVar25,&uStack_184,&uStack_1a4,&uStack_1a0);
                }
                if (((iVar33 != 0) && (iVar35 != 0)) && (*(short *)(piVar50[1] + iVar40) != 0x7fff))
                {
                  func_0x0c1c1a90(pbVar25,&uStack_d8,&sStack_194);
                }
                puVar6 = puStack_120;
                for (iVar40 = 0; iVar40 < (int)(uint)*(ushort *)(piVar50 + 4); iVar40 = iVar40 + 1)
                {
                  puVar49 = (uint *)(iVar40 * 0x14 + piVar50[5]);
                  if (((int)*(short *)((int)puVar49 + 0xe) <= (int)uVar30) &&
                     ((int)uVar30 <= (int)(short)puVar49[4])) {
                    uVar30 = puVar49[1];
                    uVar5 = puVar49[3];
                    uVar51 = *puVar49;
                    uVar47 = puVar49[2];
                    func_0x0c4349c0(&uStack_174,0,0x10);
                    piVar7 = piStack_dc;
                    uStack_178 = uVar51 & 0xffffff | (uint)(byte)uVar30 << 0x18;
                    puStack_170 = (undefined4 *)(uVar47 & 0xffffff | (uint)(byte)uVar5 << 0x18);
                    puStack_16c = (undefined4 *)CONCAT31(puStack_16c._1_3_,0xff);
                    puStack_168 = (undefined4 *)CONCAT22(puStack_168._2_2_,0x102);
                    if ((piStack_dc != (int *)0x0) &&
                       ((1 < *(ushort *)(iVar22 + 0x82) &&
                        (psStack_e8 == (short *)(*(short *)((int)puVar49 + 0xe) + 1))))) {
                      iVar40 = func_0x0c1bb002(iVar22);
                      uVar52 = *(ushort *)(iVar22 + 0x84);
                      iVar37 = func_0x0c1bb024(iVar22);
                      sVar12 = (short)((uint)*(ushort *)(iVar22 + 0x86) * iVar37 >> 8);
                      if (puStack_108 != (undefined4 *)0x0) {
                        sVar12 = sVar12 + *(short *)(puStack_108 + 1);
                      }
                      sVar17 = func_0x0c1ba6ac(iVar22,0);
                      sVar18 = func_0x0c1ba2b8(iVar22,0);
                      sVar19 = func_0x0c1ba18c(iVar22,0);
                      sVar16 = *(short *)(iVar22 + 0x14);
                      sVar20 = func_0x0c1c076c(iVar22);
                      sVar13 = *(short *)(iVar22 + 0x16);
                      sVar21 = func_0x0c1bbd02(iVar22);
                      sVar15 = *(short *)((int)puVar49 + 0xe);
                      iVar37 = (int)(short)(((short)puVar49[4] + 1) - sVar15);
                      sVar14 = (short)((iVar37 * 8 + 4) / 5);
                      psVar42 = (short *)func_0x0c1d9b80((int)sVar14 << 2);
                      if (psVar42 != (short *)0x0) {
                        iVar36 = func_0x0c1d9b80((sVar14 * 3 + 1) * 4);
                        if (iVar36 != 0) {
                          sVar21 = (sVar19 + sVar17 + sVar13) - sVar21;
                          func_0x0c4349c0(&uStack_14c,0,0x14);
                          uStack_14c = *(undefined4 *)(puVar6 + 4);
                          uStack_148 = *(undefined4 *)(puVar6 + 8);
                          uStack_144 = *(undefined4 *)(puVar6 + 0xc);
                          sStack_140 = ((*(short **)(puVar6 + 8))[2] + 1) - **(short **)(puVar6 + 8)
                          ;
                          sStack_13e = (*(short *)(*(int *)(puVar6 + 8) + 6) + 1) -
                                       *(short *)(*(int *)(puVar6 + 8) + 2);
                          uStack_13c = *puVar6;
                          iVar46 = 0;
                          sVar13 = 0;
                          iStack_1c0 = iVar36;
                          goto code_r0x0c3c57be;
                        }
                        func_0x0c1d99dc(psVar42);
                      }
                      sVar12 = func_0x0c1ba19a(iVar22,0);
                      func_0x0c1c35b4(&uStack_14c,(int)*psStack_fc,(int)psStack_fc[1],
                                      (int)*psStack_f8,(int)psStack_f8[1],3);
                      uVar27 = func_0x0c1c191c(&uStack_14c,0);
                      uVar30 = puVar49[1];
                      uVar5 = puVar49[3];
                      if (((char)uVar30 == (char)uVar5) && (*puVar49 == puVar49[2])) {
                        uVar28 = 0;
                      }
                      else {
                        uVar3 = *(undefined2 *)(iVar22 + 0x1a);
                        uVar4 = *(undefined2 *)(iVar22 + 0x16);
                        func_0x0c1ba580(auStack_15c,iVar24);
                        uStack_164 = (undefined4 *)&UNK_0c240509;
                        iStack_160 = CONCAT31(iStack_160._1_3_,3);
                        uStack_154 = uVar4;
                        uStack_152 = uVar3;
                        cStack_150 = (char)uVar30;
                        cStack_14f = (char)uVar5;
                        uVar28 = func_0x0c1c191c(&uStack_164,0);
                      }
                      func_0x0c1c3e7c(&sStack_88);
                      uStack_84 = *puVar49;
                      uStack_80 = uStack_178;
                      puStack_7c = uStack_174;
                      puStack_78 = puStack_170;
                      puStack_74 = puStack_16c;
                      puStack_70 = puStack_168;
                      if ((*puVar49 == puVar49[2]) && ((char)puVar49[3] == (char)puVar49[1])) {
                        uStack_86 = CONCAT11((char)puVar49[3],(undefined1)uStack_86);
                      }
                      sStack_18c = *psStack_fc;
                      sStack_188 = *psStack_f8 + -1;
                      sStack_18a = psStack_f8[1];
                      if (psStack_fc[1] <= psStack_f8[1]) {
                        sStack_18a = psStack_fc[1];
                      }
                      sStack_186 = *(short *)(iVar22 + 0x1a) - sVar12;
                      if (sStack_18c == sStack_188) {
                        sStack_188 = *psStack_f8;
                      }
                      func_0x0c1c1a90(puVar6,&sStack_88,&sStack_18c);
                      func_0x0c1c19b0(uVar27);
                      if (((char)puVar49[1] != (char)puVar49[3]) || (*puVar49 != puVar49[2])) {
                        func_0x0c1c19b0(uVar28);
                      }
                    }
                    break;
                  }
                }
                goto code_r0x0c3c56f8;
              }
              goto code_r0x0c3c55f0;
            }
            goto code_r0x0c3c5612;
          }
        }
        else if ((((int)uVar23 < iVar26) && (psVar42 == psVar48)) &&
                (*(short *)(piVar50[1] + uStack_1b8 * 2) != 0x7fff)) {
          sStack_88 = (short)uStack_1a0 - (short)iStack_1c4;
          uStack_86 = uStack_1a0._2_2_ - (short)iStack_1e4;
          uStack_84 = CONCAT22(uStack_1a0._2_2_ + (short)iStack_1e4,
                               (short)uStack_1a0 + (short)iStack_1c4);
          psStack_fc = (short *)0x0;
          psStack_f8 = (short *)0x0;
          iStack_e0 = (int)*(short *)(piVar50[1] + uStack_1b8 * 2);
          psStack_114 = &sStack_88;
          psStack_e8 = psVar48;
          func_0x0c1c0ad4(iVar22,0x1b,&puStack_120);
          func_0x0c1c1a90(pbVar25,&uStack_d8,&sStack_88);
          func_0x0c1c0ad4(iVar22,0x1c,&puStack_120);
        }
      }
    }
    goto code_r0x0c3c52c6;
  case 2:
    FUN_0c3befe4(iVar22,pbVar25);
    break;
  case 3:
    psVar34 = *(short **)(pbVar25 + 0xc);
    iVar24 = func_0x0c1d7a44(&uStack_164,iVar24,psVar34);
    if (iVar24 == 0) break;
    *(undefined4 **)(pbVar25 + 0xc) = &uStack_164;
    sVar11 = func_0x0c1ba6ac(iVar22,0);
    sVar10 = func_0x0c1ba2b8(iVar22,0);
    sVar12 = func_0x0c1ba18c(iVar22,0);
    iVar24 = func_0x0c1bb002(iVar22);
    iVar26 = (int)((uint)*(ushort *)(iVar22 + 0x84) * iVar24 * 0x100) >> 0x10;
    iVar24 = func_0x0c1bb024(iVar22);
    iVar29 = (int)((uint)*(ushort *)(iVar22 + 0x86) * iVar24 * 0x100) >> 0x10;
    sVar8 = *(short *)(iVar22 + 0x14);
    sVar9 = func_0x0c1c076c(iVar22);
    sVar9 = (sVar10 + sVar11 + sVar8) - sVar9;
    sVar8 = *(short *)(iVar22 + 0x16);
    sVar10 = func_0x0c1bbd02(iVar22);
    sVar10 = (sVar11 + sVar12 + sVar8) - sVar10;
    func_0x0c1c3e60(&puStack_120);
    func_0x0c1bac18(iVar22,0x50000,&puStack_120);
    func_0x0c1c3e7c(&sStack_88);
    func_0x0c1ba83a(iVar22,0x20000,&sStack_88);
    iVar24 = func_0x0c1ba64c(iVar22,0x20000);
    iVar45 = (iVar24 - (iVar24 >> 0x1f)) * 0x8000;
    iVar31 = iVar45 >> 0x10;
    iVar24 = func_0x0c1ba65a(iVar22,0x20000);
    iVar43 = (iVar24 - (iVar24 >> 0x1f)) * 0x8000;
    iVar33 = iVar43 >> 0x10;
    iVar24 = iVar31;
    if (iVar33 <= iVar31) {
      iVar24 = iVar33;
    }
    if ((int)(short)iStack_11c / 2 < (int)(short)iVar24) {
      uStack_118 = uStack_118 | 0x10000000;
    }
    if ((short)iStack_11c == 1) {
      uStack_118 = uStack_118 | 0x10000000;
    }
    for (piVar50 = *(int **)(iVar22 + 0x2c); piVar50 != (int *)0x0;
        piVar50 = *(int **)((int)piVar50 + *(int *)(iVar22 + 0x24))) {
      uVar23 = *(byte *)((int)piVar50 + 0x1a) & 1;
      if ((*(byte *)((int)piVar50 + 0x1a) & 1) == 0) {
        puStack_120 = (undefined1 *)piVar50[2];
        uStack_84 = piVar50[2];
        if (-1 < (int)((uint)*(byte *)(iVar22 + 0x88) << 0x1c)) {
          uVar23 = (uint)(short)piVar50[6];
        }
        uStack_184 = CONCAT22(uStack_184._2_2_,sVar9);
        iVar24 = piVar50[1];
        if (*(short *)(iVar24 + uVar23 * 2) == 10) {
          sVar8 = -0x1fff;
          uStack_178 = 0xe001;
        }
        else {
          iVar35 = iVar22 + ((int)((uint)*(byte *)((int)piVar50 + 0x1a) << 0x1c) >> 0x1f) * -2;
          uStack_178._0_2_ = sVar9;
          sVar8 = func_0x0c1d8286((int)*(short *)(*piVar50 + uVar23 * 2),
                                  (int)*(short *)(iVar35 + 0x74),(int)*(short *)(iVar35 + 0x78),0,
                                  iVar26);
          uStack_178 = CONCAT22(uStack_178._2_2_,sVar8 + sVar9);
          iVar35 = iVar22 + ((int)((uint)*(byte *)((int)piVar50 + 0x1a) << 0x1b) >> 0x1f) * -2;
          sVar8 = func_0x0c1d8286((int)*(short *)(iVar24 + uVar23 * 2),
                                  (int)*(short *)(iVar35 + 0x6c),(int)*(short *)(iVar35 + 0x70),
                                  iVar29,0);
          sVar8 = sVar8 + sVar10;
        }
        uStack_178 = CONCAT22(sVar8,(short)uStack_178);
        func_0x0c1bf0b8(&uStack_d8,pbVar25);
        uStack_a4 = 0x50000;
        uVar52 = 0;
        psStack_d4 = (short *)0x2c6ed188;
        uStack_d0 = 3;
        ppuStack_c0 = &puStack_120;
        psStack_c8 = &sStack_88;
        uStack_1b8 = uVar23;
        piStack_94 = piVar50;
        while( true ) {
          uVar30 = (uint)uVar52;
          uVar32 = (uint)*(ushort *)(iVar22 + 0x82);
          sVar8 = (short)uStack_178;
          sVar11 = uStack_178._2_2_;
          uStack_1bc._0_2_ = (short)((uint)iVar45 >> 0x10);
          iStack_1c0._0_2_ = (short)((uint)iVar43 >> 0x10);
          if (uVar32 <= uVar30) break;
          uStack_184 = uStack_178;
          uVar32 = (uint)(short)((short)(uVar23 + uVar52) -
                                *(ushort *)(iVar22 + 0x82) *
                                (short)((int)(uVar23 + uVar52) / (int)uVar32));
          iVar24 = (int)*(short *)(piVar50[1] + uVar32 * 2);
          if (iVar24 != 0x7fff) {
            iVar35 = iVar22 + ((int)((uint)*(byte *)((int)piVar50 + 0x1a) << 0x1b) >> 0x1f) * -2;
            sVar12 = func_0x0c1d8286(iVar24,(int)*(short *)(iVar35 + 0x6c),
                                     (int)*(short *)(iVar35 + 0x70),iVar29,0);
            iVar24 = iVar22 + ((int)((uint)*(byte *)((int)piVar50 + 0x1a) << 0x1c) >> 0x1f) * -2;
            uStack_178._2_2_ = sVar12 + sVar10;
            sVar12 = func_0x0c1d8286((int)*(short *)(*piVar50 + uVar32 * 2),
                                     (int)*(short *)(iVar24 + 0x74),(int)*(short *)(iVar24 + 0x78),0
                                     ,iVar26);
            uStack_178 = CONCAT22(uStack_178._2_2_,sVar12 + sVar9);
            if (uVar30 != 0) {
              uStack_14c = CONCAT22(sVar11 - (short)iStack_1c0,sVar8 - (short)uStack_1bc);
              uStack_148 = CONCAT22(sVar11 + (short)iStack_1c0,sVar8 + (short)uStack_1bc);
              iStack_a0 = uVar52 - 1;
              puStack_b4 = &uStack_184;
              if (*(short *)(piVar50[1] + uStack_1b8 * 2) == 0x7fff) {
                puStack_b4 = (undefined4 *)0x0;
              }
              puStack_b0 = &uStack_178;
              if (*(short *)(piVar50[1] + uVar32 * 2) == 0x7fff) {
                puStack_b0 = (undefined4 *)0x0;
              }
              iStack_98 = (int)*(short *)(piVar50[1] + uStack_1b8 * 2);
              uStack_cc = &uStack_14c;
              func_0x0c1c0ad4(iVar22,0x1b,&uStack_d8);
              if ((((*(short *)(piVar50[1] + uStack_1b8 * 2) != 0x7fff) &&
                   (*(short *)(piVar50[1] + uVar32 * 2) != 0x7fff)) &&
                  (func_0x0c1c1904(pbVar25,&puStack_120,&uStack_184,&uStack_178), iVar31 != 0)) &&
                 (iVar33 != 0)) {
                func_0x0c1c1a90(pbVar25,&sStack_88,&uStack_14c);
              }
              func_0x0c1c0ad4(iVar22,0x1c,&uStack_d8);
            }
          }
          uVar52 = uVar52 + 1;
          uStack_1b8 = uVar32;
        }
        if ((uVar32 == uVar30) && (*(short *)(piVar50[1] + uStack_1b8 * 2) != 0x7fff)) {
          uStack_148 = CONCAT22(uStack_178._2_2_ + (short)iStack_1c0,
                                (short)uStack_178 + (short)uStack_1bc);
          iStack_a0 = uVar52 - 1;
          puStack_b4 = (undefined4 *)0x0;
          puStack_b0 = (undefined4 *)0x0;
          uStack_14c = CONCAT22(uStack_178._2_2_ - (short)iStack_1c0,
                                (short)uStack_178 - (short)uStack_1bc);
          iStack_98 = (int)*(short *)(piVar50[1] + uStack_1b8 * 2);
          uStack_cc = &uStack_14c;
          func_0x0c1c0ad4(iVar22,0x1b,&uStack_d8);
          func_0x0c1c1a90(pbVar25,&sStack_88,&uStack_14c);
          func_0x0c1c0ad4(iVar22,0x1c,&uStack_d8);
        }
      }
    }
code_r0x0c3c52c6:
    *(short **)(pbVar25 + 0xc) = psVar34;
    break;
  case 5:
    iVar26 = func_0x0c1d7a44(&sStack_18c,iVar24,*(undefined4 *)(pbVar25 + 0xc));
    if (iVar26 != 0) {
      sVar12 = func_0x0c1ba6ac(iVar22,0);
      sVar16 = func_0x0c1ba2b8(iVar22,0);
      sVar13 = func_0x0c1ba18c(iVar22,0);
      iVar26 = func_0x0c1bb002(iVar22);
      uVar52 = *(ushort *)(iVar22 + 0x84);
      iVar29 = func_0x0c1bb024(iVar22);
      iVar29 = (uint)*(ushort *)(iVar22 + 0x86) * iVar29;
      iStack_1c0 = iVar29 * 0x100 >> 0x10;
      sVar9 = *(short *)(iVar22 + 0x14);
      sVar10 = func_0x0c1c076c(iVar22);
      sVar8 = *(short *)(iVar22 + 0x16);
      sVar11 = func_0x0c1bbd02(iVar22);
      sVar11 = (sVar13 + sVar12 + sVar8) - sVar11;
      iVar24 = func_0x0c1d7a44(&uStack_178,iVar24,*(undefined4 *)(pbVar25 + 0xc));
      if (iVar24 != 0) {
        iVar26 = (uint)uVar52 * iVar26;
        iStack_1e4 = iVar26 * 0x100 >> 0x10;
        sVar10 = (sVar12 + sVar16 + sVar9) - sVar10;
        func_0x0c1c3e60(&uStack_164);
        func_0x0c1bac18(iVar22,0x50000,&uStack_164);
        func_0x0c1c3e7c(&sStack_88);
        func_0x0c1ba83a(iVar22,0x20000,&sStack_88);
        iVar24 = func_0x0c1ba64c(iVar22,0x20000);
        iVar31 = (iVar24 - (iVar24 >> 0x1f)) * 0x8000;
        iVar45 = iVar31 >> 0x10;
        iVar24 = func_0x0c1ba65a(iVar22,0x20000);
        iVar24 = (iVar24 - (iVar24 >> 0x1f)) * 0x8000;
        iVar33 = iVar24 >> 0x10;
        func_0x0c1c3e60(&uStack_14c);
        func_0x0c1bac18(iVar22,0,&uStack_14c);
        uStack_1b4._0_2_ = (short)((uint)iVar31 >> 0x10);
        sVar8 = (short)((uint)iVar24 >> 0x10);
        if ((0 < (short)uStack_148) && (2 < uStack_144._2_1_)) {
          if (*(short *)(iVar22 + 0x80) != 0) {
            sVar10 = sVar10 + (short)uStack_1b4;
            iStack_1e4 = (int)(short)(((short)((uint)iVar26 >> 8) - (short)uStack_148) +
                                     (short)uStack_1b4 * -2);
          }
          if (*(short *)(iVar22 + 0x7e) != 0) {
            sVar11 = sVar11 + sVar8;
            iStack_1c0 = (int)(short)(((short)((uint)iVar29 >> 8) - (short)uStack_148) -
                                     (short)(iVar45 << 1));
          }
        }
        iVar24 = iVar45;
        if (iVar33 <= iVar45) {
          iVar24 = iVar33;
        }
        if ((int)(short)iStack_160 / 2 < (int)(short)iVar24) {
          bStack_159 = bStack_159 | 0x10;
        }
        if ((short)iStack_160 == 1) {
          bStack_159 = bStack_159 | 0x10;
        }
        sVar11 = sVar11 + (short)iStack_1c0;
        for (piVar50 = *(int **)(iVar22 + 0x2c); piVar50 != (int *)0x0;
            piVar50 = *(int **)((int)piVar50 + *(int *)(iVar22 + 0x24))) {
          uVar23 = *(byte *)((int)piVar50 + 0x1a) & 1;
          if ((*(byte *)((int)piVar50 + 0x1a) & 1) == 0) {
            sVar9 = *(short *)(iVar22 + 0x82);
            iVar24 = func_0x0c1d9b80((int)sVar9 << 2);
            uVar30 = uVar23;
            if (iVar24 != 0) {
              for (; (int)(short)uVar23 < (int)sVar9; uVar23 = uVar23 + 1) {
                sVar12 = *(short *)(*piVar50 + uVar23 * 2);
                if ((sVar12 != 0x7fff) && (*(short *)(piVar50[1] + uVar23 * 2) != 0x7fff)) {
                  *(short *)(iVar24 + uVar30 * 4) = sVar12;
                  iVar26 = uVar30 * 4;
                  uVar30 = uVar30 + 1 & 0xffff;
                  *(undefined2 *)(iVar24 + iVar26 + 2) = *(undefined2 *)(piVar50[1] + uVar23 * 2);
                }
              }
              if (uVar30 != 0) {
                sVar9 = (short)uVar30;
                func_0x0c065434(iVar24,(int)sVar9,4,&UNK_0c43bd85);
                uStack_1dc = sVar9 * 0xa4;
                if (0x7eff < uStack_1dc) {
                  uStack_1dc = 0x7f00;
                }
                uStack_1dc = uStack_1dc / 0xa4;
                iVar26 = func_0x0c1d9b80(uStack_1dc * 0xa4);
                if (iVar26 != 0) {
                  iStack_1c4 = (int)(short)uStack_1dc;
                  uStack_1dc = ((uStack_1dc + uVar30) - 1) / uStack_1dc;
                  uVar23 = 0;
                  sStack_194 = (short)uStack_1b4;
                  sStack_192 = sVar8;
                  func_0x0c4349c0(&puStack_120,0,0x14);
                  iStack_11c = piVar50[2];
                  uStack_118 = CONCAT31(uStack_118._1_3_,uStack_86._1_1_);
                  uStack_d8 = *(undefined4 *)(pbVar25 + 4);
                  psStack_d4 = *(short **)(pbVar25 + 8);
                  uStack_d0 = *(undefined4 *)(pbVar25 + 0xc);
                  uStack_cc = (undefined4 *)
                              CONCAT22((psStack_d4[3] + 1) - psStack_d4[1],
                                       (psStack_d4[2] + 1) - *psStack_d4);
                  psStack_c8 = (short *)(uint)*pbVar25;
                  while ((uStack_1dc = uStack_1dc & 0xffff, uStack_1dc != 0 &&
                         ((iStack_1c4 <= (int)(uVar30 - uVar23) ||
                          (iStack_1c4 = (int)(short)(uVar30 - uVar23), iStack_1c4 != 0))))) {
                    uVar32 = uVar23;
                    uStack_1d0 = iVar26;
                    for (sVar12 = 0; uVar23 = uVar32, sVar12 < iStack_1c4; sVar12 = sVar12 + 1) {
                      psVar34 = (short *)(iVar24 + uVar32 * 4);
                      iVar29 = iVar22 + ((int)((uint)*(byte *)((int)piVar50 + 0x1a) << 0x1c) >> 0x1f
                                        ) * -2;
                      sVar16 = func_0x0c1d8286((int)*(short *)(iVar24 + uVar32 * 4),
                                               (int)*(short *)(iVar29 + 0x74),
                                               (int)*(short *)(iVar29 + 0x78),0,iStack_1e4);
                      sVar16 = sVar16 + sVar10;
                      psVar42 = *(short **)(pbVar25 + 0xc);
                      sStack_180 = sVar16;
                      if (sVar16 + iVar45 < (int)*psVar42) {
                        uVar23 = (uint)(short)((short)uVar32 + 1);
                      }
                      else {
                        uVar23 = (int)sVar9;
                        if ((int)psVar42[2] < sVar16 - iVar45) break;
                        iVar31 = iVar22 + ((int)((uint)*(byte *)((int)piVar50 + 0x1a) << 0x1b) >>
                                          0x1f) * -2;
                        iVar29 = (int)*(short *)(iVar31 + 0x6c);
                        iVar31 = (int)*(short *)(iVar31 + 0x70);
                        sStack_17e = func_0x0c1d8286((int)psVar34[1],iVar29,iVar31,0,iStack_1c0);
                        sStack_17e = sVar11 - sStack_17e;
                        iVar43 = (int)sStack_17e;
                        sVar13 = (short)uVar32;
                        do {
                          sVar15 = sVar13;
                          uVar23 = (uint)(short)(sVar15 + 1);
                          if (((int)uVar30 <= (int)uVar23) ||
                             (iVar35 = iVar24 + uVar23 * 4,
                             *(short *)(iVar24 + uVar23 * 4) != *psVar34)) break;
                          sVar13 = sVar15 + 1;
                        } while ((int)*(short *)(iVar35 + 2) - (int)*(short *)(iVar35 + -2) <=
                                 (int)(short)piVar50[3]);
                        if ((int)uVar30 < (int)uVar23) break;
                        uStack_184 = CONCAT22(uStack_184._2_2_,sVar16);
                        iVar35 = iVar43;
                        if (uVar32 != (int)sVar15) {
                          sVar16 = func_0x0c1d8286((int)*(short *)(iVar24 + sVar15 * 4 + 2),iVar29,
                                                   iVar31,0,iStack_1c0);
                          iVar35 = (int)(short)(sVar11 - sVar16);
                        }
                        uStack_184 = CONCAT22((short)iVar35,(undefined2)uStack_184);
                        if (((int)psVar42[1] <= iVar43 + iVar33) &&
                           (iVar35 - iVar33 <= (int)psVar42[3])) {
                          iVar29 = func_0x0c1ea444(uStack_1d0,5,&uStack_184,&sStack_194);
                          uStack_1d0 = uStack_1d0 + iVar29 * 4;
                          if (uVar30 == uVar23) break;
                        }
                      }
                      uVar32 = uVar23;
                    }
                    if (uStack_1d0 - iVar26 != 0) {
                      func_0x0c1ebecc(iVar26,(int)(short)(uStack_1d0 - iVar26),&puStack_120,
                                      &uStack_d8);
                    }
                    uStack_1dc = uStack_1dc - 1;
                  }
                  func_0x0c1d99dc(iVar24);
                  func_0x0c1d99dc(iVar26);
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0c3c59f4:
  set_flex_grow(iVar22,pbVar25);
  return;
code_r0x0c3c57be:
  uStack_1b4 = (uint)sVar15;
  if (iVar37 <= sVar13) goto code_r0x0c3c5896;
  if (uStack_1b4 == *(ushort *)(iVar22 + 0x82)) {
    uStack_1b4 = 0;
  }
  if (*(short *)(piVar7[1] + uStack_1b4 * 2) == 0x7fff) {
    if (1 < iVar46) {
      psVar42[iVar46 * 2] = psVar42[(iVar46 + 0x3fffffff) * 2];
      psVar42[iVar46 * 2 + 1] = sVar21 + sVar12;
      iVar41 = (int)(short)((short)iVar46 + 1);
      psVar42[iVar41 * 2] = *psVar42;
      sStack_18c = (short)iVar46 + 2;
      psVar42[iVar41 * 2 + 1] = sVar21 + sVar12;
      iVar46 = (int)sStack_18c;
      iVar41 = func_0x0c1ea444(iStack_1c0,3,psVar42,&sStack_18c);
      iStack_1c0 = iStack_1c0 + iVar41 * 4;
      if (*(short *)(*(int *)(puVar6 + 0xc) + 4) <= psVar42[(iVar46 + 0x3ffffffe) * 2])
      goto code_r0x0c3c5896;
    }
    iVar46 = 0;
  }
  else {
    if ((*(byte *)(iVar22 + 0x88) & 7) == 4) {
      iVar41 = iVar22 + ((int)((uint)*(byte *)((int)piVar7 + 0x1a) << 0x1c) >> 0x1f) * -2;
      iVar38 = (int)*(short *)(iVar41 + 0x78);
      iVar41 = (int)*(short *)(iVar41 + 0x74);
      uVar30 = (int)*(short *)(*piVar7 + uStack_1b4 * 2);
    }
    else {
      iVar41 = 0;
      iVar38 = *(ushort *)(iVar22 + 0x82) - 1;
      uVar30 = uStack_1b4;
    }
    sVar14 = func_0x0c1d8286(uVar30,iVar41,iVar38,0,(int)((uint)uVar52 * iVar40 * 0x100) >> 0x10);
    sVar14 = sVar14 + ((sVar18 + sVar17 + sVar16) - sVar20);
    psVar42[iVar46 * 2] = sVar14;
    sVar15 = **(short **)(puVar6 + 0xc);
    if (sVar14 <= sVar15) {
      *psVar42 = sVar14;
    }
    iVar41 = iVar22 + ((int)((uint)*(byte *)((int)piVar7 + 0x1a) << 0x1b) >> 0x1f) * -2;
    if (sVar14 <= sVar15) {
      iVar46 = 0;
    }
    sVar15 = func_0x0c1d8286((int)*(short *)(piVar7[1] + uStack_1b4 * 2),
                             (int)*(short *)(iVar41 + 0x6c),(int)*(short *)(iVar41 + 0x70),
                             (int)sVar12,0);
    psVar42[iVar46 * 2 + 1] = sVar15 + sVar21;
    sVar15 = (short)iVar46 + 1;
    iVar46 = (int)sVar15;
    if (*(short *)(*(int *)(puVar6 + 0xc) + 4) < psVar42[(sVar15 + 0x3fffffff) * 2])
    goto code_r0x0c3c5896;
  }
  sVar15 = (short)uStack_1b4 + 1;
  sVar13 = sVar13 + 1;
  goto code_r0x0c3c57be;
code_r0x0c3c5896:
  if (1 < iVar46) {
    psVar42[iVar46 * 2] = psVar42[(iVar46 + 0x3fffffff) * 2];
    psVar42[iVar46 * 2 + 1] = sVar21 + sVar12;
    iVar40 = (int)(short)((short)iVar46 + 1);
    psVar42[iVar40 * 2] = *psVar42;
    sStack_18c = (short)iVar46 + 2;
    psVar42[iVar40 * 2 + 1] = sVar21 + sVar12;
    iVar40 = func_0x0c1ea444(iStack_1c0,3,psVar42,&sStack_18c);
    iStack_1c0 = iStack_1c0 + iVar40 * 4;
  }
  uStack_164 = &uStack_178;
  iStack_160 = iVar24;
  func_0x0c4349c0(&sStack_88,0,0x14);
  if ((*puVar49 != puVar49[2]) ||
     (uStack_80._0_1_ = (char)puVar49[3], uVar30 = *puVar49, (char)uStack_80 != (char)puVar49[1])) {
    uStack_80._0_1_ = -1;
    puStack_78 = &uStack_164;
    sStack_88 = CONCAT11(sStack_88._1_1_,2);
    uVar30 = uStack_84;
  }
  uStack_84 = uVar30;
  if (iVar36 != iStack_1c0) {
    func_0x0c1ebecc(iVar36,(int)(short)((short)iStack_1c0 - (short)iVar36),&sStack_88,&uStack_14c);
  }
  func_0x0c1d99dc(iVar36);
  func_0x0c1d99dc(psVar42);
code_r0x0c3c56f8:
  func_0x0c1c0ad4(iVar22,0x1c,&puStack_120);
code_r0x0c3c55f0:
  if (((int)((uint)*(byte *)((int)piVar50 + 0xe) << 0x1f) < 0) &&
     (*(short *)(piVar50[1] + iVar31) == 0x7fff)) {
    uStack_1a0 = uStack_1a4;
    uVar32 = uStack_1d4;
  }
code_r0x0c3c5612:
  uStack_1d4 = uVar32;
  uStack_1c8 = uStack_1c8 + 1;
  goto code_r0x0c3c53bc;
}


