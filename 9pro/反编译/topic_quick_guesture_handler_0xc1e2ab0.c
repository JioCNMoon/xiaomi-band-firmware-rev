// topic_quick_guesture_handler @ 0xc1e2ab0  (thumb)

void topic_quick_guesture_handler(undefined4 param_1,short param_2,int param_3)

{
  short sVar1;
  undefined4 uVar2;
  ushort uVar3;
  uint uVar4;
  short sVar5;
  ushort uVar6;
  byte *pbVar7;
  int unaff_r4;
  int unaff_r5;
  ushort unaff_r6;
  int unaff_r7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint unaff_r11;
  int iVar11;
  char in_ZR;
  bool bVar12;
  
  do {
    if (in_ZR == '\0') {
      *(short *)(unaff_r7 + 0x4c) =
           (*(short *)(unaff_r4 + 0x14) + -1 + (short)*(undefined4 *)(unaff_r7 + 0x30) +
           (short)*(undefined4 *)(unaff_r7 + 0x28)) - param_2;
    }
    else {
      *(short *)(unaff_r7 + 0x48) =
           (((*(short *)(unaff_r4 + 0x18) + -1) - (short)*(undefined4 *)(unaff_r7 + 0x24)) - param_2
           ) - (short)*(undefined4 *)(unaff_r7 + 0x30);
    }
    *(uint *)(unaff_r7 + 0x18) = (uint)((param_3 - (param_3 >> 0x1f)) * 0x8000) >> 0x10;
    for (uVar8 = 0; uVar6 = *(ushort *)(unaff_r4 + 0x24), uVar8 < uVar6;
        uVar8 = *(int *)(unaff_r7 + 0xc) + uVar8 & 0xffff) {
      iVar10 = *(int *)(unaff_r4 + 0x28);
      *(uint *)(unaff_r7 + 0x38) = unaff_r11 << 2;
      pbVar7 = *(byte **)(iVar10 + unaff_r11 * 4);
      if (pbVar7 == (byte *)0x0) {
        uVar9 = 0;
      }
      else {
        uVar9 = (uint)*pbVar7;
      }
      iVar11 = *(int *)(unaff_r4 + 0x30);
      if (*(int *)(unaff_r7 + 0x3c) == 1) {
        *(short *)(unaff_r7 + 0x4c) = *(short *)(unaff_r7 + 0x48) + -1;
        *(short *)(unaff_r7 + 0x48) = *(short *)(unaff_r7 + 0x48) - *(short *)(iVar11 + uVar8 * 2);
      }
      else {
        *(short *)(unaff_r7 + 0x48) = *(short *)(unaff_r7 + 0x4c) + 1;
        *(short *)(unaff_r7 + 0x4c) = *(short *)(unaff_r7 + 0x4c) + *(short *)(iVar11 + uVar8 * 2);
      }
      uVar3 = 0;
      while( true ) {
        if ((((int)(uVar6 - 1) <= (int)(uVar8 + uVar3)) ||
            (pbVar7 = *(byte **)(iVar10 + (uVar3 + unaff_r11) * 4), pbVar7 == (byte *)0x0)) ||
           ((*pbVar7 & 1) == 0)) break;
        sVar5 = *(short *)(iVar11 + (uVar8 + uVar3 + 1) * 2);
        uVar4 = *(uint *)(unaff_r7 + 0x3c);
        uVar3 = uVar3 + 1;
        bVar12 = uVar4 == 1;
        if (bVar12) {
          uVar4 = (uint)*(ushort *)(unaff_r7 + 0x48);
        }
        if (bVar12) {
          sVar5 = (short)uVar4 - sVar5;
        }
        else {
          sVar5 = sVar5 + *(short *)(unaff_r7 + 0x4c);
        }
        if (bVar12) {
          *(short *)(unaff_r7 + 0x48) = sVar5;
        }
        if (!bVar12) {
          *(short *)(unaff_r7 + 0x4c) = sVar5;
        }
      }
      *(uint *)(unaff_r7 + 0xc) = (uint)(ushort)(uVar3 + 1);
      unaff_r11 = unaff_r11 + (ushort)(uVar3 + 1) & 0xffff;
      if (*(short *)(unaff_r7 + 0x52) <= *(short *)(unaff_r7 + 0x4e)) {
        func_0x0c1ba580(unaff_r7 + 0x58,unaff_r7 + 0x48);
        uVar4 = ((uint)*(byte *)(unaff_r7 + 0x193) << 0x1a) >> 0x1b;
        if ((int)((uint)*(byte *)(unaff_r7 + 0x193) << 0x1c) < 0) {
          sVar5 = *(short *)(unaff_r7 + 0x58);
          iVar11 = (int)sVar5;
          iVar10 = (int)*(short *)(unaff_r4 + 0x14) + *(int *)(unaff_r7 + 0x28);
          if (iVar10 < iVar11) {
            sVar5 = sVar5 - *(short *)(unaff_r7 + 400) / 2;
          }
          if (iVar10 < iVar11) {
            *(short *)(unaff_r7 + 0x58) = sVar5;
          }
        }
        if ((int)(uVar4 << 0x1e) < 0) {
          sVar5 = *(short *)(unaff_r7 + 0x5a);
          iVar11 = (int)sVar5;
          iVar10 = (int)*(short *)(unaff_r4 + 0x16) + *(int *)(unaff_r7 + 0x2c);
          if (iVar10 < iVar11) {
            sVar5 = sVar5 - *(short *)(unaff_r7 + 400) / 2;
          }
          if (iVar10 < iVar11) {
            *(short *)(unaff_r7 + 0x5a) = sVar5;
          }
        }
        if (((int)(uVar4 << 0x1c) < 0) &&
           ((int)*(short *)(unaff_r7 + 0x5c) <
            ((int)*(short *)(unaff_r4 + 0x18) - *(int *)(unaff_r7 + 0x24)) + -1)) {
          *(ushort *)(unaff_r7 + 0x5c) =
               (*(ushort *)(unaff_r7 + 400) & 1) + (short)*(ushort *)(unaff_r7 + 400) / 2 +
               *(short *)(unaff_r7 + 0x5c);
        }
        if (((int)(uVar4 << 0x1f) < 0) &&
           ((int)*(short *)(unaff_r7 + 0x5e) <
            ((int)*(short *)(unaff_r4 + 0x1a) - *(int *)(unaff_r7 + 0x14)) + -1)) {
          *(ushort *)(unaff_r7 + 0x5e) =
               (*(ushort *)(unaff_r7 + 400) & 1) + (short)*(ushort *)(unaff_r7 + 400) / 2 +
               *(short *)(unaff_r7 + 0x5e);
        }
        if (((uint)*(ushort *)(unaff_r4 + 0x36) == *(uint *)(unaff_r7 + 0x1c)) &&
           (*(ushort *)(unaff_r4 + 0x34) == uVar8)) {
          uVar4 = (uint)*(ushort *)(unaff_r4 + 0x20);
          uVar6 = (ushort)((uVar4 & 0x60) == 0x20) * 0x20;
          if ((int)(uVar4 << 0x1e) < 0) {
            uVar6 = uVar6 | 2;
          }
          if ((int)(uVar4 << 0x1d) < 0) {
            uVar6 = uVar6 | 4;
          }
          if ((int)(uVar4 << 0x1c) < 0) {
            uVar6 = uVar6 | 8;
          }
          else if (uVar6 == 0) goto LAB_0c1e2ce0;
          *(ushort *)(unaff_r4 + 0x20) = uVar6;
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
        *(uint *)(unaff_r7 + 0x100) = (uint)*(ushort *)(unaff_r4 + 0x24) * (uint)unaff_r6 + uVar8;
        *(int *)(unaff_r7 + 0xd4) = unaff_r7 + 0x58;
        func_0x0c1c0ad4();
        func_0x0c1c1a90();
        if (*(int *)(*(int *)(unaff_r4 + 0x28) + *(int *)(unaff_r7 + 0x38)) != 0) {
          sVar5 = func_0x0c1ba2b8();
          uVar2 = func_0x0c1ba2c6();
          *(undefined4 *)(unaff_r7 + 4) = uVar2;
          uVar2 = func_0x0c1ba18c();
          *(undefined4 *)(unaff_r7 + 8) = uVar2;
          sVar1 = func_0x0c1ba19a();
          *(short *)(unaff_r7 + 0x6a) =
               (short)*(undefined4 *)(unaff_r7 + 8) + *(short *)(unaff_r7 + 0x4a);
          iVar10 = *(int *)(*(int *)(unaff_r4 + 0x28) + *(int *)(unaff_r7 + 0x38));
          *(short *)(unaff_r7 + 0x6c) =
               *(short *)(unaff_r7 + 0x4c) - (short)*(undefined4 *)(unaff_r7 + 4);
          *(short *)(unaff_r7 + 0x6e) = *(short *)(unaff_r7 + 0x4e) - sVar1;
          *(short *)(unaff_r7 + 0x68) = sVar5 + *(short *)(unaff_r7 + 0x48);
          FUN_0c1d9f40(unaff_r7 + 0x44,iVar10 + 1,*(undefined4 *)(unaff_r7 + 0xa0),
                       (int)*(short *)(unaff_r7 + 0x8e));
          if (-1 < (int)(uVar9 << 0x1e)) {
            sVar1 = *(short *)(unaff_r7 + 0x4a) + (short)*(undefined4 *)(unaff_r7 + 0x18);
            sVar5 = (short)((uint)(((int)*(short *)(unaff_r7 + 0x46) -
                                   ((int)*(short *)(unaff_r7 + 0x46) >> 0x1f)) * 0x8000) >> 0x10);
            *(short *)(unaff_r7 + 0x6a) = sVar1 - sVar5;
            *(short *)(unaff_r7 + 0x6e) = sVar1 + sVar5;
          }
          iVar10 = func_0x0c1d7a44(unaff_r7 + 0x60,unaff_r7 + 0x50,unaff_r7 + 0x48);
          if (iVar10 != 0) {
            *(int *)(unaff_r5 + 0xc) = unaff_r7 + 0x60;
            func_0x0c1c5d14();
            *(int *)(unaff_r5 + 0xc) = unaff_r7 + 0x50;
          }
        }
        func_0x0c1c0ad4();
      }
    }
    unaff_r6 = unaff_r6 + 1;
    *(uint *)(unaff_r7 + 0x1c) = (uint)unaff_r6;
    if ((uint)*(ushort *)(unaff_r4 + 0x26) <= *(uint *)(unaff_r7 + 0x1c)) {
LAB_0c1e2a9c:
      *(undefined4 *)(unaff_r5 + 0xc) = *(undefined4 *)(unaff_r7 + 0x34);
      return;
    }
    sVar5 = *(short *)(*(int *)(unaff_r4 + 0x2c) + (uint)unaff_r6 * 2);
    param_3 = (int)sVar5;
    sVar1 = *(short *)(unaff_r7 + 0x4e) + 1;
    *(short *)(unaff_r7 + 0x4e) = *(short *)(unaff_r7 + 0x4e) + sVar5;
    *(short *)(unaff_r7 + 0x4a) = sVar1;
    if (*(short *)(unaff_r7 + 0x56) < sVar1) goto LAB_0c1e2a9c;
    param_2 = *(short *)(unaff_r7 + 0x10);
    in_ZR = *(int *)(unaff_r7 + 0x3c) == 1;
  } while( true );
}


