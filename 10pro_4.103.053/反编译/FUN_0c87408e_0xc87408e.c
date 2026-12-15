// FUN_0c87408e @ 0xc87408e  (thumb)

void FUN_0c87408e(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int unaff_r4;
  undefined4 *puVar9;
  undefined4 *unaff_r5;
  int iVar10;
  uint unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  undefined4 *unaff_r9;
  int iVar11;
  int iVar12;
  undefined2 unaff_r10;
  uint unaff_r11;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  char in_ZR;
  float fVar17;
  
  do {
    if (in_ZR != '\0') {
      *(byte *)(unaff_r7 + 0xdc) = *(byte *)(unaff_r7 + 0xdc) & 0xfe | (byte)param_1 & 1;
    }
    if ((uint)*(ushort *)((int)unaff_r5 + 0x16) == (param_4 & 0xffff)) {
      *(byte *)(unaff_r7 + 0xdc) = *(byte *)(unaff_r7 + 0xdc) & 0xfd | (byte)((param_1 & 1) << 1);
    }
    uVar7 = (uint)*(byte *)(unaff_r7 + 0xd8);
    if (uVar7 != 0) {
      iVar14 = 0xff - uVar7;
      *(undefined1 *)(unaff_r7 + 0xd8) = 0xff;
      *(char *)(unaff_r7 + 0xba) =
           (char)((*(byte *)(unaff_r7 + 0xba) * uVar7 + iVar14 * *(int *)(unaff_r7 + 0x10) + 0x80) *
                  0x10102 >> 0x18);
      *(char *)(unaff_r7 + 0xb9) =
           (char)((*(byte *)(unaff_r7 + 0xb9) * uVar7 + iVar14 * *(int *)(unaff_r7 + 8) + 0x80) *
                  0x10102 >> 0x18);
      *(char *)(unaff_r7 + 0xb8) =
           (char)((*(byte *)(unaff_r7 + 0xb8) * uVar7 + iVar14 * *(int *)(unaff_r7 + 0xc) + 0x80) *
                  0x8081 >> 0x17);
    }
    uVar8 = (uint)*(ushort *)(unaff_r5 + 5);
    uVar1 = *(ushort *)((int)unaff_r5 + 0x16);
    uVar7 = (uint)uVar1;
    if (uVar8 <= unaff_r8) {
      *(byte *)(unaff_r7 + 0xdc) = *(byte *)(unaff_r7 + 0xdc) & 0xfe | (byte)unaff_r6 & 1;
      uVar7 = (uint)*(ushort *)((int)unaff_r5 + 0x16);
      uVar8 = unaff_r8;
    }
    uVar6 = (uint)uVar1;
    if (unaff_r11 <= uVar7) {
      *(byte *)(unaff_r7 + 0xdc) = *(byte *)(unaff_r7 + 0xdc) & 0xfd | (byte)((unaff_r6 & 1) << 1);
      uVar6 = unaff_r11;
    }
    iVar14 = *(int *)(unaff_r4 + 0x34);
    *(undefined2 *)(unaff_r7 + 0xd0) = unaff_r10;
    *(undefined4 *)(unaff_r7 + 200) = *(undefined4 *)(unaff_r7 + 0x88);
    *(undefined4 *)(unaff_r7 + 0xcc) = *(undefined4 *)(unaff_r7 + 0x8c);
    *(float *)(unaff_r7 + 0xc0) = (float)(longlong)(int)(uVar8 + iVar14);
    *(float *)(unaff_r7 + 0xc4) = (float)(longlong)(int)(uVar6 + iVar14);
    func_0x0c597178(*(undefined4 *)(unaff_r7 + 0x14),unaff_r7 + 0x9c);
    do {
      puVar9 = unaff_r5;
      unaff_r5 = puVar9 + -3;
      if (unaff_r5 == unaff_r9) {
        uVar1 = *(ushort *)(unaff_r7 + 0x90);
        iVar13 = *(int *)(unaff_r7 + 0x88);
        iVar11 = *(int *)(unaff_r7 + 0x8c);
        iVar14 = func_0x0c596100();
        *(int *)(unaff_r7 + 0xe0) = iVar14;
        if (iVar14 == 0) {
          return;
        }
        iVar3 = func_0x0c596100();
        *(int *)(unaff_r7 + 0xe0) = iVar3;
        iVar4 = func_0x0c596100();
        *(int *)(unaff_r7 + 0xe0) = iVar4;
        if (iVar4 == 0x7fff) {
          iVar4 = (uint)uVar1 - iVar3;
        }
        iVar3 = func_0x0c596100();
        *(int *)(unaff_r7 + 0xe0) = iVar3;
        uVar2 = func_0x0c596100();
        *(undefined4 *)(unaff_r7 + 0xe0) = uVar2;
        bVar5 = *(byte *)(unaff_r4 + 0x54) & 6;
        uVar7 = *(uint *)(unaff_r4 + 0x34) & 0xffff;
        if ((*(byte *)(unaff_r4 + 0x54) & 6) == 0) {
          fVar17 = (float)(longlong)(int)uVar7;
LAB_0c8741b8:
          fVar17 = fVar17 + *(float *)(unaff_r4 + 0x3c);
          uVar7 = (uint)(0.0 < fVar17) * (int)fVar17 & 0xffff;
        }
        else {
          if (bVar5 == 4) {
            fVar17 = (float)(longlong)(int)uVar7;
          }
          else {
            if (bVar5 != 2) goto LAB_0c8741ca;
            fVar17 = (float)(longlong)(int)uVar7;
            if ((*(int *)(unaff_r4 + 0x4c) + *(int *)(unaff_r4 + 0x50)) / 2 <=
                *(int *)(unaff_r4 + 0x48)) goto LAB_0c8741b8;
          }
          fVar17 = fVar17 + *(float *)(unaff_r4 + 0x38);
          uVar7 = (uint)(0.0 < fVar17) * (int)fVar17 & 0xffff;
        }
LAB_0c8741ca:
        *(undefined4 *)(unaff_r7 + 0xc) = uVar2;
        *(uint *)(unaff_r7 + 0x10) = uVar7;
        func_0x0c596000(iVar14,unaff_r7 + 0x20);
        iVar4 = iVar4 + (uint)uVar1;
        iVar10 = *(int *)(unaff_r7 + 0x10) * 10;
        uVar1 = *(ushort *)(unaff_r7 + 0x26);
        iVar12 = (iVar11 - (*(int *)(unaff_r7 + 0xc) + *(int *)(unaff_r4 + 0x20))) -
                 (uint)(uVar1 >> 1);
        iVar11 = *(int *)(unaff_r4 + 0x20) + iVar12;
        iVar15 = *(int *)(unaff_r4 + 0x1c);
        iVar16 = iVar15 + iVar4;
        *(undefined4 *)(unaff_r7 + 0x2c) = 0;
        *(undefined4 *)(unaff_r7 + 0x30) = 0;
        *(undefined4 *)(unaff_r7 + 0x34) = 0;
        *(undefined4 *)(unaff_r7 + 0x38) = 0;
        *(int *)(unaff_r7 + 0x18) = (iVar13 - (iVar3 + iVar15)) - iVar4;
        *(int *)(unaff_r7 + 0x3c) = iVar16;
        *(int *)(unaff_r7 + 0x40) = iVar11;
        *(uint *)(unaff_r7 + 0x44) = iVar16 + (uint)*(ushort *)(unaff_r7 + 0x24) + -1;
        *(uint *)(unaff_r7 + 0x48) = iVar11 + (uint)uVar1 + -1;
        *(uint *)(unaff_r7 + 0x1c) = (uint)(uVar1 >> 1);
        func_0x0c596a50(unaff_r7 + 0x2c,(uint)*(ushort *)(unaff_r7 + 0x24),(uint)uVar1,iVar10);
        iVar4 = iVar4 + *(int *)(unaff_r4 + 0x1c);
        iVar12 = iVar12 + *(int *)(unaff_r4 + 0x20);
        *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) + iVar4;
        *(int *)(unaff_r7 + 0x34) = *(int *)(unaff_r7 + 0x34) + iVar4;
        *(int *)(unaff_r7 + 0x30) = *(int *)(unaff_r7 + 0x30) + iVar12;
        *(int *)(unaff_r7 + 0x38) = *(int *)(unaff_r7 + 0x38) + iVar12;
        func_0x0c595bc0(unaff_r7 + 0xe0);
        func_0x0c597050();
        *(undefined4 *)(unaff_r7 + 0x50) = *(undefined4 *)(unaff_r7 + 0x30);
        iVar11 = *(int *)(unaff_r7 + 0x14);
        *(undefined4 *)(unaff_r7 + 0x124) = *(undefined4 *)(unaff_r7 + 0x1c);
        *(undefined4 *)(unaff_r7 + 0x120) = *(undefined4 *)(unaff_r7 + 0x18);
        *(undefined4 *)(unaff_r7 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x2c);
        *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 0x34);
        *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(unaff_r7 + 0x38);
        *(int *)(unaff_r7 + 0x10c) = iVar10;
        *(int *)(unaff_r7 + 0xfc) = iVar14;
        func_0x0c595ef8((undefined4 *)(unaff_r7 + 0x4c),iVar11 + 0x18);
        func_0x0c596a08(iVar11,unaff_r7 + 0xe0,unaff_r7 + 0x3c);
        return;
      }
    } while ((*(ushort *)((int)puVar9 + 10) <= unaff_r8) || (unaff_r11 <= *(ushort *)(puVar9 + 2)));
    unaff_r6 = func_0x0c596100();
    *(uint *)(unaff_r7 + 0xe0) = unaff_r6;
    if (unaff_r6 != 0) {
      unaff_r6 = 1;
    }
    func_0x0c596e18(unaff_r7 + 0x9c,0,0x44);
    func_0x0c597538();
    uVar2 = *puVar9;
    *(short *)(unaff_r7 + 0xb8) = (short)uVar2;
    *(char *)(unaff_r7 + 0xba) = (char)((uint)uVar2 >> 0x10);
    param_1 = func_0x0c596100();
    *(uint *)(unaff_r7 + 0xe0) = param_1;
    param_4 = (uint)(0.0 < *(float *)(unaff_r4 + 0x44)) * (int)*(float *)(unaff_r4 + 0x44);
    if (param_1 != 0) {
      param_1 = 1;
    }
    in_ZR = ((uint)(0.0 < *(float *)(unaff_r4 + 0x40)) * (int)*(float *)(unaff_r4 + 0x40) & 0xffff)
            == (uint)*(ushort *)(puVar9 + 2);
  } while( true );
}


