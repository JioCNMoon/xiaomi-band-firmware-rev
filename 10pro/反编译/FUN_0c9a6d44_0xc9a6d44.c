// FUN_0c9a6d44 @ 0xc9a6d44  (thumb)

uint FUN_0c9a6d44(void)

{
  longlong lVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int unaff_r4;
  uint *unaff_r7;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined8 uVar13;
  
  uVar2 = func_0x0ca000d0();
  if ((int)((uint)*(byte *)(unaff_r4 + 0x58) << 0x1f) < 0) {
    uVar11 = *(uint *)(unaff_r4 + 0x50);
    uVar10 = *(uint *)(unaff_r4 + 0x54);
    unaff_r7[1] = *(uint *)(unaff_r4 + 0x4c);
  }
  else {
    iVar3 = func_0x0ca00ff8();
    iVar4 = func_0x0ca012c8();
    uVar11 = func_0x0ca009b8();
    uVar8 = func_0x0ca007b8();
    uVar10 = iVar3 + iVar4 + uVar11;
    unaff_r7[1] = uVar8;
    if (uVar10 <= uVar11) {
      return uVar8;
    }
  }
  func_0x0ca00158(unaff_r7 + 4);
  func_0x0ca00f70();
  func_0x0ca008a0();
  iVar3 = func_0x0ca00b18();
  iVar4 = func_0x0ca00438();
  iVar5 = func_0x0ca009b8(iVar3);
  if (iVar4 < iVar5) {
    iVar4 = func_0x0ca00438();
    iVar4 = iVar4 - (iVar4 >> 0x1f);
  }
  else {
    iVar4 = func_0x0ca009b8(iVar3);
    iVar4 = iVar4 - (iVar4 >> 0x1f);
  }
  uVar8 = (uint)(iVar4 * 0x8000) >> 0x10;
  *(short *)(unaff_r7 + 0x11) = (short)((uint)(iVar4 * 0x8000) >> 0x10);
  unaff_r7[0xf] = *(int *)(iVar3 + 0x1c) + uVar8;
  unaff_r7[0x10] = *(int *)(iVar3 + 0x20) + uVar8;
  func_0x0ca00e08(iVar3,0x20000,0x50);
  *(short *)(unaff_r7 + 0x11) = (short)unaff_r7[0x11] + -3;
  uVar6 = func_0x0ca00e08();
  unaff_r7[3] = uVar6;
  uVar7 = func_0x0ca00e08();
  uVar8 = unaff_r7[0x11];
  unaff_r7[3] = uVar7;
  uVar13 = func_0x0ca00e08();
  iVar3 = (uint)(ushort)uVar8 - ((int)(uVar6 - uVar7) >> 1);
  uVar8 = (uint)uVar13 & 0xff;
  unaff_r7[3] = (uint)uVar13;
  if (uVar8 == 1) {
    uVar6 = (uint)*(ushort *)(unaff_r4 + 0x40) * 10 & 0xffff;
    uVar7 = uVar6 % 0xe10;
    if (uVar7 < 900) {
      iVar4 = (900 - uVar7) * 2;
    }
    else if (uVar7 < 0x708) {
      iVar4 = (uVar7 - 900) * -2;
    }
    else if (uVar7 < 0xa8c) {
      iVar4 = (0xa8c - uVar7) * 2;
    }
    else {
      iVar4 = (uVar7 - 0xa8c) * -2;
    }
    uVar9 = iVar4 + uVar6 & 0xffff;
    uVar6 = (uint)*(ushort *)(unaff_r4 + 0x3e) * 10 & 0xffff;
    uVar7 = uVar6 % 0xe10;
    iVar4 = uVar9 * -0x33333333;
    uVar9 = uVar9 / 10;
    if (uVar7 < 900) {
      iVar5 = (900 - uVar7) * 2;
    }
    else if (uVar7 < 0x708) {
      iVar4 = -2;
      iVar5 = (uVar7 - 900) * -2;
    }
    else {
      iVar4 = 0xa8b;
      if (uVar7 < 0xa8c) {
        iVar5 = (0xa8c - uVar7) * 2;
      }
      else {
        iVar4 = -2;
        iVar5 = (uVar7 - 0xa8c) * -2;
      }
    }
    uVar6 = iVar5 + uVar6 & 0xffff;
    uVar13 = CONCAT44(uVar6 * -0x33333333,iVar4);
    uVar6 = uVar6 / 10;
  }
  else {
    uVar9 = (uint)*(ushort *)(unaff_r4 + 0x3e);
    uVar6 = (uint)*(ushort *)(unaff_r4 + 0x40);
  }
  if ((short)unaff_r7[0x11] != 0) {
    *unaff_r7 = uVar9;
    uVar7 = func_0x0ca00e08();
    unaff_r7[3] = uVar7;
    unaff_r7[0xc] = uVar7;
    uVar7 = func_0x0ca00e08();
    unaff_r7[3] = uVar7;
    if (uVar7 != 0) {
      uVar7 = 1;
    }
    *(byte *)((int)unaff_r7 + 0x4d) = *(byte *)((int)unaff_r7 + 0x4d) & 0xfe | (byte)uVar7 & 1;
    uVar7 = func_0x0ca00e08();
    unaff_r7[3] = uVar7;
    *(short *)(unaff_r7 + 0xb) = (short)uVar7;
    *(char *)((int)unaff_r7 + 0x2e) = (char)(uVar7 >> 0x10);
    uVar7 = func_0x0ca00e08();
    unaff_r7[0xd] = (uint)(float)*unaff_r7;
    unaff_r7[0xe] = (uint)(float)uVar6;
    unaff_r7[3] = uVar7;
    *(char *)(unaff_r7 + 0x13) = (char)uVar7;
    uVar13 = func_0x0ca00168(uVar2,unaff_r7 + 4);
  }
  uVar6 = (uint)uVar13;
  if (0 < iVar3) {
    func_0x0ca00158(unaff_r7 + 4,(int)((ulonglong)uVar13 >> 0x20));
    uVar6 = func_0x0ca00e08();
    unaff_r7[3] = uVar6;
    unaff_r7[0xc] = uVar6;
    uVar6 = func_0x0ca00e08();
    unaff_r7[3] = uVar6;
    if (uVar6 != 0) {
      uVar6 = 1;
    }
    *(byte *)((int)unaff_r7 + 0x4d) = *(byte *)((int)unaff_r7 + 0x4d) & 0xfe | (byte)uVar6 & 1;
    uVar6 = func_0x0ca00e08();
    unaff_r7[3] = uVar6;
    *(short *)(unaff_r7 + 0xb) = (short)uVar6;
    *(char *)((int)unaff_r7 + 0x2e) = (char)(uVar6 >> 0x10);
    uVar6 = func_0x0ca00e08();
    unaff_r7[3] = uVar6;
    *(char *)(unaff_r7 + 0x13) = (char)uVar6;
    func_0x0ca008a0();
    iVar4 = func_0x0ca00b18();
    uVar6 = func_0x0ca00438();
    *unaff_r7 = uVar6;
    iVar5 = func_0x0ca009b8(iVar4);
    if ((int)*unaff_r7 < iVar5) {
      iVar5 = func_0x0ca00438();
      iVar5 = iVar5 - (iVar5 >> 0x1f);
    }
    else {
      iVar5 = func_0x0ca009b8(iVar4);
      iVar5 = iVar5 - (iVar5 >> 0x1f);
    }
    uVar6 = (uint)(iVar5 * 0x8000) >> 0x10;
    *(short *)(unaff_r7 + 0x11) = (short)((uint)(iVar5 * 0x8000) >> 0x10);
    unaff_r7[0xf] = *(int *)(iVar4 + 0x1c) + uVar6;
    unaff_r7[0x10] = *(int *)(iVar4 + 0x20) + uVar6;
    func_0x0ca00e08(iVar4,0x20000,0x50);
    *(short *)(unaff_r7 + 0x11) = (short)iVar3;
    uVar6 = (uint)*(ushort *)(unaff_r4 + 0x3e);
    uVar7 = (uint)*(ushort *)(unaff_r4 + 0x40);
    uVar9 = (uVar11 * (uVar7 - uVar6) * 10) / uVar10 & 0xffff;
    if (uVar9 < 10) {
      uVar9 = 10;
    }
    lVar1 = (longlong)(int)((uVar7 - uVar6) * 10 - uVar9) * (longlong)(int)unaff_r7[1];
    iVar3 = FUN_0c67e758((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),uVar10 - uVar11,0);
    uVar12 = uVar6 * 10 & 0xffff;
    uVar11 = uVar12 + iVar3 & 0xffff;
    uVar10 = uVar9 + uVar11 & 0xffff;
    if (((int)(uVar11 + uVar6 * -10) < 0 != SBORROW4(uVar11,uVar6 * 10)) &&
       (uVar11 = uVar12, (int)(uVar10 - uVar12) < 5)) {
      uVar10 = uVar12 + 5 & 0xffff;
    }
    if ((uVar10 != uVar7 * 10 && (int)(uVar10 + uVar7 * -10) < 0 == SBORROW4(uVar10,uVar7 * 10)) &&
       (uVar10 = uVar7 * 10 & 0xffff, (int)(uVar7 * 10 - uVar11) < 5)) {
      uVar11 = uVar10 - 5 & 0xffff;
    }
    uVar6 = uVar11;
    if (uVar8 == 1) {
      uVar8 = uVar10 % 0xe10;
      if (uVar8 < 900) {
        iVar3 = (900 - uVar8) * 2;
      }
      else if (uVar8 < 0x708) {
        iVar3 = (uVar8 - 900) * -2;
      }
      else if (uVar8 < 0xa8c) {
        iVar3 = (0xa8c - uVar8) * 2;
      }
      else {
        iVar3 = (uVar8 - 0xa8c) * -2;
      }
      uVar8 = uVar11 % 0xe10;
      uVar6 = iVar3 + uVar10 & 0xffff;
      if (uVar8 < 900) {
        iVar3 = (900 - uVar8) * 2;
      }
      else if (uVar8 < 0x708) {
        iVar3 = (uVar8 - 900) * -2;
      }
      else if (uVar8 < 0xa8c) {
        iVar3 = (0xa8c - uVar8) * 2;
      }
      else {
        iVar3 = (uVar8 - 0xa8c) * -2;
      }
      uVar10 = iVar3 + uVar11 & 0xffff;
    }
    unaff_r7[0xd] = (uint)((float)uVar6 / 10.0);
    unaff_r7[0xe] = (uint)((float)uVar10 / 10.0);
    uVar6 = func_0x0ca00168(uVar2,unaff_r7 + 4);
  }
  return uVar6;
}


