// FUN_0c3c6b10 @ 0xc3c6b10  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3c6b10(undefined4 param_1)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_r4;
  int unaff_r5;
  undefined4 uVar6;
  int unaff_r7;
  undefined4 uVar7;
  int unaff_r9;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float fVar11;
  undefined8 unaff_d8;
  float fVar12;
  float unaff_s18;
  
  cVar2 = *(char *)(unaff_r9 + 0x2e);
  uVar10 = *(undefined4 *)(unaff_r9 + 0x1c);
  if (cVar2 != '\0') {
    cVar2 = '\x01';
  }
  uVar6 = *(undefined4 *)(unaff_r9 + 0x18);
  *(undefined2 *)(unaff_r7 + 0x4c) = *(undefined2 *)(unaff_r9 + 0x2c);
  uVar8 = *(undefined4 *)(unaff_r9 + 0x20);
  *(undefined4 *)(unaff_r7 + 0x50) = *(undefined4 *)(unaff_r4 + 0xcc);
  uVar9 = *(undefined4 *)(unaff_r9 + 0x24);
  uVar7 = *(undefined4 *)(unaff_r9 + 0x30);
  *(undefined1 *)(unaff_r7 + 0x54) = *(undefined1 *)(unaff_r4 + 0xd0);
  cVar1 = *(char *)(unaff_r4 + 0x188);
  *(undefined4 *)(unaff_r7 + 4) = uVar10;
  *(undefined4 *)(unaff_r7 + 0x30) = uVar10;
  *(undefined4 *)(unaff_r7 + 0x28) = param_1;
  *(char *)(unaff_r7 + 0x4e) = cVar2;
  *(undefined4 *)(unaff_r7 + 0x2c) = uVar6;
  *(undefined4 *)(unaff_r7 + 0x34) = uVar8;
  *(undefined4 *)(unaff_r7 + 0x38) = uVar9;
  *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
  if (cVar1 != '\0') {
    fVar11 = (float)unaff_d8 + *(float *)(unaff_r4 + 0x1ec);
    fVar12 = (float)((ulonglong)unaff_d8 >> 0x20) + *(float *)(unaff_r4 + 500);
    unaff_d8 = CONCAT44(fVar12,fVar11);
    unaff_s18 = unaff_s18 + *(float *)(unaff_r4 + 0x1f8);
    iVar5 = *(int *)(unaff_r4 + 0x1d0);
    *(float *)(unaff_r7 + 0x3c) = fVar11;
    *(float *)(unaff_r7 + 0x44) = fVar12;
    *(float *)(unaff_r7 + 0x48) = unaff_s18;
    *(int *)(unaff_r7 + 0x20) = unaff_r5 + iVar5;
  }
  uVar10 = *(undefined4 *)(unaff_r7 + 0x1c);
  uVar3 = *(undefined4 *)(unaff_r7 + 0x20);
  uVar4 = *(undefined4 *)(unaff_r7 + 0x24);
  *(undefined4 *)(unaff_r4 + 0x148) = *(undefined4 *)(unaff_r7 + 0x18);
  *(undefined4 *)(unaff_r4 + 0x14c) = uVar10;
  *(undefined4 *)(unaff_r4 + 0x150) = uVar3;
  *(undefined4 *)(unaff_r4 + 0x154) = uVar4;
  uVar10 = *(undefined4 *)(unaff_r7 + 0x2c);
  uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
  uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
  *(undefined4 *)(unaff_r4 + 0x158) = *(undefined4 *)(unaff_r7 + 0x28);
  *(undefined4 *)(unaff_r4 + 0x15c) = uVar10;
  *(undefined4 *)(unaff_r4 + 0x160) = uVar3;
  *(undefined4 *)(unaff_r4 + 0x164) = uVar4;
  uVar10 = *(undefined4 *)(unaff_r7 + 0x3c);
  uVar3 = *(undefined4 *)(unaff_r7 + 0x40);
  uVar4 = *(undefined4 *)(unaff_r7 + 0x44);
  *(undefined4 *)(unaff_r4 + 0x168) = *(undefined4 *)(unaff_r7 + 0x38);
  *(undefined4 *)(unaff_r4 + 0x16c) = uVar10;
  *(undefined4 *)(unaff_r4 + 0x170) = uVar3;
  *(undefined4 *)(unaff_r4 + 0x174) = uVar4;
  uVar10 = *(undefined4 *)(unaff_r7 + 0x4c);
  uVar3 = *(undefined4 *)(unaff_r7 + 0x50);
  uVar4 = *(undefined4 *)(unaff_r7 + 0x54);
  *(undefined4 *)(unaff_r4 + 0x178) = *(undefined4 *)(unaff_r7 + 0x48);
  *(undefined4 *)(unaff_r4 + 0x17c) = uVar10;
  *(undefined4 *)(unaff_r4 + 0x180) = uVar3;
  *(undefined4 *)(unaff_r4 + 0x184) = uVar4;
  *(undefined4 *)(unaff_r4 + 0x11c) = uVar7;
  *(int *)(unaff_r4 + 0x138) = (int)unaff_d8;
  *(undefined4 *)(unaff_r4 + 0x13c) = uVar6;
  FUN_0c67ddfc(uVar9);
  FUN_0c67ddfc(uVar8);
  FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 4));
  FUN_0c67ddfc(uVar7);
  FUN_0c67ddfc(unaff_s18);
  FUN_0c67ddfc((int)((ulonglong)unaff_d8 >> 0x20));
  FUN_0c67ddfc(uVar6);
  FUN_0c67ddfc((int)unaff_d8);
  FUN_0c130d20(6,0x2cb7c41c,0x2cb7bbbc);
  FUN_0c2297a0(*(undefined4 *)(unaff_r4 + 0x5c),unaff_r7 + 0x18,*(undefined2 *)(_FUN_0c3c6c88 + 4));
  return;
}


