// FUN_0c9a6d50 @ 0xc9a6d50  (thumb)

uint FUN_0c9a6d50(void)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int in_r3;
  uint uVar7;
  uint uVar8;
  int unaff_r4;
  uint *unaff_r7;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;
  
  if (in_r3 << 0x1f < 0) {
    uVar10 = *(uint *)(unaff_r4 + 0x50);
    uVar9 = *(uint *)(unaff_r4 + 0x54);
    unaff_r7[1] = *(uint *)(unaff_r4 + 0x4c);
  }
  else {
    iVar2 = func_0x0ca00ff8();
    iVar3 = func_0x0ca012c8();
    uVar10 = func_0x0ca009b8();
    uVar7 = func_0x0ca007b8();
    uVar9 = iVar2 + iVar3 + uVar10;
    unaff_r7[1] = uVar7;
    if (uVar9 <= uVar10) {
      return uVar7;
    }
  }
  func_0x0ca00158(unaff_r7 + 4);
  func_0x0ca00f70();
  func_0x0ca008a0();
  iVar2 = func_0x0ca00b18();
  iVar3 = func_0x0ca00438();
  iVar4 = func_0x0ca009b8(iVar2);
  if (iVar3 < iVar4) {
    iVar3 = func_0x0ca00438();
    iVar3 = iVar3 - (iVar3 >> 0x1f);
  }
  else {
    iVar3 = func_0x0ca009b8(iVar2);
    iVar3 = iVar3 - (iVar3 >> 0x1f);
  }
  uVar7 = (uint)(iVar3 * 0x8000) >> 0x10;
  *(short *)(unaff_r7 + 0x11) = (short)((uint)(iVar3 * 0x8000) >> 0x10);
  unaff_r7[0xf] = *(int *)(iVar2 + 0x1c) + uVar7;
  unaff_r7[0x10] = *(int *)(iVar2 + 0x20) + uVar7;
  func_0x0ca00e08(iVar2,0x20000,0x50);
  *(short *)(unaff_r7 + 0x11) = (short)unaff_r7[0x11] + -3;
  uVar5 = func_0x0ca00e08();
  unaff_r7[3] = uVar5;
  uVar6 = func_0x0ca00e08();
  uVar7 = unaff_r7[0x11];
  unaff_r7[3] = uVar6;
  uVar12 = func_0x0ca00e08();
  iVar2 = (uint)(ushort)uVar7 - ((int)(uVar5 - uVar6) >> 1);
  uVar7 = (uint)uVar12 & 0xff;
  unaff_r7[3] = (uint)uVar12;
  if (uVar7 == 1) {
    uVar5 = (uint)*(ushort *)(unaff_r4 + 0x40) * 10 & 0xffff;
    uVar6 = uVar5 % 0xe10;
    if (uVar6 < 900) {
      iVar3 = (900 - uVar6) * 2;
    }
    else if (uVar6 < 0x708) {
      iVar3 = (uVar6 - 900) * -2;
    }
    else if (uVar6 < 0xa8c) {
      iVar3 = (0xa8c - uVar6) * 2;
    }
    else {
      iVar3 = (uVar6 - 0xa8c) * -2;
    }
    uVar8 = iVar3 + uVar5 & 0xffff;
    uVar5 = (uint)*(ushort *)(unaff_r4 + 0x3e) * 10 & 0xffff;
    uVar6 = uVar5 % 0xe10;
    iVar3 = uVar8 * -0x33333333;
    uVar8 = uVar8 / 10;
    if (uVar6 < 900) {
      iVar4 = (900 - uVar6) * 2;
    }
    else if (uVar6 < 0x708) {
      iVar3 = -2;
      iVar4 = (uVar6 - 900) * -2;
    }
    else {
      iVar3 = 0xa8b;
      if (uVar6 < 0xa8c) {
        iVar4 = (0xa8c - uVar6) * 2;
      }
      else {
        iVar3 = -2;
        iVar4 = (uVar6 - 0xa8c) * -2;
      }
    }
    uVar5 = iVar4 + uVar5 & 0xffff;
    uVar12 = CONCAT44(uVar5 * -0x33333333,iVar3);
    uVar5 = uVar5 / 10;
  }
  else {
    uVar8 = (uint)*(ushort *)(unaff_r4 + 0x3e);
    uVar5 = (uint)*(ushort *)(unaff_r4 + 0x40);
  }
  if ((short)unaff_r7[0x11] != 0) {
    *unaff_r7 = uVar8;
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
    unaff_r7[0xd] = (uint)(float)*unaff_r7;
    unaff_r7[0xe] = (uint)(float)uVar5;
    unaff_r7[3] = uVar6;
    *(char *)(unaff_r7 + 0x13) = (char)uVar6;
    uVar12 = func_0x0ca00168();
  }
  uVar5 = (uint)uVar12;
  if (0 < iVar2) {
    func_0x0ca00158(unaff_r7 + 4,(int)((ulonglong)uVar12 >> 0x20));
    uVar5 = func_0x0ca00e08();
    unaff_r7[3] = uVar5;
    unaff_r7[0xc] = uVar5;
    uVar5 = func_0x0ca00e08();
    unaff_r7[3] = uVar5;
    if (uVar5 != 0) {
      uVar5 = 1;
    }
    *(byte *)((int)unaff_r7 + 0x4d) = *(byte *)((int)unaff_r7 + 0x4d) & 0xfe | (byte)uVar5 & 1;
    uVar5 = func_0x0ca00e08();
    unaff_r7[3] = uVar5;
    *(short *)(unaff_r7 + 0xb) = (short)uVar5;
    *(char *)((int)unaff_r7 + 0x2e) = (char)(uVar5 >> 0x10);
    uVar5 = func_0x0ca00e08();
    unaff_r7[3] = uVar5;
    *(char *)(unaff_r7 + 0x13) = (char)uVar5;
    func_0x0ca008a0();
    iVar3 = func_0x0ca00b18();
    uVar5 = func_0x0ca00438();
    *unaff_r7 = uVar5;
    iVar4 = func_0x0ca009b8(iVar3);
    if ((int)*unaff_r7 < iVar4) {
      iVar4 = func_0x0ca00438();
      iVar4 = iVar4 - (iVar4 >> 0x1f);
    }
    else {
      iVar4 = func_0x0ca009b8(iVar3);
      iVar4 = iVar4 - (iVar4 >> 0x1f);
    }
    uVar5 = (uint)(iVar4 * 0x8000) >> 0x10;
    *(short *)(unaff_r7 + 0x11) = (short)((uint)(iVar4 * 0x8000) >> 0x10);
    unaff_r7[0xf] = *(int *)(iVar3 + 0x1c) + uVar5;
    unaff_r7[0x10] = *(int *)(iVar3 + 0x20) + uVar5;
    func_0x0ca00e08(iVar3,0x20000,0x50);
    *(short *)(unaff_r7 + 0x11) = (short)iVar2;
    uVar5 = (uint)*(ushort *)(unaff_r4 + 0x3e);
    uVar6 = (uint)*(ushort *)(unaff_r4 + 0x40);
    uVar8 = (uVar10 * (uVar6 - uVar5) * 10) / uVar9 & 0xffff;
    if (uVar8 < 10) {
      uVar8 = 10;
    }
    lVar1 = (longlong)(int)((uVar6 - uVar5) * 10 - uVar8) * (longlong)(int)unaff_r7[1];
    iVar2 = FUN_0c67e758((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),uVar9 - uVar10,0);
    uVar11 = uVar5 * 10 & 0xffff;
    uVar10 = uVar11 + iVar2 & 0xffff;
    uVar9 = uVar8 + uVar10 & 0xffff;
    if (((int)(uVar10 + uVar5 * -10) < 0 != SBORROW4(uVar10,uVar5 * 10)) &&
       (uVar10 = uVar11, (int)(uVar9 - uVar11) < 5)) {
      uVar9 = uVar11 + 5 & 0xffff;
    }
    if ((uVar9 != uVar6 * 10 && (int)(uVar9 + uVar6 * -10) < 0 == SBORROW4(uVar9,uVar6 * 10)) &&
       (uVar9 = uVar6 * 10 & 0xffff, (int)(uVar6 * 10 - uVar10) < 5)) {
      uVar10 = uVar9 - 5 & 0xffff;
    }
    uVar5 = uVar10;
    if (uVar7 == 1) {
      uVar7 = uVar9 % 0xe10;
      if (uVar7 < 900) {
        iVar2 = (900 - uVar7) * 2;
      }
      else if (uVar7 < 0x708) {
        iVar2 = (uVar7 - 900) * -2;
      }
      else if (uVar7 < 0xa8c) {
        iVar2 = (0xa8c - uVar7) * 2;
      }
      else {
        iVar2 = (uVar7 - 0xa8c) * -2;
      }
      uVar7 = uVar10 % 0xe10;
      uVar5 = iVar2 + uVar9 & 0xffff;
      if (uVar7 < 900) {
        iVar2 = (900 - uVar7) * 2;
      }
      else if (uVar7 < 0x708) {
        iVar2 = (uVar7 - 900) * -2;
      }
      else if (uVar7 < 0xa8c) {
        iVar2 = (0xa8c - uVar7) * 2;
      }
      else {
        iVar2 = (uVar7 - 0xa8c) * -2;
      }
      uVar9 = iVar2 + uVar10 & 0xffff;
    }
    unaff_r7[0xd] = (uint)((float)uVar5 / 10.0);
    unaff_r7[0xe] = (uint)((float)uVar9 / 10.0);
    uVar5 = func_0x0ca00168();
  }
  return uVar5;
}


