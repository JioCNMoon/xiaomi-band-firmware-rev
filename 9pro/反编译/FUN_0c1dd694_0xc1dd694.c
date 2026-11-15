//  @ 0xc1dd694  (thumb)

void FUN_0c1dd694(int *param_1)

{
  ushort uVar1;
  byte bVar2;
  short sVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  ushort uVar11;
  ushort uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  ushort uVar17;
  uint uVar18;
  bool bVar19;
  uint uStack_188;
  short sStack_17c;
  short sStack_17a;
  short sStack_178;
  ushort uStack_176;
  short sStack_174;
  short sStack_172;
  short sStack_170;
  short sStack_16e;
  short sStack_16c;
  undefined1 auStack_168 [44];
  undefined1 auStack_13c [4];
  undefined4 uStack_138;
  short sStack_120;
  short sStack_11e;
  byte bStack_115;
  undefined1 auStack_110 [4];
  undefined4 uStack_10c;
  undefined4 uStack_108;
  short *psStack_104;
  undefined1 *puStack_100;
  undefined1 *puStack_fc;
  undefined4 uStack_dc;
  uint uStack_d8;
  undefined1 auStack_c8 [80];
  undefined1 auStack_78 [51];
  byte bStack_45;
  
  iVar15 = *param_1;
  if (*(short *)(iVar15 + 0x30) != 0) {
    uVar4 = func_0x0c1c12d0();
    *(byte *)(iVar15 + 0x22) = *(byte *)(iVar15 + 0x22) | 4;
    func_0x0c1ba580(&sStack_170,iVar15 + 0x14);
    uVar1 = *(ushort *)(iVar15 + 0x20);
    *(uint *)(iVar15 + 0x20) = *(uint *)(iVar15 + 0x20) & 0xfffb0000 | 0x40000;
    func_0x0c1c3e7c(auStack_c8);
    func_0x0c1c3e1c(auStack_168);
    func_0x0c1ba83a(iVar15,0x50000,auStack_c8);
    func_0x0c1baae4(iVar15,0x50000,auStack_168);
    *(byte *)(iVar15 + 0x22) = *(byte *)(iVar15 + 0x22) & 0xfb;
    *(ushort *)(iVar15 + 0x20) = uVar1;
    iVar5 = func_0x0c1ba18c(iVar15,0);
    iVar6 = func_0x0c1ba19a(iVar15,0);
    iVar7 = func_0x0c1ba2b8(iVar15,0);
    iVar8 = func_0x0c1ba2c6(iVar15,0);
    func_0x0c1bf0b8(auStack_110,uVar4);
    uStack_dc = 0x50000;
    puStack_100 = auStack_78;
    uStack_10c = 0x2c683350;
    uStack_188 = 0;
    uStack_108 = 0;
    puStack_fc = auStack_13c;
    for (uVar12 = 0; uVar12 < *(ushort *)(iVar15 + 0x30); uVar12 = uVar12 + 1) {
      do {
        iVar13 = uStack_188 * 4;
        iVar9 = func_0x0c434c78(*(undefined4 *)(*(int *)(iVar15 + 0x24) + uStack_188 * 4),0x2c62929c
                               );
        uStack_188 = uStack_188 + 1 & 0xffff;
      } while (iVar9 == 0);
      uVar18 = (uint)uVar12;
      uVar14 = (uint)*(ushort *)(*(int *)(iVar15 + 0x2c) + uVar18 * 2);
      if (-1 < (int)(uVar14 << 0x1c)) {
        uVar16 = (uVar14 << 0x18) >> 0x1f;
        if ((int)(uVar14 << 0x1a) < 0) {
          uVar16 = uVar16 | 0x80;
        }
        else if (*(ushort *)(iVar15 + 0x34) == uVar12) {
          if ((uVar1 & 0x20) != 0) {
            uVar16 = uVar16 | 0x20;
          }
          if ((uVar1 & 2) != 0) {
            uVar16 = uVar16 | 2;
          }
          if ((uVar1 & 4) != 0) {
            uVar16 = uVar16 | 4;
          }
          if ((uVar1 & 8) != 0) {
            uVar16 = uVar16 | 8;
          }
        }
        func_0x0c1ba580(&sStack_178,*(int *)(iVar15 + 0x28) + uVar18 * 8);
        sStack_178 = sStack_178 + sStack_170;
        uStack_176 = uStack_176 + sStack_16e;
        sStack_174 = sStack_170 + sStack_174;
        sStack_172 = sStack_16e + sStack_172;
        if (uVar16 == 0) {
          func_0x0c1ba740(auStack_78,auStack_c8,0x50);
          func_0x0c1ba740(auStack_13c,auStack_168,0x2c);
        }
        else {
          *(byte *)(iVar15 + 0x22) = *(byte *)(iVar15 + 0x22) | 4;
          *(short *)(iVar15 + 0x20) = (short)uVar16;
          func_0x0c1c3e7c(auStack_78);
          func_0x0c1c3e1c(auStack_13c);
          func_0x0c1ba83a(iVar15,0x50000,auStack_78);
          func_0x0c1baae4(iVar15,0x50000,auStack_13c);
          *(ushort *)(iVar15 + 0x20) = uVar1;
          *(byte *)(iVar15 + 0x22) = *(byte *)(iVar15 + 0x22) & 0xfb;
        }
        if ((int)((uint)*(ushort *)(*(int *)(iVar15 + 0x2c) + uVar18 * 2) << 0x13) < 0) {
          bStack_115 = bStack_115 | 1;
        }
        else {
          bStack_115 = bStack_115 & 0xfe;
        }
        psStack_104 = &sStack_178;
        uStack_d8 = uVar18;
        func_0x0c1c0ad4(iVar15,0x1b,auStack_110);
        if ((int)((uint)bStack_45 << 0x1a) < 0) {
          bVar2 = bStack_45 & 0xc1;
          if ((int)sStack_178 == *(short *)(iVar15 + 0x14) + iVar7) {
            uVar14 = 0xb;
          }
          else {
            uVar14 = 0xf;
          }
          bStack_45 = (byte)(uVar14 << 1);
          if ((int)sStack_174 == *(short *)(iVar15 + 0x18) - iVar8) {
            bStack_45 = (byte)((uVar14 & 0x17) << 1);
          }
          bStack_45 = bVar2 | bStack_45;
          if ((int)(short)uStack_176 == *(short *)(iVar15 + 0x16) + iVar5) {
            bStack_45 = bVar2 | (byte)((((uint)bStack_45 << 0x1a) >> 0x1b & 0x1d) << 1);
          }
          if ((int)sStack_172 == *(short *)(iVar15 + 0x1a) - iVar6) {
            bStack_45 = bStack_45 & 0xc1 | (byte)((((uint)bStack_45 << 0x1a) >> 0x1b & 0x1e) << 1);
          }
        }
        uVar14 = (uint)uStack_176;
        uVar17 = sStack_172 + 1;
        if ((uVar16 & 0x20) != 0) {
          uVar11 = *(ushort *)(*(int *)(iVar15 + 0x2c) + uVar18 * 2);
          bVar19 = (int)((uint)uVar11 << 0x16) < 0;
          if (bVar19) {
            uVar11 = uStack_176;
          }
          if (bVar19) {
            uStack_176 = uVar11 * 2 - uVar17;
          }
        }
        func_0x0c1c1a90(uVar4,auStack_78,&sStack_178);
        uVar10 = *(undefined4 *)(*(int *)(iVar15 + 0x24) + iVar13);
        FUN_0c1d9f40(&sStack_17c,uVar10,uStack_138,(int)sStack_11e,(int)sStack_120,
                     (int)(short)((sStack_16c + 1) - sStack_170),bStack_115);
        sStack_178 = sStack_178 +
                     (short)(((int)(short)((sStack_174 + 1) - sStack_178) - (int)sStack_17c) / 2);
        uStack_176 = uStack_176 +
                     (short)(((int)(short)((sStack_172 + 1) - uStack_176) - (int)sStack_17a) / 2);
        sStack_172 = sStack_17a + uStack_176;
        sStack_174 = sStack_178 + sStack_17c;
        if (((uVar16 & 0x20) != 0) &&
           ((int)((uint)*(ushort *)(*(int *)(iVar15 + 0x2c) + uVar18 * 2) << 0x16) < 0)) {
          iVar9 = uVar17 - uVar14;
          sVar3 = (short)((uint)(((int)(short)iVar9 - (iVar9 * 0x10000 >> 0x1f)) * 0x8000) >> 0x10);
          uStack_176 = uStack_176 - sVar3;
          sStack_172 = sStack_172 - sVar3;
        }
        func_0x0c1c5d14(uVar4,auStack_13c,&sStack_178,uVar10,0);
        func_0x0c1c0ad4(iVar15,0x1c,auStack_110);
      }
    }
    *(byte *)(iVar15 + 0x22) = *(byte *)(iVar15 + 0x22) & 0xfb;
  }
  return;
}


