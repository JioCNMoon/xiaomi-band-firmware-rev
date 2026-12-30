// FUN_0c987964 @ 0xc987964  (thumb)

void FUN_0c987964(void)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  int unaff_r4;
  int unaff_r5;
  uint uVar12;
  int iVar13;
  int iVar14;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  float fVar20;
  
  iVar2 = func_0x0ca00e08();
  if (unaff_r5 < unaff_r9) {
    unaff_r5 = unaff_r9;
  }
  if (unaff_r5 < unaff_r8) {
    unaff_r5 = unaff_r8;
  }
  uVar12 = (uint)*(ushort *)(unaff_r7 + 0x90);
  if (unaff_r5 < iVar2) {
    unaff_r5 = iVar2;
  }
  *(int *)(unaff_r7 + 0xe0) = iVar2;
  if (0 < (int)(uVar12 - unaff_r5)) {
    uVar3 = (uint)*(byte *)(unaff_r7 + 0x98);
    if (uVar3 != 0) {
      *(undefined1 *)(unaff_r7 + 0x98) = 0xff;
      iVar2 = 0xff - uVar3;
      *(char *)(unaff_r7 + 0x7a) =
           (char)((*(byte *)(unaff_r7 + 0x7a) * uVar3 + iVar2 * *(int *)(unaff_r7 + 0x10) + 0x80) *
                  0x10102 >> 0x18);
      *(char *)(unaff_r7 + 0x79) =
           (char)((*(byte *)(unaff_r7 + 0x79) * uVar3 + iVar2 * *(int *)(unaff_r7 + 8) + 0x80) *
                  0x10102 >> 0x18);
      *(char *)(unaff_r7 + 0x78) =
           (char)((*(byte *)(unaff_r7 + 0x78) * uVar3 + *(int *)(unaff_r7 + 0xc) * iVar2 + 0x80) *
                  0x8081 >> 0x17);
    }
    *(byte *)(unaff_r7 + 0xd9) =
         *(byte *)(unaff_r7 + 0xd9) & 0xfe |
         (byte)((byte)(((uint)*(byte *)(unaff_r7 + 0xdc) << 0x1e) >> 0x18) |
               (byte)(((uint)*(byte *)(unaff_r7 + 0xdc) << 0x1f) >> 0x18)) >> 7;
    iVar2 = *(int *)(unaff_r4 + 0x34);
    fVar20 = *(float *)(unaff_r4 + 0x38);
    *(float *)(unaff_r7 + 0xc4) = *(float *)(unaff_r4 + 0x3c) + (float)(longlong)iVar2;
    *(float *)(unaff_r7 + 0xc0) = fVar20 + (float)(longlong)iVar2;
    func_0x0ca00168(*(undefined4 *)(unaff_r7 + 0x14),unaff_r7 + 0x5c);
    iVar2 = *(int *)(unaff_r4 + 0x6c) + unaff_r6 * 0xc + -0xc;
    uVar3 = (uint)(0.0 < *(float *)(unaff_r4 + 0x38)) * (int)*(float *)(unaff_r4 + 0x38) & 0xffff;
    uVar16 = (uint)(0.0 < *(float *)(unaff_r4 + 0x3c)) * (int)*(float *)(unaff_r4 + 0x3c) & 0xffff;
    if (unaff_r6 != 0) {
      iVar13 = iVar2 + -0xc;
      do {
        if ((uVar3 < *(ushort *)(iVar13 + 0x16)) && (*(ushort *)(iVar13 + 0x14) < uVar16)) {
          uVar4 = func_0x0ca00e08();
          *(uint *)(unaff_r7 + 0xe0) = uVar4;
          if (uVar4 != 0) {
            uVar4 = 1;
          }
          func_0x0ca00c08(unaff_r7 + 0x9c,0,0x44);
          func_0x0ca00f70();
          uVar5 = *(undefined4 *)(iVar13 + 0xc);
          *(short *)(unaff_r7 + 0xb8) = (short)uVar5;
          *(char *)(unaff_r7 + 0xba) = (char)((uint)uVar5 >> 0x10);
          uVar6 = func_0x0ca00e08();
          *(uint *)(unaff_r7 + 0xe0) = uVar6;
          fVar20 = *(float *)(unaff_r4 + 0x44);
          if (uVar6 != 0) {
            uVar6 = 1;
          }
          if (((uint)(0.0 < *(float *)(unaff_r4 + 0x40)) * (int)*(float *)(unaff_r4 + 0x40) & 0xffff
              ) == (uint)*(ushort *)(iVar13 + 0x14)) {
            *(byte *)(unaff_r7 + 0xdc) = *(byte *)(unaff_r7 + 0xdc) & 0xfe | (byte)uVar6 & 1;
          }
          if ((uint)*(ushort *)(iVar13 + 0x16) == ((uint)(0.0 < fVar20) * (int)fVar20 & 0xffff)) {
            *(byte *)(unaff_r7 + 0xdc) =
                 *(byte *)(unaff_r7 + 0xdc) & 0xfd | (byte)((uVar6 & 1) << 1);
          }
          uVar6 = (uint)*(byte *)(unaff_r7 + 0xd8);
          if (uVar6 != 0) {
            iVar17 = 0xff - uVar6;
            *(undefined1 *)(unaff_r7 + 0xd8) = 0xff;
            *(char *)(unaff_r7 + 0xba) =
                 (char)((*(byte *)(unaff_r7 + 0xba) * uVar6 + iVar17 * *(int *)(unaff_r7 + 0x10) +
                        0x80) * 0x10102 >> 0x18);
            *(char *)(unaff_r7 + 0xb9) =
                 (char)((*(byte *)(unaff_r7 + 0xb9) * uVar6 + iVar17 * *(int *)(unaff_r7 + 8) + 0x80
                        ) * 0x10102 >> 0x18);
            *(char *)(unaff_r7 + 0xb8) =
                 (char)((*(byte *)(unaff_r7 + 0xb8) * uVar6 + iVar17 * *(int *)(unaff_r7 + 0xc) +
                        0x80) * 0x8081 >> 0x17);
          }
          uVar11 = (uint)*(ushort *)(iVar13 + 0x14);
          uVar1 = *(ushort *)(iVar13 + 0x16);
          uVar6 = (uint)uVar1;
          if (uVar11 <= uVar3) {
            *(byte *)(unaff_r7 + 0xdc) = *(byte *)(unaff_r7 + 0xdc) & 0xfe | (byte)uVar4 & 1;
            uVar6 = (uint)*(ushort *)(iVar13 + 0x16);
            uVar11 = uVar3;
          }
          uVar10 = (uint)uVar1;
          if (uVar16 <= uVar6) {
            *(byte *)(unaff_r7 + 0xdc) =
                 *(byte *)(unaff_r7 + 0xdc) & 0xfd | (byte)((uVar4 & 1) << 1);
            uVar10 = uVar16;
          }
          iVar17 = *(int *)(unaff_r4 + 0x34);
          *(short *)(unaff_r7 + 0xd0) = (short)(uVar12 - unaff_r5);
          *(undefined4 *)(unaff_r7 + 200) = *(undefined4 *)(unaff_r7 + 0x88);
          *(undefined4 *)(unaff_r7 + 0xcc) = *(undefined4 *)(unaff_r7 + 0x8c);
          *(float *)(unaff_r7 + 0xc0) = (float)(longlong)(int)(uVar11 + iVar17);
          *(float *)(unaff_r7 + 0xc4) = (float)(longlong)(int)(uVar10 + iVar17);
          func_0x0ca00168(*(undefined4 *)(unaff_r7 + 0x14),unaff_r7 + 0x9c);
        }
        iVar13 = iVar13 + -0xc;
      } while (iVar13 != iVar2 + unaff_r6 * -0xc + -0xc);
    }
    uVar12 = (uint)*(ushort *)(unaff_r7 + 0x90);
  }
  iVar17 = *(int *)(unaff_r7 + 0x88);
  iVar13 = *(int *)(unaff_r7 + 0x8c);
  iVar2 = func_0x0ca00e08();
  *(int *)(unaff_r7 + 0xe0) = iVar2;
  if (iVar2 == 0) {
    return;
  }
  iVar7 = func_0x0ca00e08();
  *(int *)(unaff_r7 + 0xe0) = iVar7;
  iVar8 = func_0x0ca00e08();
  *(int *)(unaff_r7 + 0xe0) = iVar8;
  if (iVar8 == 0x7fff) {
    iVar8 = uVar12 - iVar7;
  }
  iVar7 = func_0x0ca00e08();
  *(int *)(unaff_r7 + 0xe0) = iVar7;
  uVar5 = func_0x0ca00e08();
  *(undefined4 *)(unaff_r7 + 0xe0) = uVar5;
  bVar9 = *(byte *)(unaff_r4 + 0x54) & 6;
  uVar3 = *(uint *)(unaff_r4 + 0x34) & 0xffff;
  if ((*(byte *)(unaff_r4 + 0x54) & 6) == 0) {
    fVar20 = (float)(longlong)(int)uVar3;
LAB_0c987c30:
    fVar20 = fVar20 + *(float *)(unaff_r4 + 0x3c);
    uVar3 = (uint)(0.0 < fVar20) * (int)fVar20 & 0xffff;
  }
  else {
    if (bVar9 == 4) {
      fVar20 = (float)(longlong)(int)uVar3;
    }
    else {
      if (bVar9 != 2) goto LAB_0c987c42;
      fVar20 = (float)(longlong)(int)uVar3;
      if ((*(int *)(unaff_r4 + 0x4c) + *(int *)(unaff_r4 + 0x50)) / 2 <= *(int *)(unaff_r4 + 0x48))
      goto LAB_0c987c30;
    }
    fVar20 = fVar20 + *(float *)(unaff_r4 + 0x38);
    uVar3 = (uint)(0.0 < fVar20) * (int)fVar20 & 0xffff;
  }
