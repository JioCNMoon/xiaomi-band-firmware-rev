// FUN_0c08e9c6 @ 0xc08e9c6  (thumb)

void FUN_0c08e9c6(void)

{
  undefined2 uVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int unaff_r4;
  int iVar7;
  int iVar8;
  int iVar9;
  int unaff_r7;
  int iVar10;
  float fVar11;
  float fVar12;
  
  FUN_0c08fb60(unaff_r7 + 0x78);
  FUN_0c08fb60(unaff_r7 + 0xb0);
  if (-1 < (int)((uint)*(byte *)(unaff_r4 + 0x3d) << 0x1b)) {
    FUN_0c08fb60(unaff_r7 + 0xe8);
    FUN_0c08fb60(unaff_r7 + 0x120);
    *(int *)(unaff_r7 + 0x40) = unaff_r7 + 0xe8;
    *(int *)(unaff_r7 + 0x44) = unaff_r7 + 0x120;
  }
  iVar6 = *(int *)(unaff_r7 + 0x28);
  iVar9 = *(int *)(unaff_r7 + 0x30);
  func_0x0c0c7858();
  uVar3 = FUN_0c07cd04();
  uVar4 = FUN_0c0a77b0(unaff_r7 + 0x28);
  iVar6 = (iVar9 - iVar6) + 1;
  if (uVar4 < uVar3) {
    uVar3 = FUN_0c0a77b0(unaff_r7 + 0x28);
  }
  iVar9 = FUN_0c0adaa8(uVar3);
  iVar7 = *(int *)(unaff_r7 + 0x34);
  *(undefined4 *)(unaff_r7 + 0x34) = *(undefined4 *)(unaff_r7 + 0x2c);
  FUN_0c0ada24(iVar9,0xff,uVar3);
  FUN_0c0ada24(unaff_r7 + 0x4c,0,0x2c);
  iVar10 = *(int *)(unaff_r7 + 0x2c);
  uVar1 = *(undefined2 *)(unaff_r4 + 0x2c);
  uVar2 = *(undefined1 *)(unaff_r4 + 0x2e);
  *(int *)(unaff_r7 + 0x4c) = unaff_r7 + 0x28;
  *(int *)(unaff_r7 + 0x6c) = unaff_r7 + 0x28;
  *(undefined1 *)(unaff_r7 + 0x60) = *(undefined1 *)(unaff_r4 + 0x3c);
  *(int *)(unaff_r7 + 100) = iVar9;
  *(undefined2 *)(unaff_r7 + 0x61) = uVar1;
  *(undefined1 *)(unaff_r7 + 99) = uVar2;
  if (iVar10 <= iVar7) {
    *(int *)(unaff_r7 + 0x10) = unaff_r4;
    iVar8 = 0;
    do {
      iVar5 = FUN_0c08fa90(unaff_r7 + 0x38,iVar9 + iVar8,*(undefined4 *)(unaff_r7 + 0x28),iVar10);
      *(char *)(unaff_r7 + 0x68) = (char)iVar5;
      if (iVar5 == 0) {
        FUN_0c0ada24(iVar9 + iVar8,0,iVar6);
        if (uVar3 <= (uint)(iVar8 + iVar6 * 2)) goto LAB_0c08eab6;
LAB_0c08ea7a:
        iVar8 = iVar8 + iVar6;
        *(int *)(unaff_r7 + 0x34) = *(int *)(unaff_r7 + 0x34) + 1;
      }
      else {
        if ((uint)(iVar8 + iVar6 * 2) < uVar3) goto LAB_0c08ea7a;
LAB_0c08eab6:
        *(undefined1 *)(unaff_r7 + 0x68) = 2;
        FUN_0c085310(*(undefined4 *)(unaff_r7 + 0x14),unaff_r7 + 0x4c);
        iVar8 = *(int *)(unaff_r7 + 0x34) + 1;
        *(int *)(unaff_r7 + 0x2c) = iVar8;
        *(int *)(unaff_r7 + 0x34) = iVar8;
        FUN_0c0ada24(iVar9,0xff,uVar3);
        iVar8 = 0;
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 <= iVar7);
    unaff_r4 = *(int *)(unaff_r7 + 0x10);
    iVar10 = *(int *)(unaff_r7 + 0x2c);
  }
  if (*(int *)(unaff_r7 + 0x34) != iVar10) {
    *(int *)(unaff_r7 + 0x34) = *(int *)(unaff_r7 + 0x34) + -1;
    *(undefined1 *)(unaff_r7 + 0x68) = 2;
    FUN_0c085310(*(undefined4 *)(unaff_r7 + 0x14),unaff_r7 + 0x4c);
  }
  FUN_0c0adae4(iVar9);
  FUN_0c08faf0(unaff_r7 + 0x78);
  FUN_0c08faf0(unaff_r7 + 0xb0);
  uVar3 = (uint)*(byte *)(unaff_r4 + 0x3d);
  if (-1 < (int)(uVar3 << 0x1b)) {
    FUN_0c08faf0(unaff_r7 + 0xe8);
    FUN_0c08faf0(unaff_r7 + 0x120);
    uVar3 = (uint)*(byte *)(unaff_r4 + 0x3d);
  }
  if ((uVar3 & 0xc) != 0) {
    iVar6 = unaff_r7 + 0x120;
    FUN_0c0817cc(iVar6);
    uVar3 = *(uint *)(unaff_r4 + 0x30);
    uVar1 = *(undefined2 *)(unaff_r4 + 0x2c);
    *(undefined4 *)(unaff_r7 + 0x13c) = 0x7fff;
    *(undefined2 *)(unaff_r7 + 0x141) = uVar1;
    iVar9 = (int)uVar3 >> 1;
    *(undefined1 *)(unaff_r7 + 0x140) = *(undefined1 *)(unaff_r4 + 0x3c);
    uVar4 = ~uVar3 & 1;
    *(undefined1 *)(unaff_r7 + 0x143) = *(undefined1 *)(unaff_r4 + 0x2e);
    uVar3 = (uint)*(byte *)(unaff_r4 + 0x3d);
    if ((int)(uVar3 << 0x1d) < 0) {
      fVar11 = *(float *)(unaff_r4 + 0x1c);
      fVar12 = *(float *)(unaff_r4 + 0x20);
      *(int *)(unaff_r7 + 0xe8) = (int)fVar11 - iVar9;
      *(int *)(unaff_r7 + 0xec) = (int)fVar12 - iVar9;
      *(uint *)(unaff_r7 + 0xf4) = ((int)fVar12 + iVar9) - uVar4;
      *(uint *)(unaff_r7 + 0xf0) = ((int)fVar11 + iVar9) - uVar4;
      FUN_0c08d228(*(undefined4 *)(unaff_r7 + 0x14),iVar6,unaff_r7 + 0xe8);
      uVar3 = (uint)*(byte *)(unaff_r4 + 0x3d);
    }
    if ((int)(uVar3 << 0x1c) < 0) {
      fVar11 = *(float *)(unaff_r4 + 0x24);
      fVar12 = *(float *)(unaff_r4 + 0x28);
      *(int *)(unaff_r7 + 0xe8) = (int)fVar11 - iVar9;
      *(uint *)(unaff_r7 + 0xf0) = ((int)fVar11 + iVar9) - uVar4;
      *(int *)(unaff_r7 + 0xec) = (int)fVar12 - iVar9;
      *(uint *)(unaff_r7 + 0xf4) = ((int)fVar12 + iVar9) - uVar4;
      FUN_0c08d228(*(undefined4 *)(unaff_r7 + 0x14),iVar6,unaff_r7 + 0xe8);
    }
  }
  return;
}


