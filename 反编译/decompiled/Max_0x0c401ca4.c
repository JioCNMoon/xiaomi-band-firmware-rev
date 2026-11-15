/* sensor_ppgq @ 0xc401ca4 */

void sensor_ppgq(int param_1,undefined4 param_2,uint param_3)

{
  undefined1 uVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int unaff_r4;
  uint unaff_r5;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int unaff_r7;
  int *piVar14;
  
  SIMDExpandImmediate(1,7,0xbc);
  bVar3 = (unaff_r5 & 0x40000000) == 0;
  if (bVar3) {
    *(char *)(param_1 + 0x5d) = (char)param_3;
    func_0x0c4c7b0c();
    return;
  }
  if (bVar3) {
    func_0x0c4c7b0c(0x10);
    return;
  }
  if (bVar3) {
code_r0x0c401d30:
    func_0x0c4c7b0c(0x10);
    return;
  }
  if (bVar3) {
    bRam0000006d = bRam0000006d & 0xfb | (byte)((param_3 & 1) << 2);
    iRam00000044 = unaff_r5 << 2;
    iRam00000048 = unaff_r4;
    iRam0000004c = unaff_r4;
    goto code_r0x0c401d30;
  }
  piVar14 = (int *)(unaff_r7 * 8);
  if ((int)piVar14 < 0) {
    piVar14[7] = (uint)*(byte *)(unaff_r4 + 0x55);
    piVar14[5] = (uint)*(byte *)(unaff_r4 + 0x56);
    piVar14[6] = (uint)*(byte *)(unaff_r4 + 0x57);
    piVar14[8] = (uint)*(byte *)(unaff_r4 + 0x58);
  }
  else if (*(byte *)(unaff_r4 + 0x50) < 0xb) {
    piVar14[7] = (uint)*(byte *)(unaff_r4 + 0x59);
    piVar14[5] = (uint)*(byte *)(unaff_r4 + 0x5a);
    piVar14[6] = (uint)*(byte *)(unaff_r4 + 0x5b);
    piVar14[8] = (uint)*(byte *)(unaff_r4 + 0x5c);
  }
  else if (*(byte *)(unaff_r4 + 0x50) < 0x15) {
    piVar14[7] = (uint)*(byte *)(unaff_r4 + 0x5d);
    piVar14[5] = (uint)*(byte *)(unaff_r4 + 0x5e);
    piVar14[6] = (uint)*(byte *)(unaff_r4 + 0x5f);
    piVar14[8] = (uint)*(byte *)(unaff_r4 + 0x60);
  }
  else {
    piVar14[7] = (uint)*(byte *)(unaff_r4 + 0x61);
    piVar14[5] = (uint)*(byte *)(unaff_r4 + 0x62);
    piVar14[6] = (uint)*(byte *)(unaff_r4 + 99);
    piVar14[8] = (uint)*(byte *)(unaff_r4 + 100);
  }
  iVar8 = piVar14[9];
  func_0x0c4c82bc(iVar8);
  func_0x0c4c81fc();
  *(undefined1 *)(piVar14 + 0x88) = *(undefined1 *)(unaff_r4 + 0x54);
  piVar14[9] = iVar8;
  func_0x0c4c83a4();
  uVar1 = *(undefined1 *)(unaff_r4 + 0x50);
  iVar8 = func_0x0c4c949c();
  piVar14[0x47] = iVar8;
  iVar4 = func_0x0c4c949c();
  piVar14[0x47] = iVar4;
  iVar4 = func_0x0c4c949c();
  piVar14[4] = iVar4;
  piVar14[0x47] = iVar4;
  iVar4 = func_0x0c4c949c();
  piVar14[0x47] = iVar4;
  iVar5 = func_0x0c4c949c();
  piVar14[3] = iVar5;
  iVar12 = piVar14[0xd];
  iVar9 = piVar14[0xb];
  iVar13 = piVar14[3];
  iVar10 = piVar14[4];
  piVar14[0x47] = iVar13;
  iVar5 = func_0x0c4c9354(uVar1,3,100,5);
  func_0x0c4c82bc(piVar14[9]);
  func_0x0c4c81fc();
  piVar14[0x6a] = 0;
  *(char *)((int)piVar14 + 0x1ad) = (char)piVar14[7];
  *(char *)((int)piVar14 + 0x1ae) = (char)piVar14[5];
  *(char *)((int)piVar14 + 0x1af) = (char)piVar14[6];
  iVar7 = piVar14[0xb] + iVar10 + iVar13 + 1;
  *(char *)(piVar14 + 0x6b) = (char)piVar14[8];
  piVar14[0xf] = iVar7;
  piVar14[0x10] = piVar14[10] + iVar5 + iVar8 + iVar13;
  piVar14[0x11] = (((iVar12 - iVar9) - iVar10) - iVar4) + iVar13 * -2 + iVar7 + -1;
  piVar14[0xe] = piVar14[10] + iVar8 + iVar13;
  func_0x0c4c83a4();
  func_0x0c4c90ec(piVar14 + 0x12);
  func_0x0c4c8e74();
  bVar2 = *(byte *)(unaff_r4 + 0x65);
  uVar6 = bVar2 & 1;
  if ((bVar2 & 1) == 0) {
    *(short *)(piVar14 + 0x20) = (short)uVar6;
    *(char *)((int)piVar14 + 0x82) = (char)uVar6;
  }
  else {
    *(undefined2 *)(piVar14 + 0x20) = 0xffff;
    *(undefined1 *)((int)piVar14 + 0x82) = 0xff;
    if (*(int *)(unaff_r4 + 0x38) != 0) {
      iVar8 = piVar14[0x24] + 0x12;
      *piVar14 = *(int *)(unaff_r4 + 0x40);
      goto joined_r0x0c402050;
    }
  }
  iVar8 = 0;
joined_r0x0c402050:
  if ((int)((uint)bVar2 << 0x1e) < 0) {
    piVar11 = piVar14 + 0x2b;
    func_0x0c4c8b0c(piVar11,4,uRam0c4021b0,*(undefined1 *)(unaff_r4 + 0x50));
    func_0x0c4c8084(piVar14 + 0x47,piVar11,piVar14[0x1d],piVar14[0x24]);
    iVar4 = piVar14[10] + (piVar14[1] - piVar14[0x47]) / 2 + -2;
    piVar14[0x10] = piVar14[0x47] + iVar4;
    piVar14[0xe] = iVar4;
    iVar4 = piVar14[0xb] + (piVar14[2] - piVar14[0x48]) / 2;
    piVar14[0x11] = piVar14[0x48] + iVar4;
    piVar14[0x19] = (int)piVar11;
    piVar14[0xf] = iVar4;
    func_0x0c4c8edc();
  }
  func_0x0c4c830c(piVar14 + 0x2b);
  func_0x0c4c8e9c();
  piVar14[0x3b] = *(int *)(unaff_r4 + 0x3c) >> 1;
  piVar14[0x3c] = *(int *)(unaff_r4 + 0x40) >> 1;
  piVar14[0xe] = piVar14[10] + -2;
  piVar14[0xf] = piVar14[0xb] + -1;
  piVar14[0x11] = piVar14[0xd];
  piVar14[0x10] = piVar14[0xc];
  piVar14[0x32] = *(int *)(unaff_r4 + 0x34);
  func_0x0c4c82f4();
  if (iVar8 < 1) {
    return;
  }
  func_0x0c4c830c(piVar14 + 0x47);
  func_0x0c4c8e9c();
  piVar14[0x57] = *(int *)(unaff_r4 + 0x3c) >> 1;
  piVar14[0x58] = *(int *)(unaff_r4 + 0x40) >> 1;
  if ((int)((uint)*(byte *)(unaff_r4 + 0x65) << 0x1d) < 0) {
    iVar5 = *(int *)(unaff_r4 + 0x3c);
    iVar8 = *(int *)(unaff_r4 + 0x40);
    iVar4 = piVar14[10] + (piVar14[1] - iVar5) / 2;
    iVar7 = piVar14[0xb] + (piVar14[2] - iVar8) / 2;
    piVar14[0xf] = iVar7;
    piVar14[0x10] = iVar5 + iVar4;
    piVar14[0xe] = iVar4;
    iVar8 = iVar8 + iVar7;
  }
  else {
    iVar8 = piVar14[0xb] + (piVar14[2] - *piVar14) / 2;
    piVar14[0xf] = iVar8;
    iVar8 = iVar8 + *piVar14 + -1;
    piVar14[0xe] = piVar14[0xc] + 2;
    piVar14[0x10] = piVar14[0xc] + 0x14;
  }
  iVar4 = *(int *)(unaff_r4 + 0x38);
  piVar14[0x11] = iVar8;
  piVar14[0x4e] = iVar4;
  func_0x0c4c82f4();
  return;
}

