/* sensor_prox @ 0xc401cc2 */

void sensor_prox(void)

{
  undefined1 uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int unaff_r4;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int *unaff_r7;
  char in_NG;
  
  if (in_NG == '\0') {
    if (*(byte *)(unaff_r4 + 0x50) < 0xb) {
      unaff_r7[7] = (uint)*(byte *)(unaff_r4 + 0x59);
      unaff_r7[5] = (uint)*(byte *)(unaff_r4 + 0x5a);
      unaff_r7[6] = (uint)*(byte *)(unaff_r4 + 0x5b);
      unaff_r7[8] = (uint)*(byte *)(unaff_r4 + 0x5c);
    }
    else if (*(byte *)(unaff_r4 + 0x50) < 0x15) {
      unaff_r7[7] = (uint)*(byte *)(unaff_r4 + 0x5d);
      unaff_r7[5] = (uint)*(byte *)(unaff_r4 + 0x5e);
      unaff_r7[6] = (uint)*(byte *)(unaff_r4 + 0x5f);
      unaff_r7[8] = (uint)*(byte *)(unaff_r4 + 0x60);
    }
    else {
      unaff_r7[7] = (uint)*(byte *)(unaff_r4 + 0x61);
      unaff_r7[5] = (uint)*(byte *)(unaff_r4 + 0x62);
      unaff_r7[6] = (uint)*(byte *)(unaff_r4 + 99);
      unaff_r7[8] = (uint)*(byte *)(unaff_r4 + 100);
    }
  }
  else {
    unaff_r7[7] = (uint)*(byte *)(unaff_r4 + 0x55);
    unaff_r7[5] = (uint)*(byte *)(unaff_r4 + 0x56);
    unaff_r7[6] = (uint)*(byte *)(unaff_r4 + 0x57);
    unaff_r7[8] = (uint)*(byte *)(unaff_r4 + 0x58);
  }
  iVar7 = unaff_r7[9];
  func_0x0c4c82bc(iVar7);
  func_0x0c4c81fc();
  *(undefined1 *)(unaff_r7 + 0x88) = *(undefined1 *)(unaff_r4 + 0x54);
  unaff_r7[9] = iVar7;
  func_0x0c4c83a4();
  uVar1 = *(undefined1 *)(unaff_r4 + 0x50);
  iVar7 = func_0x0c4c949c();
  unaff_r7[0x47] = iVar7;
  iVar3 = func_0x0c4c949c();
  unaff_r7[0x47] = iVar3;
  iVar3 = func_0x0c4c949c();
  unaff_r7[4] = iVar3;
  unaff_r7[0x47] = iVar3;
  iVar3 = func_0x0c4c949c();
  unaff_r7[0x47] = iVar3;
  iVar4 = func_0x0c4c949c();
  unaff_r7[3] = iVar4;
  iVar11 = unaff_r7[0xd];
  iVar8 = unaff_r7[0xb];
  iVar12 = unaff_r7[3];
  iVar9 = unaff_r7[4];
  unaff_r7[0x47] = iVar12;
  iVar4 = func_0x0c4c9354(uVar1,3,100,5);
  func_0x0c4c82bc(unaff_r7[9]);
  func_0x0c4c81fc();
  unaff_r7[0x6a] = 0;
  *(char *)((int)unaff_r7 + 0x1ad) = (char)unaff_r7[7];
  *(char *)((int)unaff_r7 + 0x1ae) = (char)unaff_r7[5];
  *(char *)((int)unaff_r7 + 0x1af) = (char)unaff_r7[6];
  iVar6 = unaff_r7[0xb] + iVar9 + iVar12 + 1;
  *(char *)(unaff_r7 + 0x6b) = (char)unaff_r7[8];
  unaff_r7[0xf] = iVar6;
  unaff_r7[0x10] = unaff_r7[10] + iVar4 + iVar7 + iVar12;
  unaff_r7[0x11] = (((iVar11 - iVar8) - iVar9) - iVar3) + iVar12 * -2 + iVar6 + -1;
  unaff_r7[0xe] = unaff_r7[10] + iVar7 + iVar12;
  func_0x0c4c83a4();
  func_0x0c4c90ec(unaff_r7 + 0x12);
  func_0x0c4c8e74();
  bVar2 = *(byte *)(unaff_r4 + 0x65);
  uVar5 = bVar2 & 1;
  if ((bVar2 & 1) == 0) {
    *(short *)(unaff_r7 + 0x20) = (short)uVar5;
    *(char *)((int)unaff_r7 + 0x82) = (char)uVar5;
  }
  else {
    *(undefined2 *)(unaff_r7 + 0x20) = 0xffff;
    *(undefined1 *)((int)unaff_r7 + 0x82) = 0xff;
    if (*(int *)(unaff_r4 + 0x38) != 0) {
      iVar7 = unaff_r7[0x24] + 0x12;
      *unaff_r7 = *(int *)(unaff_r4 + 0x40);
      goto joined_r0x0c402050;
    }
  }
  iVar7 = 0;
joined_r0x0c402050:
  if ((int)((uint)bVar2 << 0x1e) < 0) {
    piVar10 = unaff_r7 + 0x2b;
    func_0x0c4c8b0c(piVar10,4,uRam0c4021b0,*(undefined1 *)(unaff_r4 + 0x50));
    func_0x0c4c8084(unaff_r7 + 0x47,piVar10,unaff_r7[0x1d],unaff_r7[0x24]);
    iVar3 = unaff_r7[10] + (unaff_r7[1] - unaff_r7[0x47]) / 2 + -2;
    unaff_r7[0x10] = unaff_r7[0x47] + iVar3;
    unaff_r7[0xe] = iVar3;
    iVar3 = unaff_r7[0xb] + (unaff_r7[2] - unaff_r7[0x48]) / 2;
    unaff_r7[0x11] = unaff_r7[0x48] + iVar3;
    unaff_r7[0x19] = (int)piVar10;
    unaff_r7[0xf] = iVar3;
    func_0x0c4c8edc();
  }
  func_0x0c4c830c(unaff_r7 + 0x2b);
  func_0x0c4c8e9c();
  unaff_r7[0x3b] = *(int *)(unaff_r4 + 0x3c) >> 1;
  unaff_r7[0x3c] = *(int *)(unaff_r4 + 0x40) >> 1;
  unaff_r7[0xe] = unaff_r7[10] + -2;
  unaff_r7[0xf] = unaff_r7[0xb] + -1;
  unaff_r7[0x11] = unaff_r7[0xd];
  unaff_r7[0x10] = unaff_r7[0xc];
  unaff_r7[0x32] = *(int *)(unaff_r4 + 0x34);
  func_0x0c4c82f4();
  if (0 < iVar7) {
    func_0x0c4c830c(unaff_r7 + 0x47);
    func_0x0c4c8e9c();
    unaff_r7[0x57] = *(int *)(unaff_r4 + 0x3c) >> 1;
    unaff_r7[0x58] = *(int *)(unaff_r4 + 0x40) >> 1;
    if ((int)((uint)*(byte *)(unaff_r4 + 0x65) << 0x1d) < 0) {
      iVar4 = *(int *)(unaff_r4 + 0x3c);
      iVar7 = *(int *)(unaff_r4 + 0x40);
      iVar3 = unaff_r7[10] + (unaff_r7[1] - iVar4) / 2;
      iVar6 = unaff_r7[0xb] + (unaff_r7[2] - iVar7) / 2;
      unaff_r7[0xf] = iVar6;
      unaff_r7[0x10] = iVar4 + iVar3;
      unaff_r7[0xe] = iVar3;
      iVar7 = iVar7 + iVar6;
    }
    else {
      iVar7 = unaff_r7[0xb] + (unaff_r7[2] - *unaff_r7) / 2;
      unaff_r7[0xf] = iVar7;
      iVar7 = iVar7 + *unaff_r7 + -1;
      unaff_r7[0xe] = unaff_r7[0xc] + 2;
      unaff_r7[0x10] = unaff_r7[0xc] + 0x14;
    }
    iVar3 = *(int *)(unaff_r4 + 0x38);
    unaff_r7[0x11] = iVar7;
    unaff_r7[0x4e] = iVar3;
    func_0x0c4c82f4();
    return;
  }
  return;
}

