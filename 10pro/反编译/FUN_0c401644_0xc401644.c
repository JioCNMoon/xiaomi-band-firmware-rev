// FUN_0c401644 @ 0xc401644  (thumb)

void FUN_0c401644(undefined4 param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte bVar9;
  int iVar10;
  uint uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  int iStack_1fc;
  undefined1 uStack_1ec;
  undefined1 auStack_1dc [4];
  int iStack_1d8;
  int iStack_1d4;
  int iStack_1d0;
  int iStack_1cc;
  int iStack_1c8;
  int iStack_1c4;
  int iStack_1c0;
  int iStack_1bc;
  undefined1 auStack_1b8 [28];
  undefined1 *puStack_19c;
  undefined4 uStack_18c;
  undefined2 uStack_180;
  undefined1 uStack_17e;
  undefined4 uStack_174;
  int iStack_170;
  int iStack_154;
  int iStack_150;
  undefined4 uStack_138;
  int iStack_114;
  int iStack_110;
  int iStack_e4;
  ushort uStack_e0;
  ushort uStack_de;
  undefined1 uStack_c4;
  undefined2 uStack_c3;
  undefined1 uStack_c1;
  undefined2 uStack_58;
  undefined1 uStack_56;
  undefined1 uStack_50;
  
  iVar2 = func_0x0c4c79e0();
  if ((*(int *)(iVar2 + 0x38) == -1) || (*(int *)(iVar2 + 0x3c) == -1)) {
    func_0x0c4c7b90(*(undefined4 *)(iVar2 + 0x34),&iStack_e4);
    *(uint *)(iVar2 + 0x38) = (uint)uStack_e0;
    *(uint *)(iVar2 + 0x3c) = (uint)uStack_de;
  }
  uVar3 = func_0x0c4c87c8(param_1);
  func_0x0c4c8768(iVar2,&iStack_1d8);
  iVar4 = func_0x0c4c9448(iVar2,0,0x68);
  iStack_e4 = iVar4;
  iStack_e4 = func_0x0c4c9448(iVar2,0,0x69);
  iStack_1d8 = iStack_1d8 - iVar4;
  iStack_1d0 = iVar4 + iStack_1d0;
  iVar4 = (iStack_1d0 - iStack_1d8) + 1;
  iStack_1d4 = iStack_1d4 - iStack_e4;
  iStack_1cc = iStack_e4 + iStack_1cc;
  iVar10 = (iStack_1cc - iStack_1d4) + 1;
  if ((int)((uint)*(byte *)(iVar2 + 0x5d) << 0x1f) < 0) {
    uStack_1ec = *(undefined1 *)(iVar2 + 0x4f);
    uVar12 = *(undefined1 *)(iVar2 + 0x4d);
    uVar14 = *(undefined1 *)(iVar2 + 0x4e);
    uVar13 = *(undefined1 *)(iVar2 + 0x50);
  }
  else if (*(byte *)(iVar2 + 0x48) < 0xb) {
    uStack_1ec = *(undefined1 *)(iVar2 + 0x53);
    uVar12 = *(undefined1 *)(iVar2 + 0x51);
    uVar14 = *(undefined1 *)(iVar2 + 0x52);
    uVar13 = *(undefined1 *)(iVar2 + 0x54);
  }
  else if (*(byte *)(iVar2 + 0x48) < 0x15) {
    uStack_1ec = *(undefined1 *)(iVar2 + 0x57);
    uVar12 = *(undefined1 *)(iVar2 + 0x55);
    uVar14 = *(undefined1 *)(iVar2 + 0x56);
    uVar13 = *(undefined1 *)(iVar2 + 0x58);
  }
  else {
    uStack_1ec = *(undefined1 *)(iVar2 + 0x5b);
    uVar12 = *(undefined1 *)(iVar2 + 0x59);
    uVar14 = *(undefined1 *)(iVar2 + 0x5a);
    uVar13 = *(undefined1 *)(iVar2 + 0x5c);
  }
  func_0x0c4c8268(&iStack_e4);
  func_0x0c4c81a8(iVar2,0,&iStack_e4);
  uStack_58 = *(undefined2 *)(iVar2 + 0x49);
  uStack_56 = *(undefined1 *)(iVar2 + 0x4b);
  uStack_50 = *(undefined1 *)(iVar2 + 0x4c);
  func_0x0c4c8350(uVar3,&iStack_e4,&iStack_1d8);
  if (0 < *(int *)(iVar2 + 0x40)) {
    func_0x0c4c8268(&iStack_e4);
    func_0x0c4c81a8(iVar2,0x30000,&iStack_e4);
    iStack_154 = func_0x0c4c9448(iVar2,0x30000,0x12);
    iStack_1c4 = (int)((float)(longlong)iStack_1d4 + (float)(longlong)iVar10 / 3.0);
    iStack_1bc = (int)((float)(longlong)iStack_1c4 + (float)(longlong)iVar10 / 3.0);
    uStack_c1 = *(undefined1 *)(iVar2 + 0x4b);
    iStack_1c8 = iStack_1d0 + iStack_154 + 1;
    iStack_1c0 = ((iStack_1d0 + iStack_154) - iStack_154) + 5;
    uStack_c3 = *(undefined2 *)(iVar2 + 0x49);
    uStack_c4 = *(undefined1 *)(iVar2 + 0x4c);
    func_0x0c4c8350(uVar3,&iStack_e4,&iStack_1c8);
  }
  func_0x0c4c8268(&iStack_e4);
  func_0x0c4c81a8(iVar2,0x20000,&iStack_e4);
  uStack_c1 = uStack_1ec;
  uStack_c3 = CONCAT11(uVar14,uVar12);
  uStack_c4 = uVar13;
  iVar5 = func_0x0c4c9448(iVar2,0,0x12);
  iStack_154 = iVar5;
  iVar6 = func_0x0c4c9448(iVar2,0,0x13);
  iStack_154 = iVar6;
  iVar7 = func_0x0c4c9448(iVar2,0,0x10);
  iStack_154 = iVar7;
  iVar8 = func_0x0c4c9448(iVar2,0,0x11);
  iStack_154 = iVar8;
  iStack_154 = func_0x0c4c9448(iVar2,0,0x30);
  iStack_1c4 = iStack_1d4 + iVar7 + iStack_154;
  iStack_1bc = ((((iStack_1cc - iStack_1d4) + 1) - iVar7) - iVar8) + iStack_154 * -2 + iStack_1c4;
  iStack_1c8 = iStack_1d8 + iVar5 + iStack_154;
  bVar1 = *(byte *)(iVar2 + 0x48);
  if ((int)((uint)*(byte *)(iVar2 + 0x5d) << 0x1c) < 0) {
    if (bVar1 < 0x14) {
      bVar1 = 0x14;
    }
  }
  else if (bVar1 < 10) {
    bVar1 = 10;
  }
  iStack_1c0 = func_0x0c4c9300(bVar1,0,100,0,
                               ((((iStack_1d0 - iStack_1d8) + 1) - iVar5) - iVar6) + iStack_154 * -2
                              );
  iStack_1c0 = iStack_1c8 + iStack_1c0;
  func_0x0c4c8350(uVar3,&iStack_e4,&iStack_1c8);
  func_0x0c4c9098(auStack_1b8);
  func_0x0c4c8e20(iVar2,0x20000,auStack_1b8);
  bVar1 = *(byte *)(iVar2 + 0x5d);
  uStack_180 = 0xffff;
  uStack_17e = 0xff;
  if (((bVar1 & 8) == 0) || (bVar9 = *(byte *)(iVar2 + 0x48), bVar9 < 100)) {
    if (*(int *)(iVar2 + 0x34) == 0) {
      if ((bVar1 & 2) == 0) {
        return;
      }
      bVar9 = *(byte *)(iVar2 + 0x48);
      uVar11 = 0;
    }
    else {
      uVar11 = bVar1 & 1;
      if ((bVar1 & 1) == 0) {
        if ((bVar1 & 2) == 0) {
          return;
        }
      }
      else {
        uVar11 = iStack_170 + 0x12;
        iStack_1fc = *(int *)(iVar2 + 0x3c);
        if ((bVar1 & 2) == 0) goto LAB_0c401858;
      }
      bVar9 = *(byte *)(iVar2 + 0x48);
    }
  }
  else if ((*(int *)(iVar2 + 0x34) == 0) || (uVar11 = bVar1 & 1, (bVar1 & 1) != 0)) {
    if ((bVar1 & 2) == 0) {
      return;
    }
    uVar11 = 0;
  }
  else if ((bVar1 & 2) == 0) {
    return;
  }
  func_0x0c4c8ab8(auStack_1dc,4,0x2cbbd668,bVar9);
  func_0x0c4c8030(&iStack_154,auStack_1dc,uStack_18c,iStack_170,uStack_174,0x1fffffff,0);
  iStack_1c8 = iStack_1d8 + (iVar4 - iStack_154) / 2;
  iStack_1c0 = iStack_154 + iStack_1c8;
  iStack_1c4 = iStack_1d4 + (iVar10 - iStack_150) / 2;
  iStack_1bc = iStack_150 + iStack_1c4;
  puStack_19c = auStack_1dc;
  func_0x0c4c8e88(uVar3,auStack_1b8,&iStack_1c8);
LAB_0c401858:
  if (0 < (int)uVar11) {
    func_0x0c4c82b8(&iStack_154);
    func_0x0c4c8e48(iVar2,0,&iStack_154);
    iStack_114 = *(int *)(iVar2 + 0x38) >> 1;
    iStack_110 = *(int *)(iVar2 + 0x3c) >> 1;
    if ((int)((uint)*(byte *)(iVar2 + 0x5d) << 0x1d) < 0) {
      iStack_1c8 = iStack_1d8 + (iVar4 - *(int *)(iVar2 + 0x38)) / 2;
      iStack_1c0 = *(int *)(iVar2 + 0x38) + iStack_1c8;
      iStack_1c4 = iStack_1d4 + (iVar10 - *(int *)(iVar2 + 0x3c)) / 2;
      iStack_1bc = *(int *)(iVar2 + 0x3c) + iStack_1c4;
    }
    else {
      iStack_1c4 = iStack_1d4 + (iVar10 - iStack_1fc) / 2;
      iStack_1c8 = iStack_1d0 + 8;
      iStack_1c0 = iStack_1d0 + 0x1a;
      iStack_1bc = iStack_1c4 + iStack_1fc + -1;
    }
    uStack_138 = *(undefined4 *)(iVar2 + 0x34);
    func_0x0c4c82a0(uVar3,&iStack_154,&iStack_1c8);
  }
  return;
}