LAB_0c987c42:
  *(undefined4 *)(unaff_r7 + 0xc) = uVar5;
  *(uint *)(unaff_r7 + 0x10) = uVar3;
  func_0x0ca00420(iVar2,unaff_r7 + 0x20);
  iVar8 = iVar8 + uVar12;
  iVar14 = *(int *)(unaff_r7 + 0x10) * 10;
  uVar1 = *(ushort *)(unaff_r7 + 0x26);
  iVar15 = (iVar13 - (*(int *)(unaff_r7 + 0xc) + *(int *)(unaff_r4 + 0x20))) - (uint)(uVar1 >> 1);
  iVar13 = *(int *)(unaff_r4 + 0x20) + iVar15;
  iVar18 = *(int *)(unaff_r4 + 0x1c);
  iVar19 = iVar18 + iVar8;
  *(undefined4 *)(unaff_r7 + 0x2c) = 0;
  *(undefined4 *)(unaff_r7 + 0x30) = 0;
  *(undefined4 *)(unaff_r7 + 0x34) = 0;
  *(undefined4 *)(unaff_r7 + 0x38) = 0;
  *(int *)(unaff_r7 + 0x18) = (iVar17 - (iVar7 + iVar18)) - iVar8;
  *(int *)(unaff_r7 + 0x3c) = iVar19;
  *(int *)(unaff_r7 + 0x40) = iVar13;
  *(uint *)(unaff_r7 + 0x44) = iVar19 + (uint)*(ushort *)(unaff_r7 + 0x24) + -1;
  *(uint *)(unaff_r7 + 0x48) = iVar13 + (uint)uVar1 + -1;
  *(uint *)(unaff_r7 + 0x1c) = (uint)(uVar1 >> 1);
  func_0x0ca00478(unaff_r7 + 0x2c,(uint)*(ushort *)(unaff_r7 + 0x24),(uint)uVar1,iVar14);
  iVar8 = iVar8 + *(int *)(unaff_r4 + 0x1c);
  iVar15 = iVar15 + *(int *)(unaff_r4 + 0x20);
  *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) + iVar8;
  *(int *)(unaff_r7 + 0x34) = *(int *)(unaff_r7 + 0x34) + iVar8;
  *(int *)(unaff_r7 + 0x30) = *(int *)(unaff_r7 + 0x30) + iVar15;
  *(int *)(unaff_r7 + 0x38) = *(int *)(unaff_r7 + 0x38) + iVar15;
  func_0x0ca00df8(unaff_r7 + 0xe0);
  func_0x0ca00fe8();
  *(undefined4 *)(unaff_r7 + 0x50) = *(undefined4 *)(unaff_r7 + 0x30);
  iVar13 = *(int *)(unaff_r7 + 0x14);
  *(undefined4 *)(unaff_r7 + 0x124) = *(undefined4 *)(unaff_r7 + 0x1c);
  *(undefined4 *)(unaff_r7 + 0x120) = *(undefined4 *)(unaff_r7 + 0x18);
  *(undefined4 *)(unaff_r7 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x2c);
  *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 0x34);
  *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(unaff_r7 + 0x38);
  *(int *)(unaff_r7 + 0x10c) = iVar14;
  *(int *)(unaff_r7 + 0xfc) = iVar2;
  func_0x0ca00eb0((undefined4 *)(unaff_r7 + 0x4c),iVar13 + 0x18);
  func_0x0ca00eb8(iVar13,unaff_r7 + 0xe0,unaff_r7 + 0x3c);
  return;
}


