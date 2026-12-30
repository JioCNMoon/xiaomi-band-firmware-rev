// FUN_0c401a8c @ 0xc401a8c  (thumb)

void FUN_0c401a8c(void)

{
  undefined1 uVar1;
  byte bVar2;
  undefined2 uVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int unaff_r4;
  int *piVar10;
  int *piVar11;
  int unaff_r7;
  uint uVar12;
  undefined1 unaff_r9;
  undefined1 unaff_r10;
  undefined1 unaff_r11;
  float fVar13;
  
  func_0x0c4c8268();
  func_0x0c4c81a8();
  uVar1 = *(undefined1 *)(unaff_r4 + 0x4b);
  *(undefined2 *)(unaff_r7 + 0x1a8) = *(undefined2 *)(unaff_r4 + 0x49);
  *(undefined1 *)(unaff_r7 + 0x1aa) = uVar1;
  *(undefined1 *)(unaff_r7 + 0x1b0) = *(undefined1 *)(unaff_r4 + 0x4c);
  *(int *)(unaff_r7 + 0xc) = unaff_r4 + 0x49;
  func_0x0c4c8350(*(undefined4 *)(unaff_r7 + 0x1c));
  if (0 < *(int *)(unaff_r4 + 0x40)) {
    func_0x0c4c8268();
    func_0x0c4c81a8();
    iVar5 = func_0x0c4c9448();
    fVar13 = (float)(longlong)*(int *)(unaff_r7 + 0x18) / 3.0;
    iVar7 = (int)((float)(longlong)*(int *)(unaff_r7 + 0x2c) + fVar13);
    *(int *)(unaff_r7 + 0x3c) = iVar7;
    *(int *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 0x2c);
    *(int *)(unaff_r7 + 0xac) = iVar5;
    uVar1 = *(undefined1 *)(*(int *)(unaff_r7 + 0xc) + 2);
    iVar6 = *(int *)(unaff_r7 + 0x30) + iVar5;
    *(int *)(unaff_r7 + 0x38) = iVar6 + 1;
    *(int *)(unaff_r7 + 0x40) = (iVar6 - iVar5) + 5;
    uVar3 = *(undefined2 *)(unaff_r4 + 0x49);
    *(undefined1 *)(unaff_r7 + 0x13f) = uVar1;
    *(undefined2 *)(unaff_r7 + 0x13d) = uVar3;
    *(undefined1 *)(unaff_r7 + 0x13c) = *(undefined1 *)(unaff_r4 + 0x4c);
    *(int *)(unaff_r7 + 0x44) = (int)((float)(longlong)iVar7 + fVar13);
    func_0x0c4c8350(*(undefined4 *)(unaff_r7 + 0x1c));
  }
  piVar11 = (int *)(unaff_r7 + 0xac);
  piVar10 = (int *)(unaff_r7 + 0x38);
  func_0x0c4c8268();
  func_0x0c4c81a8();
  *(char *)(unaff_r7 + 0x13f) = (char)*(undefined4 *)(unaff_r7 + 0x14);
  *(undefined1 *)(unaff_r7 + 0x13d) = unaff_r9;
  *(undefined1 *)(unaff_r7 + 0x13e) = unaff_r11;
  *(undefined1 *)(unaff_r7 + 0x13c) = unaff_r10;
  iVar5 = func_0x0c4c9448();
  *piVar11 = iVar5;
  iVar6 = func_0x0c4c9448();
  *piVar11 = iVar6;
  iVar6 = func_0x0c4c9448();
  *piVar11 = iVar6;
  iVar7 = func_0x0c4c9448();
  *piVar11 = iVar7;
  *(int *)(unaff_r7 + 0x14) = iVar7;
  iVar7 = func_0x0c4c9448();
  iVar8 = *(int *)(unaff_r7 + 0x2c) + iVar6 + iVar7;
  *piVar11 = iVar7;
  *(int *)(unaff_r7 + 0x44) =
       ((((*(int *)(unaff_r7 + 0x34) - *(int *)(unaff_r7 + 0x2c)) + 1) - iVar6) -
       *(int *)(unaff_r7 + 0x14)) + iVar7 * -2 + iVar8;
  bVar2 = *(byte *)(unaff_r4 + 0x5d);
  *(int *)(unaff_r7 + 0x3c) = iVar8;
  *piVar10 = *(int *)(unaff_r7 + 0x28) + iVar5 + iVar7;
  bVar4 = *(byte *)(unaff_r4 + 0x48);
  if ((int)((uint)bVar2 << 0x1c) < 0) {
    if (bVar4 < 0x14) {
      bVar4 = 0x14;
    }
  }
  else if (bVar4 < 10) {
    bVar4 = 10;
  }
  iVar5 = func_0x0c4c9300(bVar4,0,100);
  *(int *)(unaff_r7 + 0x40) = *piVar10 + iVar5;
  func_0x0c4c8350(*(undefined4 *)(unaff_r7 + 0x1c));
  func_0x0c4c9098(unaff_r7 + 0x48);
  func_0x0c4c8e20();
  bVar2 = *(byte *)(unaff_r4 + 0x5d);
  *(undefined2 *)(unaff_r7 + 0x80) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x82) = 0xff;
  if (((bVar2 & 8) == 0) || (bVar4 = *(byte *)(unaff_r4 + 0x48), bVar4 < 100)) {
    if (*(int *)(unaff_r4 + 0x34) == 0) {
      if ((bVar2 & 2) == 0) {
        return;
      }
      bVar4 = *(byte *)(unaff_r4 + 0x48);
      uVar12 = 0;
    }
    else {
      uVar12 = bVar2 & 1;
      if ((bVar2 & 1) == 0) {
        if ((bVar2 & 2) == 0) {
          return;
        }
      }
      else {
        uVar12 = *(int *)(unaff_r7 + 0x90) + 0x12;
        *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r4 + 0x3c);
        if ((bVar2 & 2) == 0) goto LAB_0c401858;
      }
      bVar4 = *(byte *)(unaff_r4 + 0x48);
    }
  }
  else if ((*(int *)(unaff_r4 + 0x34) == 0) || (uVar12 = bVar2 & 1, (bVar2 & 1) != 0)) {
    if ((bVar2 & 2) == 0) {
      return;
    }
    uVar12 = 0;
  }
  else if ((bVar2 & 2) == 0) {
    return;
  }
  iVar5 = unaff_r7 + 0x24;
  func_0x0c4c8ab8(iVar5,4,0x2cbbd668,bVar4);
  func_0x0c4c8030(piVar11,iVar5,*(undefined4 *)(unaff_r7 + 0x74),*(undefined4 *)(unaff_r7 + 0x90));
  *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x2c);
  *(int *)(unaff_r7 + 100) = iVar5;
  iVar5 = *(int *)(unaff_r7 + 0x28) + (*(int *)(unaff_r7 + 0x10) - *piVar11) / 2;
  *(int *)(unaff_r7 + 0x40) = *piVar11 + iVar5;
  *piVar10 = iVar5;
  iVar5 = *(int *)(unaff_r7 + 0x14) + (*(int *)(unaff_r7 + 0x18) - *(int *)(unaff_r7 + 0xb0)) / 2;
  *(int *)(unaff_r7 + 0x3c) = iVar5;
  *(int *)(unaff_r7 + 0x44) = *(int *)(unaff_r7 + 0xb0) + iVar5;
  func_0x0c4c8e88(*(undefined4 *)(unaff_r7 + 0x1c),unaff_r7 + 0x48,piVar10);
