// FUN_0c949e44 @ 0xc949e44  (thumb)

void FUN_0c949e44(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  int unaff_r4;
  int iVar2;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  
  if (param_4 << 0x1f < 0) {
    iVar2 = *(int *)(unaff_r4 + 0xd8);
  }
  else {
    iVar2 = unaff_r4 + 0xd1;
  }
  *(undefined4 *)(unaff_r7 + 0x54) = param_3;
  *(undefined4 *)(unaff_r7 + 0x48) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 0x88) = unaff_r10;
  *(undefined4 *)(unaff_r7 + 0x50) = unaff_r11;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x74) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x7c),*(uint *)(unaff_r7 + 0x74) & 0xfffffffe);
  }
  clearGlobalTimeout(unaff_r7 + 0x54);
  FUN_0c14e034(unaff_r7 + 0x48,0x2ccca584);
  iIK(unaff_r7 + 0x88);
  bVar1 = *(byte *)(unaff_r7 + 0x30);
  **(int **)(unaff_r7 + 0x1c) = iVar2;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x38),*(uint *)(unaff_r7 + 0x30) & 0xfffffffe);
    return;
  }
  return;
}


