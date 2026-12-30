// FUN_0c2e51e8 @ 0xc2e51e8  (thumb)

void FUN_0c2e51e8(void)

{
  int iVar1;
  undefined4 in_r3;
  uint uVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 unaff_d8;
  undefined4 uVar8;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  
  uVar8 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  uStack00000008 = *(undefined4 *)(unaff_r7 + 0x48);
  uStack00000000 = 1;
  uStack00000004 = 1;
  uStack0000000c = in_r3;
  FUN_0c2e33c4();
  iVar1 = FUN_0c2dd350();
  if ((iVar1 == 0) || (iVar1 = FUN_0c2dd238(), iVar1 != 0)) {
    iVar1 = FUN_0c2dd238();
    if ((iVar1 == 0) && ((*(uint *)(unaff_r6 + 0x18) & 0x70) == 0x10)) {
      FUN_0c2ddc84((*(float *)(unaff_r6 + (uint)*(byte *)(unaff_r5 + 0x2ccfe488) * 4 + 0x1d8) -
                   *(float *)(unaff_r4 + (uint)*(byte *)(unaff_r5 + 0x2ccfe488) * 4 + 0x1d8)) * 0.5)
      ;
    }
    else {
      iVar1 = FUN_0c2dd238();
      if ((iVar1 == 0) && ((*(uint *)(unaff_r6 + 0x18) & 0x70) == 0x20)) {
        FUN_0c2ddc84(*(float *)(unaff_r6 + (uint)*(byte *)(unaff_r5 + 0x2ccfe488) * 4 + 0x1d8) -
                     *(float *)(unaff_r4 + (uint)*(byte *)(unaff_r5 + 0x2ccfe488) * 4 + 0x1d8));
      }
    }
  }
  else {
    fVar6 = *(float *)(unaff_r4 + (uint)*(byte *)(unaff_r5 + 0x2ccfe488) * 4 + 0x1d8);
    fVar7 = *(float *)(unaff_r6 + (uint)*(byte *)(unaff_r5 + 0x2ccfe488) * 4 + 0x1d8);
    fVar3 = (float)FUN_0c2de720();
    fVar4 = (float)FUN_0c2dd5c4(uVar8);
    fVar5 = (float)FUN_0c2dd0c4();
    FUN_0c2ddc84((((fVar7 - fVar6) - fVar3) - fVar4) - fVar5);
  }
  iVar1 = FUN_0c2dd350();
  if ((iVar1 != 0) && (iVar1 = FUN_0c2dd238(), iVar1 == 0)) {
    fVar7 = *(float *)(unaff_r6 + (uint)*(byte *)(unaff_r8 + 0x2ccfe488) * 4 + 0x1d8);
    fVar6 = *(float *)(unaff_r4 + (uint)*(byte *)(unaff_r8 + 0x2ccfe488) * 4 + 0x1d8);
    fVar3 = (float)FUN_0c2de720();
    fVar4 = (float)FUN_0c2dd5c4(uVar8);
    fVar5 = (float)FUN_0c2dd0c4();
    FUN_0c2ddc84((((fVar7 - fVar6) - fVar3) - fVar4) - fVar5);
    return;
  }
  iVar1 = FUN_0c2dd238();
  if (iVar1 == 0) {
    uVar2 = *(uint *)(unaff_r4 + 0x18) << 0x10;
    if ((*(uint *)(unaff_r4 + 0x18) & 0xe000) == 0) {
      uVar2 = *(int *)(unaff_r6 + 0x18) << 0x13;
    }
    if (uVar2 >> 0x1d == 2) {
      FUN_0c2ddc84((*(float *)(unaff_r6 + (uint)*(byte *)(unaff_r8 + 0x2ccfe488) * 4 + 0x1d8) -
                   *(float *)(unaff_r4 + (uint)*(byte *)(unaff_r8 + 0x2ccfe488) * 4 + 0x1d8)) * 0.5)
      ;
      return;
    }
  }
  iVar1 = FUN_0c2dd238();
  if (iVar1 == 0) {
    uVar2 = *(uint *)(unaff_r4 + 0x18) << 0x10;
    if ((*(uint *)(unaff_r4 + 0x18) & 0xe000) == 0) {
      uVar2 = *(int *)(unaff_r6 + 0x18) << 0x13;
    }
    if (((uint)(*(int *)(unaff_r6 + 0x18) << 0xc) >> 0x1e == 2) != (uVar2 >> 0x1d == 3)) {
      FUN_0c2ddc84(*(float *)(unaff_r6 + (uint)*(byte *)(unaff_r8 + 0x2ccfe488) * 4 + 0x1d8) -
                   *(float *)(unaff_r4 + (uint)*(byte *)(unaff_r8 + 0x2ccfe488) * 4 + 0x1d8));
    }
  }
  return;
}


