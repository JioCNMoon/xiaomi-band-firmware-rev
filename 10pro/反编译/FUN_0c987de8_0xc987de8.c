// FUN_0c987de8 @ 0xc987de8  (thumb)

void FUN_0c987de8(undefined4 param_1,undefined4 param_2,undefined1 param_3,int param_4)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  int unaff_r4;
  int iVar10;
  int iVar11;
  int unaff_r6;
  int unaff_r7;
  uint uVar12;
  int iVar13;
  undefined2 unaff_r10;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  float fVar18;
  int iVar19;
  
  *(undefined1 *)(unaff_r7 + 0x79) = param_3;
  *(char *)(unaff_r7 + 0x78) = (char)((uint)(param_4 * 0x8081) >> 0x17);
  *(byte *)(unaff_r7 + 0xd9) =
       *(byte *)(unaff_r7 + 0xd9) & 0xfe |
       (byte)((byte)(((uint)*(byte *)(unaff_r7 + 0xdc) << 0x1e) >> 0x18) |
             (byte)(((uint)*(byte *)(unaff_r7 + 0xdc) << 0x1f) >> 0x18)) >> 7;
  iVar19 = *(int *)(unaff_r4 + 0x34);
  fVar18 = *(float *)(unaff_r4 + 0x38);
  *(float *)(unaff_r7 + 0xc4) = *(float *)(unaff_r4 + 0x3c) + (float)(longlong)iVar19;
  *(float *)(unaff_r7 + 0xc0) = fVar18 + (float)(longlong)iVar19;
  func_0x0ca00168(*(undefined4 *)(unaff_r7 + 0x14),unaff_r7 + 0x5c);
  iVar19 = *(int *)(unaff_r4 + 0x6c) + unaff_r6 * 0xc + -0xc;
  uVar12 = (uint)(0.0 < *(float *)(unaff_r4 + 0x38)) * (int)*(float *)(unaff_r4 + 0x38) & 0xffff;
  uVar14 = (uint)(0.0 < *(float *)(unaff_r4 + 0x3c)) * (int)*(float *)(unaff_r4 + 0x3c) & 0xffff;
  if (unaff_r6 != 0) {
    iVar10 = iVar19 + -0xc;
    do {
      if ((uVar12 < *(ushort *)(iVar10 + 0x16)) && (*(ushort *)(iVar10 + 0x14) < uVar14)) {
        uVar2 = func_0x0ca00e08();
        *(uint *)(unaff_r7 + 0xe0) = uVar2;
        if (uVar2 != 0) {
          uVar2 = 1;
        }
        func_0x0ca00c08(unaff_r7 + 0x9c,0,0x44);
        func_0x0ca00f70();
        uVar3 = *(undefined4 *)(iVar10 + 0xc);
        *(short *)(unaff_r7 + 0xb8) = (short)uVar3;
        *(char *)(unaff_r7 + 0xba) = (char)((uint)uVar3 >> 0x10);
        uVar4 = func_0x0ca00e08();
        *(uint *)(unaff_r7 + 0xe0) = uVar4;
        fVar18 = *(float *)(unaff_r4 + 0x44);
        if (uVar4 != 0) {
          uVar4 = 1;
        }
        if (((uint)(0.0 < *(float *)(unaff_r4 + 0x40)) * (int)*(float *)(unaff_r4 + 0x40) & 0xffff)
            == (uint)*(ushort *)(iVar10 + 0x14)) {
          *(byte *)(unaff_r7 + 0xdc) = *(byte *)(unaff_r7 + 0xdc) & 0xfe | (byte)uVar4 & 1;
        }
        if ((uint)*(ushort *)(iVar10 + 0x16) == ((uint)(0.0 < fVar18) * (int)fVar18 & 0xffff)) {
          *(byte *)(unaff_r7 + 0xdc) = *(byte *)(unaff_r7 + 0xdc) & 0xfd | (byte)((uVar4 & 1) << 1);
        }
        uVar4 = (uint)*(byte *)(unaff_r7 + 0xd8);
        if (uVar4 != 0) {
          iVar15 = 0xff - uVar4;
          *(undefined1 *)(unaff_r7 + 0xd8) = 0xff;
          *(char *)(unaff_r7 + 0xba) =
               (char)((*(byte *)(unaff_r7 + 0xba) * uVar4 + iVar15 * *(int *)(unaff_r7 + 0x10) +
                      0x80) * 0x10102 >> 0x18);
          *(char *)(unaff_r7 + 0xb9) =
               (char)((*(byte *)(unaff_r7 + 0xb9) * uVar4 + iVar15 * *(int *)(unaff_r7 + 8) + 0x80)
                      * 0x10102 >> 0x18);
          *(char *)(unaff_r7 + 0xb8) =
               (char)((*(byte *)(unaff_r7 + 0xb8) * uVar4 + iVar15 * *(int *)(unaff_r7 + 0xc) + 0x80
                      ) * 0x8081 >> 0x17);
        }
        uVar9 = (uint)*(ushort *)(iVar10 + 0x14);
        uVar1 = *(ushort *)(iVar10 + 0x16);
        uVar4 = (uint)uVar1;
        if (uVar9 <= uVar12) {
          *(byte *)(unaff_r7 + 0xdc) = *(byte *)(unaff_r7 + 0xdc) & 0xfe | (byte)uVar2 & 1;
          uVar4 = (uint)*(ushort *)(iVar10 + 0x16);
          uVar9 = uVar12;
        }
        uVar8 = (uint)uVar1;
        if (uVar14 <= uVar4) {
          *(byte *)(unaff_r7 + 0xdc) = *(byte *)(unaff_r7 + 0xdc) & 0xfd | (byte)((uVar2 & 1) << 1);
          uVar8 = uVar14;
        }
        iVar15 = *(int *)(unaff_r4 + 0x34);
        *(undefined2 *)(unaff_r7 + 0xd0) = unaff_r10;
        *(undefined4 *)(unaff_r7 + 200) = *(undefined4 *)(unaff_r7 + 0x88);
        *(undefined4 *)(unaff_r7 + 0xcc) = *(undefined4 *)(unaff_r7 + 0x8c);
        *(float *)(unaff_r7 + 0xc0) = (float)(longlong)(int)(uVar9 + iVar15);
        *(float *)(unaff_r7 + 0xc4) = (float)(longlong)(int)(uVar8 + iVar15);
        func_0x0ca00168(*(undefined4 *)(unaff_r7 + 0x14),unaff_r7 + 0x9c);
      }
      iVar10 = iVar10 + -0xc;
    } while (iVar10 != iVar19 + unaff_r6 * -0xc + -0xc);
  }
  uVar1 = *(ushort *)(unaff_r7 + 0x90);
  iVar15 = *(int *)(unaff_r7 + 0x88);
  iVar10 = *(int *)(unaff_r7 + 0x8c);
  iVar19 = func_0x0ca00e08();
  *(int *)(unaff_r7 + 0xe0) = iVar19;
  if (iVar19 == 0) {
    return;
  }
  iVar5 = func_0x0ca00e08();
  *(int *)(unaff_r7 + 0xe0) = iVar5;
  iVar6 = func_0x0ca00e08();
  *(int *)(unaff_r7 + 0xe0) = iVar6;
  if (iVar6 == 0x7fff) {
    iVar6 = (uint)uVar1 - iVar5;
  }
  iVar5 = func_0x0ca00e08();
  *(int *)(unaff_r7 + 0xe0) = iVar5;
  uVar3 = func_0x0ca00e08();
  *(undefined4 *)(unaff_r7 + 0xe0) = uVar3;
  bVar7 = *(byte *)(unaff_r4 + 0x54) & 6;
  uVar12 = *(uint *)(unaff_r4 + 0x34) & 0xffff;
  if ((*(byte *)(unaff_r4 + 0x54) & 6) == 0) {
    fVar18 = (float)(longlong)(int)uVar12;
LAB_0c987c30:
    fVar18 = fVar18 + *(float *)(unaff_r4 + 0x3c);
    uVar12 = (uint)(0.0 < fVar18) * (int)fVar18 & 0xffff;
  }
  else {
    if (bVar7 == 4) {
      fVar18 = (float)(longlong)(int)uVar12;
    }
    else {
      if (bVar7 != 2) goto LAB_0c987c42;
      fVar18 = (float)(longlong)(int)uVar12;
      if ((*(int *)(unaff_r4 + 0x4c) + *(int *)(unaff_r4 + 0x50)) / 2 <= *(int *)(unaff_r4 + 0x48))
      goto LAB_0c987c30;
    }
    fVar18 = fVar18 + *(float *)(unaff_r4 + 0x38);
    uVar12 = (uint)(0.0 < fVar18) * (int)fVar18 & 0xffff;
  }
