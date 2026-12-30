// FUN_0c40173c @ 0xc40173c  (thumb)

void FUN_0c40173c(void)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 in_r3;
  int iVar10;
  int unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  uint uVar11;
  undefined1 unaff_r9;
  undefined1 unaff_r10;
  undefined1 unaff_r11;
  int iVar12;
  
  *(undefined1 *)(unaff_r7 + 0x13f) = in_r3;
  *(undefined1 *)(unaff_r7 + 0x13d) = unaff_r9;
  *(undefined1 *)(unaff_r7 + 0x13e) = unaff_r11;
  *(undefined1 *)(unaff_r7 + 0x13c) = unaff_r10;
  iVar3 = func_0x0c4c9448();
  *unaff_r6 = iVar3;
  iVar4 = func_0x0c4c9448();
  *unaff_r6 = iVar4;
  iVar4 = func_0x0c4c9448();
  *unaff_r6 = iVar4;
  iVar5 = func_0x0c4c9448();
  *unaff_r6 = iVar5;
  *(int *)(unaff_r7 + 0x14) = iVar5;
  iVar5 = func_0x0c4c9448();
  iVar7 = *(int *)(unaff_r7 + 0x2c);
  iVar9 = *(int *)(unaff_r7 + 0x34);
  iVar10 = *(int *)(unaff_r7 + 0x14);
  iVar12 = *(int *)(unaff_r7 + 0x28);
  iVar8 = iVar7 + iVar4 + iVar5;
  *unaff_r6 = iVar5;
  unaff_r5[3] = ((((iVar9 - iVar7) + 1) - iVar4) - iVar10) + iVar5 * -2 + iVar8;
  bVar1 = *(byte *)(unaff_r4 + 0x5d);
  unaff_r5[1] = iVar8;
  *unaff_r5 = iVar12 + iVar3 + iVar5;
  bVar2 = *(byte *)(unaff_r4 + 0x48);
  if ((int)((uint)bVar1 << 0x1c) < 0) {
    if (bVar2 < 0x14) {
      bVar2 = 0x14;
    }
  }
  else if (bVar2 < 10) {
    bVar2 = 10;
  }
  iVar3 = func_0x0c4c9300(bVar2,0,100);
  uVar6 = *(undefined4 *)(unaff_r7 + 0x1c);
  unaff_r5[2] = *unaff_r5 + iVar3;
  func_0x0c4c8350(uVar6);
  func_0x0c4c9098(unaff_r7 + 0x48);
  func_0x0c4c8e20();
  bVar1 = *(byte *)(unaff_r4 + 0x5d);
  *(undefined2 *)(unaff_r7 + 0x80) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x82) = 0xff;
  if (((bVar1 & 8) == 0) || (bVar2 = *(byte *)(unaff_r4 + 0x48), bVar2 < 100)) {
    if (*(int *)(unaff_r4 + 0x34) == 0) {
      if ((bVar1 & 2) == 0) {
        return;
      }
      bVar2 = *(byte *)(unaff_r4 + 0x48);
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
        uVar11 = *(int *)(unaff_r7 + 0x90) + 0x12;
        *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r4 + 0x3c);
        if ((bVar1 & 2) == 0) goto LAB_0c401858;
      }
      bVar2 = *(byte *)(unaff_r4 + 0x48);
    }
  }
  else if ((*(int *)(unaff_r4 + 0x34) == 0) || (uVar11 = bVar1 & 1, (bVar1 & 1) != 0)) {
    if ((bVar1 & 2) == 0) {
      return;
    }
    uVar11 = 0;
  }
  else if ((bVar1 & 2) == 0) {
    return;
  }
  func_0x0c4c8ab8(unaff_r7 + 0x24,4,0x2cbbd668,bVar2);
  func_0x0c4c8030();
  iVar3 = *unaff_r6;
  iVar5 = unaff_r6[1];
  *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x2c);
  *(int *)(unaff_r7 + 100) = unaff_r7 + 0x24;
  iVar4 = *(int *)(unaff_r7 + 0x28) + (*(int *)(unaff_r7 + 0x10) - iVar3) / 2;
  unaff_r5[2] = iVar3 + iVar4;
  iVar3 = *(int *)(unaff_r7 + 0x18);
  *unaff_r5 = iVar4;
  iVar3 = *(int *)(unaff_r7 + 0x14) + (iVar3 - iVar5) / 2;
  unaff_r5[1] = iVar3;
  uVar6 = *(undefined4 *)(unaff_r7 + 0x1c);
  unaff_r5[3] = iVar5 + iVar3;
  func_0x0c4c8e88(uVar6,unaff_r7 + 0x48);
LAB_0c401858:
  if (0 < (int)uVar11) {
    func_0x0c4c82b8();
    func_0x0c4c8e48();
    unaff_r6[0x10] = *(int *)(unaff_r4 + 0x38) >> 1;
    unaff_r6[0x11] = *(int *)(unaff_r4 + 0x3c) >> 1;
    if ((int)((uint)*(byte *)(unaff_r4 + 0x5d) << 0x1d) < 0) {
      iVar3 = *(int *)(unaff_r4 + 0x3c);
      iVar5 = *(int *)(unaff_r4 + 0x38);
      iVar4 = *(int *)(unaff_r7 + 0x28) + (*(int *)(unaff_r7 + 0x10) - iVar5) / 2;
      iVar7 = *(int *)(unaff_r7 + 0x2c) + (*(int *)(unaff_r7 + 0x18) - iVar3) / 2;
      unaff_r5[1] = iVar7;
      unaff_r5[2] = iVar5 + iVar4;
      *unaff_r5 = iVar4;
      iVar3 = iVar3 + iVar7;
    }
    else {
      iVar3 = *(int *)(unaff_r7 + 4);
      iVar4 = *(int *)(unaff_r7 + 0x2c) + (*(int *)(unaff_r7 + 0x18) - iVar3) / 2;
      iVar5 = *(int *)(unaff_r7 + 0x30);
      unaff_r5[1] = iVar4;
      iVar3 = iVar4 + iVar3 + -1;
      *unaff_r5 = iVar5 + 8;
      unaff_r5[2] = iVar5 + 0x1a;
    }
    iVar4 = *(int *)(unaff_r4 + 0x34);
    unaff_r5[3] = iVar3;
    uVar6 = *(undefined4 *)(unaff_r7 + 0x1c);
    unaff_r6[7] = iVar4;
    func_0x0c4c82a0(uVar6);
  }
  return;
}


