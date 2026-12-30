// FUN_0c9a712c @ 0xc9a712c  (thumb)

undefined4 FUN_0c9a712c(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  uint *unaff_r7;
  uint unaff_r9;
  uint uVar10;
  int unaff_r10;
  char in_CY;
  undefined8 uVar11;
  
  if (in_CY == '\0') {
    iVar9 = (param_4 - 900) * -2;
  }
  else if (param_4 < 0xa8c) {
    iVar9 = (0xa8c - param_4) * 2;
  }
  else {
    iVar9 = (param_4 - 0xa8c) * -2;
  }
  uVar8 = iVar9 + param_3 & 0xffff;
  uVar4 = (uint)*(ushort *)(unaff_r4 + 0x3e) * 10 & 0xffff;
  uVar6 = uVar4 % 0xe10;
  iVar9 = uVar8 * -0x33333333;
  if (uVar6 < 900) {
    iVar7 = (900 - uVar6) * 2;
  }
  else if (uVar6 < 0x708) {
    iVar9 = -2;
    iVar7 = (uVar6 - 900) * -2;
  }
  else {
    iVar9 = 0xa8b;
    if (uVar6 < 0xa8c) {
      iVar7 = (0xa8c - uVar6) * 2;
    }
    else {
      iVar9 = -2;
      iVar7 = (uVar6 - 0xa8c) * -2;
    }
  }
  uVar2 = (ulonglong)(iVar7 + uVar4 & 0xffff);
  uVar11 = CONCAT44((int)(uVar2 * 0xcccccccd),iVar9);
  if ((short)unaff_r7[0x11] != 0) {
    *unaff_r7 = uVar8 / 10;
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
    unaff_r7[0xd] = (uint)(float)*unaff_r7;
    unaff_r7[0xe] = (uint)(float)(uVar2 / 10);
    unaff_r7[3] = uVar4;
    *(char *)(unaff_r7 + 0x13) = (char)uVar4;
    uVar11 = func_0x0ca00168();
  }
  uVar3 = (undefined4)uVar11;
  if (0 < unaff_r6) {
    func_0x0ca00158(unaff_r7 + 4,(int)((ulonglong)uVar11 >> 0x20));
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
    iVar9 = func_0x0ca00b18();
    uVar4 = func_0x0ca00438();
    *unaff_r7 = uVar4;
    iVar7 = func_0x0ca009b8(iVar9);
    if ((int)*unaff_r7 < iVar7) {
      iVar7 = func_0x0ca00438();
      iVar7 = iVar7 - (iVar7 >> 0x1f);
    }
    else {
      iVar7 = func_0x0ca009b8(iVar9);
      iVar7 = iVar7 - (iVar7 >> 0x1f);
    }
    uVar4 = (uint)(iVar7 * 0x8000) >> 0x10;
    *(short *)(unaff_r7 + 0x11) = (short)((uint)(iVar7 * 0x8000) >> 0x10);
    unaff_r7[0xf] = *(int *)(iVar9 + 0x1c) + uVar4;
    unaff_r7[0x10] = *(int *)(iVar9 + 0x20) + uVar4;
    func_0x0ca00e08(iVar9,0x20000,0x50);
    *(short *)(unaff_r7 + 0x11) = (short)unaff_r6;
    uVar4 = (uint)*(ushort *)(unaff_r4 + 0x3e);
    uVar6 = (uint)*(ushort *)(unaff_r4 + 0x40);
    uVar8 = (unaff_r10 * (uVar6 - uVar4) * 10) / unaff_r9 & 0xffff;
    if (uVar8 < 10) {
      uVar8 = 10;
    }
    lVar1 = (longlong)(int)((uVar6 - uVar4) * 10 - uVar8) * (longlong)(int)unaff_r7[1];
    iVar9 = FUN_0c67e758((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),unaff_r9 - unaff_r10,0);
    uVar10 = uVar4 * 10 & 0xffff;
    uVar5 = uVar10 + iVar9 & 0xffff;
    uVar8 = uVar8 + uVar5 & 0xffff;
    if (((int)(uVar5 + uVar4 * -10) < 0 != SBORROW4(uVar5,uVar4 * 10)) &&
       (uVar5 = uVar10, (int)(uVar8 - uVar10) < 5)) {
      uVar8 = uVar10 + 5 & 0xffff;
    }
    if ((uVar8 != uVar6 * 10 && (int)(uVar8 + uVar6 * -10) < 0 == SBORROW4(uVar8,uVar6 * 10)) &&
       (uVar8 = uVar6 * 10 & 0xffff, (int)(uVar6 * 10 - uVar5) < 5)) {
      uVar5 = uVar8 - 5 & 0xffff;
    }
    uVar4 = uVar5;
    if (unaff_r5 == 1) {
      uVar4 = uVar8 % 0xe10;
      if (uVar4 < 900) {
        iVar9 = (900 - uVar4) * 2;
      }
      else if (uVar4 < 0x708) {
        iVar9 = (uVar4 - 900) * -2;
      }
      else if (uVar4 < 0xa8c) {
        iVar9 = (0xa8c - uVar4) * 2;
      }
      else {
        iVar9 = (uVar4 - 0xa8c) * -2;
      }
      uVar6 = uVar5 % 0xe10;
      uVar4 = iVar9 + uVar8 & 0xffff;
      if (uVar6 < 900) {
        iVar9 = (900 - uVar6) * 2;
      }
      else if (uVar6 < 0x708) {
        iVar9 = (uVar6 - 900) * -2;
      }
      else if (uVar6 < 0xa8c) {
        iVar9 = (0xa8c - uVar6) * 2;
      }
      else {
        iVar9 = (uVar6 - 0xa8c) * -2;
      }
      uVar8 = iVar9 + uVar5 & 0xffff;
    }
    unaff_r7[0xd] = (uint)((float)uVar4 / 10.0);
    unaff_r7[0xe] = (uint)((float)uVar8 / 10.0);
    uVar3 = func_0x0ca00168();
  }
  return uVar3;
}


