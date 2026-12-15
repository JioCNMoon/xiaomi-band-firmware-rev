// FUN_0c879b9e @ 0xc879b9e  (thumb)

void FUN_0c879b9e(void)

{
  longlong lVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  ushort uVar4;
  ushort uVar5;
  short sVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined1 *puVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  byte bVar18;
  undefined4 uVar19;
  int iVar20;
  int iVar21;
  undefined4 uVar22;
  int iVar23;
  int iVar24;
  float *pfVar25;
  uint uVar26;
  undefined4 *puVar27;
  int iVar28;
  uint uVar29;
  undefined4 *puVar30;
  undefined4 *unaff_r7;
  int iVar31;
  int iVar32;
  uint uVar33;
  undefined4 *puVar34;
  int unaff_r10;
  uint uVar35;
  uint *puVar36;
  int *piVar37;
  bool bVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  
  uVar8 = func_0x0c596218();
  bVar18 = *(byte *)(unaff_r10 + 0xcc);
  unaff_r7[0x1b] = uVar8;
  if ((((int)((uint)bVar18 << 0x1f) < 0) && ((bVar18 & 2) == 0)) &&
     (*(int *)(unaff_r10 + 0xc4) != 0)) {
    func_0x0c5972e0();
    uVar9 = func_0x0c596740();
    func_0x0c595d98(unaff_r7 + 0x41,uVar9);
    func_0x0c595bc0(unaff_r7 + 0x51);
    unaff_r7[0x55] = uVar8;
    func_0x0c597050();
    unaff_r7[0x58] = *(undefined4 *)(unaff_r10 + 0xc4);
    func_0x0c596a08(uVar8,unaff_r7 + 0x51,unaff_r7 + 0x41);
    return;
  }
  if ((*(byte *)(unaff_r10 + 0xb8) & 7) == 6) {
    unaff_r7[0x19] = unaff_r7[0x1b] + 0x18;
    unaff_r7[0x18] = unaff_r10 + 0x1c;
  }
  else {
    iVar11 = unaff_r7[0x1b];
    puVar34 = (undefined4 *)(iVar11 + 0x18);
    unaff_r7[0x19] = puVar34;
    unaff_r7[0x18] = unaff_r10 + 0x1c;
    iVar10 = func_0x0c595ef8(unaff_r7 + 0x31,unaff_r10 + 0x1c,puVar34);
    if (iVar10 != 0) {
      uVar8 = *(undefined4 *)(iVar11 + 0x1c);
      uVar9 = *(undefined4 *)(iVar11 + 0x20);
      uVar19 = *(undefined4 *)(iVar11 + 0x24);
      unaff_r7[0x41] = *puVar34;
      unaff_r7[0x42] = uVar8;
      unaff_r7[0x43] = uVar9;
      unaff_r7[0x44] = uVar19;
      uVar8 = unaff_r7[0x32];
      uVar9 = unaff_r7[0x33];
      uVar19 = unaff_r7[0x34];
      *puVar34 = unaff_r7[0x31];
      *(undefined4 *)(iVar11 + 0x1c) = uVar8;
      *(undefined4 *)(iVar11 + 0x20) = uVar9;
      *(undefined4 *)(iVar11 + 0x24) = uVar19;
      unaff_r7[0x16] = unaff_r7 + 0x41;
      unaff_r7[0x19] = puVar34;
      uVar8 = func_0x0c596100();
      unaff_r7[0x17] = uVar8;
      unaff_r7[0x51] = uVar8;
      uVar8 = func_0x0c596100();
      unaff_r7[0x13] = uVar8;
      unaff_r7[0x51] = uVar8;
      iVar10 = func_0x0c596100();
      unaff_r7[0x51] = iVar10;
      uVar8 = func_0x0c596890();
      uVar5 = *(ushort *)(unaff_r10 + 0xb4);
      unaff_r7[0x10] = uVar8;
      unaff_r7[0xf] = (uint)uVar5;
      uVar8 = func_0x0c5976c0();
      unaff_r7[0xe] = uVar8;
      uVar5 = *(ushort *)(unaff_r10 + 0xb6);
      uVar8 = func_0x0c597618(0);
      puVar34 = unaff_r7 + 0x51;
      func_0x0c596468(puVar34);
      unaff_r7[0x55] = iVar11;
      func_0x0c596198();
      uVar29 = func_0x0c596100();
      unaff_r7[0x2d] = uVar29;
      unaff_r7[0x1a] = uVar29 & 0xff;
      unaff_r7[0x15] = unaff_r7 + 0x2d;
      uVar9 = func_0x0c596100();
      unaff_r7[0x12] = uVar9;
      unaff_r7[0x2d] = uVar9;
      uVar9 = func_0x0c596100();
      unaff_r7[0x11] = uVar9;
      unaff_r7[0x2d] = uVar9;
      uVar9 = func_0x0c5960f0();
      unaff_r7[0x14] = uVar9;
      iVar11 = func_0x0c596060();
      sVar6 = *(short *)(unaff_r10 + 0xae);
      if (sVar6 != 0) {
        iVar12 = *(int *)(unaff_r10 + 0x20);
        unaff_r7[0x58] = (float)(longlong)*(int *)(unaff_r10 + 0x1c);
        iVar13 = unaff_r7[0x17];
        unaff_r7[0x5a] = (float)(longlong)*(int *)(unaff_r10 + 0x24);
        iVar15 = (int)sVar6;
        if (((uint)unaff_r7[0x1a] < 3) || ((int)unaff_r7[0x12] < 1)) {
          uVar29 = 0;
        }
        else {
          uVar29 = unaff_r7[0x11] & 2;
          if (uVar29 != 0) {
            iVar20 = func_0x0c596100();
            uVar29 = (uint)(iVar20 == 0);
            *(int *)unaff_r7[0x15] = iVar20;
          }
          if ((int)(unaff_r7[0x11] << 0x1f) < 0) {
            iVar20 = func_0x0c596100();
            *(int *)unaff_r7[0x15] = iVar20;
            if (iVar20 == 0) {
              iVar15 = (int)(short)(sVar6 + -1);
            }
          }
        }
        if ((int)uVar29 < iVar15) {
          uVar33 = 0;
          iVar20 = (int)(unaff_r7[0xe] * (uint)uVar5) >> 8;
          iVar21 = iVar20 * uVar29;
          do {
            fVar45 = (float)(longlong)(iVar21 / (int)(*(ushort *)(unaff_r10 + 0xae) - 1)) +
                     (float)(longlong)((iVar13 + iVar10 + iVar12) - iVar11);
            uVar33 = uVar33 + 1;
            unaff_r7[0x59] = fVar45;
            unaff_r7[0x5b] = fVar45;
            FUN_0c877988(uVar8,puVar34);
            iVar21 = iVar21 + iVar20;
          } while ((iVar15 - uVar29 & 0xffff) != uVar33);
        }
      }
      sVar6 = *(short *)(unaff_r10 + 0xb0);
      if (sVar6 != 0) {
        iVar10 = unaff_r7[0x13];
        iVar13 = unaff_r7[0x17];
        iVar15 = (int)sVar6;
        iVar11 = *(int *)(unaff_r10 + 0x1c);
        unaff_r7[0x59] = (float)(longlong)*(int *)(unaff_r10 + 0x20);
        iVar12 = unaff_r7[0x14];
        unaff_r7[0x5b] = (float)(longlong)*(int *)(unaff_r10 + 0x28);
        if (((uint)unaff_r7[0x1a] < 3) || ((int)unaff_r7[0x12] < 1)) {
          uVar29 = 0;
        }
        else {
          uVar29 = unaff_r7[0x11] & 4;
          if (uVar29 != 0) {
            iVar20 = func_0x0c596100();
            uVar29 = (uint)(iVar20 == 0);
            *(int *)unaff_r7[0x15] = iVar20;
          }
          if ((int)(unaff_r7[0x11] << 0x1c) < 0) {
            iVar20 = func_0x0c596100();
            *(int *)unaff_r7[0x15] = iVar20;
            if (iVar20 == 0) {
              iVar15 = (int)(short)(sVar6 + -1);
            }
          }
        }
        if ((int)uVar29 < iVar15) {
          uVar33 = 0;
          iVar20 = (int)(unaff_r7[0x10] * unaff_r7[0xf]) >> 8;
          iVar21 = iVar20 * uVar29;
          do {
            fVar45 = (float)(longlong)(iVar21 / (int)(*(ushort *)(unaff_r10 + 0xb0) - 1)) +
                     (float)(longlong)((iVar13 + iVar10 + iVar11) - iVar12);
            uVar33 = uVar33 + 1;
            unaff_r7[0x58] = fVar45;
            unaff_r7[0x5a] = fVar45;
            FUN_0c877988(uVar8,puVar34);
            iVar21 = iVar21 + iVar20;
          } while ((iVar15 - uVar29 & 0xffff) != uVar33);
        }
      }
      uVar9 = func_0x0c5977c8(unaff_r7[0x1b]);
      func_0x0c595c10(uVar9,unaff_r7[0x5c]);
      func_0x0c595e98(uVar9,*(undefined1 *)(unaff_r7 + 0x60));
      func_0x0c596398(uVar9,uVar8);
      func_0x0c596c58(uVar8);
      func_0x0c597280(uVar9);
      func_0x0c5967b8(uVar9);
      puVar34 = (undefined4 *)unaff_r7[0x16];
      puVar30 = (undefined4 *)unaff_r7[0x19];
      uVar8 = puVar34[1];
      uVar9 = puVar34[2];
      uVar19 = puVar34[3];
      *puVar30 = *puVar34;
      puVar30[1] = uVar8;
      puVar30[2] = uVar9;
      puVar30[3] = uVar19;
    }
    FUN_0c8760a8();
    FUN_0c8760a8();
    FUN_0c876574();
    FUN_0c876574();
  }
  unaff_r7[0x17] = (uint)*(byte *)(unaff_r10 + 0xb9);
  iVar10 = func_0x0c596740();
  iVar11 = func_0x0c595ef8(unaff_r7 + 0x21,unaff_r7[0x18],unaff_r7[0x19]);
  if ((iVar11 != 0) || (iVar10 != 0)) {
    func_0x0c596468(unaff_r7 + 0x31);
    unaff_r7[0x35] = unaff_r7[0x1b];
    func_0x0c596198();
    if ((1 < *(byte *)(unaff_r7 + 0x40)) && (0 < (int)unaff_r7[0x3d])) {
      func_0x0c597250(unaff_r7 + 0x51);
      unaff_r7[0x55] = unaff_r7[0x1b];
      func_0x0c596cb0();
      iVar10 = func_0x0c596100();
      unaff_r7[0x41] = iVar10;
      iVar11 = func_0x0c596100();
      unaff_r7[0x41] = iVar11;
      iVar12 = func_0x0c596100();
      unaff_r7[0x41] = iVar12;
      iVar13 = func_0x0c596890();
      iVar15 = (int)(iVar13 * (uint)*(ushort *)(unaff_r10 + 0xb4)) >> 8;
      iVar13 = func_0x0c5976c0();
      iVar20 = *(int *)(unaff_r10 + 0x1c);
      unaff_r7[0x15] = (int)(iVar13 * (uint)*(ushort *)(unaff_r10 + 0xb6)) >> 8;
      iVar13 = func_0x0c5960f0();
      iVar21 = *(int *)(unaff_r10 + 0x20);
      fVar46 = (float)(longlong)((iVar11 + iVar20 + iVar10) - iVar13);
      iVar11 = func_0x0c596060();
      fVar45 = (float)(longlong)((iVar12 + iVar21 + iVar10) - iVar11);
      uVar8 = func_0x0c597618(0);
      unaff_r7[0x14] = uVar8;
      func_0x0c596468(unaff_r7 + 0x41);
      unaff_r7[0x45] = unaff_r7[0x1b];
      func_0x0c596198();
      if ((0 < (int)unaff_r7[0x4d]) && (2 < *(byte *)(unaff_r7 + 0x50))) {
        fVar42 = (float)(longlong)(int)unaff_r7[0x4d];
        if (*(short *)(unaff_r10 + 0xb0) != 0) {
          fVar46 = fVar46 + fVar42 * 0.5;
          iVar15 = (int)((float)(longlong)iVar15 - fVar42);
        }
        if (*(short *)(unaff_r10 + 0xae) != 0) {
          fVar45 = fVar45 + fVar42 * 0.5;
          unaff_r7[0x15] = (int)((float)(longlong)(int)unaff_r7[0x15] - fVar42);
        }
      }
      unaff_r7[0x1a] = unaff_r10 + 0x34;
      iVar10 = func_0x0c5961e0(unaff_r10 + 0x34);
      if (iVar10 != 0) {
        uVar29 = 0;
        unaff_r7[0x16] = 0;
        unaff_r7[0x12] = unaff_r7 + 0x51;
        do {
          bVar18 = *(byte *)(iVar10 + 0xc0);
          if (-1 < (int)((uint)bVar18 << 0x1f)) {
            if (*(ushort *)(unaff_r10 + 0xb2) != 0) {
              iVar11 = unaff_r7[0x16];
              piVar7 = *(int **)(iVar10 + 4);
              do {
                piVar37 = piVar7 + 1;
                if (*piVar7 != 0x7fff) {
                  iVar11 = iVar11 + *piVar7;
                  uVar29 = uVar29 + 1;
                }
                piVar7 = piVar37;
              } while (*(int **)(iVar10 + 4) + *(ushort *)(unaff_r10 + 0xb2) != piVar37);
              unaff_r7[0x16] = iVar11;
            }
            if (uVar29 != 0) {
              if (unaff_r7[0x17] == 0) {
                uVar33 = (uint)unaff_r7[0x16] / uVar29;
              }
              else {
                uVar33 = *(uint *)(unaff_r10 + 0xbc);
              }
              iVar11 = unaff_r10 + ((int)((uint)bVar18 << 0x1b) >> 0x1f) * -4;
              uVar8 = func_0x0c596828(uVar33,*(undefined4 *)(iVar11 + 0x8c),
                                      *(undefined4 *)(iVar11 + 0x94),0);
              unaff_r7[0x25] = 0;
              unaff_r7[0x26] = 0;
              unaff_r7[0x27] = 0;
              unaff_r7[0x28] = 0;
              unaff_r7[0x34] = 0;
              if ((int)((uint)*(byte *)(iVar10 + 0xc0) << 0x1b) < 0) {
                piVar7 = (int *)(unaff_r10 + 0x6c);
              }
              else {
                piVar7 = (int *)(unaff_r10 + 0x4c);
              }
              puVar34 = unaff_r7 + 0x29;
              iVar11 = *piVar7;
              unaff_r7[0x13] = uVar8;
              func_0x0c595ee0(puVar34,0x10,0x2ccb3144,uVar33);
              unaff_r7[0x58] = puVar34;
              *(byte *)(unaff_r7 + 0x68) = *(byte *)(unaff_r7 + 0x68) | 0x40;
              piVar7 = unaff_r7 + 0x1f;
              func_0x0c596f78(piVar7,puVar34,unaff_r7[0x5c],unaff_r7[99]);
              if ((int)((uint)*(byte *)(iVar10 + 0xc0) << 0x1b) < 0) {
                unaff_r7[0x25] = *(undefined4 *)(unaff_r10 + 0x24);
                iVar12 = func_0x0c596100();
                iVar11 = unaff_r7[0x25] + iVar12 + 1 + iVar11;
                unaff_r7[0x25] = iVar11;
                unaff_r7[0x11] = unaff_r7 + 0x2d;
                unaff_r7[0x2d] = iVar12;
                iVar11 = iVar11 + *piVar7;
              }
              else {
                unaff_r7[0x25] = *(undefined4 *)(unaff_r10 + 0x1c);
                iVar12 = func_0x0c596100();
                iVar11 = ((unaff_r7[0x25] - iVar12) + -1) - iVar11;
                unaff_r7[0x11] = unaff_r7 + 0x2d;
                unaff_r7[0x2d] = iVar12;
                unaff_r7[0x25] = iVar11 - *piVar7;
              }
              unaff_r7[0x27] = iVar11;
              fVar42 = ((float)(longlong)(int)unaff_r7[0x15] - (float)(longlong)(int)unaff_r7[0x13])
                       + fVar45;
              unaff_r7[0x3a] = (float)(longlong)iVar15 + fVar46;
              unaff_r7[0x38] = fVar46;
              unaff_r7[0x39] = fVar42;
              unaff_r7[0x3b] = fVar42;
              unaff_r7[0x26] = (int)(fVar42 - (float)(longlong)((int)unaff_r7[0x20] / 2));
              unaff_r7[0x28] = (int)(fVar42 + (float)(longlong)((int)unaff_r7[0x20] / 2));
              puVar30 = (undefined4 *)unaff_r7[0x11];
              puVar34 = (undefined4 *)unaff_r7[0x19];
              uVar8 = puVar34[1];
              uVar9 = puVar34[2];
              uVar19 = puVar34[3];
              *puVar30 = *puVar34;
              puVar30[1] = uVar8;
              puVar30[2] = uVar9;
              puVar30[3] = uVar19;
              puVar30 = (undefined4 *)unaff_r7[0x19];
              uVar8 = unaff_r7[0x22];
              uVar9 = unaff_r7[0x23];
              uVar19 = unaff_r7[0x24];
              *puVar30 = unaff_r7[0x21];
              puVar30[1] = uVar8;
              puVar30[2] = uVar9;
              puVar30[3] = uVar19;
              FUN_0c877988(unaff_r7[0x14],unaff_r7 + 0x31);
              puVar34 = (undefined4 *)unaff_r7[0x11];
              uVar8 = puVar34[1];
              uVar9 = puVar34[2];
              uVar19 = puVar34[3];
              *puVar30 = *puVar34;
              puVar30[1] = uVar8;
              puVar30[2] = uVar9;
              puVar30[3] = uVar19;
              func_0x0c595e10(unaff_r7[0x1b],unaff_r7[0x12],unaff_r7 + 0x25);
            }
          }
          iVar10 = func_0x0c596278(unaff_r7[0x1a],iVar10);
        } while (iVar10 != 0);
      }
      uVar8 = func_0x0c5977c8(unaff_r7[0x1b]);
      func_0x0c595c10(uVar8,unaff_r7[0x3c]);
      func_0x0c595e98(uVar8,*(undefined1 *)(unaff_r7 + 0x40));
      uVar9 = unaff_r7[0x14];
      func_0x0c596398(uVar8,uVar9);
      func_0x0c596c58(uVar9);
      func_0x0c597280(uVar8);
      func_0x0c5967b8(uVar8);
      iVar10 = unaff_r7[0x1a];
      goto LAB_0c879e08;
    }
  }
  iVar10 = unaff_r10 + 0x34;
  unaff_r7[0x1a] = iVar10;
LAB_0c879e08:
  iVar10 = func_0x0c5967e8(iVar10);
  if (iVar10 == 0) {
    switch(*(byte *)(unaff_r10 + 0xb8) & 7) {
    case 1:
    case 4:
      puVar34 = (undefined4 *)unaff_r7[0x19];
      uVar8 = unaff_r7[0x18];
      iVar10 = func_0x0c595ef8(unaff_r7 + 0x25,uVar8,puVar34);
      if (iVar10 != 0) {
        uVar9 = puVar34[1];
        uVar19 = puVar34[2];
        uVar22 = puVar34[3];
        unaff_r7[0x29] = *puVar34;
        unaff_r7[0x2a] = uVar9;
        unaff_r7[0x2b] = uVar19;
        unaff_r7[0x2c] = uVar22;
        unaff_r7[7] = *(undefined4 *)(unaff_r7[0x1b] + 0x18);
        unaff_r7[6] = *(undefined4 *)(unaff_r7[0x1b] + 0x20);
        uVar9 = unaff_r7[0x26];
        uVar19 = unaff_r7[0x27];
        uVar22 = unaff_r7[0x28];
        *puVar34 = unaff_r7[0x25];
        puVar34[1] = uVar9;
        puVar34[2] = uVar19;
        puVar34[3] = uVar22;
        if (1 < *(ushort *)(unaff_r10 + 0xb2)) {
          iVar10 = func_0x0c596100();
          unaff_r7[0x51] = iVar10;
          uVar9 = func_0x0c596100();
          unaff_r7[9] = uVar9;
          unaff_r7[0x51] = uVar9;
          iVar11 = func_0x0c596100();
          unaff_r7[0x51] = iVar11;
          uVar9 = func_0x0c596890();
          uVar5 = *(ushort *)(unaff_r10 + 0xb4);
          unaff_r7[0x18] = uVar9;
          unaff_r7[0x17] = (uint)uVar5;
          uVar9 = func_0x0c5976c0();
          uVar5 = *(ushort *)(unaff_r10 + 0xb6);
          unaff_r7[0x15] = uVar9;
          unaff_r7[0x14] = (uint)uVar5;
          unaff_r7[0xc] = *(undefined4 *)(unaff_r10 + 0x1c);
          uVar9 = func_0x0c5960f0();
          uVar19 = *(undefined4 *)(unaff_r10 + 0x20);
          unaff_r7[0xb] = uVar9;
          unaff_r7[10] = uVar19;
          iVar12 = func_0x0c596060();
          iVar13 = func_0x0c595ef8(unaff_r7 + 0x2d,uVar8,puVar34);
          if (iVar13 != 0) {
            unaff_r7[0x16] = unaff_r7 + 0x41;
            func_0x0c596468(unaff_r7 + 0x41);
            unaff_r7[0x45] = unaff_r7[0x1b];
            func_0x0c596198();
            func_0x0c597368(unaff_r7 + 0x51);
            unaff_r7[0x55] = unaff_r7[0x1b];
            func_0x0c596640();
            uVar8 = func_0x0c597618(0);
            unaff_r7[0x11] = uVar8;
            uVar8 = func_0x0c597618(0);
            unaff_r7[0x10] = uVar8;
            iVar13 = func_0x0c596100();
            unaff_r7[0x31] = iVar13;
            unaff_r7[0x13] = iVar13 / 2;
            iVar13 = func_0x0c596100();
            unaff_r7[0x31] = iVar13;
            unaff_r7[0x12] = iVar13 / 2;
            uVar8 = func_0x0c596100();
            puVar34 = unaff_r7 + 0x1d;
            unaff_r7[0x31] = uVar8;
            *(short *)puVar34 = (short)uVar8;
            unaff_r7[4] = puVar34;
            *(char *)((int)unaff_r7 + 0x76) = (char)((uint)uVar8 >> 0x10);
            uVar29 = func_0x0c596100();
            puVar36 = unaff_r7 + 0x31;
            unaff_r7[5] = uVar29 & 0xff;
            *puVar36 = uVar29;
            if (unaff_r7[0x13] == 0) {
              unaff_r7[0xe] = unaff_r7[0x13];
            }
            else {
              puVar34 = (undefined4 *)unaff_r7[0x12];
              if (puVar34 == (undefined4 *)0x0) {
                unaff_r7[0xe] = unaff_r7[0x12];
              }
              else {
                uVar8 = func_0x0c597618(0);
                unaff_r7[0xe] = uVar8;
              }
            }
            uVar29 = func_0x0c596100();
            *puVar36 = uVar29;
            unaff_r7[0xd] = (int)uVar29 / 2;
            uVar29 = func_0x0c596100();
            *puVar36 = uVar29;
            iVar13 = (int)uVar29 / 2;
            unaff_r7[0xf] = (uint)*(ushort *)(unaff_r10 + 0xb2);
            piVar7 = (int *)func_0x0c5961e0(unaff_r7[0x1a]);
            if (piVar7 != (int *)0x0) {
              iVar15 = unaff_r7[9];
              iVar20 = unaff_r7[0xc];
              iVar21 = unaff_r7[10];
              unaff_r7[0x18] = (int)(unaff_r7[0x18] * unaff_r7[0x17]) >> 8;
              unaff_r7[0x15] = (int)(unaff_r7[0x15] * unaff_r7[0x14]) >> 8;
              iVar28 = unaff_r7[0xb];
              do {
                puVar30 = (undefined4 *)(*(byte *)(piVar7 + 0x30) & 1);
                if ((*(byte *)(piVar7 + 0x30) & 1) == 0) {
                  fVar45 = (float)(longlong)((iVar15 + iVar10 + iVar20) - iVar28);
                  iVar16 = piVar7[2];
                  *(short *)(unaff_r7 + 0x4c) = (short)iVar16;
                  *(char *)((int)unaff_r7 + 0x132) = (char)((uint)iVar16 >> 0x10);
                  uVar3 = *(undefined1 *)((int)piVar7 + 10);
                  *(short *)((int)unaff_r7 + 0x165) = (short)piVar7[2];
                  *(undefined1 *)((int)unaff_r7 + 0x167) = uVar3;
                  unaff_r7[0x44] = puVar30;
                  unaff_r7[0x54] = puVar30;
                  bVar18 = *(byte *)(unaff_r10 + 0xb8);
                  unaff_r7[9] = piVar7 + 2;
                  bVar38 = -1 < (int)((uint)bVar18 << 0x1c);
                  if (bVar38) {
                    puVar34 = (undefined4 *)(uint)*(ushort *)((int)piVar7 + 0xbe);
                  }
                  unaff_r7[0x48] = fVar45;
                  unaff_r7[0x4a] = fVar45;
                  if (!bVar38) {
                    puVar34 = puVar30;
                  }
                  if (*(char *)(unaff_r10 + 0xc0) == '\0') {
LAB_0c87b478:
                    if ((char)piVar7[6] != '\0') {
LAB_0c87a0d0:
                      *(byte *)((int)unaff_r7 + 0x141) =
                           *(byte *)((int)unaff_r7 + 0x141) & 0xf3 | 0xc;
                    }
                    uVar29 = (uint)*(ushort *)((int)piVar7 + 0x12);
                    if (uVar29 != 0) goto LAB_0c87a0e6;
                  }
                  else {
                    if (*(short *)((int)piVar7 + 0x12) == 0) {
                      uVar2 = (undefined2)piVar7[2];
                      uVar3 = *(undefined1 *)((int)piVar7 + 10);
                      unaff_r7[0x33] = 0;
                      unaff_r7[0x34] = 0;
                      unaff_r7[0x35] = 0;
                      unaff_r7[0x36] = 0;
                      unaff_r7[0x37] = 0;
                      *(undefined1 *)((int)puVar36 + 7) = 0;
                      *(undefined1 *)((int)puVar36 + 3) = 0xff;
                      *(undefined2 *)puVar36 = uVar2;
                      *(undefined1 *)((int)puVar36 + 2) = uVar3;
                      *(undefined1 *)((int)puVar36 + 6) = uVar3;
                      *(char *)(puVar36 + 1) = (char)uVar2;
                      *(char *)((int)puVar36 + 5) = (char)((ushort)uVar2 >> 8);
                      puVar36[3] = *(ushort *)(unaff_r10 + 0xb2) - 1;
                      if ((int)((0x12U >> (bVar18 & 7)) << 0x1f) < 0) {
                        *(undefined2 *)((int)piVar7 + 0x12) = 1;
                        iVar16 = func_0x0c597430(piVar7[5],0x1c);
                        piVar7[5] = iVar16;
                        func_0x0c596958(iVar16,puVar36,0x1c);
                      }
                      else {
                        func_0x0c596c78(2,0x2ccc1538,0x1057,0x2cdfa298);
                      }
                      goto LAB_0c87b478;
                    }
                    if ((char)piVar7[6] != '\0') goto LAB_0c87a0d0;
LAB_0c87a0e6:
                    iVar16 = 0;
                    iVar31 = 0;
                    unaff_r7[0x17] = puVar34;
                    uVar8 = unaff_r7[0x1b];
                    do {
                      iVar32 = piVar7[5] + iVar31;
                      uVar9 = func_0x0c5977c8(uVar8);
                      *(undefined4 *)(iVar32 + 0x10) = uVar9;
                      uVar9 = func_0x0c597618(0);
                      *(undefined4 *)(iVar32 + 0x14) = uVar9;
                      *(undefined2 *)(iVar32 + 0x18) = 0;
                      uVar29 = (uint)*(ushort *)((int)piVar7 + 0x12);
                      iVar16 = iVar16 + 1;
                      iVar31 = iVar31 + 0x1c;
                    } while (iVar16 < (int)uVar29);
                    puVar34 = (undefined4 *)unaff_r7[0x17];
                  }
                  uVar8 = func_0x0c596660(uVar29 << 3);
                  bVar18 = *(byte *)(unaff_r10 + 0xb8);
                  unaff_r7[0xc] = uVar8;
                  unaff_r7[0x14] = puVar34;
                  if ((bVar18 & 7) == 4) {
                    iVar16 = unaff_r10 +
                             ((int)((uint)*(byte *)(piVar7 + 0x30) << 0x1c) >> 0x1f) * -4;
                    iVar16 = func_0x0c596828(*(undefined4 *)(*piVar7 + (int)puVar34 * 4),
                                             *(undefined4 *)(iVar16 + 0x9c),
                                             *(undefined4 *)(iVar16 + 0xa4),0);
                    unaff_r7[0x4a] = (float)(longlong)iVar16;
                  }
                  unaff_r7[0x4a] = (float)unaff_r7[0x4a] + fVar45;
                  uVar33 = 0;
                  iVar16 = unaff_r10 + ((int)((uint)*(byte *)(piVar7 + 0x30) << 0x1b) >> 0x1f) * -4;
                  iVar16 = func_0x0c596828(*(undefined4 *)(piVar7[1] + (int)puVar34 * 4),
                                           *(undefined4 *)(iVar16 + 0x8c),
                                           *(undefined4 *)(iVar16 + 0x94),unaff_r7[0x15]);
                  fVar47 = (float)(longlong)((iVar10 + iVar11 + iVar21) - iVar12);
                  fVar46 = (float)(longlong)iVar16 + fVar47;
                  unaff_r7[0x21] = 0x7f7fffff;
                  unaff_r7[0x22] = 0x7f7fffff;
                  unaff_r7[0x1f] = 0x800000;
                  unaff_r7[0x20] = 0x800000;
                  unaff_r7[0x4b] = fVar46;
                  uVar29 = (uint)*(ushort *)(unaff_r10 + 0xb2);
                  fVar42 = (float)(int)fVar46;
                  unaff_r7[0xb] = unaff_r7 + 0x1f;
                  if (uVar29 == 0) {
                    if ((int)unaff_r7[0xf] < (int)unaff_r7[0x18]) {
LAB_0c87be06:
                      puVar30 = (undefined4 *)unaff_r7[0xb];
                      fVar46 = (float)unaff_r7[0x49];
                      fVar45 = (float)puVar30[1];
                      if (fVar46 != fVar45 && fVar46 < fVar45 == (NAN(fVar46) || NAN(fVar45))) {
                        puVar30[1] = fVar46;
                        *puVar30 = unaff_r7[0x48];
                      }
                      if ((int)((uint)(fVar46 < (float)unaff_r7[0x22]) << 0x1f) < 0) {
                        unaff_r7[0x22] = fVar46;
                        unaff_r7[0x21] = unaff_r7[0x48];
                      }
                      if (((((char)piVar7[6] == '\0') && (iVar16 = unaff_r7[0xd], iVar16 != 0)) &&
                          (iVar13 != 0)) && (*(int *)(piVar7[1] + (int)puVar34 * 4) != 0x7fff)) {
                        *puVar36 = unaff_r7[0x4a];
                        puVar36[1] = unaff_r7[0x4b];
                        func_0x0c595bf8((float)(longlong)iVar16,(float)(longlong)iVar13,
                                        unaff_r7[0x11],puVar36);
                        if ((unaff_r7[0x13] != 0) && (unaff_r7[0x12] != 0)) {
                          func_0x0c595bf8((float)(longlong)(int)unaff_r7[0x13],
                                          (float)(longlong)(int)unaff_r7[0x12],unaff_r7[0xe],puVar36
                                         );
                        }
                      }
                      goto LAB_0c87b692;
                    }
                  }
                  else {
                    iVar16 = unaff_r7[0xd];
                    iVar31 = unaff_r7[7];
                    fVar43 = (float)(longlong)(unaff_r7[6] + iVar16 + 1);
                    uVar26 = 0;
                    unaff_r7[0x17] = puVar34;
                    unaff_r7[10] = puVar36;
                    fVar40 = fVar42;
                    while( true ) {
                      fVar44 = (float)unaff_r7[0x4a];
                      unaff_r7[0x49] = fVar46;
                      unaff_r7[0x48] = fVar44;
                      if (fVar44 != fVar43 && fVar44 < fVar43 == (NAN(fVar44) || NAN(fVar43)))
                      break;
                      puVar34 = (undefined4 *)
                                ((uVar33 + unaff_r7[0x14]) -
                                uVar29 * ((uVar33 + unaff_r7[0x14]) / uVar29));
                      iVar32 = (int)puVar34 * 4;
                      if ((*(byte *)(unaff_r10 + 0xb8) & 7) == 4) {
                        iVar24 = unaff_r10 +
                                 ((int)((uint)*(byte *)(piVar7 + 0x30) << 0x1c) >> 0x1f) * -4;
                        iVar24 = func_0x0c596828(*(undefined4 *)(*piVar7 + (int)puVar34 * 4),
                                                 *(undefined4 *)(iVar24 + 0x9c),
                                                 *(undefined4 *)(iVar24 + 0xa4),0);
                      }
                      else {
                        iVar24 = func_0x0c596828(uVar33,0,uVar29 - 1);
                      }
                      unaff_r7[0x4a] = fVar45 + (float)(longlong)iVar24;
                      iVar24 = unaff_r10 +
                               ((int)((uint)*(byte *)(piVar7 + 0x30) << 0x1b) >> 0x1f) * -4;
                      iVar24 = func_0x0c596828(*(undefined4 *)(piVar7[1] + iVar32),
                                               *(undefined4 *)(iVar24 + 0x8c),
                                               *(undefined4 *)(iVar24 + 0x94),unaff_r7[0x15]);
                      fVar46 = (float)unaff_r7[0x4a];
                      fVar44 = (float)(longlong)iVar24 + fVar47;
                      unaff_r7[0x4b] = fVar44;
                      if ((int)((uint)(fVar46 < (float)(longlong)((iVar31 - iVar16) + -1)) << 0x1f)
                          < 0) goto LAB_0c87a30a;
                      if (uVar33 == 0) {
LAB_0c87a2f0:
                        if ((-1 < (int)((uint)*(byte *)(piVar7 + 4) << 0x1f)) ||
                           (*(int *)(piVar7[1] + iVar32) != 0x7fff)) goto LAB_0c87a30a;
LAB_0c87b2c0:
                        unaff_r7[0x4a] = unaff_r7[0x48];
                        unaff_r7[0x4b] = unaff_r7[0x49];
                        uVar35 = uVar26;
                      }
                      else {
                        iVar23 = piVar7[1];
                        iVar17 = unaff_r7[0x17] << 2;
                        iVar24 = *(int *)(iVar23 + unaff_r7[0x17] * 4);
                        if ((int)unaff_r7[0xf] < (int)unaff_r7[0x18]) {
                          if ((iVar24 != 0x7fff) && (*(int *)(iVar23 + iVar32) != 0x7fff)) {
                            unaff_r7[8] = iVar17;
                            unaff_r7[0x44] = uVar33;
                            FUN_0c877988(unaff_r7[0x10],unaff_r7[0x16]);
                            iVar17 = unaff_r7[8];
                          }
                          puVar30 = (undefined4 *)unaff_r7[0xb];
                          fVar44 = (float)unaff_r7[0x49];
                          fVar46 = (float)puVar30[1];
                          if (fVar44 != fVar46 && fVar44 < fVar46 == (NAN(fVar44) || NAN(fVar46))) {
                            puVar30[1] = fVar44;
                            *puVar30 = unaff_r7[0x48];
                          }
                          if ((int)((uint)(fVar44 < (float)unaff_r7[0x22]) << 0x1f) < 0) {
                            unaff_r7[0x22] = fVar44;
                            unaff_r7[0x21] = unaff_r7[0x48];
                          }
                          iVar24 = piVar7[1];
                          if ((((char)piVar7[6] == '\0') && (unaff_r7[0xd] != 0)) && (iVar13 != 0))
                          {
                            if (*(int *)(iVar24 + iVar17) != 0x7fff) {
                              iVar24 = unaff_r7[0xd];
                              unaff_r7[8] = iVar17;
                              puVar30 = (undefined4 *)unaff_r7[10];
                              *puVar30 = unaff_r7[0x48];
                              puVar30[1] = fVar44;
                              func_0x0c595bf8((float)(longlong)iVar24,(float)(longlong)iVar13,
                                              unaff_r7[0x11],puVar30);
                              iVar17 = unaff_r7[8];
                              if ((unaff_r7[0x13] == 0) || (unaff_r7[0x12] == 0)) {
                                iVar24 = piVar7[1];
                              }
                              else {
                                unaff_r7[8] = iVar17;
                                func_0x0c595bf8((float)(longlong)(int)unaff_r7[0x13],
                                                (float)(longlong)(int)unaff_r7[0x12],unaff_r7[0xe],
                                                unaff_r7[10]);
                                iVar24 = piVar7[1];
                                iVar17 = unaff_r7[8];
                              }
                              goto LAB_0c87b39c;
                            }
LAB_0c87bc42:
                            iVar24 = 0;
                          }
                          else {
LAB_0c87b39c:
                            if (*(int *)(iVar24 + iVar17) == 0x7fff) goto LAB_0c87bc42;
                            iVar24 = *(int *)(iVar24 + iVar32) + -0x7fff;
                            if (iVar24 != 0) {
                              iVar24 = 1;
                            }
                          }
                          uVar29 = (uint)*(ushort *)((int)piVar7 + 0x12);
                          if (uVar29 != 0) {
                            unaff_r7[1] = iVar32;
                            unaff_r7[2] = uVar26;
                            iVar32 = 0;
                            unaff_r7[3] = puVar34;
                            unaff_r7[8] = iVar24;
                            puVar34 = (undefined4 *)unaff_r7[10];
                            do {
                              iVar24 = piVar7[5] + iVar32 * 0x1c;
                              if (((*(int *)(iVar24 + 8) < (int)uVar33) &&
                                  ((int)uVar33 <= *(int *)(iVar24 + 0xc))) && (unaff_r7[8] != 0)) {
                                if (*(char *)(iVar24 + 0x18) == '\0') {
                                  *(undefined2 *)(iVar24 + 0x18) = 1;
                                  uVar8 = unaff_r7[0x48];
                                  uVar9 = unaff_r7[0x49];
                                  func_0x0c595e58(*(undefined4 *)(iVar24 + 0x14));
                                  *puVar34 = uVar8;
                                  puVar34[1] = (float)(longlong)*(int *)(unaff_r10 + 0x28);
                                  func_0x0c597038(*(undefined4 *)(iVar24 + 0x14),puVar34);
                                  *puVar34 = uVar8;
                                  puVar34[1] = uVar9;
                                  func_0x0c596bc0(*(undefined4 *)(iVar24 + 0x14),puVar34);
                                }
                                puVar34[1] = unaff_r7[0x4b];
                                *puVar34 = unaff_r7[0x4a];
                                func_0x0c596bc0(*(undefined4 *)(iVar24 + 0x14),puVar34);
                                puVar30 = (undefined4 *)(iVar32 * 8 + unaff_r7[0xc]);
                                uVar8 = unaff_r7[0x4b];
                                *puVar30 = unaff_r7[0x4a];
                                puVar30[1] = uVar8;
                                uVar29 = (uint)*(ushort *)((int)piVar7 + 0x12);
                              }
                              else if (*(char *)(iVar24 + 0x18) != '\0') {
                                *(undefined2 *)(iVar24 + 0x18) = 0x100;
                                FUN_0c876fd8(*(undefined4 *)(iVar32 * 8 + unaff_r7[0xc]));
                                uVar29 = (uint)*(ushort *)((int)piVar7 + 0x12);
                              }
                              iVar32 = iVar32 + 1;
                            } while (iVar32 < (int)uVar29);
                            uVar26 = unaff_r7[2];
                            puVar34 = (undefined4 *)unaff_r7[3];
                            iVar32 = unaff_r7[1];
                          }
                          goto LAB_0c87a2f0;
                        }
                        if (iVar24 == 0x7fff) goto LAB_0c87a2f0;
                        if (*(int *)(iVar23 + iVar32) == 0x7fff) {
                          if (-1 < (int)((uint)*(byte *)(piVar7 + 4) << 0x1f)) goto LAB_0c87a30a;
                          goto LAB_0c87b2c0;
                        }
                        fVar40 = (float)(longlong)(int)fVar40;
                        fVar42 = (float)(longlong)(int)fVar42;
                        iVar24 = (uint)(fVar44 < fVar40) << 0x1f;
                        if (iVar24 < 0) {
                          fVar40 = (float)(int)fVar40;
                        }
                        if (-1 < iVar24) {
                          fVar40 = (float)(int)fVar44;
                        }
                        if (fVar44 == fVar42 || fVar44 < fVar42 != (NAN(fVar44) || NAN(fVar42))) {
                          fVar42 = fVar44;
                        }
                        fVar42 = (float)(int)fVar42;
                        if (fVar46 != (float)unaff_r7[0x48]) {
                          fVar40 = (float)(longlong)(int)fVar40;
                          lVar1 = (longlong)(int)fVar42;
                          if ((float)lVar1 == fVar40) {
                            fVar40 = fVar40 + 1.0;
                          }
                          fVar42 = (float)(int)fVar44;
                          unaff_r7[0x49] = (float)lVar1;
                          unaff_r7[0x4b] = fVar40;
                          unaff_r7[0x4a] = fVar46 - 1.0;
                          unaff_r7[0x48] = fVar46 - 1.0;
                          FUN_0c877988(unaff_r7[0x10],unaff_r7[0x16]);
                          unaff_r7[0x4a] = (float)unaff_r7[0x4a] + 1.0;
                          fVar40 = fVar42;
                          goto LAB_0c87a2f0;
                        }
LAB_0c87a30a:
                        unaff_r7[0x17] = puVar34;
                        uVar35 = uVar26;
                      }
                      uVar29 = (uint)*(ushort *)(unaff_r10 + 0xb2);
                      uVar33 = uVar33 + 1;
                      uVar26 = uVar33 & 0xffff;
                      if (uVar29 <= uVar26) {
                        puVar36 = (uint *)unaff_r7[10];
                        uVar26 = uVar35 + 1 & 0xffff;
                        goto LAB_0c87b684;
                      }
                      fVar46 = (float)unaff_r7[0x4b];
                    }
                    puVar36 = (uint *)unaff_r7[10];
LAB_0c87b684:
                    if ((int)unaff_r7[0xf] < (int)unaff_r7[0x18]) {
                      if (uVar26 == uVar29) goto LAB_0c87be06;
LAB_0c87b692:
                      if (*(short *)((int)piVar7 + 0x12) != 0) {
                        puVar34 = (undefined4 *)0x0;
                        puVar30 = (undefined4 *)unaff_r7[0xc];
                        do {
                          iVar16 = piVar7[5] + (int)puVar34 * 0x1c;
                          if (*(char *)(iVar16 + 0x18) == '\0') {
LAB_0c87b6a4:
                            if (*(char *)(iVar16 + 0x19) != '\0') {
                              func_0x0c597280(*(undefined4 *)(iVar16 + 0x10));
                            }
                          }
                          else {
                            *(undefined2 *)(iVar16 + 0x18) = 0x100;
                            FUN_0c876fd8(*puVar30);
                            if (*(char *)(iVar16 + 0x18) == '\0') goto LAB_0c87b6a4;
                          }
                          puVar34 = (undefined4 *)((int)puVar34 + 1);
                          puVar30 = puVar30 + 2;
                        } while ((int)puVar34 < (int)(uint)*(ushort *)((int)piVar7 + 0x12));
                      }
                    }
                  }
                  uVar8 = func_0x0c5977c8(unaff_r7[0x1b]);
                  if ((*(byte *)((int)piVar7 + 0x6a) & 7) == 0) {
                    func_0x0c595c10(uVar8,unaff_r7[0x4c]);
                    func_0x0c595e98(uVar8,*(undefined1 *)(unaff_r7 + 0x50));
                  }
                  else {
                    if ((*(byte *)((int)piVar7 + 0x6a) & 7) == 1) {
                      func_0x0c595ae0(0,(float)(longlong)*(int *)(unaff_r10 + 0x20),0,
                                      (float)(longlong)*(int *)(unaff_r10 + 0x28));
                    }
                    else {
                      func_0x0c595ae0((float)(longlong)*(int *)(unaff_r10 + 0x1c),0,
                                      (float)(longlong)*(int *)(unaff_r10 + 0x24),0);
                    }
                    func_0x0c5974d8(uVar8,(int)piVar7 + 0x19,*(undefined1 *)((int)piVar7 + 0x69));
                    func_0x0c596088(uVar8,0);
                  }
                  func_0x0c596398(uVar8,unaff_r7[0x10]);
                  func_0x0c597280(uVar8);
                  func_0x0c5967b8(uVar8);
                  if ((((int)unaff_r7[0xf] < (int)unaff_r7[0x18]) && ((char)piVar7[6] == '\0')) &&
                     ((unaff_r7[0xd] != 0 && (iVar13 != 0)))) {
                    uVar8 = func_0x0c5977c8(unaff_r7[0x1b]);
                    if ((*(byte *)((int)piVar7 + 0x6a) & 7) == 0) {
                      func_0x0c595c10(uVar8,(uint)*(uint3 *)((int)unaff_r7 + 0x165));
                      func_0x0c595e98(uVar8,*(undefined1 *)(unaff_r7 + 0x59));
                    }
                    else {
                      if ((*(byte *)((int)piVar7 + 0x6a) & 7) == 1) {
                        func_0x0c595ae0(0,(float)(longlong)*(int *)(unaff_r10 + 0x20),0,
                                        (float)(longlong)*(int *)(unaff_r10 + 0x28));
                      }
                      else {
                        func_0x0c595ae0((float)(longlong)*(int *)(unaff_r10 + 0x1c),0,
                                        (float)(longlong)*(int *)(unaff_r10 + 0x24));
                      }
                      func_0x0c5974d8(uVar8,(int)piVar7 + 0x19,*(undefined1 *)((int)piVar7 + 0x69));
                      func_0x0c596088(uVar8,0);
                    }
                    func_0x0c596398(uVar8,unaff_r7[0x11]);
                    func_0x0c597280(uVar8);
                    func_0x0c5967b8(uVar8);
                    if ((unaff_r7[0x13] == 0) || (unaff_r7[0x12] == 0)) {
                      func_0x0c595e58(unaff_r7[0x10]);
                      func_0x0c595e58(unaff_r7[0x11]);
                    }
                    else {
                      uVar8 = func_0x0c5977c8(unaff_r7[0x1b]);
                      func_0x0c595c10(uVar8,*(undefined4 *)unaff_r7[4]);
                      func_0x0c595e98(uVar8,unaff_r7[5]);
                      func_0x0c596398(uVar8,unaff_r7[0xe]);
                      func_0x0c597280(uVar8);
                      func_0x0c5967b8(uVar8);
                      func_0x0c595e58(unaff_r7[0x10]);
                      func_0x0c595e58(unaff_r7[0x11]);
LAB_0c87bf2a:
                      func_0x0c595e58(unaff_r7[0xe]);
                    }
                  }
                  else {
                    func_0x0c595e58(unaff_r7[0x10]);
                    func_0x0c595e58(unaff_r7[0x11]);
                    if ((unaff_r7[0x13] != 0) && (unaff_r7[0x12] != 0)) goto LAB_0c87bf2a;
                  }
                  if (*(short *)((int)piVar7 + 0x12) != 0) {
                    puVar34 = (undefined4 *)0x0;
                    iVar16 = 0;
                    do {
                      iVar31 = piVar7[5];
                      iVar16 = iVar16 + 1;
                      func_0x0c596c58(*(undefined4 *)((int)puVar34 + iVar31 + 0x14));
                      func_0x0c5967b8(*(undefined4 *)((int)puVar34 + iVar31 + 0x10));
                      puVar34 = puVar34 + 7;
                    } while (iVar16 < (int)(uint)*(ushort *)((int)piVar7 + 0x12));
                  }
                  if ((int)((uint)*(byte *)(piVar7 + 0x30) << 0x19) < 0) {
                    uVar8 = *(undefined4 *)unaff_r7[9];
                    bVar18 = *(byte *)((int)piVar7 + 0x6a);
                    *(short *)(unaff_r7 + 0x1e) = (short)uVar8;
                    bVar18 = bVar18 & 7;
                    *(char *)((int)unaff_r7 + 0x7a) = (char)((uint)uVar8 >> 0x10);
                    if (bVar18 == 1) {
                      fVar45 = *(float *)(unaff_r7[0xb] + 4);
                      uVar9 = *(undefined4 *)(unaff_r10 + 0x28);
                      uVar8 = *(undefined4 *)(unaff_r10 + 0x20);
LAB_0c87bfa2:
                      uVar8 = FUN_0c875f9c(piVar7,uVar8,uVar9,(int)fVar45);
                      *(char *)(unaff_r7 + 0x1e) = (char)uVar8;
                      *(char *)((int)unaff_r7 + 0x79) = (char)((uint)uVar8 >> 8);
                      *(char *)((int)unaff_r7 + 0x7a) = (char)((uint)uVar8 >> 0x10);
                    }
                    else if (bVar18 == 2) {
                      fVar45 = *(float *)(unaff_r7[0xb] + 4);
                      uVar9 = *(undefined4 *)(unaff_r10 + 0x24);
                      uVar8 = *(undefined4 *)(unaff_r10 + 0x1c);
                      goto LAB_0c87bfa2;
                    }
                    uVar8 = *(undefined4 *)unaff_r7[9];
                    *(short *)puVar36 = (short)uVar8;
                    *(char *)((int)unaff_r7 + 0xc6) = (char)((uint)uVar8 >> 0x10);
                    bVar18 = *(byte *)((int)piVar7 + 0x6a) & 7;
                    if (bVar18 == 1) {
                      fVar45 = (float)unaff_r7[0x22];
                      uVar9 = *(undefined4 *)(unaff_r10 + 0x28);
                      uVar8 = *(undefined4 *)(unaff_r10 + 0x20);
LAB_0c87bf70:
                      uVar8 = FUN_0c875f9c(piVar7,uVar8,uVar9,(int)fVar45);
                      *(char *)puVar36 = (char)uVar8;
                      *(char *)((int)puVar36 + 1) = (char)((uint)uVar8 >> 8);
                      *(char *)((int)puVar36 + 2) = (char)((uint)uVar8 >> 0x10);
                    }
                    else if (bVar18 == 2) {
                      fVar45 = (float)unaff_r7[0x22];
                      uVar9 = *(undefined4 *)(unaff_r10 + 0x24);
                      uVar8 = *(undefined4 *)(unaff_r10 + 0x1c);
                      goto LAB_0c87bf70;
                    }
                    FUN_0c876c58();
                  }
                  func_0x0c596b38(unaff_r7[0xc]);
                  unaff_r7[0x53] = unaff_r7[0x53] + 1;
                  unaff_r7[0x43] = unaff_r7[0x43] + 1;
                }
                piVar7 = (int *)func_0x0c596278(unaff_r7[0x1a],piVar7);
              } while (piVar7 != (int *)0x0);
            }
            func_0x0c596c58(unaff_r7[0x10]);
            func_0x0c596c58(unaff_r7[0x11]);
            if ((unaff_r7[0x13] != 0) && (unaff_r7[0x12] != 0)) {
              func_0x0c596c58(unaff_r7[0xe]);
            }
            puVar34 = (undefined4 *)unaff_r7[0x19];
            uVar8 = unaff_r7[0x2a];
            uVar9 = unaff_r7[0x2b];
            uVar19 = unaff_r7[0x2c];
            *puVar34 = unaff_r7[0x29];
            puVar34[1] = uVar8;
            puVar34[2] = uVar9;
            puVar34[3] = uVar19;
          }
        }
      }
      break;
    case 2:
      FUN_0c877078();
      break;
    case 3:
      puVar34 = (undefined4 *)unaff_r7[0x19];
      iVar10 = func_0x0c595ef8(unaff_r7 + 0x29,unaff_r7[0x18],puVar34);
      if (iVar10 != 0) {
        uVar8 = puVar34[1];
        uVar9 = puVar34[2];
        uVar19 = puVar34[3];
        unaff_r7[0x2d] = *puVar34;
        unaff_r7[0x2e] = uVar8;
        unaff_r7[0x2f] = uVar9;
        unaff_r7[0x30] = uVar19;
        uVar8 = unaff_r7[0x2a];
        uVar9 = unaff_r7[0x2b];
        uVar19 = unaff_r7[0x2c];
        *puVar34 = unaff_r7[0x29];
        puVar34[1] = uVar8;
        puVar34[2] = uVar9;
        puVar34[3] = uVar19;
        unaff_r7[0x15] = unaff_r7 + 0x2d;
        iVar10 = func_0x0c596100();
        unaff_r7[0x51] = iVar10;
        iVar11 = func_0x0c596100();
        unaff_r7[0x51] = iVar11;
        iVar12 = func_0x0c596100();
        unaff_r7[0x51] = iVar12;
        iVar13 = func_0x0c596890();
        puVar30 = unaff_r7 + 0x51;
        unaff_r7[0x17] = (int)(iVar13 * (uint)*(ushort *)(unaff_r10 + 0xb4)) >> 8;
        iVar13 = func_0x0c5976c0();
        piVar37 = unaff_r7 + 0x31;
        iVar15 = (int)(iVar13 * (uint)*(ushort *)(unaff_r10 + 0xb6)) >> 8;
        iVar20 = *(int *)(unaff_r10 + 0x1c);
        iVar13 = func_0x0c5960f0();
        iVar13 = (iVar11 + iVar20 + iVar10) - iVar13;
        iVar20 = *(int *)(unaff_r10 + 0x20);
        iVar11 = func_0x0c596060();
        iVar11 = (iVar12 + iVar20 + iVar10) - iVar11;
        puVar34 = unaff_r7 + 0x41;
        unaff_r7[0x16] = puVar34;
        func_0x0c596468(puVar34);
        uVar8 = unaff_r7[0x1b];
        unaff_r7[0x45] = uVar8;
        func_0x0c596198();
        func_0x0c597368(puVar30);
        unaff_r7[0x55] = uVar8;
        func_0x0c596640();
        iVar10 = func_0x0c596100();
        *piVar37 = iVar10;
        iVar10 = iVar10 / 2;
        iVar12 = func_0x0c596100();
        *piVar37 = iVar12;
        iVar12 = iVar12 / 2;
        piVar7 = (int *)func_0x0c5961e0(unaff_r7[0x1a]);
        if (piVar7 != (int *)0x0) {
          if (iVar10 == 0) {
            unaff_r7[0x13] = puVar30;
            do {
              uVar29 = *(byte *)(piVar7 + 0x30) & 1;
              if ((*(byte *)(piVar7 + 0x30) & 1) == 0) {
                iVar10 = piVar7[2];
                *(short *)(unaff_r7 + 0x4c) = (short)iVar10;
                *(char *)((int)unaff_r7 + 0x132) = (char)((uint)iVar10 >> 0x10);
                uVar3 = *(undefined1 *)((int)piVar7 + 10);
                *(short *)((int)unaff_r7 + 0x165) = (short)piVar7[2];
                *(undefined1 *)((int)unaff_r7 + 0x167) = uVar3;
                uVar33 = uVar29;
                if (-1 < (int)((uint)*(byte *)(unaff_r10 + 0xb8) << 0x1c)) {
                  uVar29 = (uint)*(ushort *)((int)piVar7 + 0xbe) << 2;
                  uVar33 = (uint)*(ushort *)((int)piVar7 + 0xbe);
                }
                fVar45 = (float)(longlong)iVar13;
                unaff_r7[0x48] = fVar45;
                unaff_r7[0x4a] = fVar45;
                if (*(int *)(piVar7[1] + uVar29) == 10) {
                  fVar46 = -5.368709e+08;
                  unaff_r7[0x4a] = 0xce000000;
                }
                else {
                  iVar10 = unaff_r10 + ((int)((uint)*(byte *)(piVar7 + 0x30) << 0x1c) >> 0x1f) * -4;
                  iVar10 = func_0x0c596828(*(undefined4 *)(*piVar7 + uVar29),
                                           *(undefined4 *)(iVar10 + 0x9c),
                                           *(undefined4 *)(iVar10 + 0xa4),0);
                  unaff_r7[0x4a] = (float)(longlong)iVar10 + fVar45;
                  iVar10 = unaff_r10 + ((int)((uint)*(byte *)(piVar7 + 0x30) << 0x1b) >> 0x1f) * -4;
                  iVar10 = func_0x0c596828(*(undefined4 *)(piVar7[1] + uVar29),
                                           *(undefined4 *)(iVar10 + 0x8c),
                                           *(undefined4 *)(iVar10 + 0x94),0);
                  fVar46 = ((float)(longlong)iVar15 - (float)(longlong)iVar10) +
                           (float)(longlong)iVar11;
                }
                unaff_r7[0x4b] = fVar46;
                uVar29 = (uint)*(ushort *)(unaff_r10 + 0xb2);
                if (uVar29 != 0) {
                  uVar26 = 0;
                  unaff_r7[0x14] = uVar33;
                  unaff_r7[0x18] = piVar7;
                  while( true ) {
                    unaff_r7[0x49] = fVar46;
                    iVar20 = (uVar33 + uVar26) - uVar29 * ((uVar33 + uVar26) / uVar29);
                    unaff_r7[0x48] = unaff_r7[0x4a];
                    iVar10 = *(int *)(*(int *)(unaff_r7[0x18] + 4) + iVar20 * 4);
                    if (iVar10 == 0x7fff) {
                      unaff_r7[0x14] = iVar20;
                    }
                    else {
                      piVar7 = (int *)unaff_r7[0x18];
                      iVar21 = unaff_r10 +
                               ((int)((uint)*(byte *)(piVar7 + 0x30) << 0x1b) >> 0x1f) * -4;
                      iVar10 = func_0x0c596828(iVar10,*(undefined4 *)(iVar21 + 0x8c),
                                               *(undefined4 *)(iVar21 + 0x94),0);
                      unaff_r7[0x4b] =
                           ((float)(longlong)iVar15 - (float)(longlong)iVar10) +
                           (float)(longlong)iVar11;
                      iVar10 = unaff_r10 +
                               ((int)((uint)*(byte *)(piVar7 + 0x30) << 0x1c) >> 0x1f) * -4;
                      iVar10 = func_0x0c596828(*(undefined4 *)(*piVar7 + iVar20 * 4),
                                               *(undefined4 *)(iVar10 + 0x9c),
                                               *(undefined4 *)(iVar10 + 0xa4),0);
                      unaff_r7[0x4a] = (float)(longlong)iVar10 + fVar45;
                      if (uVar26 != 0) {
                        *piVar37 = (int)(float)unaff_r7[0x48];
                        unaff_r7[0x33] = (int)((float)unaff_r7[0x48] + 0.0);
                        unaff_r7[0x32] = (int)((float)unaff_r7[0x49] - (float)(longlong)iVar12);
                        unaff_r7[0x34] = (int)((float)(longlong)iVar12 + (float)unaff_r7[0x49]);
                        if ((*(int *)(*(int *)(unaff_r7[0x18] + 4) + unaff_r7[0x14] * 4) != 0x7fff)
                           && (*(int *)(*(int *)(unaff_r7[0x18] + 4) + iVar20 * 4) != 0x7fff)) {
                          unaff_r7[0x44] = uVar26 - 1;
                          func_0x0c597588(unaff_r7[0x1b],unaff_r7[0x16]);
                        }
                        unaff_r7[0x14] = iVar20;
                      }
                      uVar29 = (uint)*(ushort *)(unaff_r10 + 0xb2);
                      if ((uVar26 == uVar29 - 1) &&
                         (*(int *)(*(int *)(unaff_r7[0x18] + 4) + iVar20 * 4) != 0x7fff)) {
                        *piVar37 = (int)(float)unaff_r7[0x4a];
                        unaff_r7[0x33] = (int)((float)unaff_r7[0x4a] + 0.0);
                        unaff_r7[0x32] = (int)((float)unaff_r7[0x4b] - (float)(longlong)iVar12);
                        unaff_r7[0x34] = (int)((float)(longlong)iVar12 + (float)unaff_r7[0x4b]);
                        unaff_r7[0x54] = uVar26;
                        func_0x0c595d90(unaff_r7[0x1b],unaff_r7[0x13],piVar37);
                        uVar29 = (uint)*(ushort *)(unaff_r10 + 0xb2);
                      }
                    }
                    uVar26 = uVar26 + 1;
                    if (uVar29 <= (uVar26 & 0xffff)) break;
                    fVar46 = (float)unaff_r7[0x4b];
                  }
                  piVar7 = (int *)unaff_r7[0x18];
                }
                puVar30 = (undefined4 *)unaff_r7[0x19];
                unaff_r7[0x43] = unaff_r7[0x43] + 1;
                unaff_r7[0x53] = unaff_r7[0x53] + 1;
                puVar34 = (undefined4 *)unaff_r7[0x15];
                uVar8 = puVar34[1];
                uVar9 = puVar34[2];
                uVar19 = puVar34[3];
                *puVar30 = *puVar34;
                puVar30[1] = uVar8;
                puVar30[2] = uVar9;
                puVar30[3] = uVar19;
              }
              piVar7 = (int *)func_0x0c596278(unaff_r7[0x1a],piVar7);
            } while (piVar7 != (int *)0x0);
          }
          else {
            unaff_r7[0x13] = puVar30;
            do {
              bVar18 = *(byte *)(piVar7 + 0x30);
              if ((bVar18 & 1) == 0) {
                fVar45 = (float)(longlong)iVar13;
                iVar20 = piVar7[2];
                *(short *)(unaff_r7 + 0x4c) = (short)iVar20;
                *(char *)((int)unaff_r7 + 0x132) = (char)((uint)iVar20 >> 0x10);
                iVar20 = piVar7[2];
                *(undefined1 *)((int)unaff_r7 + 0x167) = *(undefined1 *)((int)piVar7 + 10);
                *(short *)((int)unaff_r7 + 0x165) = (short)iVar20;
                bVar38 = (int)((uint)*(byte *)(unaff_r10 + 0xb8) << 0x1c) < 0;
                if (!bVar38) {
                  puVar30 = (undefined4 *)(uint)*(ushort *)((int)piVar7 + 0xbe);
                }
                unaff_r7[0x48] = fVar45;
                unaff_r7[0x4a] = fVar45;
                if (bVar38) {
                  puVar34 = (undefined4 *)(bVar18 & 1);
                }
                if (!bVar38) {
                  puVar34 = (undefined4 *)((int)puVar30 << 2);
                }
                if (bVar38) {
                  puVar30 = puVar34;
                }
                if (*(int *)(piVar7[1] + (int)puVar34) == 10) {
                  fVar46 = -5.368709e+08;
                  unaff_r7[0x4a] = 0xce000000;
                }
                else {
                  iVar20 = unaff_r10 + ((int)((uint)*(byte *)(piVar7 + 0x30) << 0x1c) >> 0x1f) * -4;
                  iVar20 = func_0x0c596828(*(undefined4 *)(*piVar7 + (int)puVar34),
                                           *(undefined4 *)(iVar20 + 0x9c),
                                           *(undefined4 *)(iVar20 + 0xa4),0);
                  unaff_r7[0x4a] = (float)(longlong)iVar20 + fVar45;
                  iVar20 = unaff_r10 + ((int)((uint)*(byte *)(piVar7 + 0x30) << 0x1b) >> 0x1f) * -4;
                  iVar20 = func_0x0c596828(*(undefined4 *)(piVar7[1] + (int)puVar34),
                                           *(undefined4 *)(iVar20 + 0x8c),
                                           *(undefined4 *)(iVar20 + 0x94),0);
                  fVar46 = ((float)(longlong)iVar15 - (float)(longlong)iVar20) +
                           (float)(longlong)iVar11;
                }
                unaff_r7[0x4b] = fVar46;
                uVar29 = (uint)*(ushort *)(unaff_r10 + 0xb2);
                if (uVar29 != 0) {
                  uVar33 = 0;
                  unaff_r7[0x14] = puVar30;
                  unaff_r7[0x18] = piVar7;
                  while( true ) {
                    unaff_r7[0x49] = fVar46;
                    iVar21 = ((int)puVar30 + uVar33) - uVar29 * (((int)puVar30 + uVar33) / uVar29);
                    piVar7 = (int *)unaff_r7[0x18];
                    unaff_r7[0x48] = unaff_r7[0x4a];
                    iVar20 = *(int *)(piVar7[1] + iVar21 * 4);
                    if (iVar20 == 0x7fff) {
                      unaff_r7[0x14] = iVar21;
                    }
                    else {
                      iVar28 = unaff_r10 +
                               ((int)((uint)*(byte *)(piVar7 + 0x30) << 0x1b) >> 0x1f) * -4;
                      iVar20 = func_0x0c596828(iVar20,*(undefined4 *)(iVar28 + 0x8c),
                                               *(undefined4 *)(iVar28 + 0x94),0);
                      unaff_r7[0x4b] =
                           ((float)(longlong)iVar15 - (float)(longlong)iVar20) +
                           (float)(longlong)iVar11;
                      bVar18 = *(byte *)(piVar7 + 0x30);
                      iVar28 = *piVar7;
                      unaff_r7[0x18] = piVar7;
                      iVar20 = unaff_r10 + ((int)((uint)bVar18 << 0x1c) >> 0x1f) * -4;
                      iVar20 = func_0x0c596828(*(undefined4 *)(iVar28 + iVar21 * 4),
                                               *(undefined4 *)(iVar20 + 0x9c),
                                               *(undefined4 *)(iVar20 + 0xa4),0);
                      unaff_r7[0x4a] = (float)(longlong)iVar20 + fVar45;
                      if (uVar33 != 0) {
                        *piVar37 = (int)((float)unaff_r7[0x48] - (float)(longlong)iVar10);
                        unaff_r7[0x33] = (int)((float)unaff_r7[0x48] + (float)(longlong)iVar10);
                        unaff_r7[0x32] = (int)((float)unaff_r7[0x49] - (float)(longlong)iVar12);
                        unaff_r7[0x34] = (int)((float)unaff_r7[0x49] + (float)(longlong)iVar12);
                        if ((*(int *)(*(int *)(unaff_r7[0x18] + 4) + unaff_r7[0x14] * 4) != 0x7fff)
                           && (*(int *)(*(int *)(unaff_r7[0x18] + 4) + iVar21 * 4) != 0x7fff)) {
                          unaff_r7[0x44] = uVar33 - 1;
                          unaff_r7[0x14] = uVar33 - 1;
                          func_0x0c597588(unaff_r7[0x1b],unaff_r7[0x16]);
                          if (iVar12 != 0) {
                            unaff_r7[0x54] = unaff_r7[0x14];
                            func_0x0c595d90(unaff_r7[0x1b],unaff_r7[0x13],piVar37);
                          }
                        }
                        unaff_r7[0x14] = iVar21;
                      }
                      uVar29 = (uint)*(ushort *)(unaff_r10 + 0xb2);
                      if ((uVar29 - 1 == uVar33) &&
                         (*(int *)(*(int *)(unaff_r7[0x18] + 4) + iVar21 * 4) != 0x7fff)) {
                        *piVar37 = (int)((float)unaff_r7[0x4a] - (float)(longlong)iVar10);
                        unaff_r7[0x33] = (int)((float)unaff_r7[0x4a] + (float)(longlong)iVar10);
                        unaff_r7[0x32] = (int)((float)unaff_r7[0x4b] - (float)(longlong)iVar12);
                        unaff_r7[0x34] = (int)((float)unaff_r7[0x4b] + (float)(longlong)iVar12);
                        unaff_r7[0x54] = uVar33;
                        func_0x0c595d90(unaff_r7[0x1b],unaff_r7[0x13],piVar37);
                        uVar29 = (uint)*(ushort *)(unaff_r10 + 0xb2);
                      }
                    }
                    uVar33 = uVar33 + 1;
                    if (uVar29 <= (uVar33 & 0xffff)) break;
                    fVar46 = (float)unaff_r7[0x4b];
                  }
                  piVar7 = (int *)unaff_r7[0x18];
                }
                puVar34 = (undefined4 *)unaff_r7[0x19];
                unaff_r7[0x43] = unaff_r7[0x43] + 1;
                unaff_r7[0x53] = unaff_r7[0x53] + 1;
                puVar27 = (undefined4 *)unaff_r7[0x15];
                uVar8 = puVar27[1];
                uVar9 = puVar27[2];
                uVar19 = puVar27[3];
                *puVar34 = *puVar27;
                puVar34[1] = uVar8;
                puVar34[2] = uVar9;
                puVar34[3] = uVar19;
              }
              piVar7 = (int *)func_0x0c596278(unaff_r7[0x1a],piVar7);
            } while (piVar7 != (int *)0x0);
          }
        }
      }
      break;
    case 5:
      iVar10 = func_0x0c595ef8(unaff_r7 + 0x29,unaff_r7[0x18],unaff_r7[0x19]);
      if (iVar10 != 0) {
        iVar10 = func_0x0c596100();
        unaff_r7[0x51] = iVar10;
        iVar11 = func_0x0c596100();
        unaff_r7[0x51] = iVar11;
        iVar12 = func_0x0c596100();
        unaff_r7[0x51] = iVar12;
        uVar8 = func_0x0c596890();
        unaff_r7[0x17] = uVar8;
        uVar5 = *(ushort *)(unaff_r10 + 0xb4);
        uVar8 = func_0x0c5976c0();
        uVar4 = *(ushort *)(unaff_r10 + 0xb6);
        uVar9 = *(undefined4 *)(unaff_r10 + 0x1c);
        unaff_r7[0x16] = uVar8;
        unaff_r7[0x15] = (uint)uVar4;
        unaff_r7[0x14] = uVar9;
        iVar13 = func_0x0c5960f0();
        unaff_r7[0x13] = *(undefined4 *)(unaff_r10 + 0x20);
        iVar15 = func_0x0c596060();
        iVar20 = func_0x0c595ef8(unaff_r7 + 0x2d,unaff_r7[0x18],unaff_r7[0x19]);
        unaff_r7[9] = iVar20;
        if (iVar20 != 0) {
          iVar20 = unaff_r7[0x16];
          fVar42 = (float)(longlong)((unaff_r7[0x14] + iVar11 + iVar10) - iVar13);
          fVar46 = (float)(longlong)((unaff_r7[0x13] + iVar12 + iVar10) - iVar15);
          unaff_r7[0x16] = (int)(unaff_r7[0x17] * (uint)uVar5) >> 8;
          unaff_r7[0x17] = iVar20 * unaff_r7[0x15] >> 8;
          func_0x0c596468(unaff_r7 + 0x31);
          uVar8 = unaff_r7[0x1b];
          unaff_r7[0x35] = uVar8;
          func_0x0c596198();
          *(byte *)((int)unaff_r7 + 0x101) = *(byte *)((int)unaff_r7 + 0x101) & 0xf3 | 0xc;
          func_0x0c597368(unaff_r7 + 0x51);
          unaff_r7[0x55] = uVar8;
          func_0x0c596640();
          func_0x0c596468(unaff_r7 + 0x41);
          unaff_r7[0x45] = uVar8;
          func_0x0c596198();
          fVar45 = (float)(longlong)(int)unaff_r7[0x3d];
          iVar15 = unaff_r7[0x4d];
          iVar10 = func_0x0c596100();
          unaff_r7[0x25] = iVar10;
          iVar11 = func_0x0c596100();
          unaff_r7[0x25] = iVar11;
          iVar12 = func_0x0c596100();
          unaff_r7[0x25] = iVar12;
          iVar13 = func_0x0c596100();
          fVar47 = fVar45 * 0.5;
          unaff_r7[0x25] = iVar13;
          if ((0 < (int)unaff_r7[0x4d]) && (2 < *(byte *)(unaff_r7 + 0x50))) {
            if (*(short *)(unaff_r10 + 0xb0) != 0) {
              fVar40 = (float)(longlong)iVar15 + fVar45;
              fVar42 = (float)(longlong)iVar10 + fVar42 + fVar40 * 0.5;
              unaff_r7[0x16] =
                   (int)((float)(longlong)(int)unaff_r7[0x16] - fVar40) - (iVar10 + iVar11);
            }
            if (*(short *)(unaff_r10 + 0xae) != 0) {
              fVar45 = (float)(longlong)iVar15 + fVar45;
              fVar46 = (float)(longlong)iVar12 + fVar46 + fVar45 * 0.5;
              unaff_r7[0x17] =
                   (int)((float)(longlong)(int)unaff_r7[0x17] - fVar45) - (iVar12 + iVar13);
            }
          }
          uVar8 = func_0x0c597618(0);
          unaff_r7[0x15] = uVar8;
          uVar8 = func_0x0c597618(0);
          unaff_r7[0xf] = uVar8;
          piVar7 = (int *)func_0x0c5961e0(unaff_r7[0x1a]);
          if (piVar7 != (int *)0x0) {
            do {
              uVar29 = *(byte *)(piVar7 + 0x30) & 1;
              if ((*(byte *)(piVar7 + 0x30) & 1) == 0) {
                uVar33 = (uint)*(ushort *)(unaff_r10 + 0xb2);
                iVar10 = func_0x0c596660(uVar33 << 3);
                if (iVar10 != 0) {
                  uVar8 = func_0x0c596660(uVar33 * 0xc);
                  unaff_r7[0x10] = uVar8;
                  func_0x0c595e00(iVar10,uVar29,uVar33 << 3);
                  if (uVar33 == 0) {
                    func_0x0c596c98(iVar10,0,8,0xc876eb1);
                    iVar11 = piVar7[2];
                    *(short *)(unaff_r7 + 0x3c) = (short)iVar11;
                    *(char *)((int)unaff_r7 + 0xf2) = (char)((uint)iVar11 >> 0x10);
                    iVar11 = piVar7[2];
                    unaff_r7[0x12] = unaff_r7 + 0x1f;
                    uVar3 = *(undefined1 *)((int)piVar7 + 10);
                    unaff_r7[0x1f] = 0x800000;
                    unaff_r7[0x20] = 0x800000;
                    *(short *)((int)unaff_r7 + 0x165) = (short)iVar11;
                    *(undefined1 *)((int)unaff_r7 + 0x167) = uVar3;
                    unaff_r7[0x21] = 0x7f7fffff;
                    unaff_r7[0x22] = 0x7f7fffff;
                    unaff_r7[10] = piVar7 + 2;
                    iVar11 = piVar7[2];
                    uVar2 = (undefined2)iVar11;
                    *(undefined2 *)(unaff_r7 + 0x1d) = uVar2;
                    *(undefined2 *)(unaff_r7 + 0x1c) = uVar2;
                    unaff_r7[0x18] = 0;
                    unaff_r7[0xe] = unaff_r7 + 0x1c;
                    unaff_r7[8] = (int)unaff_r7 + 0x72;
                    unaff_r7[0xc] = unaff_r7 + 0x1d;
                    unaff_r7[7] = (int)unaff_r7 + 0x76;
                    uVar3 = (undefined1)((uint)iVar11 >> 0x10);
                    *(undefined1 *)((int)unaff_r7 + 0x72) = uVar3;
                    *(undefined1 *)((int)unaff_r7 + 0x76) = uVar3;
                  }
                  else {
                    iVar11 = iVar10 + 4;
                    do {
                      *(undefined4 *)(iVar10 + uVar29 * 2) = *(undefined4 *)(*piVar7 + uVar29);
                      *(undefined4 *)(iVar11 + uVar29 * 2) = *(undefined4 *)(piVar7[1] + uVar29);
                      uVar29 = uVar29 + 4;
                    } while (uVar33 * 4 != uVar29);
                    func_0x0c596c98(iVar10,uVar33,8,0xc876eb1);
                    unaff_r7[0x14] = 0xffffffff;
                    iVar12 = piVar7[2];
                    *(short *)(unaff_r7 + 0x3c) = (short)iVar12;
                    *(char *)((int)unaff_r7 + 0xf2) = (char)((uint)iVar12 >> 0x10);
                    iVar12 = piVar7[2];
                    unaff_r7[0x12] = unaff_r7 + 0x1f;
                    uVar3 = *(undefined1 *)((int)piVar7 + 10);
                    unaff_r7[0x1f] = 0x800000;
                    unaff_r7[0x20] = 0x800000;
                    unaff_r7[0x21] = 0x7f7fffff;
                    unaff_r7[0x22] = 0x7f7fffff;
                    *(undefined1 *)((int)unaff_r7 + 0x167) = uVar3;
                    iVar13 = unaff_r7[0x3d];
                    *(short *)((int)unaff_r7 + 0x165) = (short)iVar12;
                    unaff_r7[10] = piVar7 + 2;
                    unaff_r7[0xd] = iVar10 + 8;
                    iVar12 = piVar7[2];
                    uVar2 = (undefined2)iVar12;
                    *(undefined2 *)(unaff_r7 + 0x1d) = uVar2;
                    *(undefined2 *)(unaff_r7 + 0x1c) = uVar2;
                    uVar29 = 0;
                    unaff_r7[0x18] = 0;
                    unaff_r7[0x19] = 0;
                    unaff_r7[0xe] = unaff_r7 + 0x1c;
                    unaff_r7[8] = (int)unaff_r7 + 0x72;
                    unaff_r7[0xc] = unaff_r7 + 0x1d;
                    unaff_r7[7] = (int)unaff_r7 + 0x76;
                    uVar3 = (undefined1)((uint)iVar12 >> 0x10);
                    *(undefined1 *)((int)unaff_r7 + 0x72) = uVar3;
                    *(undefined1 *)((int)unaff_r7 + 0x76) = uVar3;
                    unaff_r7[0xb] = 0;
                    do {
                      iVar12 = *(int *)(iVar10 + uVar29 * 8);
                      if ((iVar12 != 0x7fff) && (*(int *)(iVar11 + uVar29 * 8) != 0x7fff)) {
                        iVar15 = unaff_r10 +
                                 ((int)((uint)*(byte *)(piVar7 + 0x30) << 0x1c) >> 0x1f) * -4;
                        iVar12 = func_0x0c596828(iVar12,*(undefined4 *)(iVar15 + 0x9c),
                                                 *(undefined4 *)(iVar15 + 0xa4),0);
                        iVar15 = unaff_r10 +
                                 ((int)((uint)*(byte *)(piVar7 + 0x30) << 0x1b) >> 0x1f) * -4;
                        iVar15 = func_0x0c596828(*(undefined4 *)(iVar11 + uVar29 * 8),
                                                 *(undefined4 *)(iVar15 + 0x8c),
                                                 *(undefined4 *)(iVar15 + 0x94),unaff_r7[0x17]);
                        fVar40 = (float)(longlong)iVar12 + fVar42 +
                                 (float)(longlong)(int)unaff_r7[0x3d] * 0.5;
                        fVar43 = (float)(longlong)iVar15 + fVar46 +
                                 (float)(longlong)(int)unaff_r7[0x3d] * 0.5;
                        fVar40 = fVar40 - (float)(longlong)(int)fVar40;
                        fVar43 = fVar43 - (float)(longlong)(int)fVar43;
                        fVar45 = 0.0;
                        if (fVar40 != 0.0) {
                          fVar45 = 1.0 - fVar40;
                        }
                        fVar45 = (float)(longlong)iVar12 + fVar42 + fVar45;
                        fVar40 = 0.0;
                        if (fVar43 != 0.0) {
                          fVar40 = 1.0 - fVar43;
                        }
                        fVar40 = (float)(longlong)iVar15 + fVar46 + fVar40;
                        if ((int)((uint)*(byte *)(piVar7 + 0x30) << 0x1a) < 0) {
                          if (uVar29 == 0) {
LAB_0c87b150:
                            uVar26 = uVar29;
                            do {
                              if ((int)uVar26 < (int)(uVar33 - 1)) {
                                if (*(int *)(unaff_r7[0xd] + uVar26 * 8) !=
                                    *(int *)(iVar10 + uVar26 * 8)) goto LAB_0c87b176;
                              }
                              else if (uVar26 == uVar33 - 1) {
LAB_0c87b176:
                                iVar12 = unaff_r10 +
                                         ((int)((uint)*(byte *)(piVar7 + 0x30) << 0x1b) >> 0x1f) *
                                         -4;
                                iVar12 = func_0x0c596828(*(undefined4 *)(iVar10 + uVar26 * 8 + 4),
                                                         *(undefined4 *)(iVar12 + 0x8c),
                                                         *(undefined4 *)(iVar12 + 0x94),
                                                         unaff_r7[0x17]);
                                fVar44 = (float)FixedToFP(unaff_r7[0x3d],0x20,0x20,1,0,0);
                                fVar43 = (fVar40 + fVar44) - (float)(longlong)(int)(fVar40 + fVar44)
                                ;
                                if (fVar43 == 0.0) {
                                  fVar43 = 0.0;
                                }
                                else {
                                  fVar43 = 1.0 - fVar43;
                                }
                                fVar43 = fVar46 + (float)(longlong)iVar12 + fVar43;
                                fVar41 = fVar40 - fVar43;
                                fVar39 = (float)(longlong)(iVar13 + 2);
                                if (fVar41 == 0.0 || fVar41 < 0.0 != NAN(fVar41)) {
                                  fVar41 = -fVar41;
                                }
                                if (fVar39 != fVar41 &&
                                    fVar39 < fVar41 == (NAN(fVar39) || NAN(fVar41))) {
                                  fVar40 = fVar40 + (fVar43 - fVar40) * 0.5;
                                  fVar44 = fVar44 + fVar40;
                                  fVar44 = fVar44 - (float)(longlong)(int)fVar44;
                                  if (fVar44 == 0.0) {
                                    fVar44 = 0.0;
                                  }
                                  else {
                                    fVar44 = 1.0 - fVar44;
                                  }
                                  fVar40 = fVar40 + fVar44;
                                  unaff_r7[0xb] = unaff_r7[9];
                                  goto LAB_0c87b230;
                                }
                                break;
                              }
                              uVar26 = uVar26 + 1;
                            } while (uVar33 != uVar26);
LAB_0c87b678:
                            unaff_r7[0xb] = 0;
LAB_0c87b230:
                            uVar8 = *(undefined4 *)unaff_r7[10];
                            bVar18 = *(byte *)((int)piVar7 + 0x6a);
                            *(short *)(unaff_r7 + 0x1e) = (short)uVar8;
                            bVar18 = bVar18 & 7;
                            unaff_r7[0x11] = unaff_r7 + 0x1e;
                            *(char *)((int)unaff_r7 + 0x7a) = (char)((uint)uVar8 >> 0x10);
                            if (bVar18 == 1) {
                              uVar9 = *(undefined4 *)(unaff_r10 + 0x28);
                              uVar8 = *(undefined4 *)(unaff_r10 + 0x20);
                              fVar43 = fVar40;
LAB_0c87bd78:
                              uVar8 = FUN_0c875f9c(piVar7,uVar8,uVar9,(int)fVar43);
                              puVar14 = (undefined1 *)unaff_r7[0x11];
                              *puVar14 = (char)uVar8;
                              puVar14[1] = (char)((uint)uVar8 >> 8);
                              puVar14[2] = (char)((uint)uVar8 >> 0x10);
                            }
                            else if (bVar18 == 2) {
                              uVar9 = *(undefined4 *)(unaff_r10 + 0x24);
                              uVar8 = *(undefined4 *)(unaff_r10 + 0x1c);
                              fVar43 = fVar45;
                              goto LAB_0c87bd78;
                            }
                            unaff_r7[0x25] = fVar45;
                            unaff_r7[0x26] = fVar40;
                            uVar8 = *(undefined4 *)unaff_r7[0x11];
                            *(short *)(unaff_r7 + 0x27) = (short)uVar8;
                            *(char *)((int)unaff_r7 + 0x9e) = (char)((uint)uVar8 >> 0x10);
                            puVar34 = (undefined4 *)(unaff_r7[0x10] + unaff_r7[0x18] * 0xc);
                            unaff_r7[0x18] = unaff_r7[0x18] + 1;
                            uVar8 = unaff_r7[0x26];
                            uVar9 = unaff_r7[0x27];
                            *puVar34 = unaff_r7[0x25];
                            puVar34[1] = uVar8;
                            puVar34[2] = uVar9;
                          }
                          else if (*(int *)(iVar10 + uVar29 * 8) !=
                                   *(int *)(iVar10 + -8 + uVar29 * 8)) {
                            if ((int)uVar29 < (int)uVar33) goto LAB_0c87b150;
                            goto LAB_0c87b678;
                          }
                          if (unaff_r7[0xb] != 0) goto LAB_0c87aad4;
                          uVar26 = uVar33 - 1;
                          unaff_r7[0x13] = uVar26;
                          if ((int)uVar29 < (int)uVar26) {
                            iVar12 = *(int *)(iVar10 + uVar29 * 8);
                            if (iVar12 != *(int *)(unaff_r7[0xd] + uVar29 * 8)) goto LAB_0c87abf6;
                            if (unaff_r7[0x19] == 0) goto LAB_0c87aa82;
                            goto LAB_0c87b64c;
                          }
                          if (uVar26 == uVar29) {
LAB_0c87abf6:
                            uVar8 = *(undefined4 *)unaff_r7[10];
                            bVar18 = *(byte *)((int)piVar7 + 0x6a);
                            *(short *)(unaff_r7 + 0x1e) = (short)uVar8;
                            bVar18 = bVar18 & 7;
                            unaff_r7[0x11] = unaff_r7 + 0x1e;
                            *(char *)((int)unaff_r7 + 0x7a) = (char)((uint)uVar8 >> 0x10);
                            if (bVar18 == 1) {
                              uVar9 = *(undefined4 *)(unaff_r10 + 0x28);
                              uVar8 = *(undefined4 *)(unaff_r10 + 0x20);
                              fVar43 = fVar40;
LAB_0c87bd4e:
                              uVar8 = FUN_0c875f9c(piVar7,uVar8,uVar9,(int)fVar43);
                              puVar14 = (undefined1 *)unaff_r7[0x11];
                              *puVar14 = (char)uVar8;
                              puVar14[1] = (char)((uint)uVar8 >> 8);
                              puVar14[2] = (char)((uint)uVar8 >> 0x10);
                            }
                            else if (bVar18 == 2) {
                              uVar9 = *(undefined4 *)(unaff_r10 + 0x24);
                              uVar8 = *(undefined4 *)(unaff_r10 + 0x1c);
                              fVar43 = fVar45;
                              goto LAB_0c87bd4e;
                            }
                            unaff_r7[0x25] = fVar45;
                            unaff_r7[0x26] = fVar40;
                            uVar8 = *(undefined4 *)unaff_r7[0x11];
                            *(short *)(unaff_r7 + 0x27) = (short)uVar8;
                            *(char *)((int)unaff_r7 + 0x9e) = (char)((uint)uVar8 >> 0x10);
                            puVar34 = (undefined4 *)(unaff_r7[0x10] + unaff_r7[0x18] * 0xc);
                            unaff_r7[0x18] = unaff_r7[0x18] + 1;
                            uVar8 = unaff_r7[0x26];
                            uVar9 = unaff_r7[0x27];
                            *puVar34 = unaff_r7[0x25];
                            puVar34[1] = uVar8;
                            puVar34[2] = uVar9;
                            goto LAB_0c87aa7e;
                          }
                          if (unaff_r7[0x19] == 0) goto LAB_0c87aa82;
                          iVar12 = *(int *)(iVar10 + uVar29 * 8);
                        }
                        else {
                          pfVar25 = (float *)unaff_r7[0x12];
                          fVar43 = pfVar25[1];
                          fVar44 = (float)unaff_r7[0x22];
                          if (fVar40 != fVar43 && fVar40 < fVar43 == (NAN(fVar40) || NAN(fVar43))) {
                            *pfVar25 = fVar45;
                          }
                          if (fVar40 != fVar43 && fVar40 < fVar43 == (NAN(fVar40) || NAN(fVar43))) {
                            pfVar25[1] = fVar40;
                          }
                          if ((int)((uint)(fVar40 < fVar44) << 0x1f) < 0) {
                            unaff_r7[0x21] = fVar45;
                            unaff_r7[0x22] = fVar40;
                          }
                          unaff_r7[0x13] = uVar33 - 1;
LAB_0c87aa7e:
                          if (unaff_r7[0x19] == 0) {
LAB_0c87aa82:
                            unaff_r7[0x38] = fVar45;
                            unaff_r7[0x39] = fVar40;
                            unaff_r7[0x14] = uVar29;
                          }
                          iVar12 = *(int *)(iVar10 + uVar29 * 8);
                          if (((int)uVar29 < (int)unaff_r7[0x13]) &&
                             (iVar12 == *(int *)(unaff_r7[0xd] + uVar29 * 8))) {
LAB_0c87b64c:
                            iVar15 = *(int *)(iVar11 + uVar29 * 8) -
                                     *(int *)(iVar10 + 0xc + uVar29 * 8);
                            if (iVar15 < 0) {
                              iVar15 = -iVar15;
                            }
                            if (iVar15 <= piVar7[3]) {
                              unaff_r7[0x19] = unaff_r7[9];
                              goto LAB_0c87aad4;
                            }
                          }
                        }
                        if ((*(int *)(iVar10 + unaff_r7[0x14] * 8) == iVar12) &&
                           (*(int *)(iVar11 + uVar29 * 8) ==
                            *(int *)(iVar10 + unaff_r7[0x14] * 8 + 4))) {
                          unaff_r7[0x25] = fVar45;
                          unaff_r7[0x26] = fVar40;
                          func_0x0c595bf8(fVar47,fVar47,unaff_r7[0x15],unaff_r7 + 0x25);
                          if (uVar29 == unaff_r7[0x13]) break;
                        }
                        else {
                          unaff_r7[0x3a] = fVar45;
                          unaff_r7[0x3b] = fVar40;
                          unaff_r7[0x34] = uVar29;
                          FUN_0c877988(unaff_r7[0x15],unaff_r7 + 0x31);
                        }
                        unaff_r7[0x19] = 0;
                      }
LAB_0c87aad4:
                      uVar29 = uVar29 + 1;
                    } while (uVar33 != uVar29);
                  }
                  uVar8 = func_0x0c5977c8(unaff_r7[0x1b]);
                  if ((*(byte *)((int)piVar7 + 0x6a) & 7) == 0) {
                    func_0x0c595c10(uVar8,unaff_r7[0x3c]);
                    func_0x0c595e98(uVar8,*(undefined1 *)(unaff_r7 + 0x40));
                  }
                  else {
                    if ((*(byte *)((int)piVar7 + 0x6a) & 7) == 1) {
                      func_0x0c595ae0(0,(float)(longlong)*(int *)(unaff_r10 + 0x20),0,
                                      (float)(longlong)*(int *)(unaff_r10 + 0x28));
                    }
                    else {
                      func_0x0c595ae0((float)(longlong)*(int *)(unaff_r10 + 0x1c),0,
                                      (float)(longlong)*(int *)(unaff_r10 + 0x24));
                    }
                    func_0x0c5974d8(uVar8,(int)piVar7 + 0x19,*(undefined1 *)((int)piVar7 + 0x69));
                    func_0x0c596088(uVar8,0);
                  }
                  uVar9 = unaff_r7[0x15];
                  func_0x0c596398(uVar8,uVar9);
                  func_0x0c597280(uVar8);
                  func_0x0c5967b8(uVar8);
                  func_0x0c595e58(uVar9);
                  uVar29 = (uint)*(byte *)(piVar7 + 0x30);
                  if ((int)(uVar29 << 0x1a) < 0) {
                    uVar33 = *(byte *)((int)piVar7 + 0x6a) & 7;
                    if ((*(byte *)((int)piVar7 + 0x6a) & 7) == 0) {
                      if (0 < (int)unaff_r7[0x18]) {
                        iVar11 = unaff_r7[0x10];
                        uVar29 = unaff_r7[0x18];
                        do {
                          uVar33 = uVar33 + 1;
                          func_0x0c595bf8(fVar47,fVar47,unaff_r7[0xf],iVar11);
                          iVar11 = iVar11 + 0xc;
                        } while (uVar29 != uVar33);
                      }
                      uVar8 = *(undefined4 *)unaff_r7[10];
                      *(short *)(unaff_r7 + 0x25) = (short)uVar8;
                      *(char *)((int)unaff_r7 + 0x96) = (char)((uint)uVar8 >> 0x10);
                      uVar8 = func_0x0c5977c8(unaff_r7[0x1b]);
                      func_0x0c595c10(uVar8,unaff_r7[0x25]);
                      func_0x0c595e98(uVar8,0xff);
                      func_0x0c596398(uVar8,unaff_r7[0xf]);
                      func_0x0c597280(uVar8);
                      func_0x0c5967b8(uVar8);
LAB_0c87b588:
                      if (-1 < (int)((uint)*(byte *)(piVar7 + 0x30) << 0x19)) goto LAB_0c87b628;
                      if (-1 < (int)((uint)*(byte *)(piVar7 + 0x30) << 0x1a)) goto LAB_0c87b892;
                      if (0 < (int)unaff_r7[0x18]) {
                        fVar45 = (float)unaff_r7[0x22];
                        puVar27 = (undefined4 *)unaff_r7[0x10];
                        puVar34 = (undefined4 *)unaff_r7[0x12];
                        puVar30 = puVar27 + unaff_r7[0x18] * 3;
                        do {
                          fVar43 = (float)puVar27[1];
                          fVar40 = (float)puVar34[1];
                          if (fVar43 != fVar40 && fVar43 < fVar40 == (NAN(fVar43) || NAN(fVar40))) {
                            uVar8 = *puVar27;
                            puVar34[1] = fVar43;
                            *puVar34 = uVar8;
                            fVar43 = (float)puVar27[1];
                            uVar8 = puVar27[2];
                            *(short *)unaff_r7[0xe] = (short)uVar8;
                            *(char *)unaff_r7[8] = (char)((uint)uVar8 >> 0x10);
                          }
                          if ((int)((uint)(fVar43 < fVar45) << 0x1f) < 0) {
                            uVar8 = *puVar27;
                            unaff_r7[0x22] = fVar43;
                            unaff_r7[0x21] = uVar8;
                            uVar8 = puVar27[2];
                            *(short *)unaff_r7[0xc] = (short)uVar8;
                            *(char *)unaff_r7[7] = (char)((uint)uVar8 >> 0x10);
                            fVar45 = fVar43;
                          }
                          puVar27 = puVar27 + 3;
                        } while (puVar30 != puVar27);
                      }
                    }
                    else {
                      if (0 < (int)unaff_r7[0x18]) {
                        iVar11 = unaff_r7[0x10];
                        unaff_r7[0x14] = piVar7;
                        iVar12 = 0;
                        unaff_r7[0x19] = iVar10;
                        uVar8 = unaff_r7[0xf];
                        do {
                          func_0x0c595bf8(fVar47,fVar47,uVar8,iVar11);
                          uVar9 = *(undefined4 *)(iVar11 + 8);
                          *(short *)(unaff_r7 + 0x25) = (short)uVar9;
                          *(char *)((int)unaff_r7 + 0x96) = (char)((uint)uVar9 >> 0x10);
                          uVar9 = func_0x0c5977c8(unaff_r7[0x1b]);
                          func_0x0c595c10(uVar9,unaff_r7[0x25]);
                          func_0x0c595e98(uVar9,0xff);
                          func_0x0c596398(uVar9,uVar8);
                          func_0x0c597280(uVar9);
                          func_0x0c5967b8(uVar9);
                          func_0x0c595e58(uVar8);
                          iVar12 = iVar12 + 1;
                          iVar11 = iVar11 + 0xc;
                        } while (iVar12 != unaff_r7[0x18]);
                        iVar10 = unaff_r7[0x19];
                        piVar7 = (int *)unaff_r7[0x14];
                        goto LAB_0c87b588;
                      }
                      if (-1 < (int)(uVar29 << 0x19)) goto LAB_0c87b628;
                    }
LAB_0c87b5fe:
                    FUN_0c876c58();
                  }
                  else if ((int)(uVar29 << 0x19) < 0) {
LAB_0c87b892:
                    bVar18 = *(byte *)((int)piVar7 + 0x6a) & 7;
                    if (bVar18 == 1) {
                      fVar45 = *(float *)(unaff_r7[0x12] + 4);
                      uVar9 = *(undefined4 *)(unaff_r10 + 0x28);
                      uVar8 = *(undefined4 *)(unaff_r10 + 0x20);
                    }
                    else {
                      if (bVar18 != 2) goto LAB_0c87b5fe;
                      fVar45 = *(float *)unaff_r7[0x12];
                      uVar9 = *(undefined4 *)(unaff_r10 + 0x24);
                      uVar8 = *(undefined4 *)(unaff_r10 + 0x1c);
                    }
                    uVar8 = FUN_0c875f9c(piVar7,uVar8,uVar9,(int)fVar45);
                    puVar14 = (undefined1 *)unaff_r7[0xe];
                    puVar14[2] = (char)((uint)uVar8 >> 0x10);
                    bVar18 = *(byte *)((int)piVar7 + 0x6a) & 7;
                    *puVar14 = (char)uVar8;
                    puVar14[1] = (char)((uint)uVar8 >> 8);
                    if (bVar18 == 1) {
                      fVar45 = (float)unaff_r7[0x22];
                      uVar9 = *(undefined4 *)(unaff_r10 + 0x28);
                      uVar8 = *(undefined4 *)(unaff_r10 + 0x20);
                    }
                    else {
                      if (bVar18 != 2) goto LAB_0c87b5fe;
                      fVar45 = (float)unaff_r7[0x21];
                      uVar9 = *(undefined4 *)(unaff_r10 + 0x24);
                      uVar8 = *(undefined4 *)(unaff_r10 + 0x1c);
                    }
                    uVar8 = FUN_0c875f9c(piVar7,uVar8,uVar9,(int)fVar45);
                    puVar14 = (undefined1 *)unaff_r7[0xc];
                    *puVar14 = (char)uVar8;
                    puVar14[1] = (char)((uint)uVar8 >> 8);
                    puVar14[2] = (char)((uint)uVar8 >> 0x10);
                    goto LAB_0c87b5fe;
                  }
LAB_0c87b628:
                  func_0x0c596b38(iVar10);
                  func_0x0c596b38(unaff_r7[0x10]);
                }
              }
              piVar7 = (int *)func_0x0c596278(unaff_r7[0x1a],piVar7);
            } while (piVar7 != (int *)0x0);
          }
          func_0x0c596c58(unaff_r7[0x15]);
          func_0x0c596c58(unaff_r7[0xf]);
        }
      }
      break;
    case 6:
      FUN_0c8781a4();
    }
  }
  iVar11 = unaff_r7[0x1b];
  unaff_r7[0x97] = unaff_r7[0x97];
  unaff_r7[0x96] = unaff_r7[0x96];
  unaff_r7[0x95] = unaff_r7[0x95];
  unaff_r7[0x94] = unaff_r7[0x94];
  unaff_r7[0x93] = unaff_r7[0x93];
  unaff_r7[0x92] = unaff_r7[0x92];
  unaff_r7[0x91] = unaff_r7[0x91];
  unaff_r7[0x90] = unaff_r7[0x90];
  unaff_r7[0x8f] = unaff_r7[0x8f];
  iVar12 = unaff_r10 + 0x40;
  unaff_r7[-1] = iVar11;
  unaff_r7[-2] = iVar12;
  iVar10 = func_0x0c5967e8(iVar12);
  if (iVar10 == 0) {
    puVar34 = (undefined4 *)(iVar11 + 0x18);
    unaff_r7[-1] = iVar11;
    iVar10 = func_0x0c595ef8(unaff_r7,puVar34,unaff_r10 + 0x1c);
    if (iVar10 != 0) {
      uVar8 = *(undefined4 *)(iVar11 + 0x1c);
      uVar9 = *(undefined4 *)(iVar11 + 0x20);
      uVar19 = *(undefined4 *)(iVar11 + 0x24);
      unaff_r7[4] = *puVar34;
      unaff_r7[5] = uVar8;
      unaff_r7[6] = uVar9;
      unaff_r7[7] = uVar19;
      uVar8 = unaff_r7[1];
      uVar9 = unaff_r7[2];
      uVar19 = unaff_r7[3];
      *puVar34 = *unaff_r7;
      *(undefined4 *)(iVar11 + 0x1c) = uVar8;
      *(undefined4 *)(iVar11 + 0x20) = uVar9;
      *(undefined4 *)(iVar11 + 0x24) = uVar19;
      func_0x0c596468(unaff_r7 + 0x10);
      uVar8 = unaff_r7[-1];
      unaff_r7[0x14] = uVar8;
      func_0x0c596198(unaff_r10,0x60000,unaff_r7 + 0x10);
      func_0x0c597368(unaff_r7 + 0x30);
      unaff_r7[0x34] = uVar8;
      func_0x0c596640(unaff_r10,0x60000,unaff_r7 + 0x30);
      unaff_r7[0x37] = 0x7fff;
      *(undefined1 *)(unaff_r7 + 0x38) = *(undefined1 *)(unaff_r7 + 0x1f);
      iVar10 = func_0x0c596100(unaff_r10,0x60000,1);
      unaff_r7[0x5f] = iVar10;
      unaff_r7[-4] = iVar10 / 2;
      iVar10 = func_0x0c596100(unaff_r10,0x60000);
      unaff_r7[0x5f] = iVar10;
      unaff_r7[-5] = iVar10 / 2;
      func_0x0c595ef8(unaff_r7 + 8,puVar34,unaff_r10 + 0x1c);
      piVar7 = (int *)func_0x0c5961e0(iVar12);
      if (piVar7 != (int *)0x0) {
        iVar10 = unaff_r7[-5];
        if (unaff_r7[-4] == 0 || iVar10 == 0) {
          unaff_r7[-6] = puVar34;
          iVar11 = unaff_r7[-4];
          puVar34 = unaff_r7 + 0x20;
          unaff_r7[-3] = unaff_r7 + 0x5f;
          do {
            func_0x0c596958(puVar34,unaff_r7 + 0x10,0x40);
            func_0x0c596958(unaff_r7[-3],unaff_r7 + 0x30,0xbc);
            iVar12 = piVar7[3];
            *(undefined2 *)(unaff_r7 + 0x2b) = *(undefined2 *)((int)piVar7 + 10);
            *(char *)((int)unaff_r7 + 0xae) = (char)iVar12;
            uVar2 = *(undefined2 *)((int)piVar7 + 10);
            *(char *)((int)unaff_r7 + 0x19f) = (char)piVar7[3];
            *(undefined2 *)((int)unaff_r7 + 0x19d) = uVar2;
            if ((int)((uint)*(byte *)((int)piVar7 + 0x15) << 0x1f) < 0) {
              iVar13 = *piVar7;
              iVar12 = piVar7[1];
LAB_0c87963e:
              iVar15 = *(int *)(unaff_r10 + 0x1c);
              iVar13 = iVar13 + iVar15;
              iVar12 = iVar12 + *(int *)(unaff_r10 + 0x20);
              unaff_r7[0xc] = iVar13 - iVar11;
              unaff_r7[0xe] = iVar11 + iVar13;
              unaff_r7[0xd] = iVar12 - iVar10;
              unaff_r7[0xf] = iVar10 + iVar12;
              uVar29 = (uint)*(byte *)(piVar7 + 5);
              if ((*(byte *)(piVar7 + 5) & 3) != 0) {
                iVar20 = iVar13;
                if ((int)(uVar29 << 0x1f) < 0) {
                  iVar20 = iVar15;
                }
                unaff_r7[0x27] = (float)(longlong)iVar20;
                unaff_r7[0x28] = (float)(longlong)iVar12;
                iVar15 = iVar13;
                if ((int)((uint)*(byte *)(piVar7 + 5) << 0x1e) < 0) {
                  iVar15 = *(int *)(unaff_r10 + 0x24);
                }
                unaff_r7[-5] = iVar12;
                unaff_r7[-4] = iVar13;
                unaff_r7[0x29] = (float)(longlong)iVar15;
                unaff_r7[0x2a] = (float)(longlong)iVar12;
                unaff_r7[0x23] = 0;
                unaff_r7[0x62] = 0;
                func_0x0c597588(unaff_r7[-1],puVar34);
                iVar12 = unaff_r7[-5];
                iVar13 = unaff_r7[-4];
                uVar29 = (uint)*(byte *)(piVar7 + 5);
              }
              if ((uVar29 & 0xc) != 0) {
                unaff_r7[0x27] = (float)(longlong)iVar13;
                iVar15 = iVar12;
                if ((int)((uint)*(byte *)(piVar7 + 5) << 0x1d) < 0) {
                  iVar15 = *(int *)(unaff_r10 + 0x20);
                }
                unaff_r7[0x28] = (float)(longlong)iVar15;
                unaff_r7[0x29] = (float)(longlong)iVar13;
                if ((int)((uint)*(byte *)(piVar7 + 5) << 0x1c) < 0) {
                  iVar12 = *(int *)(unaff_r10 + 0x28);
                }
                unaff_r7[0x2a] = (float)(longlong)iVar12;
                unaff_r7[0x23] = 1;
                unaff_r7[0x62] = 1;
                func_0x0c597588(unaff_r7[-1],puVar34);
              }
              unaff_r7[0x12] = unaff_r7[0x12] + 1;
              unaff_r7[0x32] = unaff_r7[0x32] + 1;
            }
            else if ((short)piVar7[2] != 0x7fff) {
              FUN_0c879310(unaff_r10,piVar7[4],(short)piVar7[2],unaff_r7 + 0xc);
              iVar13 = unaff_r7[0xc];
              iVar12 = unaff_r7[0xd];
              goto LAB_0c87963e;
            }
            piVar7 = (int *)func_0x0c596278(unaff_r7[-2],piVar7);
          } while (piVar7 != (int *)0x0);
          puVar34 = (undefined4 *)unaff_r7[-6];
        }
        else {
          puVar30 = unaff_r7 + 0x20;
          unaff_r7[-3] = unaff_r7 + 0x5f;
          unaff_r7[-7] = puVar34;
          do {
            func_0x0c596958(puVar30,unaff_r7 + 0x10,0x40);
            func_0x0c596958(unaff_r7[-3],unaff_r7 + 0x30,0xbc);
            iVar10 = piVar7[3];
            *(undefined2 *)(unaff_r7 + 0x2b) = *(undefined2 *)((int)piVar7 + 10);
            *(char *)((int)unaff_r7 + 0xae) = (char)iVar10;
            uVar2 = *(undefined2 *)((int)piVar7 + 10);
            *(char *)((int)unaff_r7 + 0x19f) = (char)piVar7[3];
            *(undefined2 *)((int)unaff_r7 + 0x19d) = uVar2;
            if ((int)((uint)*(byte *)((int)piVar7 + 0x15) << 0x1f) < 0) {
              iVar10 = *piVar7;
              iVar11 = piVar7[1];
LAB_0c8797b0:
              piVar37 = unaff_r7 + 0xc;
              iVar12 = *(int *)(unaff_r10 + 0x1c);
              iVar10 = iVar12 + iVar10;
              fVar45 = (float)(iVar11 + *(int *)(unaff_r10 + 0x20));
              *piVar37 = iVar10 - unaff_r7[-4];
              unaff_r7[0xe] = unaff_r7[-4] + iVar10;
              unaff_r7[0xd] = (int)fVar45 - unaff_r7[-5];
              unaff_r7[0xf] = unaff_r7[-5] + (int)fVar45;
              uVar29 = (uint)*(byte *)(piVar7 + 5);
              if ((*(byte *)(piVar7 + 5) & 3) != 0) {
                if (-1 < (int)(uVar29 << 0x1f)) {
                  iVar12 = iVar10;
                }
                unaff_r7[0x28] = (float)(longlong)(int)fVar45;
                unaff_r7[0x27] = (float)(longlong)iVar12;
                iVar11 = iVar10;
                if ((int)((uint)*(byte *)(piVar7 + 5) << 0x1e) < 0) {
                  iVar11 = *(int *)(unaff_r10 + 0x24);
                }
                unaff_r7[-6] = fVar45;
                unaff_r7[0x29] = (float)(longlong)iVar11;
                unaff_r7[0x2a] = (float)(longlong)(int)fVar45;
                unaff_r7[0x23] = 0;
                unaff_r7[0x62] = 0;
                func_0x0c597588(unaff_r7[-1],puVar30);
                func_0x0c595d90(unaff_r7[-1],unaff_r7[-3],piVar37);
                uVar29 = (uint)*(byte *)(piVar7 + 5);
                fVar45 = (float)unaff_r7[-6];
              }
              if ((uVar29 & 0xc) != 0) {
                fVar42 = (float)(longlong)iVar10;
                unaff_r7[0x27] = fVar42;
                bVar18 = *(byte *)(piVar7 + 5);
                unaff_r7[0x29] = fVar42;
                fVar46 = fVar45;
                if ((int)((uint)bVar18 << 0x1d) < 0) {
                  fVar46 = *(float *)(unaff_r10 + 0x20);
                }
                unaff_r7[0x28] = (float)(longlong)(int)fVar46;
                uVar8 = unaff_r7[-1];
                bVar38 = -1 < (int)((uint)*(byte *)(piVar7 + 5) << 0x1c);
                if (bVar38) {
                  fVar42 = fVar45;
                }
                if (!bVar38) {
                  fVar42 = *(float *)(unaff_r10 + 0x28);
                }
                unaff_r7[0x2a] = (float)(longlong)(int)fVar42;
                unaff_r7[0x23] = 1;
                unaff_r7[0x62] = 1;
                func_0x0c597588(uVar8,puVar30);
                func_0x0c595d90(uVar8,unaff_r7[-3],piVar37);
              }
              unaff_r7[0x12] = unaff_r7[0x12] + 1;
              unaff_r7[0x32] = unaff_r7[0x32] + 1;
            }
            else if ((short)piVar7[2] != 0x7fff) {
              FUN_0c879310(unaff_r10,piVar7[4],(short)piVar7[2],unaff_r7 + 0xc);
              iVar10 = unaff_r7[0xc];
              iVar11 = unaff_r7[0xd];
              goto LAB_0c8797b0;
            }
            piVar7 = (int *)func_0x0c596278(unaff_r7[-2],piVar7);
          } while (piVar7 != (int *)0x0);
          puVar34 = (undefined4 *)unaff_r7[-7];
        }
      }
      uVar8 = unaff_r7[5];
      uVar9 = unaff_r7[6];
      uVar19 = unaff_r7[7];
      *puVar34 = unaff_r7[4];
      puVar34[1] = uVar8;
      puVar34[2] = uVar9;
      puVar34[3] = uVar19;
      return;
    }
  }
  return;
}