LAB_0c987c42:
  *(undefined4 *)(unaff_r7 + 0xc) = uVar3;
  *(uint *)(unaff_r7 + 0x10) = uVar12;
  func_0x0ca00420(iVar19,unaff_r7 + 0x20);
  iVar6 = iVar6 + (uint)uVar1;
  iVar11 = *(int *)(unaff_r7 + 0x10) * 10;
  uVar1 = *(ushort *)(unaff_r7 + 0x26);
  iVar13 = (iVar10 - (*(int *)(unaff_r7 + 0xc) + *(int *)(unaff_r4 + 0x20))) - (uint)(uVar1 >> 1);
  iVar10 = *(int *)(unaff_r4 + 0x20) + iVar13;
  iVar16 = *(int *)(unaff_r4 + 0x1c);
  iVar17 = iVar16 + iVar6;
  *(undefined4 *)(unaff_r7 + 0x2c) = 0;
  *(undefined4 *)(unaff_r7 + 0x30) = 0;
  *(undefined4 *)(unaff_r7 + 0x34) = 0;
  *(undefined4 *)(unaff_r7 + 0x38) = 0;
  *(int *)(unaff_r7 + 0x18) = (iVar15 - (iVar5 + iVar16)) - iVar6;
  *(int *)(unaff_r7 + 0x3c) = iVar17;
  *(int *)(unaff_r7 + 0x40) = iVar10;
  *(uint *)(unaff_r7 + 0x44) = iVar17 + (uint)*(ushort *)(unaff_r7 + 0x24) + -1;
  *(uint *)(unaff_r7 + 0x48) = iVar10 + (uint)uVar1 + -1;
  *(uint *)(unaff_r7 + 0x1c) = (uint)(uVar1 >> 1);
  func_0x0ca00478(unaff_r7 + 0x2c,(uint)*(ushort *)(unaff_r7 + 0x24),(uint)uVar1,iVar11);
  iVar6 = iVar6 + *(int *)(unaff_r4 + 0x1c);
  iVar13 = iVar13 + *(int *)(unaff_r4 + 0x20);
  *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) + iVar6;
  *(int *)(unaff_r7 + 0x34) = *(int *)(unaff_r7 + 0x34) + iVar6;
  *(int *)(unaff_r7 + 0x30) = *(int *)(unaff_r7 + 0x30) + iVar13;
  *(int *)(unaff_r7 + 0x38) = *(int *)(unaff_r7 + 0x38) + iVar13;
  func_0x0ca00df8(unaff_r7 + 0xe0);
  func_0x0ca00fe8();
  *(undefined4 *)(unaff_r7 + 0x50) = *(undefined4 *)(unaff_r7 + 0x30);
  iVar10 = *(int *)(unaff_r7 + 0x14);
  *(undefined4 *)(unaff_r7 + 0x124) = *(undefined4 *)(unaff_r7 + 0x1c);
  *(undefined4 *)(unaff_r7 + 0x120) = *(undefined4 *)(unaff_r7 + 0x18);
  *(undefined4 *)(unaff_r7 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x2c);
  *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 0x34);
  *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(unaff_r7 + 0x38);
  *(int *)(unaff_r7 + 0x10c) = iVar11;
  *(int *)(unaff_r7 + 0xfc) = iVar19;
  func_0x0ca00eb0((undefined4 *)(unaff_r7 + 0x4c),iVar10 + 0x18);
  func_0x0ca00eb8(iVar10,unaff_r7 + 0xe0,unaff_r7 + 0x3c);
  return;
}


