// FUN_0c873bf4 @ 0xc873bf4  (thumb)

void FUN_0c873bf4(undefined4 param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  byte bVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  float fVar20;
  int iStack_160;
  uint uStack_15c;
  undefined1 auStack_158 [4];
  ushort uStack_154;
  ushort uStack_152;
  int iStack_14c;
  int iStack_148;
  int iStack_144;
  int iStack_140;
  int iStack_13c;
  int iStack_138;
  int iStack_134;
  int iStack_130;
  int iStack_12c;
  int iStack_128;
  int iStack_124;
  int iStack_120;
  undefined1 auStack_11c [28];
  byte bStack_100;
  byte bStack_ff;
  byte bStack_fe;
  float fStack_f8;
  float fStack_f4;
  int iStack_f0;
  int iStack_ec;
  ushort uStack_e8;
  byte bStack_e0;
  undefined1 auStack_dc [28];
  undefined2 uStack_c0;
  byte bStack_be;
  float fStack_b8;
  float fStack_b4;
  int iStack_b0;
  int iStack_ac;
  ushort uStack_a8;
  byte bStack_a0;
  byte bStack_9f;
  byte bStack_9c;
  uint auStack_98 [7];
  uint uStack_7c;
  int iStack_6c;
  int iStack_58;
  uint uStack_54;
  
  iVar2 = func_0x0c5976f0();
  auStack_98[0] = func_0x0c596100(iVar2,0,0x1c);
  uVar13 = auStack_98[0] & 0xff;
  uVar14 = (auStack_98[0] << 0x10) >> 0x18;
  uVar16 = (auStack_98[0] << 8) >> 0x18;
  iVar3 = func_0x0c596218(param_1);
  iVar17 = *(int *)(iVar2 + 0x6c);
  uVar18 = (uint)*(ushort *)(iVar2 + 0x68);
  func_0x0c5968b0(auStack_11c);
  func_0x0c597538(iVar2,0,auStack_11c);
  uVar4 = func_0x0c596100(iVar2,0,0x12);
  auStack_98[0] = uVar4;
  uVar5 = func_0x0c596100(iVar2,0,0x13);
  auStack_98[0] = uVar5;
  uVar6 = func_0x0c596100(iVar2,0,0x10);
  auStack_98[0] = uVar6;
  uVar7 = func_0x0c596100(iVar2,0,0x11);
  auStack_98[0] = uVar7;
  iVar8 = func_0x0c596de8(iVar2);
  iVar9 = func_0x0c596fa0(iVar2);
  if ((int)((iVar8 - uVar4) - uVar5) < (int)((iVar9 - uVar6) - uVar7)) {
    iVar8 = func_0x0c596de8();
    iVar8 = (iVar8 - uVar4) - uVar5;
    iVar8 = iVar8 - (iVar8 >> 0x1f);
  }
  else {
    iVar8 = func_0x0c596fa0(iVar2);
    iVar8 = (iVar8 - uVar6) - uVar7;
    iVar8 = iVar8 - (iVar8 >> 0x1f);
  }
  uVar5 = iVar8 >> 1;
  uStack_e8 = (ushort)uVar5;
  iStack_f0 = *(int *)(iVar2 + 0x1c) + uVar5 + uVar4;
  iStack_ec = uVar5 + *(int *)(iVar2 + 0x20) + uVar6;
  if ((uVar5 & 0xffff) != 0) {
    uVar4 = (uint)bStack_e0;
    if (uVar4 != 0) {
      bStack_e0 = 0xff;
      iVar8 = 0xff - uVar4;
      bStack_fe = (byte)((bStack_fe * uVar4 + iVar8 * uVar16 + 0x80) * 0x10102 >> 0x18);
      bStack_ff = (byte)((bStack_ff * uVar4 + iVar8 * uVar14 + 0x80) * 0x10102 >> 0x18);
      bStack_100 = (byte)((bStack_100 * uVar4 + uVar13 * iVar8 + 0x80) * 0x8081 >> 0x17);
    }
    fStack_f8 = *(float *)(iVar2 + 0x40) + (float)(longlong)*(int *)(iVar2 + 0x34);
    fStack_f4 = *(float *)(iVar2 + 0x44) + (float)(longlong)*(int *)(iVar2 + 0x34);
    func_0x0c597178(iVar3,auStack_11c);
    if (((uStack_e8 != 0) && (iVar17 != 0)) && (uVar18 != 0)) {
      iVar17 = iVar17 + 0xc;
      iVar8 = iVar17 + uVar18 * 0xc;
      do {
        func_0x0c596e18(auStack_dc,0,0x44);
        func_0x0c597538(iVar2,0,auStack_dc);
        uStack_c0 = (undefined2)*(undefined4 *)(iVar17 + -0xc);
        bStack_be = (byte)((uint)*(undefined4 *)(iVar17 + -0xc) >> 0x10);
        bStack_a0 = *(byte *)(iVar17 + -9);
        auStack_98[0] = func_0x0c596100(iVar2,0,0x51);
        uVar4 = auStack_98[0];
        if (auStack_98[0] != 0) {
          uVar4 = 1;
        }
        bVar1 = (byte)uVar4;
        uVar5 = (uint)(0.0 < *(float *)(iVar2 + 0x44)) * (int)*(float *)(iVar2 + 0x44) & 0xffff;
        if (((uint)(0.0 < *(float *)(iVar2 + 0x40)) * (int)*(float *)(iVar2 + 0x40) & 0xffff) ==
            (uint)*(ushort *)(iVar17 + -4)) {
          bStack_9c = bStack_9c & 0xfe | bVar1 & 1;
          bVar12 = bVar1;
          if (*(ushort *)(iVar17 + -2) != uVar5) goto LAB_0c873d56;
LAB_0c873e9e:
          bStack_9c = bStack_9c & 0xfd | (byte)((uVar4 & 1) << 1);
        }
        else {
          bVar12 = bStack_9c & 1;
          if (*(ushort *)(iVar17 + -2) == uVar5) goto LAB_0c873e9e;
LAB_0c873d56:
          bVar1 = (byte)(((uint)bStack_9c << 0x1e) >> 0x1f);
        }
        bStack_9f = bStack_9f & 0xfe | (bVar12 | bVar1) & 1;
        uVar4 = (uint)bStack_a0;
        if (uVar4 != 0) {
          iVar9 = 0xff - uVar4;
          bStack_a0 = 0xff;
          bStack_be = (byte)((bStack_be * uVar4 + iVar9 * uVar16 + 0x80) * 0x10102 >> 0x18);
          uStack_c0 = CONCAT11((char)((uStack_c0._1_1_ * uVar4 + iVar9 * uVar14 + 0x80) * 0x10102 >>
                                     0x18),
                               (char)(((byte)uStack_c0 * uVar4 + iVar9 * uVar13 + 0x80) * 0x8081 >>
                                     0x17));
        }
        fStack_b8 = (float)(longlong)(int)((uint)*(ushort *)(iVar17 + -4) + *(int *)(iVar2 + 0x34));
        uStack_a8 = uStack_e8;
        fStack_b4 = (float)(longlong)(int)((uint)*(ushort *)(iVar17 + -2) + *(int *)(iVar2 + 0x34));
        iStack_b0 = iStack_f0;
        iStack_ac = iStack_ec;
        iVar17 = iVar17 + 0xc;
        func_0x0c597178(iVar3,auStack_dc);
      } while (iVar17 != iVar8);
    }
  }
  uVar5 = func_0x0c596100(iVar2,0x20000,0x12);
  auStack_98[0] = uVar5;
  uVar4 = func_0x0c596100(iVar2,0x20000,0x13);
  auStack_98[0] = uVar4;
  uVar6 = func_0x0c596100(iVar2,0x20000,0x10);
  auStack_98[0] = uVar6;
  auStack_98[0] = func_0x0c596100(iVar2,0x20000,0x11);
  if ((int)uVar4 < (int)uVar5) {
    uVar4 = uVar5;
  }
  if ((int)uVar4 < (int)uVar6) {
    uVar4 = uVar6;
  }
  uVar5 = (uint)uStack_e8;
  if ((int)uVar4 < (int)auStack_98[0]) {
    uVar4 = auStack_98[0];
  }
  if (0 < (int)(uVar5 - uVar4)) {
    uVar6 = (uint)bStack_e0;
    if (uVar6 != 0) {
      bStack_e0 = 0xff;
      iVar8 = 0xff - uVar6;
      bStack_fe = (byte)((bStack_fe * uVar6 + iVar8 * uVar16 + 0x80) * 0x10102 >> 0x18);
      bStack_ff = (byte)((bStack_ff * uVar6 + iVar8 * uVar14 + 0x80) * 0x10102 >> 0x18);
      bStack_100 = (byte)((bStack_100 * uVar6 + uVar13 * iVar8 + 0x80) * 0x8081 >> 0x17);
    }
    bStack_9f = bStack_9f & 0xfe |
                (byte)((byte)(((uint)bStack_9c << 0x1e) >> 0x18) |
                      (byte)(((uint)bStack_9c << 0x1f) >> 0x18)) >> 7;
    fStack_b8 = *(float *)(iVar2 + 0x38) + (float)(longlong)*(int *)(iVar2 + 0x34);
    fStack_b4 = *(float *)(iVar2 + 0x3c) + (float)(longlong)*(int *)(iVar2 + 0x34);
    func_0x0c597178(iVar3,auStack_11c);
    iVar8 = *(int *)(iVar2 + 0x6c) + uVar18 * 0xc + -0xc;
    uVar6 = (uint)(0.0 < *(float *)(iVar2 + 0x38)) * (int)*(float *)(iVar2 + 0x38) & 0xffff;
    uVar7 = (uint)(0.0 < *(float *)(iVar2 + 0x3c)) * (int)*(float *)(iVar2 + 0x3c) & 0xffff;
    if (uVar18 != 0) {
      iVar9 = iVar8 + -0xc;
      do {
        if ((uVar6 < *(ushort *)(iVar9 + 0x16)) && (*(ushort *)(iVar9 + 0x14) < uVar7)) {
          auStack_98[0] = func_0x0c596100(iVar2,0x20000,0x51);
          uVar19 = auStack_98[0];
          if (auStack_98[0] != 0) {
            uVar19 = 1;
          }
          func_0x0c596e18(auStack_dc,0,0x44);
          func_0x0c597538(iVar2,0x20000,auStack_dc);
          uStack_c0 = (undefined2)*(undefined4 *)(iVar9 + 0xc);
          bStack_be = (byte)((uint)*(undefined4 *)(iVar9 + 0xc) >> 0x10);
          auStack_98[0] = func_0x0c596100(iVar2,0x20000,0x51);
          uVar10 = auStack_98[0];
          if (auStack_98[0] != 0) {
            uVar10 = 1;
          }
          if (((uint)(0.0 < *(float *)(iVar2 + 0x40)) * (int)*(float *)(iVar2 + 0x40) & 0xffff) ==
              (uint)*(ushort *)(iVar9 + 0x14)) {
            bStack_9c = bStack_9c & 0xfe | (byte)uVar10 & 1;
          }
          if ((uint)*(ushort *)(iVar9 + 0x16) ==
              ((uint)(0.0 < *(float *)(iVar2 + 0x44)) * (int)*(float *)(iVar2 + 0x44) & 0xffff)) {
            bStack_9c = bStack_9c & 0xfd | (byte)((uVar10 & 1) << 1);
          }
          uVar10 = (uint)bStack_a0;
          if (uVar10 != 0) {
            iVar17 = 0xff - uVar10;
            bStack_a0 = 0xff;
            bStack_be = (byte)((bStack_be * uVar10 + iVar17 * uVar16 + 0x80) * 0x10102 >> 0x18);
            uStack_c0 = CONCAT11((char)((uStack_c0._1_1_ * uVar10 + iVar17 * uVar14 + 0x80) *
                                        0x10102 >> 0x18),
                                 (char)(((byte)uStack_c0 * uVar10 + iVar17 * uVar13 + 0x80) * 0x8081
                                       >> 0x17));
          }
          uVar15 = (uint)*(ushort *)(iVar9 + 0x14);
          uVar10 = (uint)*(ushort *)(iVar9 + 0x16);
          if (uVar15 <= uVar6) {
            bStack_9c = bStack_9c & 0xfe | (byte)uVar19 & 1;
            uVar10 = (uint)*(ushort *)(iVar9 + 0x16);
            uVar15 = uVar6;
          }
          uVar11 = (uint)*(ushort *)(iVar9 + 0x16);
          if (uVar7 <= uVar10) {
            bStack_9c = bStack_9c & 0xfd | (byte)((uVar19 & 1) << 1);
            uVar11 = uVar7;
          }
          uStack_a8 = (ushort)(uVar5 - uVar4);
          fStack_b8 = (float)(longlong)(int)(uVar15 + *(int *)(iVar2 + 0x34));
          fStack_b4 = (float)(longlong)(int)(uVar11 + *(int *)(iVar2 + 0x34));
          iStack_b0 = iStack_f0;
          iStack_ac = iStack_ec;
          func_0x0c597178(iVar3,auStack_dc);
        }
        iVar9 = iVar9 + -0xc;
      } while (iVar9 != iVar8 + uVar18 * -0xc + -0xc);
    }
    uVar5 = (uint)uStack_e8;
  }
  iVar9 = iStack_ec;
  iVar8 = iStack_f0;
  uVar4 = func_0x0c596100(iVar2,0x30000,0x54);
  if (uVar4 == 0) {
    return;
  }
  auStack_98[0] = uVar4;
  uVar7 = func_0x0c596100(iVar2,0x30000,0x50);
  auStack_98[0] = uVar7;
  auStack_98[0] = func_0x0c596100(iVar2,0x30000,0xc);
  uVar6 = auStack_98[0];
  if (auStack_98[0] == 0x7fff) {
    uVar6 = uVar5 - uVar7;
  }
  uVar7 = func_0x0c596100(iVar2,0,0x12);
  auStack_98[0] = uVar7;
  uVar13 = func_0x0c596100(iVar2,0,0x10);
  bVar1 = *(byte *)(iVar2 + 0x54) & 6;
  uVar14 = *(uint *)(iVar2 + 0x34) & 0xffff;
  if ((*(byte *)(iVar2 + 0x54) & 6) == 0) {
    fVar20 = (float)(longlong)(int)uVar14;
LAB_0c8741b8:
    fVar20 = fVar20 + *(float *)(iVar2 + 0x3c);
    uVar14 = (uint)(0.0 < fVar20) * (int)fVar20 & 0xffff;
  }
  else {
    if (bVar1 == 4) {
      fVar20 = (float)(longlong)(int)uVar14;
    }
    else {
      if (bVar1 != 2) goto LAB_0c8741ca;
      fVar20 = (float)(longlong)(int)uVar14;
      if ((*(int *)(iVar2 + 0x4c) + *(int *)(iVar2 + 0x50)) / 2 <= *(int *)(iVar2 + 0x48))
      goto LAB_0c8741b8;
    }
    fVar20 = fVar20 + *(float *)(iVar2 + 0x38);
    uVar14 = (uint)(0.0 < fVar20) * (int)fVar20 & 0xffff;
  }
LAB_0c8741ca:
  auStack_98[0] = uVar13;
  func_0x0c596000(uVar4,auStack_158);
  iVar17 = uVar6 + uVar5;
  iVar9 = (iVar9 - (uVar13 + *(int *)(iVar2 + 0x20))) - (uint)(uStack_152 >> 1);
  iStack_138 = *(int *)(iVar2 + 0x20) + iVar9;
  iStack_13c = *(int *)(iVar2 + 0x1c) + iVar17;
  iStack_160 = (iVar8 - (uVar7 + *(int *)(iVar2 + 0x1c))) - iVar17;
  iStack_14c = 0;
  iStack_148 = 0;
  iStack_144 = 0;
  iStack_140 = 0;
  iStack_130 = iStack_138 + (uint)uStack_152 + -1;
  iStack_134 = iStack_13c + (uint)uStack_154 + -1;
  uStack_15c = (uint)(uStack_152 >> 1);
  func_0x0c596a50(&iStack_14c,(uint)uStack_154,(uint)uStack_152,uVar14 * 10,0x100,0x100,&iStack_160)
  ;
  iVar17 = iVar17 + *(int *)(iVar2 + 0x1c);
  iVar9 = iVar9 + *(int *)(iVar2 + 0x20);
  iStack_14c = iStack_14c + iVar17;
  iStack_144 = iStack_144 + iVar17;
  iStack_148 = iStack_148 + iVar9;
  iStack_140 = iStack_140 + iVar9;
  func_0x0c595bc0(auStack_98);
  func_0x0c597050(iVar2,0x30000,auStack_98);
  iStack_128 = iStack_148;
  uStack_54 = uStack_15c;
  iStack_58 = iStack_160;
  iStack_12c = iStack_14c;
  iStack_124 = iStack_144;
  iStack_120 = iStack_140;
  uStack_7c = uVar4;
  iStack_6c = uVar14 * 10;
  func_0x0c595ef8(&iStack_12c,iVar3 + 0x18);
  func_0x0c596a08(iVar3,auStack_98,&iStack_13c);
  return;
}


