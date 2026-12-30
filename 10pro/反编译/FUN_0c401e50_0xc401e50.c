// FUN_0c401e50 @ 0xc401e50  (thumb)

void FUN_0c401e50(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int unaff_r4;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int *unaff_r7;
  int unaff_r9;
  int unaff_r11;
  
  unaff_r7[0x47] = unaff_r9;
  iVar2 = func_0x0c4c9448();
  unaff_r7[4] = iVar2;
  unaff_r7[0x47] = iVar2;
  iVar2 = func_0x0c4c9448();
  unaff_r7[0x47] = iVar2;
  iVar3 = func_0x0c4c9448();
  unaff_r7[3] = iVar3;
  iVar9 = unaff_r7[0xd];
  iVar6 = unaff_r7[0xb];
  iVar10 = unaff_r7[3];
  iVar7 = unaff_r7[4];
  unaff_r7[0x47] = iVar10;
  iVar3 = func_0x0c4c9300();
  func_0x0c4c8268(unaff_r7[9]);
  func_0x0c4c81a8();
  unaff_r7[0x6a] = 0;
  *(char *)((int)unaff_r7 + 0x1ad) = (char)unaff_r7[7];
  *(char *)((int)unaff_r7 + 0x1ae) = (char)unaff_r7[5];
  *(char *)((int)unaff_r7 + 0x1af) = (char)unaff_r7[6];
  iVar5 = unaff_r7[0xb] + iVar7 + iVar10 + 1;
  *(char *)(unaff_r7 + 0x6b) = (char)unaff_r7[8];
  unaff_r7[0xf] = iVar5;
  unaff_r7[0x10] = unaff_r7[10] + iVar3 + unaff_r11 + iVar10;
  unaff_r7[0x11] = (((iVar9 - iVar6) - iVar7) - iVar2) + iVar10 * -2 + iVar5 + -1;
  unaff_r7[0xe] = unaff_r7[10] + unaff_r11 + iVar10;
  func_0x0c4c8350();
  func_0x0c4c9098(unaff_r7 + 0x12);
  func_0x0c4c8e20();
  bVar1 = *(byte *)(unaff_r4 + 0x65);
  uVar4 = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    *(short *)(unaff_r7 + 0x20) = (short)uVar4;
    *(char *)((int)unaff_r7 + 0x82) = (char)uVar4;
  }
  else {
    *(undefined2 *)(unaff_r7 + 0x20) = 0xffff;
    *(undefined1 *)((int)unaff_r7 + 0x82) = 0xff;
    if (*(int *)(unaff_r4 + 0x38) != 0) {
      iVar2 = unaff_r7[0x24] + 0x12;
      *unaff_r7 = *(int *)(unaff_r4 + 0x40);
      goto joined_r0x0c401ffc;
    }
  }
  iVar2 = 0;
joined_r0x0c401ffc:
  if ((int)((uint)bVar1 << 0x1e) < 0) {
    piVar8 = unaff_r7 + 0x2b;
    func_0x0c4c8ab8(piVar8,4,0x2cbbd668,*(undefined1 *)(unaff_r4 + 0x50));
    func_0x0c4c8030(unaff_r7 + 0x47,piVar8,unaff_r7[0x1d],unaff_r7[0x24]);
    iVar3 = unaff_r7[10] + (unaff_r7[1] - unaff_r7[0x47]) / 2 + -2;
    unaff_r7[0x10] = unaff_r7[0x47] + iVar3;
    unaff_r7[0xe] = iVar3;
    iVar3 = unaff_r7[0xb] + (unaff_r7[2] - unaff_r7[0x48]) / 2;
    unaff_r7[0x11] = unaff_r7[0x48] + iVar3;
    unaff_r7[0x19] = (int)piVar8;
    unaff_r7[0xf] = iVar3;
    func_0x0c4c8e88();
  }
  func_0x0c4c82b8(unaff_r7 + 0x2b);
  func_0x0c4c8e48();
  unaff_r7[0x3b] = *(int *)(unaff_r4 + 0x3c) >> 1;
  unaff_r7[0x3c] = *(int *)(unaff_r4 + 0x40) >> 1;
  unaff_r7[0xe] = unaff_r7[10] + -2;
  unaff_r7[0xf] = unaff_r7[0xb] + -1;
  unaff_r7[0x11] = unaff_r7[0xd];
  unaff_r7[0x10] = unaff_r7[0xc];
  unaff_r7[0x32] = *(int *)(unaff_r4 + 0x34);
  func_0x0c4c82a0();
  if (0 < iVar2) {
    func_0x0c4c82b8(unaff_r7 + 0x47);
    func_0x0c4c8e48();
    unaff_r7[0x57] = *(int *)(unaff_r4 + 0x3c) >> 1;
    unaff_r7[0x58] = *(int *)(unaff_r4 + 0x40) >> 1;
    if ((int)((uint)*(byte *)(unaff_r4 + 0x65) << 0x1d) < 0) {
      iVar5 = *(int *)(unaff_r4 + 0x3c);
      iVar2 = *(int *)(unaff_r4 + 0x40);
      iVar3 = unaff_r7[10] + (unaff_r7[1] - iVar5) / 2;
      iVar6 = unaff_r7[0xb] + (unaff_r7[2] - iVar2) / 2;
      unaff_r7[0xf] = iVar6;
      unaff_r7[0x10] = iVar5 + iVar3;
      unaff_r7[0xe] = iVar3;
      iVar2 = iVar2 + iVar6;
    }
    else {
      iVar2 = unaff_r7[0xb] + (unaff_r7[2] - *unaff_r7) / 2;
      unaff_r7[0xf] = iVar2;
      iVar2 = iVar2 + *unaff_r7 + -1;
      unaff_r7[0xe] = unaff_r7[0xc] + 2;
      unaff_r7[0x10] = unaff_r7[0xc] + 0x14;
    }
    iVar3 = *(int *)(unaff_r4 + 0x38);
    unaff_r7[0x11] = iVar2;
    unaff_r7[0x4e] = iVar3;
    func_0x0c4c82a0();
    return;
  }
  return;
}


