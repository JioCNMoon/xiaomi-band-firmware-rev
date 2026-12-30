// FUN_0c9a6d7c @ 0xc9a6d7c  (thumb)

undefined4 FUN_0c9a6d7c(int param_1)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int unaff_r4;
  uint *unaff_r7;
  uint unaff_r9;
  int unaff_r10;
  uint uVar11;
  undefined8 uVar12;
  
  iVar2 = func_0x0ca00438();
  iVar3 = func_0x0ca009b8(param_1);
  if (iVar2 < iVar3) {
    iVar2 = func_0x0ca00438();
    iVar2 = iVar2 - (iVar2 >> 0x1f);
  }
  else {
    iVar2 = func_0x0ca009b8(param_1);
    iVar2 = iVar2 - (iVar2 >> 0x1f);
  }
  uVar9 = (uint)(iVar2 * 0x8000) >> 0x10;
  *(short *)(unaff_r7 + 0x11) = (short)((uint)(iVar2 * 0x8000) >> 0x10);
  unaff_r7[0xf] = *(int *)(param_1 + 0x1c) + uVar9;
  unaff_r7[0x10] = *(int *)(param_1 + 0x20) + uVar9;
  func_0x0ca00e08(param_1,0x20000,0x50);
  *(short *)(unaff_r7 + 0x11) = (short)unaff_r7[0x11] + -3;
  uVar4 = func_0x0ca00e08();
  unaff_r7[3] = uVar4;
  uVar5 = func_0x0ca00e08();
  uVar9 = unaff_r7[0x11];
  unaff_r7[3] = uVar5;
  uVar12 = func_0x0ca00e08();
  iVar2 = (uint)(ushort)uVar9 - ((int)(uVar4 - uVar5) >> 1);
  uVar9 = (uint)uVar12 & 0xff;
  unaff_r7[3] = (uint)uVar12;
  if (uVar9 == 1) {
    uVar4 = (uint)*(ushort *)(unaff_r4 + 0x40) * 10 & 0xffff;
    uVar5 = uVar4 % 0xe10;
    if (uVar5 < 900) {
      iVar3 = (900 - uVar5) * 2;
    }
    else if (uVar5 < 0x708) {
      iVar3 = (uVar5 - 900) * -2;
    }
    else if (uVar5 < 0xa8c) {
      iVar3 = (0xa8c - uVar5) * 2;
    }
    else {
      iVar3 = (uVar5 - 0xa8c) * -2;
    }
    uVar10 = iVar3 + uVar4 & 0xffff;
    uVar4 = (uint)*(ushort *)(unaff_r4 + 0x3e) * 10 & 0xffff;
    uVar5 = uVar4 % 0xe10;
    iVar3 = uVar10 * -0x33333333;
    uVar10 = uVar10 / 10;
    if (uVar5 < 900) {
      iVar6 = (900 - uVar5) * 2;
    }
    else if (uVar5 < 0x708) {
      iVar3 = -2;
      iVar6 = (uVar5 - 900) * -2;
    }
    else {
      iVar3 = 0xa8b;
      if (uVar5 < 0xa8c) {
        iVar6 = (0xa8c - uVar5) * 2;
      }
      else {
        iVar3 = -2;
        iVar6 = (uVar5 - 0xa8c) * -2;
      }
    }
    uVar4 = iVar6 + uVar4 & 0xffff;
    uVar12 = CONCAT44(uVar4 * -0x33333333,iVar3);
    uVar4 = uVar4 / 10;
  }
  else {
    uVar10 = (uint)*(ushort *)(unaff_r4 + 0x3e);
    uVar4 = (uint)*(ushort *)(unaff_r4 + 0x40);
  }
  if ((short)unaff_r7[0x11] != 0) {
    *unaff_r7 = uVar10;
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
    unaff_r7[0xd] = (uint)(float)*unaff_r7;
    unaff_r7[0xe] = (uint)(float)uVar4;
    unaff_r7[3] = uVar5;
    *(char *)(unaff_r7 + 0x13) = (char)uVar5;
    uVar12 = func_0x0ca00168();
  }
  uVar7 = (undefined4)uVar12;
  if (0 < iVar2) {
    func_0x0ca00158(unaff_r7 + 4,(int)((ulonglong)uVar12 >> 0x20));
    uVar4 = func_0x0ca00e08();
    unaff_r7[3] = uVar4;
    unaff_r7[0xc] = uVar4;
    uVar4 = func_0x0ca00e08();
    unaff_r7[3] = uVar4;
    if (uVar4 != 0) {
      uVar4 = 1;
    }
    *(byte *)((int)unaff_r7 + 0x4d) = *(byte *)((int)unaff_r7 + 0x4d) & 0xfe | (byte)uVar4 & 1;
    uVar4 = func_0x0ca00e08();
    unaff_r7[3] = uVar4;
    *(short *)(unaff_r7 + 0xb) = (short)uVar4;
    *(char *)((int)unaff_r7 + 0x2e) = (char)(uVar4 >> 0x10);
    uVar4 = func_0x0ca00e08();
    unaff_r7[3] = uVar4;
    *(char *)(unaff_r7 + 0x13) = (char)uVar4;
    func_0x0ca008a0();
    iVar3 = func_0x0ca00b18();
    uVar4 = func_0x0ca00438();
    *unaff_r7 = uVar4;
    iVar6 = func_0x0ca009b8(iVar3);
    if ((int)*unaff_r7 < iVar6) {
      iVar6 = func_0x0ca00438();
      iVar6 = iVar6 - (iVar6 >> 0x1f);
    }
    else {
      iVar6 = func_0x0ca009b8(iVar3);
      iVar6 = iVar6 - (iVar6 >> 0x1f);
    }
    uVar4 = (uint)(iVar6 * 0x8000) >> 0x10;
    *(short *)(unaff_r7 + 0x11) = (short)((uint)(iVar6 * 0x8000) >> 0x10);
    unaff_r7[0xf] = *(int *)(iVar3 + 0x1c) + uVar4;
    unaff_r7[0x10] = *(int *)(iVar3 + 0x20) + uVar4;
    func_0x0ca00e08(iVar3,0x20000,0x50);
    *(short *)(unaff_r7 + 0x11) = (short)iVar2;
    uVar4 = (uint)*(ushort *)(unaff_r4 + 0x3e);
    uVar5 = (uint)*(ushort *)(unaff_r4 + 0x40);
    uVar10 = (unaff_r10 * (uVar5 - uVar4) * 10) / unaff_r9 & 0xffff;
    if (uVar10 < 10) {
      uVar10 = 10;
    }
    lVar1 = (longlong)(int)((uVar5 - uVar4) * 10 - uVar10) * (longlong)(int)unaff_r7[1];
    iVar2 = FUN_0c67e758((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),unaff_r9 - unaff_r10,0);
    uVar11 = uVar4 * 10 & 0xffff;
    uVar8 = uVar11 + iVar2 & 0xffff;
    uVar10 = uVar10 + uVar8 & 0xffff;
    if (((int)(uVar8 + uVar4 * -10) < 0 != SBORROW4(uVar8,uVar4 * 10)) &&
       (uVar8 = uVar11, (int)(uVar10 - uVar11) < 5)) {
      uVar10 = uVar11 + 5 & 0xffff;
    }
    if ((uVar10 != uVar5 * 10 && (int)(uVar10 + uVar5 * -10) < 0 == SBORROW4(uVar10,uVar5 * 10)) &&
       (uVar10 = uVar5 * 10 & 0xffff, (int)(uVar5 * 10 - uVar8) < 5)) {
      uVar8 = uVar10 - 5 & 0xffff;
    }
    uVar4 = uVar8;
    if (uVar9 == 1) {
      uVar9 = uVar10 % 0xe10;
      if (uVar9 < 900) {
        iVar2 = (900 - uVar9) * 2;
      }
      else if (uVar9 < 0x708) {
        iVar2 = (uVar9 - 900) * -2;
      }
      else if (uVar9 < 0xa8c) {
        iVar2 = (0xa8c - uVar9) * 2;
      }
      else {
        iVar2 = (uVar9 - 0xa8c) * -2;
      }
      uVar9 = uVar8 % 0xe10;
      uVar4 = iVar2 + uVar10 & 0xffff;
      if (uVar9 < 900) {
        iVar2 = (900 - uVar9) * 2;
      }
      else if (uVar9 < 0x708) {
        iVar2 = (uVar9 - 900) * -2;
      }
      else if (uVar9 < 0xa8c) {
        iVar2 = (0xa8c - uVar9) * 2;
      }
      else {
        iVar2 = (uVar9 - 0xa8c) * -2;
      }
      uVar10 = iVar2 + uVar8 & 0xffff;
    }
    unaff_r7[0xd] = (uint)((float)uVar4 / 10.0);
    unaff_r7[0xe] = (uint)((float)uVar10 / 10.0);
    uVar7 = func_0x0ca00168();
  }
  return uVar7;
}


