// FUN_0c9a71d4 @ 0xc9a71d4  (thumb)

void FUN_0c9a71d4(int param_1,int param_2,int param_3,uint param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 extraout_r1;
  uint uVar7;
  uint uVar8;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  uint *unaff_r7;
  uint uVar9;
  uint unaff_r9;
  uint uVar10;
  int unaff_r10;
  
  uVar2 = (ulonglong)(param_1 * (param_3 + -0xa8c) + param_2 & 0xffff);
  uVar6 = (undefined4)(uVar2 * 0xcccccccd);
  if ((short)unaff_r7[0x11] != 0) {
    *unaff_r7 = param_4;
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
    unaff_r7[0xe] = (uint)(float)(uVar2 / 10);
    unaff_r7[3] = uVar3;
    *(char *)(unaff_r7 + 0x13) = (char)uVar3;
    func_0x0ca00168();
    uVar6 = extraout_r1;
  }
  if (0 < unaff_r6) {
    func_0x0ca00158(unaff_r7 + 4,uVar6);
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
    unaff_r7[3] = uVar3;
    *(char *)(unaff_r7 + 0x13) = (char)uVar3;
    func_0x0ca008a0();
    iVar4 = func_0x0ca00b18();
    uVar3 = func_0x0ca00438();
    *unaff_r7 = uVar3;
    iVar5 = func_0x0ca009b8(iVar4);
    if ((int)*unaff_r7 < iVar5) {
      iVar5 = func_0x0ca00438();
      iVar5 = iVar5 - (iVar5 >> 0x1f);
    }
    else {
      iVar5 = func_0x0ca009b8(iVar4);
      iVar5 = iVar5 - (iVar5 >> 0x1f);
    }
    uVar3 = (uint)(iVar5 * 0x8000) >> 0x10;
    *(short *)(unaff_r7 + 0x11) = (short)((uint)(iVar5 * 0x8000) >> 0x10);
    unaff_r7[0xf] = *(int *)(iVar4 + 0x1c) + uVar3;
    unaff_r7[0x10] = *(int *)(iVar4 + 0x20) + uVar3;
    func_0x0ca00e08(iVar4,0x20000,0x50);
    *(short *)(unaff_r7 + 0x11) = (short)unaff_r6;
    uVar3 = (uint)*(ushort *)(unaff_r4 + 0x3e);
    uVar8 = (uint)*(ushort *)(unaff_r4 + 0x40);
    uVar9 = (unaff_r10 * (uVar8 - uVar3) * 10) / unaff_r9 & 0xffff;
    if (uVar9 < 10) {
      uVar9 = 10;
    }
    lVar1 = (longlong)(int)((uVar8 - uVar3) * 10 - uVar9) * (longlong)(int)unaff_r7[1];
    iVar4 = FUN_0c67e758((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),unaff_r9 - unaff_r10,0);
    uVar10 = uVar3 * 10 & 0xffff;
    uVar7 = uVar10 + iVar4 & 0xffff;
    uVar9 = uVar9 + uVar7 & 0xffff;
    if (((int)(uVar7 + uVar3 * -10) < 0 != SBORROW4(uVar7,uVar3 * 10)) &&
       (uVar7 = uVar10, (int)(uVar9 - uVar10) < 5)) {
      uVar9 = uVar10 + 5 & 0xffff;
    }
    if ((uVar9 != uVar8 * 10 && (int)(uVar9 + uVar8 * -10) < 0 == SBORROW4(uVar9,uVar8 * 10)) &&
       (uVar9 = uVar8 * 10 & 0xffff, (int)(uVar8 * 10 - uVar7) < 5)) {
      uVar7 = uVar9 - 5 & 0xffff;
    }
    uVar3 = uVar7;
    if (unaff_r5 == 1) {
      uVar3 = uVar9 % 0xe10;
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
      uVar8 = uVar7 % 0xe10;
      uVar3 = iVar4 + uVar9 & 0xffff;
      if (uVar8 < 900) {
        iVar4 = (900 - uVar8) * 2;
      }
      else if (uVar8 < 0x708) {
        iVar4 = (uVar8 - 900) * -2;
      }
      else if (uVar8 < 0xa8c) {
        iVar4 = (0xa8c - uVar8) * 2;
      }
      else {
        iVar4 = (uVar8 - 0xa8c) * -2;
      }
      uVar9 = iVar4 + uVar7 & 0xffff;
    }
    unaff_r7[0xd] = (uint)((float)uVar3 / 10.0);
    unaff_r7[0xe] = (uint)((float)uVar9 / 10.0);
    func_0x0ca00168();
  }
  return;
}


