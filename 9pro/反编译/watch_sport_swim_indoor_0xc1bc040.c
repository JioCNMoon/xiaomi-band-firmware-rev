// watch_sport_swim_indoor @ 0xc1bc040  (thumb)

void watch_sport_swim_indoor(void)

{
  short sVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  short sVar7;
  uint uVar8;
  int iVar9;
  int unaff_r4;
  int unaff_r5;
  uint uVar10;
  int unaff_r7;
  char in_NG;
  bool bVar11;
  
  if (in_NG == '\0') {
    *(undefined2 *)(unaff_r4 + 0x34) = 0xe001;
    *(undefined2 *)(unaff_r4 + 0x36) = 0xe001;
    *(undefined2 *)(unaff_r4 + 0x38) = 0x1fff;
    *(undefined2 *)(unaff_r4 + 0x3a) = 0x1fff;
LAB_0c1bc054:
    if (*(short *)(unaff_r4 + 0x34) == 0) {
      *(undefined2 *)(unaff_r4 + 0x34) = 0xe001;
    }
    if (*(short *)(unaff_r4 + 0x38) != 0) goto LAB_0c1bc068;
  }
  else {
    if (*(int *)(unaff_r5 + 8) == 0) {
LAB_0c1bbf6c:
      uVar2 = 0x1fff;
      *(undefined2 *)(unaff_r4 + 0x36) = 0xe001;
    }
    else {
      uVar10 = ((uint)*(byte *)(*(int *)(unaff_r5 + 8) + 0x18) << 0x1a) >> 0x1e;
      if (uVar10 == 2) {
        uVar2 = device_open_wrist();
        *(undefined2 *)(unaff_r4 + 0x36) = uVar2;
      }
      else if (uVar10 == 3) {
        uVar2 = device_open_wrist();
        *(undefined2 *)(unaff_r4 + 0x36) = uVar2;
      }
      else {
        if (uVar10 != 1) goto LAB_0c1bbf6c;
        uVar2 = device_open_wrist();
        *(undefined2 *)(unaff_r4 + 0x36) = uVar2;
      }
      uVar2 = device_open_wrist();
    }
    *(undefined2 *)(unaff_r4 + 0x3a) = uVar2;
    if (*(int *)(unaff_r5 + 8) != 0) {
      uVar10 = ((uint)*(byte *)(*(int *)(unaff_r5 + 8) + 0x18) << 0x1c) >> 0x1e;
      if (uVar10 == 2) {
        uVar2 = FUN_0c1ba2d4();
        *(undefined2 *)(unaff_r4 + 0x34) = uVar2;
      }
      else if (uVar10 == 3) {
        uVar2 = FUN_0c1ba2d4();
        *(undefined2 *)(unaff_r4 + 0x34) = uVar2;
      }
      else {
        if (uVar10 != 1) goto LAB_0c1bbfc2;
        uVar2 = FUN_0c1ba2d4();
        *(undefined2 *)(unaff_r4 + 0x34) = uVar2;
      }
      uVar2 = FUN_0c1ba2d4();
      *(undefined2 *)(unaff_r4 + 0x38) = uVar2;
      goto LAB_0c1bc054;
    }
LAB_0c1bbfc2:
    *(undefined2 *)(unaff_r4 + 0x34) = 0xe001;
  }
  *(undefined2 *)(unaff_r4 + 0x38) = 0x1fff;
LAB_0c1bc068:
  if (*(short *)(unaff_r4 + 0x36) == 0) {
    *(undefined2 *)(unaff_r4 + 0x36) = 0xe001;
  }
  if (*(short *)(unaff_r4 + 0x3a) == 0) {
    *(undefined2 *)(unaff_r4 + 0x3a) = 0x1fff;
  }
  func_0x0c1c0ad4();
  if ((-1 < (int)((uint)*(byte *)(unaff_r4 + 5) << 0x1e)) && (*(int *)(unaff_r4 + 0x14) != 0)) {
    if ((*(byte *)(unaff_r4 + 0x40) & 0xf) == 3) {
      uVar3 = func_0x0c1c0824();
      *(undefined4 *)(unaff_r7 + 0x1c) = uVar3;
      func_0x0c1c076c();
      iVar4 = FUN_0c1ba3e4();
      uVar10 = 0;
    }
    else {
      uVar3 = FUN_0c1bbd02();
      *(undefined4 *)(unaff_r7 + 0x1c) = uVar3;
      func_0x0c1c1d68();
      uVar10 = FUN_0c1ba3e4();
      iVar4 = 0;
    }
    if (*(int *)(unaff_r5 + 8) == 0) {
      uVar8 = 0xf;
    }
    else {
      uVar6 = (uint)*(byte *)(*(int *)(unaff_r5 + 8) + 0x19);
      uVar8 = uVar6 & 0xf;
      if (-1 < (int)(uVar6 << 0x1f)) {
        iVar4 = (int)(short)((ushort)iVar4 & (ushort)(iVar4 >> 0x1f));
      }
    }
    if (-1 < (int)(uVar8 << 0x1e)) {
      iVar4 = (int)(short)((ushort)iVar4 & ~(ushort)(iVar4 >> 0x1f));
    }
    if (-1 < (int)(uVar8 << 0x1d)) {
      uVar10 = (uint)(short)((ushort)uVar10 & (ushort)((int)uVar10 >> 0x1f));
    }
    bVar11 = -1 < (int)(uVar8 << 0x1c);
    if (bVar11) {
      uVar10 = uVar10 & ~((int)uVar10 >> 0x1f);
    }
    sVar1 = *(short *)(unaff_r4 + 0x1a);
    if (bVar11) {
      uVar10 = (uint)(short)uVar10;
    }
    if ((int)(uVar10 + (int)sVar1) < (int)*(short *)(unaff_r4 + 0x36)) {
      uVar10 = (uint)(short)(*(short *)(unaff_r4 + 0x36) - sVar1);
    }
    sVar7 = *(short *)(unaff_r4 + 0x3a);
    iVar9 = (int)sVar7;
    iVar5 = uVar10 + (int)sVar1;
    if (iVar9 < iVar5) {
      sVar7 = sVar7 - sVar1;
    }
    sVar1 = *(short *)(unaff_r4 + 0x18);
    if (iVar9 < iVar5) {
      uVar10 = (uint)sVar7;
    }
    if (iVar4 + sVar1 < (int)*(short *)(unaff_r4 + 0x34)) {
      iVar4 = (int)(short)(*(short *)(unaff_r4 + 0x34) - sVar1);
    }
    if ((int)*(short *)(unaff_r4 + 0x38) < iVar4 + sVar1) {
      iVar4 = (int)(short)(*(short *)(unaff_r4 + 0x38) - sVar1);
    }
    func_0x0c1c0b20();
    if (-1 < (int)((uint)*(byte *)(unaff_r4 + 5) << 0x1e)) {
      *(short *)(unaff_r4 + 0x18) = (short)iVar4 + *(short *)(unaff_r4 + 0x18);
      *(short *)(unaff_r4 + 0x1a) = (short)uVar10 + *(short *)(unaff_r4 + 0x1a);
    }
  }
  return;
}


