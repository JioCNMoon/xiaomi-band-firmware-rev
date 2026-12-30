// FUN_0c9878e8 @ 0xc9878e8  (thumb)

void FUN_0c9878e8(uint param_1,undefined4 param_2,uint param_3)

{
  ushort uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  byte bVar11;
  uint uVar12;
  uint uVar13;
  int unaff_r4;
  undefined4 *unaff_r5;
  int iVar14;
  int unaff_r6;
  int iVar15;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  int iVar16;
  undefined4 *unaff_r10;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  float fVar21;
  uint in_s14;
  
  do {
    if (param_1 != 0) {
      param_1 = 1;
    }
    bVar2 = (byte)param_1;
    if (param_3 == *(ushort *)(unaff_r5 + -1)) {
      *(byte *)(unaff_r7 + 0xdc) = *(byte *)(unaff_r7 + 0xdc) & 0xfe | bVar2 & 1;
      bVar11 = bVar2;
      if ((uint)*(ushort *)((int)unaff_r5 + -2) != (in_s14 & 0xffff)) goto LAB_0c9877ce;
LAB_0c987916:
      *(byte *)(unaff_r7 + 0xdc) = *(byte *)(unaff_r7 + 0xdc) & 0xfd | (byte)((param_1 & 1) << 1);
    }
    else {
      bVar11 = *(byte *)(unaff_r7 + 0xdc) & 1;
      if ((uint)*(ushort *)((int)unaff_r5 + -2) == (in_s14 & 0xffff)) goto LAB_0c987916;
LAB_0c9877ce:
      bVar2 = (byte)(((uint)*(byte *)(unaff_r7 + 0xdc) << 0x1e) >> 0x1f);
    }
    uVar12 = (uint)*(byte *)(unaff_r7 + 0xd8);
    *(byte *)(unaff_r7 + 0xd9) = *(byte *)(unaff_r7 + 0xd9) & 0xfe | (bVar11 | bVar2) & 1;
    if (uVar12 != 0) {
      iVar18 = 0xff - uVar12;
      *(undefined1 *)(unaff_r7 + 0xd8) = 0xff;
      *(char *)(unaff_r7 + 0xba) =
           (char)((*(byte *)(unaff_r7 + 0xba) * uVar12 + iVar18 * *(int *)(unaff_r7 + 0x10) + 0x80)
                  * 0x10102 >> 0x18);
      *(char *)(unaff_r7 + 0xb9) =
           (char)((*(byte *)(unaff_r7 + 0xb9) * uVar12 + iVar18 * unaff_r6 + 0x80) * 0x10102 >> 0x18
                 );
      *(char *)(unaff_r7 + 0xb8) =
           (char)((*(byte *)(unaff_r7 + 0xb8) * uVar12 + iVar18 * *(int *)(unaff_r7 + 0xc) + 0x80) *
                  0x8081 >> 0x17);
    }
    iVar18 = *(int *)(unaff_r4 + 0x34);
    *(float *)(unaff_r7 + 0xc0) = (float)(longlong)(int)((uint)*(ushort *)(unaff_r5 + -1) + iVar18);
    uVar1 = *(ushort *)((int)unaff_r5 + -2);
    *(undefined2 *)(unaff_r7 + 0xd0) = *(undefined2 *)(unaff_r7 + 0x90);
    uVar9 = unaff_r8[1];
    *unaff_r9 = *unaff_r8;
    unaff_r9[1] = uVar9;
    *(float *)(unaff_r7 + 0xc4) = (float)(longlong)(int)((uint)uVar1 + iVar18);
    func_0x0ca00168();
    if (unaff_r5 + 3 == unaff_r10) break;
    func_0x0ca00c08(unaff_r7 + 0x9c,0,0x44);
    func_0x0ca00f70();
    uVar9 = *unaff_r5;
    *(short *)(unaff_r7 + 0xb8) = (short)uVar9;
    *(char *)(unaff_r7 + 0xba) = (char)((uint)uVar9 >> 0x10);
    *(undefined1 *)(unaff_r7 + 0xd8) = *(undefined1 *)((int)unaff_r5 + 3);
    param_1 = func_0x0ca00e08();
    *(uint *)(unaff_r7 + 0xe0) = param_1;
    in_s14 = (uint)(0.0 < *(float *)(unaff_r4 + 0x44)) * (int)*(float *)(unaff_r4 + 0x44);
    param_3 = (uint)(0.0 < *(float *)(unaff_r4 + 0x40)) * (int)*(float *)(unaff_r4 + 0x40) & 0xffff;
    unaff_r5 = unaff_r5 + 3;
  } while( true );
  iVar15 = *(int *)(unaff_r7 + 4);
  iVar3 = func_0x0ca00e08();
  *(int *)(unaff_r7 + 0xe0) = iVar3;
  iVar18 = func_0x0ca00e08();
  *(int *)(unaff_r7 + 0xe0) = iVar18;
  iVar4 = func_0x0ca00e08();
  *(int *)(unaff_r7 + 0xe0) = iVar4;
  iVar5 = func_0x0ca00e08();
  if (iVar18 < iVar3) {
    iVar18 = iVar3;
  }
  if (iVar18 < iVar4) {
    iVar18 = iVar4;
  }
  uVar12 = (uint)*(ushort *)(unaff_r7 + 0x90);
  if (iVar18 < iVar5) {
    iVar18 = iVar5;
  }
  *(int *)(unaff_r7 + 0xe0) = iVar5;
  if (0 < (int)(uVar12 - iVar18)) {
    uVar6 = (uint)*(byte *)(unaff_r7 + 0x98);
    if (uVar6 != 0) {
      *(undefined1 *)(unaff_r7 + 0x98) = 0xff;
      iVar3 = 0xff - uVar6;
      *(char *)(unaff_r7 + 0x7a) =
           (char)((*(byte *)(unaff_r7 + 0x7a) * uVar6 + iVar3 * *(int *)(unaff_r7 + 0x10) + 0x80) *
                  0x10102 >> 0x18);
      *(char *)(unaff_r7 + 0x79) =
           (char)((*(byte *)(unaff_r7 + 0x79) * uVar6 + iVar3 * *(int *)(unaff_r7 + 8) + 0x80) *
                  0x10102 >> 0x18);
      *(char *)(unaff_r7 + 0x78) =
           (char)((*(byte *)(unaff_r7 + 0x78) * uVar6 + *(int *)(unaff_r7 + 0xc) * iVar3 + 0x80) *
                  0x8081 >> 0x17);
    }
    *(byte *)(unaff_r7 + 0xd9) =
         *(byte *)(unaff_r7 + 0xd9) & 0xfe |
         (byte)((byte)(((uint)*(byte *)(unaff_r7 + 0xdc) << 0x1e) >> 0x18) |
               (byte)(((uint)*(byte *)(unaff_r7 + 0xdc) << 0x1f) >> 0x18)) >> 7;
    iVar3 = *(int *)(unaff_r4 + 0x34);
    fVar21 = *(float *)(unaff_r4 + 0x38);
    *(float *)(unaff_r7 + 0xc4) = *(float *)(unaff_r4 + 0x3c) + (float)(longlong)iVar3;
    *(float *)(unaff_r7 + 0xc0) = fVar21 + (float)(longlong)iVar3;
    func_0x0ca00168(*(undefined4 *)(unaff_r7 + 0x14),unaff_r7 + 0x5c);
    iVar3 = *(int *)(unaff_r4 + 0x6c) + iVar15 * 0xc + -0xc;
    uVar6 = (uint)(0.0 < *(float *)(unaff_r4 + 0x38)) * (int)*(float *)(unaff_r4 + 0x38) & 0xffff;
    uVar17 = (uint)(0.0 < *(float *)(unaff_r4 + 0x3c)) * (int)*(float *)(unaff_r4 + 0x3c) & 0xffff;
    if (iVar15 != 0) {
      iVar4 = iVar3 + -0xc;
      do {
        if ((uVar6 < *(ushort *)(iVar4 + 0x16)) && (*(ushort *)(iVar4 + 0x14) < uVar17)) {
          uVar7 = func_0x0ca00e08();
          *(uint *)(unaff_r7 + 0xe0) = uVar7;
          if (uVar7 != 0) {
            uVar7 = 1;
          }
          func_0x0ca00c08(unaff_r7 + 0x9c,0,0x44);
          func_0x0ca00f70();
          uVar9 = *(undefined4 *)(iVar4 + 0xc);
          *(short *)(unaff_r7 + 0xb8) = (short)uVar9;
          *(char *)(unaff_r7 + 0xba) = (char)((uint)uVar9 >> 0x10);
          uVar8 = func_0x0ca00e08();
          *(uint *)(unaff_r7 + 0xe0) = uVar8;
          fVar21 = *(float *)(unaff_r4 + 0x44);
          if (uVar8 != 0) {
            uVar8 = 1;
          }
          if (((uint)(0.0 < *(float *)(unaff_r4 + 0x40)) * (int)*(float *)(unaff_r4 + 0x40) & 0xffff
              ) == (uint)*(ushort *)(iVar4 + 0x14)) {
            *(byte *)(unaff_r7 + 0xdc) = *(byte *)(unaff_r7 + 0xdc) & 0xfe | (byte)uVar8 & 1;
          }
          if ((uint)*(ushort *)(iVar4 + 0x16) == ((uint)(0.0 < fVar21) * (int)fVar21 & 0xffff)) {
            *(byte *)(unaff_r7 + 0xdc) =
                 *(byte *)(unaff_r7 + 0xdc) & 0xfd | (byte)((uVar8 & 1) << 1);
          }
          uVar8 = (uint)*(byte *)(unaff_r7 + 0xd8);
          if (uVar8 != 0) {
            iVar5 = 0xff - uVar8;
            *(undefined1 *)(unaff_r7 + 0xd8) = 0xff;
            *(char *)(unaff_r7 + 0xba) =
                 (char)((*(byte *)(unaff_r7 + 0xba) * uVar8 + iVar5 * *(int *)(unaff_r7 + 0x10) +
                        0x80) * 0x10102 >> 0x18);
            *(char *)(unaff_r7 + 0xb9) =
                 (char)((*(byte *)(unaff_r7 + 0xb9) * uVar8 + iVar5 * *(int *)(unaff_r7 + 8) + 0x80)
                        * 0x10102 >> 0x18);
            *(char *)(unaff_r7 + 0xb8) =
                 (char)((*(byte *)(unaff_r7 + 0xb8) * uVar8 + iVar5 * *(int *)(unaff_r7 + 0xc) +
                        0x80) * 0x8081 >> 0x17);
          }
          uVar13 = (uint)*(ushort *)(iVar4 + 0x14);
          uVar1 = *(ushort *)(iVar4 + 0x16);
          uVar8 = (uint)uVar1;
          if (uVar13 <= uVar6) {
            *(byte *)(unaff_r7 + 0xdc) = *(byte *)(unaff_r7 + 0xdc) & 0xfe | (byte)uVar7 & 1;
            uVar8 = (uint)*(ushort *)(iVar4 + 0x16);
            uVar13 = uVar6;
          }
          uVar10 = (uint)uVar1;
          if (uVar17 <= uVar8) {
            *(byte *)(unaff_r7 + 0xdc) =
                 *(byte *)(unaff_r7 + 0xdc) & 0xfd | (byte)((uVar7 & 1) << 1);
            uVar10 = uVar17;
          }
          iVar5 = *(int *)(unaff_r4 + 0x34);
          *(short *)(unaff_r7 + 0xd0) = (short)(uVar12 - iVar18);
          *(undefined4 *)(unaff_r7 + 200) = *(undefined4 *)(unaff_r7 + 0x88);
          *(undefined4 *)(unaff_r7 + 0xcc) = *(undefined4 *)(unaff_r7 + 0x8c);
          *(float *)(unaff_r7 + 0xc0) = (float)(longlong)(int)(uVar13 + iVar5);
          *(float *)(unaff_r7 + 0xc4) = (float)(longlong)(int)(uVar10 + iVar5);
          func_0x0ca00168(*(undefined4 *)(unaff_r7 + 0x14),unaff_r7 + 0x9c);
        }
        iVar4 = iVar4 + -0xc;
      } while (iVar4 != iVar3 + iVar15 * -0xc + -0xc);
    }
    uVar12 = (uint)*(ushort *)(unaff_r7 + 0x90);
  }
  iVar4 = *(int *)(unaff_r7 + 0x88);
  iVar3 = *(int *)(unaff_r7 + 0x8c);
  iVar18 = func_0x0ca00e08();
  *(int *)(unaff_r7 + 0xe0) = iVar18;
  if (iVar18 == 0) {
    return;
  }
  iVar5 = func_0x0ca00e08();
  *(int *)(unaff_r7 + 0xe0) = iVar5;
  iVar15 = func_0x0ca00e08();
  *(int *)(unaff_r7 + 0xe0) = iVar15;
  if (iVar15 == 0x7fff) {
    iVar15 = uVar12 - iVar5;
  }
  iVar5 = func_0x0ca00e08();
  *(int *)(unaff_r7 + 0xe0) = iVar5;
  uVar9 = func_0x0ca00e08();
  *(undefined4 *)(unaff_r7 + 0xe0) = uVar9;
  bVar2 = *(byte *)(unaff_r4 + 0x54) & 6;
  uVar6 = *(uint *)(unaff_r4 + 0x34) & 0xffff;
  if ((*(byte *)(unaff_r4 + 0x54) & 6) == 0) {
    fVar21 = (float)(longlong)(int)uVar6;
LAB_0c987c30:
    fVar21 = fVar21 + *(float *)(unaff_r4 + 0x3c);
    uVar6 = (uint)(0.0 < fVar21) * (int)fVar21 & 0xffff;
  }
  else {
    if (bVar2 == 4) {
      fVar21 = (float)(longlong)(int)uVar6;
    }
    else {
      if (bVar2 != 2) goto LAB_0c987c42;
      fVar21 = (float)(longlong)(int)uVar6;
      if ((*(int *)(unaff_r4 + 0x4c) + *(int *)(unaff_r4 + 0x50)) / 2 <= *(int *)(unaff_r4 + 0x48))
      goto LAB_0c987c30;
    }
    fVar21 = fVar21 + *(float *)(unaff_r4 + 0x38);
    uVar6 = (uint)(0.0 < fVar21) * (int)fVar21 & 0xffff;
  }
LAB_0c987c42:
  *(undefined4 *)(unaff_r7 + 0xc) = uVar9;
  *(uint *)(unaff_r7 + 0x10) = uVar6;
  func_0x0ca00420(iVar18,unaff_r7 + 0x20);
  iVar15 = iVar15 + uVar12;
  iVar14 = *(int *)(unaff_r7 + 0x10) * 10;
  uVar1 = *(ushort *)(unaff_r7 + 0x26);
  iVar16 = (iVar3 - (*(int *)(unaff_r7 + 0xc) + *(int *)(unaff_r4 + 0x20))) - (uint)(uVar1 >> 1);
  iVar3 = *(int *)(unaff_r4 + 0x20) + iVar16;
  iVar19 = *(int *)(unaff_r4 + 0x1c);
  iVar20 = iVar19 + iVar15;
  *(undefined4 *)(unaff_r7 + 0x2c) = 0;
  *(undefined4 *)(unaff_r7 + 0x30) = 0;
  *(undefined4 *)(unaff_r7 + 0x34) = 0;
  *(undefined4 *)(unaff_r7 + 0x38) = 0;
  *(int *)(unaff_r7 + 0x18) = (iVar4 - (iVar5 + iVar19)) - iVar15;
  *(int *)(unaff_r7 + 0x3c) = iVar20;
  *(int *)(unaff_r7 + 0x40) = iVar3;
  *(uint *)(unaff_r7 + 0x44) = iVar20 + (uint)*(ushort *)(unaff_r7 + 0x24) + -1;
  *(uint *)(unaff_r7 + 0x48) = iVar3 + (uint)uVar1 + -1;
  *(uint *)(unaff_r7 + 0x1c) = (uint)(uVar1 >> 1);
  func_0x0ca00478(unaff_r7 + 0x2c,(uint)*(ushort *)(unaff_r7 + 0x24),(uint)uVar1,iVar14);
  iVar15 = iVar15 + *(int *)(unaff_r4 + 0x1c);
  iVar16 = iVar16 + *(int *)(unaff_r4 + 0x20);
  *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) + iVar15;
  *(int *)(unaff_r7 + 0x34) = *(int *)(unaff_r7 + 0x34) + iVar15;
  *(int *)(unaff_r7 + 0x30) = *(int *)(unaff_r7 + 0x30) + iVar16;
  *(int *)(unaff_r7 + 0x38) = *(int *)(unaff_r7 + 0x38) + iVar16;
  func_0x0ca00df8(unaff_r7 + 0xe0);
  func_0x0ca00fe8();
  *(undefined4 *)(unaff_r7 + 0x50) = *(undefined4 *)(unaff_r7 + 0x30);
  iVar3 = *(int *)(unaff_r7 + 0x14);
  *(undefined4 *)(unaff_r7 + 0x124) = *(undefined4 *)(unaff_r7 + 0x1c);
  *(undefined4 *)(unaff_r7 + 0x120) = *(undefined4 *)(unaff_r7 + 0x18);
  *(undefined4 *)(unaff_r7 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x2c);
  *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 0x34);
  *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(unaff_r7 + 0x38);
  *(int *)(unaff_r7 + 0x10c) = iVar14;
  *(int *)(unaff_r7 + 0xfc) = iVar18;
  func_0x0ca00eb0((undefined4 *)(unaff_r7 + 0x4c),iVar3 + 0x18);
  func_0x0ca00eb8(iVar3,unaff_r7 + 0xe0,unaff_r7 + 0x3c);
  return;
}


