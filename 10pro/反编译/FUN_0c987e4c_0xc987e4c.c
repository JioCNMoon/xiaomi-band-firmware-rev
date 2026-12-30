// FUN_0c987e4c @ 0xc987e4c  (thumb)

void FUN_0c987e4c(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  ushort uVar1;
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  byte bVar10;
  uint uVar11;
  int unaff_r4;
  int iVar12;
  int iVar13;
  int unaff_r6;
  int unaff_r7;
  int iVar14;
  int iVar15;
  undefined4 uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  float fVar21;
  int iVar22;
  
  *(char *)(unaff_r7 + 0x79) = (char)((uint)(param_3 << 1) >> 0x18);
  *(char *)(unaff_r7 + 0x78) = (char)((uint)(param_4 * 0x8081) >> 0x17);
  iVar22 = *(int *)(unaff_r4 + 0x34);
  fVar21 = *(float *)(unaff_r4 + 0x44);
  uVar16 = *(undefined4 *)(unaff_r7 + 0x14);
  *(float *)(unaff_r7 + 0x80) = *(float *)(unaff_r4 + 0x40) + (float)(longlong)iVar22;
  *(float *)(unaff_r7 + 0x84) = fVar21 + (float)(longlong)iVar22;
  func_0x0ca00168(uVar16,unaff_r7 + 0x5c);
  if (((*(short *)(unaff_r7 + 0x90) != 0) && (*(int *)(unaff_r7 + 4) != 0)) && (unaff_r6 != 0)) {
    iVar22 = *(int *)(unaff_r7 + 4) + 0xc;
    *(int *)(unaff_r7 + 4) = unaff_r6;
    iVar15 = iVar22 + unaff_r6 * 0xc;
    iVar13 = *(int *)(unaff_r7 + 8);
    do {
      func_0x0ca00c08(unaff_r7 + 0x9c,0,0x44);
      func_0x0ca00f70();
      uVar3 = *(undefined4 *)(iVar22 + -0xc);
      *(short *)(unaff_r7 + 0xb8) = (short)uVar3;
      *(char *)(unaff_r7 + 0xba) = (char)((uint)uVar3 >> 0x10);
      *(undefined1 *)(unaff_r7 + 0xd8) = *(undefined1 *)(iVar22 + -9);
      uVar4 = func_0x0ca00e08();
      *(uint *)(unaff_r7 + 0xe0) = uVar4;
      if (uVar4 != 0) {
        uVar4 = 1;
      }
      bVar2 = (byte)uVar4;
      uVar8 = (uint)(0.0 < *(float *)(unaff_r4 + 0x44)) * (int)*(float *)(unaff_r4 + 0x44) & 0xffff;
      if (((uint)(0.0 < *(float *)(unaff_r4 + 0x40)) * (int)*(float *)(unaff_r4 + 0x40) & 0xffff) ==
          (uint)*(ushort *)(iVar22 + -4)) {
        *(byte *)(unaff_r7 + 0xdc) = *(byte *)(unaff_r7 + 0xdc) & 0xfe | bVar2 & 1;
        bVar10 = bVar2;
        if (*(ushort *)(iVar22 + -2) != uVar8) goto LAB_0c9877ce;
LAB_0c987916:
        *(byte *)(unaff_r7 + 0xdc) = *(byte *)(unaff_r7 + 0xdc) & 0xfd | (byte)((uVar4 & 1) << 1);
      }
      else {
        bVar10 = *(byte *)(unaff_r7 + 0xdc) & 1;
        if (*(ushort *)(iVar22 + -2) == uVar8) goto LAB_0c987916;
LAB_0c9877ce:
        bVar2 = (byte)(((uint)*(byte *)(unaff_r7 + 0xdc) << 0x1e) >> 0x1f);
      }
      uVar4 = (uint)*(byte *)(unaff_r7 + 0xd8);
      *(byte *)(unaff_r7 + 0xd9) = *(byte *)(unaff_r7 + 0xd9) & 0xfe | (bVar10 | bVar2) & 1;
      if (uVar4 != 0) {
        iVar18 = 0xff - uVar4;
        *(undefined1 *)(unaff_r7 + 0xd8) = 0xff;
        *(char *)(unaff_r7 + 0xba) =
             (char)((*(byte *)(unaff_r7 + 0xba) * uVar4 + iVar18 * *(int *)(unaff_r7 + 0x10) + 0x80)
                    * 0x10102 >> 0x18);
        *(char *)(unaff_r7 + 0xb9) =
             (char)((*(byte *)(unaff_r7 + 0xb9) * uVar4 + iVar18 * iVar13 + 0x80) * 0x10102 >> 0x18)
        ;
        *(char *)(unaff_r7 + 0xb8) =
             (char)((*(byte *)(unaff_r7 + 0xb8) * uVar4 + iVar18 * *(int *)(unaff_r7 + 0xc) + 0x80)
                    * 0x8081 >> 0x17);
      }
      iVar18 = *(int *)(unaff_r4 + 0x34);
      *(float *)(unaff_r7 + 0xc0) = (float)(longlong)(int)((uint)*(ushort *)(iVar22 + -4) + iVar18);
      uVar1 = *(ushort *)(iVar22 + -2);
      *(undefined2 *)(unaff_r7 + 0xd0) = *(undefined2 *)(unaff_r7 + 0x90);
      *(undefined4 *)(unaff_r7 + 200) = *(undefined4 *)(unaff_r7 + 0x88);
      *(undefined4 *)(unaff_r7 + 0xcc) = *(undefined4 *)(unaff_r7 + 0x8c);
      iVar22 = iVar22 + 0xc;
      *(float *)(unaff_r7 + 0xc4) = (float)(longlong)(int)((uint)uVar1 + iVar18);
      func_0x0ca00168(uVar16,unaff_r7 + 0x9c);
    } while (iVar22 != iVar15);
    unaff_r6 = *(int *)(unaff_r7 + 4);
  }
  iVar13 = func_0x0ca00e08();
  *(int *)(unaff_r7 + 0xe0) = iVar13;
  iVar22 = func_0x0ca00e08();
  *(int *)(unaff_r7 + 0xe0) = iVar22;
  iVar15 = func_0x0ca00e08();
  *(int *)(unaff_r7 + 0xe0) = iVar15;
  iVar18 = func_0x0ca00e08();
  if (iVar22 < iVar13) {
    iVar22 = iVar13;
  }
  if (iVar22 < iVar15) {
    iVar22 = iVar15;
  }
  uVar4 = (uint)*(ushort *)(unaff_r7 + 0x90);
  if (iVar22 < iVar18) {
    iVar22 = iVar18;
  }
  *(int *)(unaff_r7 + 0xe0) = iVar18;
  if (0 < (int)(uVar4 - iVar22)) {
    uVar8 = (uint)*(byte *)(unaff_r7 + 0x98);
    if (uVar8 != 0) {
      *(undefined1 *)(unaff_r7 + 0x98) = 0xff;
      iVar13 = 0xff - uVar8;
      *(char *)(unaff_r7 + 0x7a) =
           (char)((*(byte *)(unaff_r7 + 0x7a) * uVar8 + iVar13 * *(int *)(unaff_r7 + 0x10) + 0x80) *
                  0x10102 >> 0x18);
      *(char *)(unaff_r7 + 0x79) =
           (char)((*(byte *)(unaff_r7 + 0x79) * uVar8 + iVar13 * *(int *)(unaff_r7 + 8) + 0x80) *
                  0x10102 >> 0x18);
      *(char *)(unaff_r7 + 0x78) =
           (char)((*(byte *)(unaff_r7 + 0x78) * uVar8 + *(int *)(unaff_r7 + 0xc) * iVar13 + 0x80) *
                  0x8081 >> 0x17);
    }
    *(byte *)(unaff_r7 + 0xd9) =
         *(byte *)(unaff_r7 + 0xd9) & 0xfe |
         (byte)((byte)(((uint)*(byte *)(unaff_r7 + 0xdc) << 0x1e) >> 0x18) |
               (byte)(((uint)*(byte *)(unaff_r7 + 0xdc) << 0x1f) >> 0x18)) >> 7;
    iVar13 = *(int *)(unaff_r4 + 0x34);
    fVar21 = *(float *)(unaff_r4 + 0x38);
    *(float *)(unaff_r7 + 0xc4) = *(float *)(unaff_r4 + 0x3c) + (float)(longlong)iVar13;
    *(float *)(unaff_r7 + 0xc0) = fVar21 + (float)(longlong)iVar13;
    func_0x0ca00168(*(undefined4 *)(unaff_r7 + 0x14),unaff_r7 + 0x5c);
    iVar13 = *(int *)(unaff_r4 + 0x6c) + unaff_r6 * 0xc + -0xc;
    uVar8 = (uint)(0.0 < *(float *)(unaff_r4 + 0x38)) * (int)*(float *)(unaff_r4 + 0x38) & 0xffff;
    uVar17 = (uint)(0.0 < *(float *)(unaff_r4 + 0x3c)) * (int)*(float *)(unaff_r4 + 0x3c) & 0xffff;
    if (unaff_r6 != 0) {
      iVar15 = iVar13 + -0xc;
      do {
        if ((uVar8 < *(ushort *)(iVar15 + 0x16)) && (*(ushort *)(iVar15 + 0x14) < uVar17)) {
          uVar5 = func_0x0ca00e08();
          *(uint *)(unaff_r7 + 0xe0) = uVar5;
          if (uVar5 != 0) {
            uVar5 = 1;
          }
          func_0x0ca00c08(unaff_r7 + 0x9c,0,0x44);
          func_0x0ca00f70();
          uVar16 = *(undefined4 *)(iVar15 + 0xc);
          *(short *)(unaff_r7 + 0xb8) = (short)uVar16;
          *(char *)(unaff_r7 + 0xba) = (char)((uint)uVar16 >> 0x10);
          uVar6 = func_0x0ca00e08();
          *(uint *)(unaff_r7 + 0xe0) = uVar6;
          fVar21 = *(float *)(unaff_r4 + 0x44);
          if (uVar6 != 0) {
            uVar6 = 1;
          }
          if (((uint)(0.0 < *(float *)(unaff_r4 + 0x40)) * (int)*(float *)(unaff_r4 + 0x40) & 0xffff
              ) == (uint)*(ushort *)(iVar15 + 0x14)) {
            *(byte *)(unaff_r7 + 0xdc) = *(byte *)(unaff_r7 + 0xdc) & 0xfe | (byte)uVar6 & 1;
          }
          if ((uint)*(ushort *)(iVar15 + 0x16) == ((uint)(0.0 < fVar21) * (int)fVar21 & 0xffff)) {
            *(byte *)(unaff_r7 + 0xdc) =
                 *(byte *)(unaff_r7 + 0xdc) & 0xfd | (byte)((uVar6 & 1) << 1);
          }
          uVar6 = (uint)*(byte *)(unaff_r7 + 0xd8);
          if (uVar6 != 0) {
            iVar18 = 0xff - uVar6;
            *(undefined1 *)(unaff_r7 + 0xd8) = 0xff;
            *(char *)(unaff_r7 + 0xba) =
                 (char)((*(byte *)(unaff_r7 + 0xba) * uVar6 + iVar18 * *(int *)(unaff_r7 + 0x10) +
                        0x80) * 0x10102 >> 0x18);
            *(char *)(unaff_r7 + 0xb9) =
                 (char)((*(byte *)(unaff_r7 + 0xb9) * uVar6 + iVar18 * *(int *)(unaff_r7 + 8) + 0x80
                        ) * 0x10102 >> 0x18);
            *(char *)(unaff_r7 + 0xb8) =
                 (char)((*(byte *)(unaff_r7 + 0xb8) * uVar6 + iVar18 * *(int *)(unaff_r7 + 0xc) +
                        0x80) * 0x8081 >> 0x17);
          }
          uVar11 = (uint)*(ushort *)(iVar15 + 0x14);
          uVar1 = *(ushort *)(iVar15 + 0x16);
          uVar6 = (uint)uVar1;
          if (uVar11 <= uVar8) {
            *(byte *)(unaff_r7 + 0xdc) = *(byte *)(unaff_r7 + 0xdc) & 0xfe | (byte)uVar5 & 1;
            uVar6 = (uint)*(ushort *)(iVar15 + 0x16);
            uVar11 = uVar8;
          }
          uVar9 = (uint)uVar1;
          if (uVar17 <= uVar6) {
            *(byte *)(unaff_r7 + 0xdc) =
                 *(byte *)(unaff_r7 + 0xdc) & 0xfd | (byte)((uVar5 & 1) << 1);
            uVar9 = uVar17;
          }
          iVar18 = *(int *)(unaff_r4 + 0x34);
          *(short *)(unaff_r7 + 0xd0) = (short)(uVar4 - iVar22);
          *(undefined4 *)(unaff_r7 + 200) = *(undefined4 *)(unaff_r7 + 0x88);
          *(undefined4 *)(unaff_r7 + 0xcc) = *(undefined4 *)(unaff_r7 + 0x8c);
          *(float *)(unaff_r7 + 0xc0) = (float)(longlong)(int)(uVar11 + iVar18);
          *(float *)(unaff_r7 + 0xc4) = (float)(longlong)(int)(uVar9 + iVar18);
          func_0x0ca00168(*(undefined4 *)(unaff_r7 + 0x14),unaff_r7 + 0x9c);
        }
        iVar15 = iVar15 + -0xc;
      } while (iVar15 != iVar13 + unaff_r6 * -0xc + -0xc);
    }
    uVar4 = (uint)*(ushort *)(unaff_r7 + 0x90);
  }
  iVar15 = *(int *)(unaff_r7 + 0x88);
  iVar13 = *(int *)(unaff_r7 + 0x8c);
  iVar22 = func_0x0ca00e08();
  *(int *)(unaff_r7 + 0xe0) = iVar22;
  if (iVar22 == 0) {
    return;
  }
  iVar18 = func_0x0ca00e08();
  *(int *)(unaff_r7 + 0xe0) = iVar18;
  iVar7 = func_0x0ca00e08();
  *(int *)(unaff_r7 + 0xe0) = iVar7;
  if (iVar7 == 0x7fff) {
    iVar7 = uVar4 - iVar18;
  }
  iVar18 = func_0x0ca00e08();
  *(int *)(unaff_r7 + 0xe0) = iVar18;
  uVar16 = func_0x0ca00e08();
  *(undefined4 *)(unaff_r7 + 0xe0) = uVar16;
  bVar2 = *(byte *)(unaff_r4 + 0x54) & 6;
  uVar8 = *(uint *)(unaff_r4 + 0x34) & 0xffff;
  if ((*(byte *)(unaff_r4 + 0x54) & 6) == 0) {
    fVar21 = (float)(longlong)(int)uVar8;
LAB_0c987c30:
    fVar21 = fVar21 + *(float *)(unaff_r4 + 0x3c);
    uVar8 = (uint)(0.0 < fVar21) * (int)fVar21 & 0xffff;
  }
  else {
    if (bVar2 == 4) {
      fVar21 = (float)(longlong)(int)uVar8;
    }
    else {
      if (bVar2 != 2) goto LAB_0c987c42;
      fVar21 = (float)(longlong)(int)uVar8;
      if ((*(int *)(unaff_r4 + 0x4c) + *(int *)(unaff_r4 + 0x50)) / 2 <= *(int *)(unaff_r4 + 0x48))
      goto LAB_0c987c30;
    }
    fVar21 = fVar21 + *(float *)(unaff_r4 + 0x38);
    uVar8 = (uint)(0.0 < fVar21) * (int)fVar21 & 0xffff;
  }
LAB_0c987c42:
  *(undefined4 *)(unaff_r7 + 0xc) = uVar16;
  *(uint *)(unaff_r7 + 0x10) = uVar8;
  func_0x0ca00420(iVar22,unaff_r7 + 0x20);
  iVar7 = iVar7 + uVar4;
  iVar12 = *(int *)(unaff_r7 + 0x10) * 10;
  uVar1 = *(ushort *)(unaff_r7 + 0x26);
  iVar14 = (iVar13 - (*(int *)(unaff_r7 + 0xc) + *(int *)(unaff_r4 + 0x20))) - (uint)(uVar1 >> 1);
  iVar13 = *(int *)(unaff_r4 + 0x20) + iVar14;
  iVar19 = *(int *)(unaff_r4 + 0x1c);
  iVar20 = iVar19 + iVar7;
  *(undefined4 *)(unaff_r7 + 0x2c) = 0;
  *(undefined4 *)(unaff_r7 + 0x30) = 0;
  *(undefined4 *)(unaff_r7 + 0x34) = 0;
  *(undefined4 *)(unaff_r7 + 0x38) = 0;
  *(int *)(unaff_r7 + 0x18) = (iVar15 - (iVar18 + iVar19)) - iVar7;
  *(int *)(unaff_r7 + 0x3c) = iVar20;
  *(int *)(unaff_r7 + 0x40) = iVar13;
  *(uint *)(unaff_r7 + 0x44) = iVar20 + (uint)*(ushort *)(unaff_r7 + 0x24) + -1;
  *(uint *)(unaff_r7 + 0x48) = iVar13 + (uint)uVar1 + -1;
  *(uint *)(unaff_r7 + 0x1c) = (uint)(uVar1 >> 1);
  func_0x0ca00478(unaff_r7 + 0x2c,(uint)*(ushort *)(unaff_r7 + 0x24),(uint)uVar1,iVar12);
  iVar7 = iVar7 + *(int *)(unaff_r4 + 0x1c);
  iVar14 = iVar14 + *(int *)(unaff_r4 + 0x20);
  *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) + iVar7;
  *(int *)(unaff_r7 + 0x34) = *(int *)(unaff_r7 + 0x34) + iVar7;
  *(int *)(unaff_r7 + 0x30) = *(int *)(unaff_r7 + 0x30) + iVar14;
  *(int *)(unaff_r7 + 0x38) = *(int *)(unaff_r7 + 0x38) + iVar14;
  func_0x0ca00df8(unaff_r7 + 0xe0);
  func_0x0ca00fe8();
  *(undefined4 *)(unaff_r7 + 0x50) = *(undefined4 *)(unaff_r7 + 0x30);
  iVar13 = *(int *)(unaff_r7 + 0x14);
  *(undefined4 *)(unaff_r7 + 0x124) = *(undefined4 *)(unaff_r7 + 0x1c);
  *(undefined4 *)(unaff_r7 + 0x120) = *(undefined4 *)(unaff_r7 + 0x18);
  *(undefined4 *)(unaff_r7 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x2c);
  *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 0x34);
  *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(unaff_r7 + 0x38);
  *(int *)(unaff_r7 + 0x10c) = iVar12;
  *(int *)(unaff_r7 + 0xfc) = iVar22;
  func_0x0ca00eb0((undefined4 *)(unaff_r7 + 0x4c),iVar13 + 0x18);
  func_0x0ca00eb8(iVar13,unaff_r7 + 0xe0,unaff_r7 + 0x3c);
  return;
}


