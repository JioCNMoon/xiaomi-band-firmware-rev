// handle_special_action @ 0xc1e2986  (thumb)

void handle_special_action(int param_1)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  bool bVar14;
  
  if (param_1 != 0) {
    *(int *)(unaff_r5 + 0xc) = unaff_r7 + 0x50;
    uVar1 = func_0x0c1ba6ac();
    uVar4 = func_0x0c1ba18c();
    *(undefined4 *)(unaff_r7 + 0x2c) = uVar4;
    uVar4 = func_0x0c1ba19a();
    *(undefined4 *)(unaff_r7 + 0x14) = uVar4;
    uVar4 = func_0x0c1ba2b8();
    *(undefined4 *)(unaff_r7 + 0x28) = uVar4;
    uVar4 = func_0x0c1ba2c6();
    uVar6 = *(uint *)(unaff_r4 + 0x20);
    *(uint *)(unaff_r7 + 0x20) = (uint)*(ushort *)(unaff_r4 + 0x20);
    *(undefined4 *)(unaff_r7 + 0x24) = uVar4;
    *(uint *)(unaff_r4 + 0x20) = uVar6 & 0xfffb0000 | 0x40000;
    func_0x0c1c3e7c(unaff_r7 + 0x160);
    func_0x0c1ba83a();
    func_0x0c1c3e1c(unaff_r7 + 0x9c);
    func_0x0c1baae4();
    *(short *)(unaff_r4 + 0x20) = (short)*(undefined4 *)(unaff_r7 + 0x20);
    *(byte *)(unaff_r4 + 0x22) = *(byte *)(unaff_r4 + 0x22) & 0xfb;
    sVar2 = func_0x0c1bbd02();
    *(uint *)(unaff_r7 + 0x30) = (uint)uVar1;
    *(ushort *)(unaff_r7 + 0x4e) =
         (*(short *)(unaff_r4 + 0x16) + -1 + (short)*(undefined4 *)(unaff_r7 + 0x2c) + uVar1) -
         sVar2;
    uVar4 = func_0x0c1bbcc8();
    *(undefined4 *)(unaff_r7 + 0x10) = uVar4;
    uVar4 = func_0x0c1baf34();
    uVar6 = 0;
    *(undefined4 *)(unaff_r7 + 0x3c) = uVar4;
    func_0x0c1bf0b8(unaff_r7 + 200);
    uVar12 = 0;
    *(undefined4 *)(unaff_r7 + 0xfc) = 0x50000;
    *(undefined4 *)(unaff_r7 + 0xd0) = 0;
    *(undefined4 *)(unaff_r7 + 0xcc) = 0x2c6837b0;
    *(int *)(unaff_r7 + 0xd8) = unaff_r7 + 0x110;
    *(int *)(unaff_r7 + 0xdc) = unaff_r7 + 0x70;
    while (*(uint *)(unaff_r7 + 0x1c) = uVar6 & 0xffff,
          *(uint *)(unaff_r7 + 0x1c) < (uint)*(ushort *)(unaff_r4 + 0x26)) {
      sVar2 = *(short *)(*(int *)(unaff_r4 + 0x2c) + (uVar6 & 0xffff) * 2);
      sVar3 = *(short *)(unaff_r7 + 0x4e) + 1;
      *(short *)(unaff_r7 + 0x4e) = *(short *)(unaff_r7 + 0x4e) + sVar2;
      *(short *)(unaff_r7 + 0x4a) = sVar3;
      if (*(short *)(unaff_r7 + 0x56) < sVar3) break;
      if (*(int *)(unaff_r7 + 0x3c) == 1) {
        *(short *)(unaff_r7 + 0x48) =
             (((*(short *)(unaff_r4 + 0x18) + -1) - (short)*(undefined4 *)(unaff_r7 + 0x24)) -
             *(short *)(unaff_r7 + 0x10)) - (short)*(undefined4 *)(unaff_r7 + 0x30);
      }
      else {
        *(short *)(unaff_r7 + 0x4c) =
             (*(short *)(unaff_r4 + 0x14) + -1 + (short)*(undefined4 *)(unaff_r7 + 0x30) +
             (short)*(undefined4 *)(unaff_r7 + 0x28)) - *(short *)(unaff_r7 + 0x10);
      }
      *(uint *)(unaff_r7 + 0x18) = (uint)(((int)sVar2 - ((int)sVar2 >> 0x1f)) * 0x8000) >> 0x10;
      for (uVar9 = 0; uVar1 = *(ushort *)(unaff_r4 + 0x24), uVar9 < uVar1;
          uVar9 = *(int *)(unaff_r7 + 0xc) + uVar9 & 0xffff) {
        iVar11 = *(int *)(unaff_r4 + 0x28);
        *(uint *)(unaff_r7 + 0x38) = uVar12 << 2;
        pbVar8 = *(byte **)(iVar11 + uVar12 * 4);
        if (pbVar8 == (byte *)0x0) {
          uVar10 = 0;
        }
        else {
          uVar10 = (uint)*pbVar8;
        }
        iVar13 = *(int *)(unaff_r4 + 0x30);
        if (*(int *)(unaff_r7 + 0x3c) == 1) {
          *(short *)(unaff_r7 + 0x4c) = *(short *)(unaff_r7 + 0x48) + -1;
          *(short *)(unaff_r7 + 0x48) = *(short *)(unaff_r7 + 0x48) - *(short *)(iVar13 + uVar9 * 2)
          ;
        }
        else {
          *(short *)(unaff_r7 + 0x48) = *(short *)(unaff_r7 + 0x4c) + 1;
          *(short *)(unaff_r7 + 0x4c) = *(short *)(unaff_r7 + 0x4c) + *(short *)(iVar13 + uVar9 * 2)
          ;
        }
        uVar5 = 0;
        while( true ) {
          if ((((int)(uVar1 - 1) <= (int)(uVar9 + uVar5)) ||
              (pbVar8 = *(byte **)(iVar11 + (uVar5 + uVar12) * 4), pbVar8 == (byte *)0x0)) ||
             ((*pbVar8 & 1) == 0)) break;
          sVar2 = *(short *)(iVar13 + (uVar9 + uVar5 + 1) * 2);
          uVar7 = *(uint *)(unaff_r7 + 0x3c);
          uVar5 = uVar5 + 1;
          bVar14 = uVar7 == 1;
          if (bVar14) {
            uVar7 = (uint)*(ushort *)(unaff_r7 + 0x48);
          }
          if (bVar14) {
            sVar2 = (short)uVar7 - sVar2;
          }
          else {
            sVar2 = sVar2 + *(short *)(unaff_r7 + 0x4c);
          }
          if (bVar14) {
            *(short *)(unaff_r7 + 0x48) = sVar2;
          }
          if (!bVar14) {
            *(short *)(unaff_r7 + 0x4c) = sVar2;
          }
        }
        *(uint *)(unaff_r7 + 0xc) = (uint)(ushort)(uVar5 + 1);
        uVar12 = uVar12 + (ushort)(uVar5 + 1) & 0xffff;
        if (*(short *)(unaff_r7 + 0x52) <= *(short *)(unaff_r7 + 0x4e)) {
          func_0x0c1ba580(unaff_r7 + 0x58,unaff_r7 + 0x48);
          uVar7 = ((uint)*(byte *)(unaff_r7 + 0x193) << 0x1a) >> 0x1b;
          if ((int)((uint)*(byte *)(unaff_r7 + 0x193) << 0x1c) < 0) {
            sVar2 = *(short *)(unaff_r7 + 0x58);
            iVar13 = (int)sVar2;
            iVar11 = (int)*(short *)(unaff_r4 + 0x14) + *(int *)(unaff_r7 + 0x28);
            if (iVar11 < iVar13) {
              sVar2 = sVar2 - *(short *)(unaff_r7 + 400) / 2;
            }
            if (iVar11 < iVar13) {
              *(short *)(unaff_r7 + 0x58) = sVar2;
            }
          }
          if ((int)(uVar7 << 0x1e) < 0) {
            sVar2 = *(short *)(unaff_r7 + 0x5a);
            iVar13 = (int)sVar2;
            iVar11 = (int)*(short *)(unaff_r4 + 0x16) + *(int *)(unaff_r7 + 0x2c);
            if (iVar11 < iVar13) {
              sVar2 = sVar2 - *(short *)(unaff_r7 + 400) / 2;
            }
            if (iVar11 < iVar13) {
              *(short *)(unaff_r7 + 0x5a) = sVar2;
            }
          }
          if (((int)(uVar7 << 0x1c) < 0) &&
             ((int)*(short *)(unaff_r7 + 0x5c) <
              ((int)*(short *)(unaff_r4 + 0x18) - *(int *)(unaff_r7 + 0x24)) + -1)) {
            *(ushort *)(unaff_r7 + 0x5c) =
                 (*(ushort *)(unaff_r7 + 400) & 1) + (short)*(ushort *)(unaff_r7 + 400) / 2 +
                 *(short *)(unaff_r7 + 0x5c);
          }
          if (((int)(uVar7 << 0x1f) < 0) &&
             ((int)*(short *)(unaff_r7 + 0x5e) <
              ((int)*(short *)(unaff_r4 + 0x1a) - *(int *)(unaff_r7 + 0x14)) + -1)) {
            *(ushort *)(unaff_r7 + 0x5e) =
                 (*(ushort *)(unaff_r7 + 400) & 1) + (short)*(ushort *)(unaff_r7 + 400) / 2 +
                 *(short *)(unaff_r7 + 0x5e);
          }
          if (((uint)*(ushort *)(unaff_r4 + 0x36) == *(uint *)(unaff_r7 + 0x1c)) &&
             (*(ushort *)(unaff_r4 + 0x34) == uVar9)) {
            uVar7 = (uint)*(ushort *)(unaff_r4 + 0x20);
            uVar1 = (ushort)((uVar7 & 0x60) == 0x20) * 0x20;
            if ((int)(uVar7 << 0x1e) < 0) {
              uVar1 = uVar1 | 2;
            }
            if ((int)(uVar7 << 0x1d) < 0) {
              uVar1 = uVar1 | 4;
            }
            if ((int)(uVar7 << 0x1c) < 0) {
              uVar1 = uVar1 | 8;
            }
            else if (uVar1 == 0) goto LAB_0c1e2ce0;
            *(ushort *)(unaff_r4 + 0x20) = uVar1;
            *(byte *)(unaff_r4 + 0x22) = *(byte *)(unaff_r4 + 0x22) | 4;
            func_0x0c1c3e7c(unaff_r7 + 0x110);
            func_0x0c1c3e1c(unaff_r7 + 0x70);
            func_0x0c1ba83a();
            func_0x0c1baae4();
            *(short *)(unaff_r4 + 0x20) = (short)*(undefined4 *)(unaff_r7 + 0x20);
            *(byte *)(unaff_r4 + 0x22) = *(byte *)(unaff_r4 + 0x22) & 0xfb;
          }
          else {
LAB_0c1e2ce0:
            func_0x0c1ba740(unaff_r7 + 0x110,unaff_r7 + 0x160,0x50);
            func_0x0c1ba740(unaff_r7 + 0x70,unaff_r7 + 0x9c,0x2c);
          }
          *(uint *)(unaff_r7 + 0x100) =
               (uint)*(ushort *)(unaff_r4 + 0x24) * (uVar6 & 0xffff) + uVar9;
          *(int *)(unaff_r7 + 0xd4) = unaff_r7 + 0x58;
          func_0x0c1c0ad4();
          func_0x0c1c1a90();
          if (*(int *)(*(int *)(unaff_r4 + 0x28) + *(int *)(unaff_r7 + 0x38)) != 0) {
            sVar2 = func_0x0c1ba2b8();
            uVar4 = func_0x0c1ba2c6();
            *(undefined4 *)(unaff_r7 + 4) = uVar4;
            uVar4 = func_0x0c1ba18c();
            *(undefined4 *)(unaff_r7 + 8) = uVar4;
            sVar3 = func_0x0c1ba19a();
            *(short *)(unaff_r7 + 0x6a) =
                 (short)*(undefined4 *)(unaff_r7 + 8) + *(short *)(unaff_r7 + 0x4a);
            iVar11 = *(int *)(*(int *)(unaff_r4 + 0x28) + *(int *)(unaff_r7 + 0x38));
            *(short *)(unaff_r7 + 0x6c) =
                 *(short *)(unaff_r7 + 0x4c) - (short)*(undefined4 *)(unaff_r7 + 4);
            *(short *)(unaff_r7 + 0x6e) = *(short *)(unaff_r7 + 0x4e) - sVar3;
            *(short *)(unaff_r7 + 0x68) = sVar2 + *(short *)(unaff_r7 + 0x48);
            FUN_0c1d9f40(unaff_r7 + 0x44,iVar11 + 1,*(undefined4 *)(unaff_r7 + 0xa0),
                         (int)*(short *)(unaff_r7 + 0x8e));
            if (-1 < (int)(uVar10 << 0x1e)) {
              sVar3 = *(short *)(unaff_r7 + 0x4a) + (short)*(undefined4 *)(unaff_r7 + 0x18);
              sVar2 = (short)((uint)(((int)*(short *)(unaff_r7 + 0x46) -
                                     ((int)*(short *)(unaff_r7 + 0x46) >> 0x1f)) * 0x8000) >> 0x10);
              *(short *)(unaff_r7 + 0x6a) = sVar3 - sVar2;
              *(short *)(unaff_r7 + 0x6e) = sVar3 + sVar2;
            }
            iVar11 = func_0x0c1d7a44(unaff_r7 + 0x60,unaff_r7 + 0x50,unaff_r7 + 0x48);
            if (iVar11 != 0) {
              *(int *)(unaff_r5 + 0xc) = unaff_r7 + 0x60;
              func_0x0c1c5d14();
              *(int *)(unaff_r5 + 0xc) = unaff_r7 + 0x50;
            }
          }
          func_0x0c1c0ad4();
        }
      }
      uVar6 = uVar6 + 1;
    }
    *(undefined4 *)(unaff_r5 + 0xc) = *(undefined4 *)(unaff_r7 + 0x34);
  }
  return;
}