LAB_0c401858:
  if (0 < (int)uVar12) {
    func_0x0c4c82b8(piVar11);
    func_0x0c4c8e48();
    *(int *)(unaff_r7 + 0xec) = *(int *)(unaff_r4 + 0x38) >> 1;
    *(int *)(unaff_r7 + 0xf0) = *(int *)(unaff_r4 + 0x3c) >> 1;
    if ((int)((uint)*(byte *)(unaff_r4 + 0x5d) << 0x1d) < 0) {
      iVar5 = *(int *)(unaff_r4 + 0x3c);
      iVar7 = *(int *)(unaff_r4 + 0x38);
      iVar6 = *(int *)(unaff_r7 + 0x28) + (*(int *)(unaff_r7 + 0x10) - iVar7) / 2;
      iVar8 = *(int *)(unaff_r7 + 0x2c) + (*(int *)(unaff_r7 + 0x18) - iVar5) / 2;
      *(int *)(unaff_r7 + 0x3c) = iVar8;
      *(int *)(unaff_r7 + 0x40) = iVar7 + iVar6;
      *piVar10 = iVar6;
      iVar5 = iVar5 + iVar8;
    }
    else {
      iVar5 = *(int *)(unaff_r7 + 0x2c) + (*(int *)(unaff_r7 + 0x18) - *(int *)(unaff_r7 + 4)) / 2;
      *(int *)(unaff_r7 + 0x3c) = iVar5;
      iVar5 = iVar5 + *(int *)(unaff_r7 + 4) + -1;
      *piVar10 = *(int *)(unaff_r7 + 0x30) + 8;
      *(int *)(unaff_r7 + 0x40) = *(int *)(unaff_r7 + 0x30) + 0x1a;
    }
    uVar9 = *(undefined4 *)(unaff_r4 + 0x34);
    *(int *)(unaff_r7 + 0x44) = iVar5;
    *(undefined4 *)(unaff_r7 + 200) = uVar9;
    func_0x0c4c82a0(*(undefined4 *)(unaff_r7 + 0x1c),piVar11,piVar10);
  }
  return;
}


