// FUN_0c89dcb4 @ 0xc89dcb4  (thumb)

uint FUN_0c89dcb4(undefined4 param_1,undefined4 param_2)

{
  short sVar1;
  longlong lVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iStack_128;
  uint uStack_11c;
  uint uStack_118;
  uint uStack_104;
  uint uStack_100;
  int iStack_fc;
  int iStack_f8;
  int iStack_f4;
  uint uStack_f0;
  int iStack_ec;
  uint uStack_e8;
  uint auStack_e4 [7];
  int iStack_c8;
  undefined1 uStack_c4;
  undefined2 uStack_c3;
  undefined1 uStack_c1;
  undefined4 uStack_c0;
  int iStack_b4;
  uint uStack_b0;
  uint uStack_ac;
  uint uStack_a8;
  undefined4 uStack_a4;
  uint uStack_a0;
  int iStack_9c;
  undefined4 uStack_90;
  undefined2 uStack_84;
  undefined1 uStack_82;
  uint uStack_80;
  float fStack_7c;
  float fStack_78;
  int iStack_74;
  int iStack_70;
  uint uStack_6c;
  undefined4 uStack_68;
  undefined1 uStack_64;
  byte bStack_63;
  
  uVar8 = func_0x0c595ce0(0x2cdfaec0);
  if (uVar8 != 1) {
    return uVar8;
  }
  uVar9 = func_0x0c596998(param_2);
  uVar10 = func_0x0c5971f8(param_2);
  uVar8 = uVar10;
  uStack_a0 = uVar10;
  switch(uVar9) {
  case 2:
    if (((int)((uint)*(byte *)(uVar10 + 0x58) << 0x1c) < 0) &&
       (uVar8 = func_0x0c597770(), uVar8 != 0)) {
      func_0x0c5968d0(uVar8,&uStack_a0);
      iVar11 = *(int *)(uVar10 + 0x60);
      iVar14 = func_0x0c596fa0(uVar10);
      iVar4 = *(int *)(uVar10 + 0x68);
      lVar2 = (longlong)(iStack_9c - iVar11) * (longlong)iVar4;
      iVar11 = FUN_0ca9dcb8((int)lVar2,(int)((ulonglong)lVar2 >> 0x20),iVar14 / 2,
                            iVar14 - (iVar14 >> 0x1f) >> 0x1f);
      uVar5 = iVar4 - iVar14;
      uVar8 = *(int *)(uVar10 + 100) + iVar11;
      uVar8 = uVar8 & ~((int)uVar8 >> 0x1f);
      uVar5 = uVar5 & ~((int)uVar5 >> 0x1f);
      if ((int)uVar5 <= (int)uVar8) {
        uVar8 = uVar5;
      }
      if (*(code **)(uVar10 + 0x78) == (code *)0x0) {
        uVar8 = func_0x0c595d70(uVar10,uVar8);
      }
      else {
        (**(code **)(uVar10 + 0x78))();
        uVar8 = func_0x0c596a48(uVar10,0xe,0);
      }
    }
    break;
  case 3:
  case 8:
    if (-1 < (int)((uint)*(byte *)(uVar10 + 0x58) << 0x1c)) {
      return uVar10;
    }
    *(byte *)(uVar10 + 0x58) = *(byte *)(uVar10 + 0x58) & 0xf7;
    if (*(int *)(uVar10 + 0x78) == 0) {
      func_0x0c596cf0(uVar10,0x10);
    }
    func_0x0c5966b0(uVar10,0xc89d795);
    func_0x0c595d30(&uStack_a0);
    iStack_70 = 0x43800000;
    goto code_r0x0c89de28;
  case 5:
    uVar8 = (uint)*(byte *)(uVar10 + 0x58) << 0x1d;
    if (-1 < (int)uVar8) {
      return uVar8;
    }
    iVar14 = func_0x0c597770();
    if (iVar14 == 0) {
      return 0;
    }
    func_0x0c5968d0(iVar14,&uStack_a8);
    *(byte *)(uVar10 + 0x58) = *(byte *)(uVar10 + 0x58) | 8;
    *(undefined4 *)(uVar10 + 0x60) = uStack_a4;
    if (*(code **)(uVar10 + 0x70) == (code *)0x0) {
      uVar9 = func_0x0c597318(uVar10);
      *(undefined4 *)(uVar10 + 100) = uVar9;
      iVar14 = func_0x0c596fa0(uVar10);
      iVar11 = func_0x0c596060(uVar10);
      iVar4 = func_0x0c596ae8(uVar10);
      iVar14 = iVar11 + iVar4 + iVar14;
      if (iVar14 < *(int *)(uVar10 + 0x54)) {
        iVar14 = *(int *)(uVar10 + 0x54);
      }
      *(int *)(uVar10 + 0x68) = iVar14;
      func_0x0c5964b8(uVar10,0x10);
    }
    else {
      uVar9 = (**(code **)(uVar10 + 0x70))();
      *(undefined4 *)(uVar10 + 100) = uVar9;
      uVar9 = (**(code **)(uVar10 + 0x74))(uVar10);
      *(undefined4 *)(uVar10 + 0x68) = uVar9;
    }
    if (*(char *)(uVar10 + 0x3c) != '\x01') {
      *(byte *)(uVar10 + 0x48) = *(byte *)(uVar10 + 0x48) | 1;
    }
    func_0x0c5966b0(uVar10,0xc89d7ad);
    func_0x0c595b00(uVar10,0xff,0x20000);
    func_0x0c596820(uVar10);
    func_0x0c5966b0(uVar10,0xc89d795);
    func_0x0c5966b0(uVar10,0xc89d795);
    func_0x0c595d30(&uStack_a0);
    iStack_70 = 0x44000000;
code_r0x0c89de28:
    fStack_78 = (float)(longlong)*(int *)(uVar10 + 0x6c);
    uStack_80 = 0xc89d7f9;
    iStack_74 = 0xcf000000;
    iStack_9c = 0xc89d795;
    uStack_6c = 1000;
    uVar8 = func_0x0c597680(&uStack_a0);
    break;
  case 9:
    uVar8 = FUN_0c86ef10();
    if (uVar8 == 0) {
      uVar8 = func_0x0c597770();
      uVar5 = (uint)*(byte *)(uVar10 + 0x58);
      if ((uVar8 != 0) && (uVar8 = uVar5 << 0x1e, (int)uVar8 < 0)) {
        *(byte *)(uVar10 + 0x58) = *(byte *)(uVar10 + 0x58) & 0xfd;
        uVar8 = func_0x0c595f40(uVar10,0x1000);
        uVar5 = (uint)*(byte *)(uVar10 + 0x58);
      }
    }
    else {
      uVar5 = (uint)*(byte *)(uVar10 + 0x58);
      if (-1 < (int)(uVar5 << 0x1e)) {
        *(byte *)(uVar10 + 0x58) = *(byte *)(uVar10 + 0x58) | 2;
        uVar8 = func_0x0c596678(uVar10,0x1000);
        uVar5 = (uint)*(byte *)(uVar10 + 0x58);
      }
    }
    if (-1 < (int)(uVar5 << 0x1f)) {
      if (*(char *)(uVar10 + 0x3c) == '\x02') {
        *(byte *)(uVar10 + 0x48) = *(byte *)(uVar10 + 0x48) | 1;
        func_0x0c5966b0(uVar10,0xc89d7ad);
        uStack_a0 = func_0x0c596100(uVar10,0x20000,0x4d);
        uVar8 = uStack_a0 & 0xff;
        func_0x0c595d30(&uStack_a0);
        fStack_78 = (float)uVar8;
        uStack_6c = 100;
        iStack_74 = 0xcf000000;
        iStack_70 = 0x437f0000;
        iStack_9c = 0xc89d7ad;
        uStack_80 = 0x1c05e5c1;
        uStack_a0 = uVar10;
        uVar8 = func_0x0c597680(&uStack_a0);
      }
      *(undefined4 *)(uVar10 + 0x38) = *(undefined4 *)(*(int *)(uVar10 + 8) + 0x28);
    }
    break;
  case 0xd:
    if ((int)((uint)*(byte *)(uVar10 + 0x58) << 0x1f) < 0) {
      return uVar10;
    }
    if (*(char *)(uVar10 + 0x3c) != '\x02') {
      return uVar10;
    }
    goto code_r0x0c89df3c;
  case 0x1f:
    if (-1 < (int)((uint)*(byte *)(uVar10 + 0x48) << 0x1f)) {
      return uVar10;
    }
    if (*(char *)(uVar10 + 0x3c) == '\x01') {
      return uVar10;
    }
    uVar8 = func_0x0c5971f8(param_2);
    if (*(char *)(uVar8 + 0x3d) != '\0') {
      if (*(char *)(uVar8 + 0x3d) != '\x01') {
        return uVar8;
      }
      iVar14 = func_0x0c5971f8();
      uVar9 = func_0x0c596218(param_2);
      if ((int)((uint)*(byte *)(iVar14 + 0x58) << 0x1f) < 0) {
        uStack_118 = *(uint *)(iVar14 + 0x50);
        uStack_11c = *(uint *)(iVar14 + 0x54);
        sVar1 = *(short *)(iVar14 + 0x4c);
      }
      else {
        iVar11 = func_0x0c596060(iVar14);
        iVar4 = func_0x0c596ae8(iVar14);
        uStack_118 = func_0x0c596fa0(iVar14);
        uStack_11c = iVar11 + iVar4 + uStack_118;
        uVar8 = func_0x0c597318(iVar14);
        if (uStack_11c <= uStack_118) {
          return uVar8;
        }
        sVar1 = (short)uVar8;
      }
      iStack_128 = (int)sVar1;
      func_0x0c5974a8();
      uVar3 = func_0x0c597228();
      iVar11 = func_0x0c596de8();
      iVar4 = func_0x0c596fa0(uVar3);
      if (iVar11 < iVar4) {
        iVar11 = func_0x0c596de8(uVar3);
        iVar11 = iVar11 - (iVar11 >> 0x1f);
      }
      else {
        iVar11 = func_0x0c596fa0();
        iVar11 = iVar11 - (iVar11 >> 0x1f);
      }
      func_0x0c596100(uVar3,0x20000,0x50);
      uVar13 = ((uint)(iVar11 * 0x8000) >> 0x10) - 7 & 0xffff;
      iVar4 = func_0x0c596de8(iVar14);
      uVar10 = func_0x0c596100(iVar14,0x10000,0x48);
      auStack_e4[0] = uVar10;
      auStack_e4[0] = func_0x0c596100(iVar14,0x20000,0x48);
      iVar15 = (int)(uVar10 - auStack_e4[0]) >> 1;
      uVar8 = func_0x0c596100(iVar14,0x10000,8);
      auStack_e4[0] = uVar8;
      uVar5 = func_0x0c596100(iVar14,0x10000,9);
      auStack_e4[0] = uVar5;
      uVar6 = func_0x0c596100(iVar14,0x10000,2);
      auStack_e4[0] = uVar6;
      uVar7 = func_0x0c596100(iVar14,0,0x27);
      uVar12 = uVar7 & 0xff;
      iVar11 = uVar6 + uVar5;
      if (uVar12 == 1) {
        iStack_fc = iVar4 - uVar8;
        uStack_104 = iStack_fc - uVar10;
      }
      else {
        iStack_fc = uVar8 + uVar10;
        uStack_104 = uVar8;
      }
      if (*(int *)(iVar14 + 0x6c) != 0x100) {
        iVar16 = *(int *)(iVar14 + 0x6c) * ((int)uVar6 / 2);
        iVar11 = (int)(uVar5 + iVar11) / 2;
        if (iVar16 < 0) {
          iVar16 = iVar16 + 0xff;
        }
        uVar5 = iVar11 - (iVar16 >> 8);
        iVar11 = iVar11 + (iVar16 >> 8);
      }
      uStack_100 = uVar5;
      iStack_f8 = iVar11;
      auStack_e4[0] = uVar7;
      if (uVar13 != 0) {
        func_0x0c597368(auStack_e4);
        iStack_f4 = func_0x0c596100(iVar14,0x10000,0x4c);
        uStack_c3 = (undefined2)iStack_f4;
        uStack_c1 = (undefined1)((uint)iStack_f4 >> 0x10);
        iStack_f4 = func_0x0c596100(iVar14,0x10000,0x4d);
        uStack_c4 = (undefined1)iStack_f4;
        iStack_f4 = func_0x0c596100(iVar14,0x10000,0xc);
        iStack_c8 = iStack_f4;
        uVar7 = func_0x0c595d90(uVar9,auStack_e4,&uStack_104);
      }
      if ((int)(uVar13 - iVar15) < 1) {
        return uVar7;
      }
      func_0x0c597368(auStack_e4);
      iStack_f4 = func_0x0c596100(iVar14,0x20000,0x4c);
      uStack_c3 = (undefined2)iStack_f4;
      uStack_c1 = (undefined1)((uint)iStack_f4 >> 0x10);
      iStack_f4 = func_0x0c596100(iVar14,0x20000,0x4d);
      uStack_c4 = (undefined1)iStack_f4;
      iStack_c8 = func_0x0c596100(iVar14,0x20000,0xc);
      uVar6 = uVar5 * 10;
      uVar7 = (uStack_118 * (iVar11 - uVar5) * 10) / uStack_11c & 0xffff;
      if (uVar7 < 10) {
        uVar7 = 10;
      }
      lVar2 = (longlong)(int)((iVar11 - uVar5) * 10 - uVar7) * (longlong)iStack_128;
      iVar14 = FUN_0ca9dcb8((int)lVar2,(int)((ulonglong)lVar2 >> 0x20),uStack_11c - uStack_118,0);
      uVar17 = uVar6 & 0xffff;
      uVar13 = iVar14 + uVar17 & 0xffff;
      uVar7 = uVar7 + uVar13 & 0xffff;
      if (((int)(uVar13 + uVar5 * -10) < 0 != SBORROW4(uVar13,uVar6)) &&
         (uVar13 = uVar17, (int)(uVar7 - (uVar6 & 0xffff)) < 5)) {
        uVar7 = uVar17 + 5 & 0xffff;
      }
      if ((uVar7 != iVar11 * 10 && (int)(uVar7 + iVar11 * -10) < 0 == SBORROW4(uVar7,iVar11 * 10))
         && (uVar7 = iVar11 * 10 & 0xffff, (int)((iVar11 * 10 & 0xffffU) - uVar13) < 5)) {
        uVar13 = uVar7 - 5 & 0xffff;
      }
      if (uVar12 == 1) {
        iVar4 = iVar4 - uVar8;
        uVar8 = iVar4 - uVar10;
        iStack_ec = iVar4 - iVar15;
      }
      else {
        iStack_ec = (uVar10 + uVar8) - iVar15;
      }
      iStack_f4 = iVar15 + uVar8;
      uStack_f0 = (uint)((int)((ulonglong)uVar13 * 0xcccccccd >> 0x20) << 0xd) >> 0x10;
      uStack_e8 = (uint)((int)((ulonglong)uVar7 * 0xcccccccd >> 0x20) << 0xd) >> 0x10;
      uVar8 = func_0x0c595d90(uVar9,auStack_e4,&iStack_f4,(int)((ulonglong)uVar13 * 0xcccccccd));
      return uVar8;
    }
    iVar14 = func_0x0c5971f8(param_2);
    uVar9 = func_0x0c596218(param_2);
    if ((int)((uint)*(byte *)(iVar14 + 0x58) << 0x1f) < 0) {
      uVar8 = *(uint *)(iVar14 + 0x50);
      uStack_ac = *(uint *)(iVar14 + 0x54);
      uStack_b0 = *(uint *)(iVar14 + 0x4c);
    }
    else {
      iVar11 = func_0x0c596060(iVar14);
      iVar4 = func_0x0c596ae8(iVar14);
      uVar8 = func_0x0c596fa0(iVar14);
      uVar10 = iVar11 + iVar4 + uVar8;
      uStack_ac = uVar10;
      uStack_b0 = func_0x0c597318(iVar14);
      if (uVar10 <= uVar8) {
        return uStack_b0;
      }
    }
    func_0x0c5968b0(&uStack_a0);
    func_0x0c597538(iVar14,0x10000,&uStack_a0);
    func_0x0c5974a8();
    iVar11 = func_0x0c597228();
    iVar4 = func_0x0c596de8();
    iVar15 = func_0x0c596fa0(iVar11);
    if (iVar4 < iVar15) {
      iVar4 = func_0x0c596de8();
      iVar4 = iVar4 - (iVar4 >> 0x1f);
    }
    else {
      iVar4 = func_0x0c596fa0(iVar11);
      iVar4 = iVar4 - (iVar4 >> 0x1f);
    }
    uVar10 = (uint)(iVar4 * 0x8000) >> 0x10;
    uStack_6c._0_2_ = (short)((uint)(iVar4 * 0x8000) >> 0x10);
    iStack_74 = *(int *)(iVar11 + 0x1c) + uVar10;
    iStack_70 = *(int *)(iVar11 + 0x20) + uVar10;
    func_0x0c596100(iVar11,0x20000,0x50);
    uStack_6c = CONCAT22(uStack_6c._2_2_,(short)uStack_6c + -7);
    uVar10 = func_0x0c596100(iVar14,0x10000,0x48);
    uStack_a8 = uVar10;
    uStack_a8 = func_0x0c596100(iVar14,0x20000,0x48);
    iVar11 = (uStack_6c & 0xffff) - ((int)(uVar10 - uStack_a8) >> 1);
    uStack_a8 = func_0x0c596100(iVar14,0,0x27);
    uVar10 = uStack_a8 & 0xff;
    if (uVar10 == 1) {
      uVar5 = (uint)*(ushort *)(iVar14 + 0x40) * 10 & 0xffff;
      uVar6 = uVar5 % 0xe10;
      if (uVar6 < 900) {
        iVar4 = (900 - uVar6) * 2;
      }
      else if (uVar6 < 0x708) {
        iVar4 = (uVar6 - 900) * -2;
      }
      else if (uVar6 < 0xa8c) {
        iVar4 = (0xa8c - uVar6) * 2;
      }
      else {
        iVar4 = (uVar6 - 0xa8c) * -2;
      }
      uVar6 = uVar5 + iVar4 & 0xffff;
      uVar7 = (uint)*(ushort *)(iVar14 + 0x3e) * 10 & 0xffff;
      uVar12 = uVar7 % 0xe10;
      uVar5 = uVar6 * -0x33333333;
      uVar6 = uVar6 / 10;
      if (uVar12 < 900) {
        iVar4 = (900 - uVar12) * 2;
      }
      else if (uVar12 < 0x708) {
        iVar4 = (uVar12 - 900) * -2;
      }
      else if (uVar12 < 0xa8c) {
        iVar4 = (0xa8c - uVar12) * 2;
      }
      else {
        iVar4 = (uVar12 - 0xa8c) * -2;
      }
      uVar7 = (uVar7 + iVar4 & 0xffff) / 10;
    }
    else {
      uVar6 = (uint)*(ushort *)(iVar14 + 0x3e);
      uVar7 = (uint)*(ushort *)(iVar14 + 0x40);
      uVar5 = uStack_a8;
    }
    if (*(int *)(iVar14 + 0x6c) != 0x100) {
      iVar4 = *(int *)(iVar14 + 0x6c) * ((int)(uVar7 - uVar6) / 2);
      if (iVar4 < 0) {
        iVar4 = iVar4 + 0xff;
      }
      uVar7 = (uVar6 + uVar7) * 0x8000 >> 0x10;
      uVar12 = (uint)(iVar4 << 8) >> 0x10;
      uVar6 = uVar7 - uVar12 & 0xffff;
      uVar7 = uVar7 + uVar12 & 0xffff;
    }
    if ((uStack_6c & 0xffff) != 0) {
      uStack_a8 = func_0x0c596100(iVar14,0x10000,0x48);
      uStack_80 = uStack_a8;
      uStack_a8 = func_0x0c596100(iVar14,0x10000,0x4b);
      uVar5 = uStack_a8;
      if (uStack_a8 != 0) {
        uVar5 = 1;
      }
      bStack_63 = bStack_63 & 0xfe | (byte)uVar5 & 1;
      uStack_a8 = func_0x0c596100(iVar14,0x10000,0x4c);
      uStack_84 = (undefined2)uStack_a8;
      uStack_82 = (undefined1)(uStack_a8 >> 0x10);
      uStack_a8 = func_0x0c596100(iVar14,0x10000,0x4d);
      fStack_7c = (float)uVar6;
      fStack_78 = (float)uVar7;
      uStack_64 = (undefined1)uStack_a8;
      uVar5 = func_0x0c597178(uVar9,&uStack_a0);
    }
    if (iVar11 < 1) {
      return uVar5;
    }
    func_0x0c5968b0(&uStack_a0);
    uStack_a8 = func_0x0c596100(iVar14,0x20000,0x48);
    uStack_80 = uStack_a8;
    uStack_a8 = func_0x0c596100(iVar14,0x20000,0x4b);
    uVar5 = uStack_a8;
    if (uStack_a8 != 0) {
      uVar5 = 1;
    }
    bStack_63 = bStack_63 & 0xfe | (byte)uVar5 & 1;
    uStack_a8 = func_0x0c596100(iVar14,0x20000,0x4c);
    uStack_84 = (undefined2)uStack_a8;
    uStack_82 = (undefined1)(uStack_a8 >> 0x10);
    uStack_a8 = func_0x0c596100(iVar14,0x20000,0x4d);
    uStack_64 = (undefined1)uStack_a8;
    func_0x0c5974a8();
    iVar14 = func_0x0c597228();
    iStack_b4 = func_0x0c596de8();
    iVar4 = func_0x0c596fa0(iVar14);
    if (iStack_b4 < iVar4) {
      iVar4 = func_0x0c596de8();
      iVar4 = iVar4 - (iVar4 >> 0x1f);
    }
    else {
      iVar4 = func_0x0c596fa0(iVar14);
      iVar4 = iVar4 - (iVar4 >> 0x1f);
    }
    uVar5 = (uint)(iVar4 * 0x8000) >> 0x10;
    iStack_74 = *(int *)(iVar14 + 0x1c) + uVar5;
    iStack_70 = *(int *)(iVar14 + 0x20) + uVar5;
    uStack_6c._0_2_ = (short)((uint)(iVar4 * 0x8000) >> 0x10);
    func_0x0c596100(iVar14,0x20000,0x50);
    uStack_6c = CONCAT22(uStack_6c._2_2_,(short)iVar11);
    uVar5 = (uVar8 * (uVar7 - uVar6) * 10) / uStack_ac & 0xffff;
    if (uVar5 < 10) {
      uVar5 = 10;
    }
    lVar2 = (longlong)(int)((uVar7 - uVar6) * 10 - uVar5) * (longlong)(int)uStack_b0;
    iVar14 = FUN_0ca9dcb8((int)lVar2,(int)((ulonglong)lVar2 >> 0x20),uStack_ac - uVar8,0);
    uVar12 = uVar6 * 10 & 0xffff;
    uVar8 = uVar12 + iVar14 & 0xffff;
    uVar5 = uVar5 + uVar8 & 0xffff;
    if (((int)(uVar8 + uVar6 * -10) < 0 != SBORROW4(uVar8,uVar6 * 10)) &&
       (uVar8 = uVar12, (int)(uVar5 - uVar12) < 5)) {
      uVar5 = uVar12 + 5 & 0xffff;
    }
    if ((uVar5 != uVar7 * 10 && (int)(uVar5 + uVar7 * -10) < 0 == SBORROW4(uVar5,uVar7 * 10)) &&
       (uVar5 = uVar7 * 10 & 0xffff, (int)(uVar7 * 10 - uVar8) < 5)) {
      uVar8 = uVar5 - 5 & 0xffff;
    }
    uVar6 = uVar8;
    if (uVar10 == 1) {
      uVar10 = uVar5 % 0xe10;
      if (uVar10 < 900) {
        iVar14 = (900 - uVar10) * 2;
      }
      else if (uVar10 < 0x708) {
        iVar14 = (uVar10 - 900) * -2;
      }
      else if (uVar10 < 0xa8c) {
        iVar14 = (0xa8c - uVar10) * 2;
      }
      else {
        iVar14 = (uVar10 - 0xa8c) * -2;
      }
      uVar10 = uVar8 % 0xe10;
      uVar6 = iVar14 + uVar5 & 0xffff;
      if (uVar10 < 900) {
        iVar14 = (900 - uVar10) * 2;
      }
      else if (uVar10 < 0x708) {
        iVar14 = (uVar10 - 900) * -2;
      }
      else if (uVar10 < 0xa8c) {
        iVar14 = (0xa8c - uVar10) * 2;
      }
      else {
        iVar14 = (uVar10 - 0xa8c) * -2;
      }
      uVar5 = iVar14 + uVar8 & 0xffff;
    }
    fStack_7c = (float)uVar6 / 10.0;
    fStack_78 = (float)uVar5 / 10.0;
    uVar8 = func_0x0c597178(uVar9,&uStack_a0);
    return uVar8;
  case 0x28:
    if ((-1 < (int)((uint)*(byte *)(uVar10 + 0x48) << 0x1e)) &&
       (iVar14 = *(int *)(uVar10 + 0x34), iVar14 != 0)) {
      *(byte *)(uVar10 + 0x48) = *(byte *)(uVar10 + 0x48) | 2;
      iVar11 = func_0x0c597298(iVar14);
      if (iVar11 == 0) {
        uStack_c0 = 0x2cbda5e4;
        uVar8 = func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdfaea8);
      }
      else {
        iVar11 = func_0x0c596478();
        uVar8 = func_0x0c5973a8(iVar14,iVar11 + -1);
      }
      *(byte *)(uVar10 + 0x48) = *(byte *)(uVar10 + 0x48) & 0xfd;
    }
    break;
  case 0x30:
    iVar14 = *(int *)(uVar10 + 0x34);
    if (iVar14 != 0) {
      uStack_a0 = func_0x0c596100(uVar10,0,0x10);
      uVar8 = (*(code *)0x1c02acdd)(iVar14,-uStack_a0);
      return uVar8;
    }
    break;
  case 0x41:
    if (*(char *)(uVar10 + 0x3c) != '\x01') {
      *(byte *)(uVar10 + 0x48) = *(byte *)(uVar10 + 0x48) | 1;
      func_0x0c5966b0(uVar10,0xc89d7ad);
      uStack_a0 = func_0x0c596100(uVar10,0x20000,0x4d);
      uVar8 = uStack_a0 & 0xff;
      func_0x0c595d30(&uStack_a0);
      fStack_78 = (float)uVar8;
      uStack_6c = 100;
      iStack_74 = 0xcf000000;
      iStack_70 = 0x437f0000;
      iStack_9c = 0xc89d7ad;
      uStack_80 = 0x1c05e5c1;
      uStack_a0 = uVar10;
      uVar8 = func_0x0c597680(&uStack_a0);
    }
    break;
  case 0x43:
    func_0x0c596df8();
code_r0x0c89df3c:
    func_0x0c595d30(&uStack_a0);
    fStack_78 = 255.0;
    iStack_9c = 0xc89d7ad;
    uStack_6c = 100;
    iStack_74 = 0xcf000000;
    iStack_70 = 0;
    uStack_90 = 0xc89d7cd;
    uStack_68 = 0xfffffc18;
    uStack_80 = 0x1c05e5c1;
    uVar8 = func_0x0c597680(&uStack_a0);
  }
  return uVar8;
}


