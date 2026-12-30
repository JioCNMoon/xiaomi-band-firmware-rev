// FUN_0c987684 @ 0xc987684  (thumb)

void FUN_0c987684(uint param_1)

{
  ushort uVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  byte bVar14;
  uint uVar15;
  undefined4 uVar16;
  uint uVar17;
  int unaff_r4;
  uint uVar18;
  int unaff_r7;
  int iVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  float fVar23;
  
  *(uint *)(unaff_r7 + 0xe0) = param_1;
  *(uint *)(unaff_r7 + 0xc) = param_1 & 0xff;
  *(uint *)(unaff_r7 + 8) = (param_1 << 0x10) >> 0x18;
  *(uint *)(unaff_r7 + 0x10) = (param_1 << 8) >> 0x18;
  uVar3 = func_0x0ca000d0();
  uVar16 = *(undefined4 *)(unaff_r4 + 0x6c);
  *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
  *(undefined4 *)(unaff_r7 + 4) = uVar16;
  uVar18 = (uint)*(ushort *)(unaff_r4 + 0x68);
  func_0x0ca00158(unaff_r7 + 0x5c);
  func_0x0ca00f70();
  iVar4 = func_0x0ca00e08();
  *(int *)(unaff_r7 + 0xe0) = iVar4;
  iVar5 = func_0x0ca00e08();
  *(int *)(unaff_r7 + 0xe0) = iVar5;
  iVar6 = func_0x0ca00e08();
  *(int *)(unaff_r7 + 0xe0) = iVar6;
  iVar7 = func_0x0ca00e08();
  *(int *)(unaff_r7 + 0xe0) = iVar7;
  iVar8 = func_0x0ca00438();
  iVar9 = func_0x0ca009b8();
  if ((iVar8 - iVar4) - iVar5 < (iVar9 - iVar6) - iVar7) {
    iVar7 = func_0x0ca00438();
    iVar5 = (iVar7 - iVar4) - iVar5;
    iVar5 = iVar5 - (iVar5 >> 0x1f);
  }
  else {
    iVar5 = func_0x0ca009b8();
    iVar7 = (iVar5 - iVar6) - iVar7;
    iVar5 = iVar7 - (iVar7 >> 0x1f);
  }
  uVar17 = iVar5 >> 1;
  *(short *)(unaff_r7 + 0x90) = (short)uVar17;
  *(uint *)(unaff_r7 + 0x88) = *(int *)(unaff_r4 + 0x1c) + uVar17 + iVar4;
  *(uint *)(unaff_r7 + 0x8c) = uVar17 + *(int *)(unaff_r4 + 0x20) + iVar6;
  if ((uVar17 & 0xffff) != 0) {
    uVar17 = (uint)*(byte *)(unaff_r7 + 0x98);
    if (uVar17 != 0) {
      *(undefined1 *)(unaff_r7 + 0x98) = 0xff;
      iVar4 = 0xff - uVar17;
      *(char *)(unaff_r7 + 0x7a) =
           (char)((*(byte *)(unaff_r7 + 0x7a) * uVar17 + iVar4 * *(int *)(unaff_r7 + 0x10) + 0x80) *
                  0x10102 >> 0x18);
      *(char *)(unaff_r7 + 0x79) =
           (char)((*(byte *)(unaff_r7 + 0x79) * uVar17 + iVar4 * *(int *)(unaff_r7 + 8) + 0x80) *
                  0x10102 >> 0x18);
      *(char *)(unaff_r7 + 0x78) =
           (char)((*(byte *)(unaff_r7 + 0x78) * uVar17 + *(int *)(unaff_r7 + 0xc) * iVar4 + 0x80) *
                  0x8081 >> 0x17);
    }
    iVar4 = *(int *)(unaff_r4 + 0x34);
    fVar23 = *(float *)(unaff_r4 + 0x44);
    uVar3 = *(undefined4 *)(unaff_r7 + 0x14);
    *(float *)(unaff_r7 + 0x80) = *(float *)(unaff_r4 + 0x40) + (float)(longlong)iVar4;
    *(float *)(unaff_r7 + 0x84) = fVar23 + (float)(longlong)iVar4;
    func_0x0ca00168(uVar3,unaff_r7 + 0x5c);
    if (((*(short *)(unaff_r7 + 0x90) != 0) && (*(int *)(unaff_r7 + 4) != 0)) && (uVar18 != 0)) {
      iVar4 = *(int *)(unaff_r7 + 4) + 0xc;
      *(uint *)(unaff_r7 + 4) = uVar18;
      iVar6 = iVar4 + uVar18 * 0xc;
      iVar5 = *(int *)(unaff_r7 + 8);
      do {
        func_0x0ca00c08(unaff_r7 + 0x9c,0,0x44);
        func_0x0ca00f70();
        uVar16 = *(undefined4 *)(iVar4 + -0xc);
        *(short *)(unaff_r7 + 0xb8) = (short)uVar16;
        *(char *)(unaff_r7 + 0xba) = (char)((uint)uVar16 >> 0x10);
        *(undefined1 *)(unaff_r7 + 0xd8) = *(undefined1 *)(iVar4 + -9);
        uVar18 = func_0x0ca00e08();
        *(uint *)(unaff_r7 + 0xe0) = uVar18;
        if (uVar18 != 0) {
          uVar18 = 1;
        }
        bVar2 = (byte)uVar18;
        uVar17 = (uint)(0.0 < *(float *)(unaff_r4 + 0x44)) * (int)*(float *)(unaff_r4 + 0x44) &
                 0xffff;
        if (((uint)(0.0 < *(float *)(unaff_r4 + 0x40)) * (int)*(float *)(unaff_r4 + 0x40) & 0xffff)
            == (uint)*(ushort *)(iVar4 + -4)) {
          *(byte *)(unaff_r7 + 0xdc) = *(byte *)(unaff_r7 + 0xdc) & 0xfe | bVar2 & 1;
          bVar14 = bVar2;
          if (*(ushort *)(iVar4 + -2) != uVar17) goto LAB_0c9877ce;
LAB_0c987916:
          *(byte *)(unaff_r7 + 0xdc) = *(byte *)(unaff_r7 + 0xdc) & 0xfd | (byte)((uVar18 & 1) << 1)
          ;
        }
        else {
          bVar14 = *(byte *)(unaff_r7 + 0xdc) & 1;
          if (*(ushort *)(iVar4 + -2) == uVar17) goto LAB_0c987916;
LAB_0c9877ce:
          bVar2 = (byte)(((uint)*(byte *)(unaff_r7 + 0xdc) << 0x1e) >> 0x1f);
        }
        uVar18 = (uint)*(byte *)(unaff_r7 + 0xd8);
        *(byte *)(unaff_r7 + 0xd9) = *(byte *)(unaff_r7 + 0xd9) & 0xfe | (bVar14 | bVar2) & 1;
        if (uVar18 != 0) {
          iVar7 = 0xff - uVar18;
          *(undefined1 *)(unaff_r7 + 0xd8) = 0xff;
          *(char *)(unaff_r7 + 0xba) =
               (char)((*(byte *)(unaff_r7 + 0xba) * uVar18 + iVar7 * *(int *)(unaff_r7 + 0x10) +
                      0x80) * 0x10102 >> 0x18);
          *(char *)(unaff_r7 + 0xb9) =
               (char)((*(byte *)(unaff_r7 + 0xb9) * uVar18 + iVar7 * iVar5 + 0x80) * 0x10102 >> 0x18
                     );
          *(char *)(unaff_r7 + 0xb8) =
               (char)((*(byte *)(unaff_r7 + 0xb8) * uVar18 + iVar7 * *(int *)(unaff_r7 + 0xc) + 0x80
                      ) * 0x8081 >> 0x17);
        }
        iVar7 = *(int *)(unaff_r4 + 0x34);
        *(float *)(unaff_r7 + 0xc0) = (float)(longlong)(int)((uint)*(ushort *)(iVar4 + -4) + iVar7);
        uVar1 = *(ushort *)(iVar4 + -2);
        *(undefined2 *)(unaff_r7 + 0xd0) = *(undefined2 *)(unaff_r7 + 0x90);
        *(undefined4 *)(unaff_r7 + 200) = *(undefined4 *)(unaff_r7 + 0x88);
        *(undefined4 *)(unaff_r7 + 0xcc) = *(undefined4 *)(unaff_r7 + 0x8c);
        iVar4 = iVar4 + 0xc;
        *(float *)(unaff_r7 + 0xc4) = (float)(longlong)(int)((uint)uVar1 + iVar7);
        func_0x0ca00168(uVar3,unaff_r7 + 0x9c);
      } while (iVar4 != iVar6);
      uVar18 = *(uint *)(unaff_r7 + 4);
    }
  }
  iVar5 = func_0x0ca00e08();
  *(int *)(unaff_r7 + 0xe0) = iVar5;
  iVar4 = func_0x0ca00e08();
  *(int *)(unaff_r7 + 0xe0) = iVar4;
  iVar6 = func_0x0ca00e08();
  *(int *)(unaff_r7 + 0xe0) = iVar6;
  iVar7 = func_0x0ca00e08();
  if (iVar4 < iVar5) {
    iVar4 = iVar5;
  }
  if (iVar4 < iVar6) {
    iVar4 = iVar6;
  }
  uVar17 = (uint)*(ushort *)(unaff_r7 + 0x90);
  if (iVar4 < iVar7) {
    iVar4 = iVar7;
  }
  *(int *)(unaff_r7 + 0xe0) = iVar7;
  if (0 < (int)(uVar17 - iVar4)) {
    uVar10 = (uint)*(byte *)(unaff_r7 + 0x98);
    if (uVar10 != 0) {
      *(undefined1 *)(unaff_r7 + 0x98) = 0xff;
      iVar5 = 0xff - uVar10;
      *(char *)(unaff_r7 + 0x7a) =
           (char)((*(byte *)(unaff_r7 + 0x7a) * uVar10 + iVar5 * *(int *)(unaff_r7 + 0x10) + 0x80) *
                  0x10102 >> 0x18);
      *(char *)(unaff_r7 + 0x79) =
           (char)((*(byte *)(unaff_r7 + 0x79) * uVar10 + iVar5 * *(int *)(unaff_r7 + 8) + 0x80) *
                  0x10102 >> 0x18);
      *(char *)(unaff_r7 + 0x78) =
           (char)((*(byte *)(unaff_r7 + 0x78) * uVar10 + *(int *)(unaff_r7 + 0xc) * iVar5 + 0x80) *
                  0x8081 >> 0x17);
    }
    *(byte *)(unaff_r7 + 0xd9) =
         *(byte *)(unaff_r7 + 0xd9) & 0xfe |
         (byte)((byte)(((uint)*(byte *)(unaff_r7 + 0xdc) << 0x1e) >> 0x18) |
               (byte)(((uint)*(byte *)(unaff_r7 + 0xdc) << 0x1f) >> 0x18)) >> 7;
    iVar5 = *(int *)(unaff_r4 + 0x34);
    fVar23 = *(float *)(unaff_r4 + 0x38);
    *(float *)(unaff_r7 + 0xc4) = *(float *)(unaff_r4 + 0x3c) + (float)(longlong)iVar5;
    *(float *)(unaff_r7 + 0xc0) = fVar23 + (float)(longlong)iVar5;
    func_0x0ca00168(*(undefined4 *)(unaff_r7 + 0x14),unaff_r7 + 0x5c);
    iVar5 = *(int *)(unaff_r4 + 0x6c) + uVar18 * 0xc + -0xc;
    uVar10 = (uint)(0.0 < *(float *)(unaff_r4 + 0x38)) * (int)*(float *)(unaff_r4 + 0x38) & 0xffff;
    uVar20 = (uint)(0.0 < *(float *)(unaff_r4 + 0x3c)) * (int)*(float *)(unaff_r4 + 0x3c) & 0xffff;
    if (uVar18 != 0) {
      iVar6 = iVar5 + -0xc;
      do {
        if ((uVar10 < *(ushort *)(iVar6 + 0x16)) && (*(ushort *)(iVar6 + 0x14) < uVar20)) {
          uVar11 = func_0x0ca00e08();
          *(uint *)(unaff_r7 + 0xe0) = uVar11;
          if (uVar11 != 0) {
            uVar11 = 1;
          }
          func_0x0ca00c08(unaff_r7 + 0x9c,0,0x44);
          func_0x0ca00f70();
          uVar3 = *(undefined4 *)(iVar6 + 0xc);
          *(short *)(unaff_r7 + 0xb8) = (short)uVar3;
          *(char *)(unaff_r7 + 0xba) = (char)((uint)uVar3 >> 0x10);
          uVar12 = func_0x0ca00e08();
          *(uint *)(unaff_r7 + 0xe0) = uVar12;
          fVar23 = *(float *)(unaff_r4 + 0x44);
          if (uVar12 != 0) {
            uVar12 = 1;
          }
          if (((uint)(0.0 < *(float *)(unaff_r4 + 0x40)) * (int)*(float *)(unaff_r4 + 0x40) & 0xffff
              ) == (uint)*(ushort *)(iVar6 + 0x14)) {
            *(byte *)(unaff_r7 + 0xdc) = *(byte *)(unaff_r7 + 0xdc) & 0xfe | (byte)uVar12 & 1;
          }
          if ((uint)*(ushort *)(iVar6 + 0x16) == ((uint)(0.0 < fVar23) * (int)fVar23 & 0xffff)) {
            *(byte *)(unaff_r7 + 0xdc) =
                 *(byte *)(unaff_r7 + 0xdc) & 0xfd | (byte)((uVar12 & 1) << 1);
          }
          uVar12 = (uint)*(byte *)(unaff_r7 + 0xd8);
          if (uVar12 != 0) {
            iVar7 = 0xff - uVar12;
            *(undefined1 *)(unaff_r7 + 0xd8) = 0xff;
            *(char *)(unaff_r7 + 0xba) =
                 (char)((*(byte *)(unaff_r7 + 0xba) * uVar12 + iVar7 * *(int *)(unaff_r7 + 0x10) +
                        0x80) * 0x10102 >> 0x18);
            *(char *)(unaff_r7 + 0xb9) =
                 (char)((*(byte *)(unaff_r7 + 0xb9) * uVar12 + iVar7 * *(int *)(unaff_r7 + 8) + 0x80
                        ) * 0x10102 >> 0x18);
            *(char *)(unaff_r7 + 0xb8) =
                 (char)((*(byte *)(unaff_r7 + 0xb8) * uVar12 + iVar7 * *(int *)(unaff_r7 + 0xc) +
                        0x80) * 0x8081 >> 0x17);
          }
          uVar15 = (uint)*(ushort *)(iVar6 + 0x14);
          uVar1 = *(ushort *)(iVar6 + 0x16);
          uVar12 = (uint)uVar1;
          if (uVar15 <= uVar10) {
            *(byte *)(unaff_r7 + 0xdc) = *(byte *)(unaff_r7 + 0xdc) & 0xfe | (byte)uVar11 & 1;
            uVar12 = (uint)*(ushort *)(iVar6 + 0x16);
            uVar15 = uVar10;
          }
          uVar13 = (uint)uVar1;
          if (uVar20 <= uVar12) {
            *(byte *)(unaff_r7 + 0xdc) =
                 *(byte *)(unaff_r7 + 0xdc) & 0xfd | (byte)((uVar11 & 1) << 1);
            uVar13 = uVar20;
          }
          iVar7 = *(int *)(unaff_r4 + 0x34);
          *(short *)(unaff_r7 + 0xd0) = (short)(uVar17 - iVar4);
          *(undefined4 *)(unaff_r7 + 200) = *(undefined4 *)(unaff_r7 + 0x88);
          *(undefined4 *)(unaff_r7 + 0xcc) = *(undefined4 *)(unaff_r7 + 0x8c);
          *(float *)(unaff_r7 + 0xc0) = (float)(longlong)(int)(uVar15 + iVar7);
          *(float *)(unaff_r7 + 0xc4) = (float)(longlong)(int)(uVar13 + iVar7);
          func_0x0ca00168(*(undefined4 *)(unaff_r7 + 0x14),unaff_r7 + 0x9c);
        }
        iVar6 = iVar6 + -0xc;
      } while (iVar6 != iVar5 + uVar18 * -0xc + -0xc);
    }
    uVar17 = (uint)*(ushort *)(unaff_r7 + 0x90);
  }
  iVar6 = *(int *)(unaff_r7 + 0x88);
  iVar5 = *(int *)(unaff_r7 + 0x8c);
  iVar4 = func_0x0ca00e08();
  *(int *)(unaff_r7 + 0xe0) = iVar4;
  if (iVar4 == 0) {
    return;
  }
  iVar7 = func_0x0ca00e08();
  *(int *)(unaff_r7 + 0xe0) = iVar7;
  iVar8 = func_0x0ca00e08();
  *(int *)(unaff_r7 + 0xe0) = iVar8;
  if (iVar8 == 0x7fff) {
    iVar8 = uVar17 - iVar7;
  }
  iVar7 = func_0x0ca00e08();
  *(int *)(unaff_r7 + 0xe0) = iVar7;
  uVar3 = func_0x0ca00e08();
  *(undefined4 *)(unaff_r7 + 0xe0) = uVar3;
  bVar2 = *(byte *)(unaff_r4 + 0x54) & 6;
  uVar18 = *(uint *)(unaff_r4 + 0x34) & 0xffff;
  if ((*(byte *)(unaff_r4 + 0x54) & 6) == 0) {
    fVar23 = (float)(longlong)(int)uVar18;
LAB_0c987c30:
    fVar23 = fVar23 + *(float *)(unaff_r4 + 0x3c);
    uVar18 = (uint)(0.0 < fVar23) * (int)fVar23 & 0xffff;
  }
  else {
    if (bVar2 == 4) {
      fVar23 = (float)(longlong)(int)uVar18;
    }
    else {
      if (bVar2 != 2) goto LAB_0c987c42;
      fVar23 = (float)(longlong)(int)uVar18;
      if ((*(int *)(unaff_r4 + 0x4c) + *(int *)(unaff_r4 + 0x50)) / 2 <= *(int *)(unaff_r4 + 0x48))
      goto LAB_0c987c30;
    }
    fVar23 = fVar23 + *(float *)(unaff_r4 + 0x38);
    uVar18 = (uint)(0.0 < fVar23) * (int)fVar23 & 0xffff;
  }
LAB_0c987c42:
  *(undefined4 *)(unaff_r7 + 0xc) = uVar3;
  *(uint *)(unaff_r7 + 0x10) = uVar18;
  func_0x0ca00420(iVar4,unaff_r7 + 0x20);
  iVar8 = iVar8 + uVar17;
  iVar9 = *(int *)(unaff_r7 + 0x10) * 10;
  uVar1 = *(ushort *)(unaff_r7 + 0x26);
  iVar19 = (iVar5 - (*(int *)(unaff_r7 + 0xc) + *(int *)(unaff_r4 + 0x20))) - (uint)(uVar1 >> 1);
  iVar5 = *(int *)(unaff_r4 + 0x20) + iVar19;
  iVar21 = *(int *)(unaff_r4 + 0x1c);
  iVar22 = iVar21 + iVar8;
  *(undefined4 *)(unaff_r7 + 0x2c) = 0;
  *(undefined4 *)(unaff_r7 + 0x30) = 0;
  *(undefined4 *)(unaff_r7 + 0x34) = 0;
  *(undefined4 *)(unaff_r7 + 0x38) = 0;
  *(int *)(unaff_r7 + 0x18) = (iVar6 - (iVar7 + iVar21)) - iVar8;
  *(int *)(unaff_r7 + 0x3c) = iVar22;
  *(int *)(unaff_r7 + 0x40) = iVar5;
  *(uint *)(unaff_r7 + 0x44) = iVar22 + (uint)*(ushort *)(unaff_r7 + 0x24) + -1;
  *(uint *)(unaff_r7 + 0x48) = iVar5 + (uint)uVar1 + -1;
  *(uint *)(unaff_r7 + 0x1c) = (uint)(uVar1 >> 1);
  func_0x0ca00478(unaff_r7 + 0x2c,(uint)*(ushort *)(unaff_r7 + 0x24),(uint)uVar1,iVar9);
  iVar8 = iVar8 + *(int *)(unaff_r4 + 0x1c);
  iVar19 = iVar19 + *(int *)(unaff_r4 + 0x20);
  *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) + iVar8;
  *(int *)(unaff_r7 + 0x34) = *(int *)(unaff_r7 + 0x34) + iVar8;
  *(int *)(unaff_r7 + 0x30) = *(int *)(unaff_r7 + 0x30) + iVar19;
  *(int *)(unaff_r7 + 0x38) = *(int *)(unaff_r7 + 0x38) + iVar19;
  func_0x0ca00df8(unaff_r7 + 0xe0);
  func_0x0ca00fe8();
  *(undefined4 *)(unaff_r7 + 0x50) = *(undefined4 *)(unaff_r7 + 0x30);
  iVar5 = *(int *)(unaff_r7 + 0x14);
  *(undefined4 *)(unaff_r7 + 0x124) = *(undefined4 *)(unaff_r7 + 0x1c);
  *(undefined4 *)(unaff_r7 + 0x120) = *(undefined4 *)(unaff_r7 + 0x18);
  *(undefined4 *)(unaff_r7 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x2c);
  *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 0x34);
  *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(unaff_r7 + 0x38);
  *(int *)(unaff_r7 + 0x10c) = iVar9;
  *(int *)(unaff_r7 + 0xfc) = iVar4;
  func_0x0ca00eb0((undefined4 *)(unaff_r7 + 0x4c),iVar5 + 0x18);
  func_0x0ca00eb8(iVar5,unaff_r7 + 0xe0,unaff_r7 + 0x3c);
  return;
}


