// FUN_0c4170b0 @ 0xc4170b0  (thumb)

void FUN_0c4170b0(void)

{
  bool bVar1;
  float fVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined1 uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined2 *unaff_r4;
  undefined4 *unaff_r5;
  undefined2 unaff_r6;
  float unaff_s16;
  undefined8 uVar10;
  
  uVar3 = *(undefined4 *)(unaff_r4 + 0x5a);
  uVar5 = *(undefined4 *)(unaff_r4 + 0x5c);
  uVar8 = *(undefined4 *)(unaff_r4 + 0x5e);
  *unaff_r5 = *(undefined4 *)(unaff_r4 + 0x58);
  unaff_r5[1] = uVar3;
  unaff_r5[2] = uVar5;
  unaff_r5[3] = uVar8;
  unaff_r4[0x59] = unaff_r6;
  fVar2 = (float)FUN_0c4868f8(*(undefined4 *)(unaff_r4 + 4),*(undefined4 *)(unaff_r4 + 6));
  uVar10 = FUN_0c486ad4(fVar2 - 120.0);
  uVar4 = (uint)((ulonglong)uVar10 >> 0x20);
  uVar9 = *(uint *)(unaff_r4 + 0x5c) + 0x9c4;
  uVar6 = *(int *)(unaff_r4 + 0x5e) + (uint)(0xfffff63b < *(uint *)(unaff_r4 + 0x5c));
  bVar1 = (uint)(uVar9 <= (uint)uVar10) <= uVar4 - uVar6;
  if (uVar4 <= uVar6 && bVar1) {
    uVar9 = 2;
  }
  uVar7 = (undefined1)uVar9;
  if (uVar4 > uVar6 || !bVar1) {
    uVar7 = 1;
  }
  *(undefined1 *)(unaff_r4 + 0x58) = uVar7;
  *(int *)(unaff_r4 + 0x5a) = (int)unaff_s16;
  *(undefined8 *)(unaff_r4 + 0x5c) = uVar10;
  *unaff_r4 = 1;
  return;
}


