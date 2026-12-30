// FUN_0c9a6db0 @ 0xc9a6db0  (thumb)

undefined4 FUN_0c9a6db0(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int unaff_r4;
  uint uVar9;
  int iVar10;
  uint *unaff_r7;
  uint unaff_r9;
  int unaff_r10;
  uint uVar11;
  undefined8 uVar12;
  
  unaff_r7[0x10] = param_3 + param_4;
  func_0x0ca00e08(param_1,param_2,0x50);
  *(short *)(unaff_r7 + 0x11) = (short)unaff_r7[0x11] + -3;
  uVar2 = func_0x0ca00e08();
  unaff_r7[3] = uVar2;
  uVar3 = func_0x0ca00e08();
  uVar9 = unaff_r7[0x11];
  unaff_r7[3] = uVar3;
  uVar12 = func_0x0ca00e08();
  iVar10 = (uint)(ushort)uVar9 - ((int)(uVar2 - uVar3) >> 1);
  uVar9 = (uint)uVar12 & 0xff;
  unaff_r7[3] = (uint)uVar12;
  if (uVar9 == 1) {
    uVar2 = (uint)*(ushort *)(unaff_r4 + 0x40) * 10 & 0xffff;
    uVar3 = uVar2 % 0xe10;
    if (uVar3 < 900) {
      iVar4 = (900 - uVar3) * 2;
    }
    else if (uVar3 < 0x708) {
      iVar4 = (uVar3 - 900) * -2;
    }
    else if (uVar3 < 0xa8c) {
      iVar4 = (0xa8c - uVar3) * 2;
    }
    else {
      iVar4 = (uVar3 - 0xa8c) * -2;
    }
    uVar8 = iVar4 + uVar2 & 0xffff;
    uVar2 = (uint)*(ushort *)(unaff_r4 + 0x3e) * 10 & 0xffff;
    uVar3 = uVar2 % 0xe10;
    iVar4 = uVar8 * -0x33333333;
    uVar8 = uVar8 / 10;
    if (uVar3 < 900) {
      iVar5 = (900 - uVar3) * 2;
    }
    else if (uVar3 < 0x708) {
      iVar4 = -2;
      iVar5 = (uVar3 - 900) * -2;
    }
    else {
      iVar4 = 0xa8b;
      if (uVar3 < 0xa8c) {
        iVar5 = (0xa8c - uVar3) * 2;
      }
      else {
        iVar4 = -2;
        iVar5 = (uVar3 - 0xa8c) * -2;
      }
    }
    uVar2 = iVar5 + uVar2 & 0xffff;
    uVar12 = CONCAT44(uVar2 * -0x33333333,iVar4);
    uVar2 = uVar2 / 10;
  }
  else {
    uVar8 = (uint)*(ushort *)(unaff_r4 + 0x3e);
    uVar2 = (uint)*(ushort *)(unaff_r4 + 0x40);
  }
  if ((short)unaff_r7[0x11] != 0) {
    *unaff_r7 = uVar8;
    uVar3 = func_0x0ca00e08();
    unaff_r7[3] = uVar3;
    unaff_r7[0xc] = uVar3;
    uVar3 = func_0x0ca00e08();
    unaff_r7[3] = uVar3;
    if (uVar3 != 0) {
      uVar3 = 1;
    }
    *(byte *)((int)unaff_r7 + 0x4d) = *(byte *)((int)unaff_r7 + 0x4d) & 0xfe | (byte)uVar3 & 1;
    uVar3 = func_0x0ca00e08();
    unaff_r7[3] = uVar3;
    *(short *)(unaff_r7 + 0xb) = (short)uVar3;
    *(char *)((int)unaff_r7 + 0x2e) = (char)(uVar3 >> 0x10);
    uVar3 = func_0x0ca00e08();
    unaff_r7[0xd] = (uint)(float)*unaff_r7;
    unaff_r7[0xe] = (uint)(float)uVar2;
    unaff_r7[3] = uVar3;
    *(char *)(unaff_r7 + 0x13) = (char)uVar3;
    uVar12 = func_0x0ca00168();
  }
  uVar6 = (undefined4)uVar12;
  if (0 < iVar10) {
    func_0x0ca00158(unaff_r7 + 4,(int)((ulonglong)uVar12 >> 0x20));
    uVar2 = func_0x0ca00e08();
    unaff_r7[3] = uVar2;
    unaff_r7[0xc] = uVar2;
    uVar2 = func_0x0ca00e08();
    unaff_r7[3] = uVar2;
    if (uVar2 != 0) {
      uVar2 = 1;
    }
    *(byte *)((int)unaff_r7 + 0x4d) = *(byte *)((int)unaff_r7 + 0x4d) & 0xfe | (byte)uVar2 & 1;
    uVar2 = func_0x0ca00e08();
    unaff_r7[3] = uVar2;
    *(short *)(unaff_r7 + 0xb) = (short)uVar2;
    *(char *)((int)unaff_r7 + 0x2e) = (char)(uVar2 >> 0x10);
    uVar2 = func_0x0ca00e08();
    unaff_r7[3] = uVar2;
    *(char *)(unaff_r7 + 0x13) = (char)uVar2;
    func_0x0ca008a0();
    iVar4 = func_0x0ca00b18();
    uVar2 = func_0x0ca00438();
    *unaff_r7 = uVar2;
    iVar5 = func_0x0ca009b8(iVar4);
    if ((int)*unaff_r7 < iVar5) {
      iVar5 = func_0x0ca00438();
      iVar5 = iVar5 - (iVar5 >> 0x1f);
    }
    else {
      iVar5 = func_0x0ca009b8(iVar4);
      iVar5 = iVar5 - (iVar5 >> 0x1f);
    }
    uVar2 = (uint)(iVar5 * 0x8000) >> 0x10;
    *(short *)(unaff_r7 + 0x11) = (short)((uint)(iVar5 * 0x8000) >> 0x10);
    unaff_r7[0xf] = *(int *)(iVar4 + 0x1c) + uVar2;
    unaff_r7[0x10] = *(int *)(iVar4 + 0x20) + uVar2;
    func_0x0ca00e08(iVar4,0x20000,0x50);
    *(short *)(unaff_r7 + 0x11) = (short)iVar10;
    uVar2 = (uint)*(ushort *)(unaff_r4 + 0x3e);
    uVar3 = (uint)*(ushort *)(unaff_r4 + 0x40);
    uVar8 = (unaff_r10 * (uVar3 - uVar2) * 10) / unaff_r9 & 0xffff;
    if (uVar8 < 10) {
      uVar8 = 10;
    }
    lVar1 = (longlong)(int)((uVar3 - uVar2) * 10 - uVar8) * (longlong)(int)unaff_r7[1];
    iVar10 = FUN_0c67e758((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),unaff_r9 - unaff_r10,0);
    uVar11 = uVar2 * 10 & 0xffff;
    uVar7 = uVar11 + iVar10 & 0xffff;
    uVar8 = uVar8 + uVar7 & 0xffff;
    if (((int)(uVar7 + uVar2 * -10) < 0 != SBORROW4(uVar7,uVar2 * 10)) &&
       (uVar7 = uVar11, (int)(uVar8 - uVar11) < 5)) {
      uVar8 = uVar11 + 5 & 0xffff;
    }
    if ((uVar8 != uVar3 * 10 && (int)(uVar8 + uVar3 * -10) < 0 == SBORROW4(uVar8,uVar3 * 10)) &&
       (uVar8 = uVar3 * 10 & 0xffff, (int)(uVar3 * 10 - uVar7) < 5)) {
      uVar7 = uVar8 - 5 & 0xffff;
    }
    uVar2 = uVar7;
    if (uVar9 == 1) {
      uVar9 = uVar8 % 0xe10;
      if (uVar9 < 900) {
        iVar10 = (900 - uVar9) * 2;
      }
      else if (uVar9 < 0x708) {
        iVar10 = (uVar9 - 900) * -2;
      }
      else if (uVar9 < 0xa8c) {
        iVar10 = (0xa8c - uVar9) * 2;
      }
      else {
        iVar10 = (uVar9 - 0xa8c) * -2;
      }
      uVar9 = uVar7 % 0xe10;
      uVar2 = iVar10 + uVar8 & 0xffff;
      if (uVar9 < 900) {
        iVar10 = (900 - uVar9) * 2;
      }
      else if (uVar9 < 0x708) {
        iVar10 = (uVar9 - 900) * -2;
      }
      else if (uVar9 < 0xa8c) {
        iVar10 = (0xa8c - uVar9) * 2;
      }
      else {
        iVar10 = (uVar9 - 0xa8c) * -2;
      }
      uVar8 = iVar10 + uVar7 & 0xffff;
    }
    unaff_r7[0xd] = (uint)((float)uVar2 / 10.0);
    unaff_r7[0xe] = (uint)((float)uVar8 / 10.0);
    uVar6 = func_0x0ca00168();
  }
  return uVar6;
}


