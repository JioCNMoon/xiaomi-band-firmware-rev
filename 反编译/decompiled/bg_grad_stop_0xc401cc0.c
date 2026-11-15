/* bg_grad_stop @ 0xc401cc0 */

void bg_grad_stop(void)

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
  int unaff_r7;
  int *piVar13;
  
  piVar13 = (int *)(unaff_r7 * 8);
  if ((int)piVar13 < 0) {
    piVar13[7] = (uint)*(byte *)(unaff_r4 + 0x55);
    piVar13[5] = (uint)*(byte *)(unaff_r4 + 0x56);
    piVar13[6] = (uint)*(byte *)(unaff_r4 + 0x57);
    piVar13[8] = (uint)*(byte *)(unaff_r4 + 0x58);
  }
  else if (*(byte *)(unaff_r4 + 0x50) < 0xb) {
    piVar13[7] = (uint)*(byte *)(unaff_r4 + 0x59);
    piVar13[5] = (uint)*(byte *)(unaff_r4 + 0x5a);
    piVar13[6] = (uint)*(byte *)(unaff_r4 + 0x5b);
    piVar13[8] = (uint)*(byte *)(unaff_r4 + 0x5c);
  }
  else if (*(byte *)(unaff_r4 + 0x50) < 0x15) {
    piVar13[7] = (uint)*(byte *)(unaff_r4 + 0x5d);
    piVar13[5] = (uint)*(byte *)(unaff_r4 + 0x5e);
    piVar13[6] = (uint)*(byte *)(unaff_r4 + 0x5f);
    piVar13[8] = (uint)*(byte *)(unaff_r4 + 0x60);
  }
  else {
    piVar13[7] = (uint)*(byte *)(unaff_r4 + 0x61);
    piVar13[5] = (uint)*(byte *)(unaff_r4 + 0x62);
    piVar13[6] = (uint)*(byte *)(unaff_r4 + 99);
    piVar13[8] = (uint)*(byte *)(unaff_r4 + 100);
  }
  iVar7 = piVar13[9];
  func_0x0c4c82bc(iVar7);
  func_0x0c4c81fc();
  *(undefined1 *)(piVar13 + 0x88) = *(undefined1 *)(unaff_r4 + 0x54);
  piVar13[9] = iVar7;
  func_0x0c4c83a4();
  uVar1 = *(undefined1 *)(unaff_r4 + 0x50);
  iVar7 = func_0x0c4c949c();
  piVar13[0x47] = iVar7;
  iVar3 = func_0x0c4c949c();
  piVar13[0x47] = iVar3;
  iVar3 = func_0x0c4c949c();
  piVar13[4] = iVar3;
  piVar13[0x47] = iVar3;
  iVar3 = func_0x0c4c949c();
  piVar13[0x47] = iVar3;
  iVar4 = func_0x0c4c949c();
  piVar13[3] = iVar4;
  iVar11 = piVar13[0xd];
  iVar8 = piVar13[0xb];
  iVar12 = piVar13[3];
  iVar9 = piVar13[4];
  piVar13[0x47] = iVar12;
  iVar4 = func_0x0c4c9354(uVar1,3,100,5);
  func_0x0c4c82bc(piVar13[9]);
  func_0x0c4c81fc();
  piVar13[0x6a] = 0;
  *(char *)((int)piVar13 + 0x1ad) = (char)piVar13[7];
  *(char *)((int)piVar13 + 0x1ae) = (char)piVar13[5];
  *(char *)((int)piVar13 + 0x1af) = (char)piVar13[6];
  iVar6 = piVar13[0xb] + iVar9 + iVar12 + 1;
  *(char *)(piVar13 + 0x6b) = (char)piVar13[8];
  piVar13[0xf] = iVar6;
  piVar13[0x10] = piVar13[10] + iVar4 + iVar7 + iVar12;
  piVar13[0x11] = (((iVar11 - iVar8) - iVar9) - iVar3) + iVar12 * -2 + iVar6 + -1;
  piVar13[0xe] = piVar13[10] + iVar7 + iVar12;
  func_0x0c4c83a4();
  func_0x0c4c90ec(piVar13 + 0x12);
  func_0x0c4c8e74();
  bVar2 = *(byte *)(unaff_r4 + 0x65);
  uVar5 = bVar2 & 1;
  if ((bVar2 & 1) == 0) {
    *(short *)(piVar13 + 0x20) = (short)uVar5;
    *(char *)((int)piVar13 + 0x82) = (char)uVar5;
  }
  else {
    *(undefined2 *)(piVar13 + 0x20) = 0xffff;
    *(undefined1 *)((int)piVar13 + 0x82) = 0xff;
    if (*(int *)(unaff_r4 + 0x38) != 0) {
      iVar7 = piVar13[0x24] + 0x12;
      *piVar13 = *(int *)(unaff_r4 + 0x40);
      goto joined_r0x0c402050;
    }
  }
  iVar7 = 0;
