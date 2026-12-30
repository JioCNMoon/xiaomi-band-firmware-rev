// FUN_0c662b38 @ 0xc662b38  (thumb)

void FUN_0c662b38(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  short sVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int *unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  uint uVar10;
  int unaff_r7;
  int in_r12;
  uint uVar11;
  
  uVar8 = param_3 & ~param_4;
  uVar5 = param_3 & (unaff_r6 | 0x8700000);
  if (in_r12 == param_1) {
    param_3 = param_3 & 0x2000000;
  }
  if (in_r12 == param_1) {
    uVar5 = uVar5 | param_3;
  }
  uVar5 = uVar8 & 0xffff | uVar5;
  unaff_r4[0x1f] = uVar5;
  uVar5 = unaff_r5 | uVar5;
  uVar8 = (uint)bRam20127c09;
  if (-1 < (int)(uVar8 << 0x1f)) {
    uVar5 = uVar5 & 0xfffbffff;
  }
  if (-1 < (int)(uVar8 << 0x1e)) {
    uVar5 = uVar5 & 0xffefffff;
  }
  if (-1 < (int)(uVar8 << 0x1d)) {
    uVar5 = uVar5 & 0xffdfffff;
  }
  uVar8 = uVar5;
  if (*unaff_r4 << 0x13 < 0) {
    uVar8 = uVar5 & 0xffff;
  }
  if (*unaff_r4 << 0x12 < 0) {
    uVar3 = 0;
    uVar9 = uVar8 & 0xf3b7e7b7;
    uVar7 = uVar8 & 0x2007;
    uVar11 = 0;
    uVar8 = uVar3;
    if (uVar7 == 0) goto LAB_0c662cec;
LAB_0c662b98:
    uVar6 = 2;
    *(undefined1 *)(unaff_r7 + 4) = 0;
    *(undefined1 *)(unaff_r7 + 5) = *puRam200e09c0;
    uVar7 = 2;
    uVar10 = 1;
    uVar11 = uVar8;
  }
  else {
    uVar7 = uVar8 & 0x200f;
    uVar11 = uVar8 & 0x800;
    uVar3 = uVar8 & 0x1000;
    uVar9 = uVar8;
    uVar8 = uVar11;
    if (uVar7 != 0) goto LAB_0c662b98;
LAB_0c662cec:
    uVar6 = 1;
    uVar10 = uVar7;
  }
  puVar2 = puRam200e09c0;
  if ((uVar9 & 0x10) != 0) {
    *(undefined1 *)(unaff_r7 + 4 + uVar7) = 1;
    *(undefined1 *)(unaff_r7 + 4 + uVar7 + 1) = puVar2[1];
    uVar10 = uVar6;
  }
  puVar2 = puRam200e09c0;
  if ((uVar9 & 0x60) != 0) {
    sVar1 = (short)uVar10;
    *(undefined1 *)(unaff_r7 + 4 + sVar1 * 2) = 2;
    uVar10 = uVar10 + 1 & 0xff;
    *(undefined1 *)(unaff_r7 + 4 + sVar1 * 2 + 1) = puVar2[2];
  }
  puVar2 = puRam200e09c0;
  if (uVar11 != 0) {
    sVar1 = (short)uVar10;
    *(undefined1 *)(unaff_r7 + 4 + sVar1 * 2) = 3;
    uVar10 = uVar10 + 1 & 0xff;
    *(undefined1 *)(unaff_r7 + 4 + sVar1 * 2 + 1) = puVar2[6];
  }
  if (uVar3 != 0) {
    sVar1 = (short)uVar10;
    *(undefined1 *)(unaff_r7 + 4 + sVar1 * 2) = 5;
    uVar10 = uVar10 + 1 & 0xff;
    *(undefined1 *)(unaff_r7 + 4 + sVar1 * 2 + 1) = puRam200e09c0[7];
  }
  if ((uVar9 & 0xf0000) == 0) {
    if ((uVar9 & 0x100000) != 0) goto LAB_0c662c5c;
    if ((uVar9 & 0x600000) != 0) goto LAB_0c662c74;
    if (uVar10 == 0) {
      if ((int)((uint)*(ushort *)((int)unaff_r4 + 0x4a) << 0x1b) < 0) {
        *(ushort *)((int)unaff_r4 + 0x4a) = *(ushort *)((int)unaff_r4 + 0x4a) & 0xffef;
        *(undefined1 *)(unaff_r7 + 0x24) = 0;
        FUN_0c661dc4(0x1e,unaff_r7 + 0x24);
      }
      goto LAB_0c662cb8;
    }
  }
  else {
    sVar1 = (short)uVar10;
    uVar10 = uVar10 + 1 & 0xff;
    *(undefined2 *)(unaff_r7 + sVar1 * 2 + 4) = 0x180;
    if ((uVar9 & 0x100000) != 0) {
LAB_0c662c5c:
      sVar1 = (short)uVar10;
      uVar10 = uVar10 + 1 & 0xff;
      *(undefined2 *)(unaff_r7 + sVar1 * 2 + 4) = 0x181;
    }
    if ((uVar9 & 0x600000) != 0) {
LAB_0c662c74:
      sVar1 = (short)uVar10;
      uVar10 = uVar10 + 1 & 0xff;
      *(undefined2 *)(unaff_r7 + sVar1 * 2 + 4) = 0x182;
    }
  }
  iVar4 = (**(code **)(iRam201287f8 + 0x34))();
  if (iVar4 == 1) {
    *(short *)(unaff_r7 + 0x26) = (short)unaff_r4[0x12];
    *(undefined2 *)(unaff_r7 + 0x24) = 0x200;
    FUN_0c66c990(4,unaff_r7 + 0x24);
  }
  unaff_r4[0x49] = uVar5;
  FUN_0c66cd88(uVar10,unaff_r7 + 4,&UNK_0c722951);
  *(ushort *)((int)unaff_r4 + 0x4a) = *(ushort *)((int)unaff_r4 + 0x4a) | 0x20;
  FUN_0c66ce8c(&UNK_0c722a05);
LAB_0c662cb8:
  *(undefined1 *)(unaff_r4 + 0x14) = 0xff;
  *(undefined2 *)((int)unaff_r4 + 0x52) = 0xffff;
  return;
}


