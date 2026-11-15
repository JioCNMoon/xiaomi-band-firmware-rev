// motor_dev_set_calib_param @ 0xc1e2964  (thumb)

void motor_dev_set_calib_param(int *param_1)

{
  undefined2 uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  ushort uVar14;
  uint uVar15;
  ushort uVar16;
  undefined4 uVar17;
  int iVar18;
  byte *pbVar19;
  int iVar20;
  ushort uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  undefined1 auStack_194 [2];
  short sStack_192;
  ushort uStack_190;
  short sStack_18e;
  short sStack_18c;
  short sStack_18a;
  undefined1 auStack_188 [2];
  short sStack_186;
  short sStack_182;
  short sStack_180;
  short sStack_17e;
  short sStack_17c;
  short sStack_17a;
  undefined1 auStack_178 [8];
  short sStack_170;
  short sStack_16e;
  short sStack_16c;
  short sStack_16a;
  undefined1 auStack_168 [28];
  short sStack_14c;
  short sStack_14a;
  undefined1 auStack_13c [4];
  undefined4 uStack_138;
  undefined1 auStack_110 [4];
  undefined4 uStack_10c;
  undefined4 uStack_108;
  short *psStack_104;
  undefined1 *puStack_100;
  undefined1 *puStack_fc;
  undefined4 uStack_dc;
  int iStack_d8;
  undefined1 auStack_c8 [80];
  undefined1 auStack_78 [48];
  ushort uStack_48;
  byte bStack_45;
  
  iVar20 = *param_1;
  iVar8 = func_0x0c1c12d0();
  uVar17 = *(undefined4 *)(iVar8 + 0xc);
  iVar9 = func_0x0c1d7a44(auStack_188,iVar20 + 0x14,uVar17);
  if (iVar9 != 0) {
    *(undefined1 **)(iVar8 + 0xc) = auStack_188;
    sVar3 = func_0x0c1ba6ac(iVar20,0);
    iVar9 = func_0x0c1ba18c(iVar20,0);
    iVar10 = func_0x0c1ba19a(iVar20,0);
    iVar11 = func_0x0c1ba2b8(iVar20,0);
    iVar12 = func_0x0c1ba2c6(iVar20,0);
    uVar1 = *(undefined2 *)(iVar20 + 0x20);
    *(uint *)(iVar20 + 0x20) = *(uint *)(iVar20 + 0x20) & 0xfffb0000 | 0x40000;
    func_0x0c1c3e7c(auStack_78);
    func_0x0c1ba83a(iVar20,0x50000,auStack_78);
    func_0x0c1c3e1c(auStack_13c);
    func_0x0c1baae4(iVar20,0x50000,auStack_13c);
    *(undefined2 *)(iVar20 + 0x20) = uVar1;
    *(byte *)(iVar20 + 0x22) = *(byte *)(iVar20 + 0x22) & 0xfb;
    sStack_18a = func_0x0c1bbd02(iVar20);
    sStack_18a = (*(short *)(iVar20 + 0x16) + -1 + (short)iVar9 + sVar3) - sStack_18a;
    sVar4 = func_0x0c1bbcc8(iVar20);
    uVar13 = func_0x0c1baf34(iVar20,0);
    func_0x0c1bf0b8(auStack_110,iVar8);
    uVar24 = 0;
    uStack_dc = 0x50000;
    uStack_108 = 0;
    uStack_10c = 0x2c6837b0;
    puStack_100 = auStack_c8;
    puStack_fc = auStack_168;
    for (uVar21 = 0; uVar21 < *(ushort *)(iVar20 + 0x26); uVar21 = uVar21 + 1) {
      sVar2 = *(short *)(*(int *)(iVar20 + 0x2c) + (uint)uVar21 * 2);
      sStack_18e = sStack_18a + 1;
      sStack_18a = sStack_18a + sVar2;
      if (sStack_182 < sStack_18e) break;
      if (uVar13 == 1) {
        uStack_190 = (((*(short *)(iVar20 + 0x18) + -1) - (short)iVar12) - sVar4) - sVar3;
      }
      else {
        sStack_18c = (*(short *)(iVar20 + 0x14) + -1 + sVar3 + (short)iVar11) - sVar4;
      }
      for (uVar22 = 0; uVar22 < *(ushort *)(iVar20 + 0x24);
          uVar22 = (ushort)(uVar14 + 1) + uVar22 & 0xffff) {
        iVar18 = uVar24 * 4;
        pbVar19 = *(byte **)(*(int *)(iVar20 + 0x28) + uVar24 * 4);
        if (pbVar19 == (byte *)0x0) {
          uVar23 = 0;
        }
        else {
          uVar23 = (uint)*pbVar19;
        }
        iVar25 = *(int *)(iVar20 + 0x30);
        if (uVar13 == 1) {
          sStack_18c = uStack_190 - 1;
          uStack_190 = uStack_190 - *(short *)(iVar25 + uVar22 * 2);
        }
        else {
          uStack_190 = sStack_18c + 1;
          sStack_18c = sStack_18c + *(short *)(iVar25 + uVar22 * 2);
        }
        uVar14 = 0;
        while( true ) {
          if ((((int)(*(ushort *)(iVar20 + 0x24) - 1) <= (int)(uVar22 + uVar14)) ||
              (pbVar19 = *(byte **)(*(int *)(iVar20 + 0x28) + (uVar14 + uVar24) * 4),
              pbVar19 == (byte *)0x0)) || ((*pbVar19 & 1) == 0)) break;
          sVar5 = *(short *)(iVar25 + (uVar22 + uVar14 + 1) * 2);
          uVar14 = uVar14 + 1;
          uVar15 = uVar13;
          if (uVar13 == 1) {
            uVar15 = (uint)uStack_190;
          }
          if (uVar13 == 1) {
            uStack_190 = (short)uVar15 - sVar5;
          }
          else {
            sStack_18c = sVar5 + sStack_18c;
          }
        }
        uVar24 = uVar24 + (ushort)(uVar14 + 1) & 0xffff;
        if (sStack_186 <= sStack_18a) {
          func_0x0c1ba580(&sStack_180,&uStack_190);
          uVar15 = ((uint)bStack_45 << 0x1a) >> 0x1b;
          if (((int)((uint)bStack_45 << 0x1c) < 0) &&
             (*(short *)(iVar20 + 0x14) + iVar11 < (int)sStack_180)) {
            sStack_180 = sStack_180 - (short)uStack_48 / 2;
          }
          if (((int)(uVar15 << 0x1e) < 0) && (*(short *)(iVar20 + 0x16) + iVar9 < (int)sStack_17e))
          {
            sStack_17e = sStack_17e - (short)uStack_48 / 2;
          }
          if (((int)(uVar15 << 0x1c) < 0) &&
             ((int)sStack_17c < (*(short *)(iVar20 + 0x18) - iVar12) + -1)) {
            sStack_17c = (uStack_48 & 1) + (short)uStack_48 / 2 + sStack_17c;
          }
          if (((int)(uVar15 << 0x1f) < 0) &&
             ((int)sStack_17a < (*(short *)(iVar20 + 0x1a) - iVar10) + -1)) {
            sStack_17a = (uStack_48 & 1) + (short)uStack_48 / 2 + sStack_17a;
          }
          if ((*(ushort *)(iVar20 + 0x36) == uVar21) && (*(ushort *)(iVar20 + 0x34) == uVar22)) {
            uVar15 = (uint)*(ushort *)(iVar20 + 0x20);
            uVar16 = (ushort)((uVar15 & 0x60) == 0x20) * 0x20;
            if ((int)(uVar15 << 0x1e) < 0) {
              uVar16 = uVar16 | 2;
            }
            if ((int)(uVar15 << 0x1d) < 0) {
              uVar16 = uVar16 | 4;
            }
            if ((int)(uVar15 << 0x1c) < 0) {
              uVar16 = uVar16 | 8;
            }
            else if (uVar16 == 0) goto LAB_0c1e2ce0;
            *(ushort *)(iVar20 + 0x20) = uVar16;
            *(byte *)(iVar20 + 0x22) = *(byte *)(iVar20 + 0x22) | 4;
            func_0x0c1c3e7c(auStack_c8);
            func_0x0c1c3e1c(auStack_168);
            func_0x0c1ba83a(iVar20,0x50000,auStack_c8);
            func_0x0c1baae4(iVar20,0x50000,auStack_168);
            *(undefined2 *)(iVar20 + 0x20) = uVar1;
            *(byte *)(iVar20 + 0x22) = *(byte *)(iVar20 + 0x22) & 0xfb;
          }
          else {
LAB_0c1e2ce0:
            func_0x0c1ba740(auStack_c8,auStack_78,0x50);
            func_0x0c1ba740(auStack_168,auStack_13c,0x2c);
          }
          iStack_d8 = (uint)*(ushort *)(iVar20 + 0x24) * (uint)uVar21 + uVar22;
          psStack_104 = &sStack_180;
          func_0x0c1c0ad4(iVar20,0x1b,auStack_110);
          func_0x0c1c1a90(iVar8,auStack_c8,&sStack_180);
          if (*(int *)(*(int *)(iVar20 + 0x28) + iVar18) != 0) {
            sVar5 = func_0x0c1ba2b8(iVar20,0x50000);
            sVar6 = func_0x0c1ba2c6(iVar20,0x50000);
            sVar7 = func_0x0c1ba18c(iVar20,0x50000);
            sStack_16a = func_0x0c1ba19a(iVar20,0x50000);
            sStack_170 = sVar5 + uStack_190;
            sStack_16c = sStack_18c - sVar6;
            sStack_16e = sVar7 + sStack_18e;
            sStack_16a = sStack_18a - sStack_16a;
            FUN_0c1d9f40(auStack_194,*(int *)(*(int *)(iVar20 + 0x28) + iVar18) + 1,uStack_138,
                         (int)sStack_14a,(int)sStack_14c,(int)(short)((sStack_16c + 1) - sStack_170)
                         ,uVar23 & 2);
            if (-1 < (int)(uVar23 << 0x1e)) {
              sStack_16a = sStack_18e +
                           (short)((uint)(((int)sVar2 - ((int)sVar2 >> 0x1f)) * 0x8000) >> 0x10);
              sVar5 = (short)((uint)(((int)sStack_192 - ((int)sStack_192 >> 0x1f)) * 0x8000) >> 0x10
                             );
              sStack_16e = sStack_16a - sVar5;
              sStack_16a = sStack_16a + sVar5;
            }
            iVar25 = func_0x0c1d7a44(auStack_178,auStack_188,&uStack_190);
            if (iVar25 != 0) {
              *(undefined1 **)(iVar8 + 0xc) = auStack_178;
              func_0x0c1c5d14(iVar8,auStack_168,&sStack_170,
                              *(int *)(*(int *)(iVar20 + 0x28) + iVar18) + 1,0);
              *(undefined1 **)(iVar8 + 0xc) = auStack_188;
            }
          }
          func_0x0c1c0ad4(iVar20,0x1c,auStack_110);
        }
      }
    }
    *(undefined4 *)(iVar8 + 0xc) = uVar17;
  }
  return;
}