joined_r0x0c402050:
  if ((int)((uint)bVar2 << 0x1e) < 0) {
    piVar10 = piVar13 + 0x2b;
    func_0x0c4c8b0c(piVar10,4,uRam0c4021b0,*(undefined1 *)(unaff_r4 + 0x50));
    func_0x0c4c8084(piVar13 + 0x47,piVar10,piVar13[0x1d],piVar13[0x24]);
    iVar3 = piVar13[10] + (piVar13[1] - piVar13[0x47]) / 2 + -2;
    piVar13[0x10] = piVar13[0x47] + iVar3;
    piVar13[0xe] = iVar3;
    iVar3 = piVar13[0xb] + (piVar13[2] - piVar13[0x48]) / 2;
    piVar13[0x11] = piVar13[0x48] + iVar3;
    piVar13[0x19] = (int)piVar10;
    piVar13[0xf] = iVar3;
    func_0x0c4c8edc();
  }
  func_0x0c4c830c(piVar13 + 0x2b);
  func_0x0c4c8e9c();
  piVar13[0x3b] = *(int *)(unaff_r4 + 0x3c) >> 1;
  piVar13[0x3c] = *(int *)(unaff_r4 + 0x40) >> 1;
  piVar13[0xe] = piVar13[10] + -2;
  piVar13[0xf] = piVar13[0xb] + -1;
  piVar13[0x11] = piVar13[0xd];
  piVar13[0x10] = piVar13[0xc];
  piVar13[0x32] = *(int *)(unaff_r4 + 0x34);
  func_0x0c4c82f4();
  if (0 < iVar7) {
    func_0x0c4c830c(piVar13 + 0x47);
    func_0x0c4c8e9c();
    piVar13[0x57] = *(int *)(unaff_r4 + 0x3c) >> 1;
    piVar13[0x58] = *(int *)(unaff_r4 + 0x40) >> 1;
    if ((int)((uint)*(byte *)(unaff_r4 + 0x65) << 0x1d) < 0) {
      iVar4 = *(int *)(unaff_r4 + 0x3c);
      iVar7 = *(int *)(unaff_r4 + 0x40);
      iVar3 = piVar13[10] + (piVar13[1] - iVar4) / 2;
      iVar6 = piVar13[0xb] + (piVar13[2] - iVar7) / 2;
      piVar13[0xf] = iVar6;
      piVar13[0x10] = iVar4 + iVar3;
      piVar13[0xe] = iVar3;
      iVar7 = iVar7 + iVar6;
    }
    else {
      iVar7 = piVar13[0xb] + (piVar13[2] - *piVar13) / 2;
      piVar13[0xf] = iVar7;
      iVar7 = iVar7 + *piVar13 + -1;
      piVar13[0xe] = piVar13[0xc] + 2;
      piVar13[0x10] = piVar13[0xc] + 0x14;
    }
    iVar3 = *(int *)(unaff_r4 + 0x38);
    piVar13[0x11] = iVar7;
    piVar13[0x4e] = iVar3;
    func_0x0c4c82f4();
    return;
  }
  return;
}

