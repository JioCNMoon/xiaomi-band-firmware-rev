// on_destroy @ 0xc1e2bcc  (thumb)

void on_destroy(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;
  short sVar6;
  ushort uVar7;
  byte *pbVar8;
  int iVar9;
  int unaff_r4;
  int unaff_r5;
  ushort unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  uint unaff_r11;
  char in_NG;
  undefined1 in_ZR;
  char in_OV;
  bool bVar10;
  
  do {
    sVar6 = (short)param_4;
    if (!(bool)in_ZR && in_NG == in_OV) {
      sVar6 = sVar6 - (short)(param_2 >> 1);
    }
    if (!(bool)in_ZR && in_NG == in_OV) {
      *(short *)(unaff_r7 + 0x58) = sVar6;
    }
    do {
      if ((int)(param_3 << 0x1e) < 0) {
        sVar6 = *(short *)(unaff_r7 + 0x5a);
        iVar9 = (int)sVar6;
        iVar3 = (int)*(short *)(unaff_r4 + 0x16) + *(int *)(unaff_r7 + 0x2c);
        if (iVar3 < iVar9) {
          sVar6 = sVar6 - *(short *)(unaff_r7 + 400) / 2;
        }
        if (iVar3 < iVar9) {
          *(short *)(unaff_r7 + 0x5a) = sVar6;
        }
      }
      if (((int)(param_3 << 0x1c) < 0) &&
         ((int)*(short *)(unaff_r7 + 0x5c) <
          ((int)*(short *)(unaff_r4 + 0x18) - *(int *)(unaff_r7 + 0x24)) + -1)) {
        *(ushort *)(unaff_r7 + 0x5c) =
             (*(ushort *)(unaff_r7 + 400) & 1) + (short)*(ushort *)(unaff_r7 + 400) / 2 +
             *(short *)(unaff_r7 + 0x5c);
      }
      if (((int)(param_3 << 0x1f) < 0) &&
         ((int)*(short *)(unaff_r7 + 0x5e) <
          ((int)*(short *)(unaff_r4 + 0x1a) - *(int *)(unaff_r7 + 0x14)) + -1)) {
        *(ushort *)(unaff_r7 + 0x5e) =
             (*(ushort *)(unaff_r7 + 400) & 1) + (short)*(ushort *)(unaff_r7 + 400) / 2 +
             *(short *)(unaff_r7 + 0x5e);
      }
      if (((uint)*(ushort *)(unaff_r4 + 0x36) == *(uint *)(unaff_r7 + 0x1c)) &&
         (*(ushort *)(unaff_r4 + 0x34) == unaff_r8)) {
        uVar5 = (uint)*(ushort *)(unaff_r4 + 0x20);
        uVar7 = (ushort)((uVar5 & 0x60) == 0x20) * 0x20;
        if ((int)(uVar5 << 0x1e) < 0) {
          uVar7 = uVar7 | 2;
        }
        if ((int)(uVar5 << 0x1d) < 0) {
          uVar7 = uVar7 | 4;
        }
        if ((int)(uVar5 << 0x1c) < 0) {
          uVar7 = uVar7 | 8;
        }
        else if (uVar7 == 0) goto LAB_0c1e2ce0;
        *(ushort *)(unaff_r4 + 0x20) = uVar7;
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
      *(uint *)(unaff_r7 + 0x100) = (uint)*(ushort *)(unaff_r4 + 0x24) * (uint)unaff_r6 + unaff_r8;
      *(int *)(unaff_r7 + 0xd4) = unaff_r7 + 0x58;
      func_0x0c1c0ad4();
      func_0x0c1c1a90();
      if (*(int *)(*(int *)(unaff_r4 + 0x28) + *(int *)(unaff_r7 + 0x38)) != 0) {
        sVar6 = func_0x0c1ba2b8();
        uVar2 = func_0x0c1ba2c6();
        *(undefined4 *)(unaff_r7 + 4) = uVar2;
        uVar2 = func_0x0c1ba18c();
        *(undefined4 *)(unaff_r7 + 8) = uVar2;
        sVar1 = func_0x0c1ba19a();
        *(short *)(unaff_r7 + 0x6a) =
             (short)*(undefined4 *)(unaff_r7 + 8) + *(short *)(unaff_r7 + 0x4a);
        iVar3 = *(int *)(*(int *)(unaff_r4 + 0x28) + *(int *)(unaff_r7 + 0x38));
        *(short *)(unaff_r7 + 0x6c) =
             *(short *)(unaff_r7 + 0x4c) - (short)*(undefined4 *)(unaff_r7 + 4);
        *(short *)(unaff_r7 + 0x6e) = *(short *)(unaff_r7 + 0x4e) - sVar1;
        *(short *)(unaff_r7 + 0x68) = sVar6 + *(short *)(unaff_r7 + 0x48);
        FUN_0c1d9f40(unaff_r7 + 0x44,iVar3 + 1,*(undefined4 *)(unaff_r7 + 0xa0),
                     (int)*(short *)(unaff_r7 + 0x8e));
        if (-1 < (int)(unaff_r9 << 0x1e)) {
          sVar1 = *(short *)(unaff_r7 + 0x4a) + (short)*(undefined4 *)(unaff_r7 + 0x18);
          sVar6 = (short)((uint)(((int)*(short *)(unaff_r7 + 0x46) -
                                 ((int)*(short *)(unaff_r7 + 0x46) >> 0x1f)) * 0x8000) >> 0x10);
          *(short *)(unaff_r7 + 0x6a) = sVar1 - sVar6;
          *(short *)(unaff_r7 + 0x6e) = sVar1 + sVar6;
        }
        iVar3 = func_0x0c1d7a44(unaff_r7 + 0x60,unaff_r7 + 0x50,unaff_r7 + 0x48);
        if (iVar3 != 0) {
          *(int *)(unaff_r5 + 0xc) = unaff_r7 + 0x60;
          func_0x0c1c5d14();
          *(int *)(unaff_r5 + 0xc) = unaff_r7 + 0x50;
        }
      }
      func_0x0c1c0ad4();
      do {
        unaff_r8 = *(int *)(unaff_r7 + 0xc) + unaff_r8 & 0xffff;
        while (uVar7 = *(ushort *)(unaff_r4 + 0x24), uVar7 <= unaff_r8) {
          unaff_r6 = unaff_r6 + 1;
          *(uint *)(unaff_r7 + 0x1c) = (uint)unaff_r6;
          if ((uint)*(ushort *)(unaff_r4 + 0x26) <= *(uint *)(unaff_r7 + 0x1c)) {
LAB_0c1e2a9c:
            *(undefined4 *)(unaff_r5 + 0xc) = *(undefined4 *)(unaff_r7 + 0x34);
            return;
          }
          sVar6 = *(short *)(*(int *)(unaff_r4 + 0x2c) + (uint)unaff_r6 * 2);
          sVar1 = *(short *)(unaff_r7 + 0x4e) + 1;
          *(short *)(unaff_r7 + 0x4e) = *(short *)(unaff_r7 + 0x4e) + sVar6;
          *(short *)(unaff_r7 + 0x4a) = sVar1;
          if (*(short *)(unaff_r7 + 0x56) < sVar1) goto LAB_0c1e2a9c;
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
          *(uint *)(unaff_r7 + 0x18) = (uint)(((int)sVar6 - ((int)sVar6 >> 0x1f)) * 0x8000) >> 0x10;
          unaff_r8 = 0;
        }
        iVar3 = *(int *)(unaff_r4 + 0x28);
        *(uint *)(unaff_r7 + 0x38) = unaff_r11 << 2;
        pbVar8 = *(byte **)(iVar3 + unaff_r11 * 4);
        if (pbVar8 == (byte *)0x0) {
          unaff_r9 = 0;
        }
        else {
          unaff_r9 = (uint)*pbVar8;
        }
        iVar9 = *(int *)(unaff_r4 + 0x30);
        if (*(int *)(unaff_r7 + 0x3c) == 1) {
          *(short *)(unaff_r7 + 0x4c) = *(short *)(unaff_r7 + 0x48) + -1;
          *(short *)(unaff_r7 + 0x48) =
               *(short *)(unaff_r7 + 0x48) - *(short *)(iVar9 + unaff_r8 * 2);
        }
        else {
          *(short *)(unaff_r7 + 0x48) = *(short *)(unaff_r7 + 0x4c) + 1;
          *(short *)(unaff_r7 + 0x4c) =
               *(short *)(unaff_r7 + 0x4c) + *(short *)(iVar9 + unaff_r8 * 2);
        }
        uVar4 = 0;
        while( true ) {
          if ((((int)(uVar7 - 1) <= (int)(unaff_r8 + uVar4)) ||
              (pbVar8 = *(byte **)(iVar3 + (uVar4 + unaff_r11) * 4), pbVar8 == (byte *)0x0)) ||
             ((*pbVar8 & 1) == 0)) break;
          sVar6 = *(short *)(iVar9 + (unaff_r8 + uVar4 + 1) * 2);
          uVar5 = *(uint *)(unaff_r7 + 0x3c);
          uVar4 = uVar4 + 1;
          bVar10 = uVar5 == 1;
          if (bVar10) {
            uVar5 = (uint)*(ushort *)(unaff_r7 + 0x48);
          }
          if (bVar10) {
            sVar6 = (short)uVar5 - sVar6;
          }
          else {
            sVar6 = sVar6 + *(short *)(unaff_r7 + 0x4c);
          }
          if (bVar10) {
            *(short *)(unaff_r7 + 0x48) = sVar6;
          }
          if (!bVar10) {
            *(short *)(unaff_r7 + 0x4c) = sVar6;
          }
        }
        *(uint *)(unaff_r7 + 0xc) = (uint)(ushort)(uVar4 + 1);
        unaff_r11 = unaff_r11 + (ushort)(uVar4 + 1) & 0xffff;
      } while (*(short *)(unaff_r7 + 0x4e) < *(short *)(unaff_r7 + 0x52));
      func_0x0c1ba580(unaff_r7 + 0x58,unaff_r7 + 0x48);
      param_3 = ((uint)*(byte *)(unaff_r7 + 0x193) << 0x1a) >> 0x1b;
    } while (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x193) << 0x1c));
    param_4 = (int)*(short *)(unaff_r7 + 0x58);
    param_2 = (int)*(short *)(unaff_r4 + 0x14) + *(int *)(unaff_r7 + 0x28);
    in_OV = SBORROW4(param_4,param_2);
    in_NG = param_4 - param_2 < 0;
    in_ZR = param_4 == param_2;
    if (param_2 < param_4) {
      param_2 = (int)*(short *)(unaff_r7 + 400) - ((int)*(short *)(unaff_r7 + 400) >> 0x1f);
    }
  } while( true );
}


