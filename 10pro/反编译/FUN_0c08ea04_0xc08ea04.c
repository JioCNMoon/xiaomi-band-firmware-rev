// FUN_0c08ea04 @ 0xc08ea04  (thumb)

void FUN_0c08ea04(uint param_1)

{
  undefined2 uVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int unaff_r4;
  int iVar6;
  int iVar7;
  int unaff_r6;
  int iVar8;
  int unaff_r7;
  uint uVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  
  uVar3 = FUN_0c0a77b0(unaff_r7 + 0x28);
  iVar8 = unaff_r6 + 1;
  if (uVar3 < param_1) {
    param_1 = FUN_0c0a77b0(unaff_r7 + 0x28);
  }
  iVar4 = FUN_0c0adaa8(param_1);
  iVar6 = *(int *)(unaff_r7 + 0x34);
  *(undefined4 *)(unaff_r7 + 0x34) = *(undefined4 *)(unaff_r7 + 0x2c);
  FUN_0c0ada24(iVar4,0xff,param_1);
  FUN_0c0ada24(unaff_r7 + 0x4c,0,0x2c);
  iVar10 = *(int *)(unaff_r7 + 0x2c);
  uVar1 = *(undefined2 *)(unaff_r4 + 0x2c);
  uVar2 = *(undefined1 *)(unaff_r4 + 0x2e);
  *(int *)(unaff_r7 + 0x4c) = unaff_r7 + 0x28;
  *(int *)(unaff_r7 + 0x6c) = unaff_r7 + 0x28;
  *(undefined1 *)(unaff_r7 + 0x60) = *(undefined1 *)(unaff_r4 + 0x3c);
  *(int *)(unaff_r7 + 100) = iVar4;
  *(undefined2 *)(unaff_r7 + 0x61) = uVar1;
  *(undefined1 *)(unaff_r7 + 99) = uVar2;
  if (iVar10 <= iVar6) {
    *(int *)(unaff_r7 + 0x10) = unaff_r4;
    iVar7 = 0;
    do {
      iVar5 = FUN_0c08fa90(unaff_r7 + 0x38,iVar4 + iVar7,*(undefined4 *)(unaff_r7 + 0x28),iVar10);
      *(char *)(unaff_r7 + 0x68) = (char)iVar5;
      if (iVar5 == 0) {
        FUN_0c0ada24(iVar4 + iVar7,0,iVar8);
        if (param_1 <= (uint)(iVar7 + iVar8 * 2)) goto LAB_0c08eab6;
LAB_0c08ea7a:
        iVar7 = iVar7 + iVar8;
        *(int *)(unaff_r7 + 0x34) = *(int *)(unaff_r7 + 0x34) + 1;
      }
      else {
        if ((uint)(iVar7 + iVar8 * 2) < param_1) goto LAB_0c08ea7a;
LAB_0c08eab6:
        *(undefined1 *)(unaff_r7 + 0x68) = 2;
        FUN_0c085310(*(undefined4 *)(unaff_r7 + 0x14),unaff_r7 + 0x4c);
        iVar7 = *(int *)(unaff_r7 + 0x34) + 1;
        *(int *)(unaff_r7 + 0x2c) = iVar7;
        *(int *)(unaff_r7 + 0x34) = iVar7;
        FUN_0c0ada24(iVar4,0xff,param_1);
        iVar7 = 0;
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 <= iVar6);
    unaff_r4 = *(int *)(unaff_r7 + 0x10);
    iVar10 = *(int *)(unaff_r7 + 0x2c);
  }
  if (*(int *)(unaff_r7 + 0x34) != iVar10) {
    *(int *)(unaff_r7 + 0x34) = *(int *)(unaff_r7 + 0x34) + -1;
    *(undefined1 *)(unaff_r7 + 0x68) = 2;
    FUN_0c085310(*(undefined4 *)(unaff_r7 + 0x14),unaff_r7 + 0x4c);
  }
  FUN_0c0adae4(iVar4);
  FUN_0c08faf0(unaff_r7 + 0x78);
  FUN_0c08faf0(unaff_r7 + 0xb0);
  uVar3 = (uint)*(byte *)(unaff_r4 + 0x3d);
  if (-1 < (int)(uVar3 << 0x1b)) {
    FUN_0c08faf0(unaff_r7 + 0xe8);
    FUN_0c08faf0(unaff_r7 + 0x120);
    uVar3 = (uint)*(byte *)(unaff_r4 + 0x3d);
  }
  if ((uVar3 & 0xc) != 0) {
    iVar8 = unaff_r7 + 0x120;
    FUN_0c0817cc(iVar8);
    uVar3 = *(uint *)(unaff_r4 + 0x30);
    uVar1 = *(undefined2 *)(unaff_r4 + 0x2c);
    *(undefined4 *)(unaff_r7 + 0x13c) = 0x7fff;
    *(undefined2 *)(unaff_r7 + 0x141) = uVar1;
    iVar4 = (int)uVar3 >> 1;
    *(undefined1 *)(unaff_r7 + 0x140) = *(undefined1 *)(unaff_r4 + 0x3c);
    uVar9 = ~uVar3 & 1;
    *(undefined1 *)(unaff_r7 + 0x143) = *(undefined1 *)(unaff_r4 + 0x2e);
    uVar3 = (uint)*(byte *)(unaff_r4 + 0x3d);
    if ((int)(uVar3 << 0x1d) < 0) {
      fVar11 = *(float *)(unaff_r4 + 0x1c);
      fVar12 = *(float *)(unaff_r4 + 0x20);
      *(int *)(unaff_r7 + 0xe8) = (int)fVar11 - iVar4;
      *(int *)(unaff_r7 + 0xec) = (int)fVar12 - iVar4;
      *(uint *)(unaff_r7 + 0xf4) = ((int)fVar12 + iVar4) - uVar9;
      *(uint *)(unaff_r7 + 0xf0) = ((int)fVar11 + iVar4) - uVar9;
      FUN_0c08d228(*(undefined4 *)(unaff_r7 + 0x14),iVar8,unaff_r7 + 0xe8);
      uVar3 = (uint)*(byte *)(unaff_r4 + 0x3d);
    }
    if ((int)(uVar3 << 0x1c) < 0) {
      fVar11 = *(float *)(unaff_r4 + 0x24);
      fVar12 = *(float *)(unaff_r4 + 0x28);
      *(int *)(unaff_r7 + 0xe8) = (int)fVar11 - iVar4;
      *(uint *)(unaff_r7 + 0xf0) = ((int)fVar11 + iVar4) - uVar9;
      *(int *)(unaff_r7 + 0xec) = (int)fVar12 - iVar4;
      *(uint *)(unaff_r7 + 0xf4) = ((int)fVar12 + iVar4) - uVar9;
      FUN_0c08d228(*(undefined4 *)(unaff_r7 + 0x14),iVar8,unaff_r7 + 0xe8);
    }
  }
  return;
}


