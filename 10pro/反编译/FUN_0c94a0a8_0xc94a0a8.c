// FUN_0c94a0a8 @ 0xc94a0a8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c94a0a8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  int iVar4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  
  uVar2 = *(undefined4 *)(unaff_r4 + 0x264);
  *(undefined4 *)(unaff_r7 + 0x4c) = param_4;
  *(undefined4 *)(unaff_r7 + 0x1c) = unaff_r5;
  FUN_0c14dd80(param_1,uVar2);
  FUN_0c14e068((undefined4 *)(unaff_r7 + 4),unaff_r7 + 0x1c);
  if ((int)((uint)*(byte *)(unaff_r4 + 0xd0) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r4 + 0xd8),*(uint *)(unaff_r4 + 0xd0) & 0xfffffffe);
  }
  uVar2 = *(undefined4 *)(unaff_r7 + 8);
  uVar3 = *(undefined4 *)(unaff_r7 + 0xc);
  *(undefined4 *)(unaff_r4 + 0xd0) = *(undefined4 *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r4 + 0xd4) = uVar2;
  *(undefined4 *)(unaff_r4 + 0xd8) = uVar3;
  bVar1 = *(byte *)(unaff_r4 + 0xd0);
  *(undefined4 *)(unaff_r7 + 0x10) = unaff_r6;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    iVar4 = *(int *)(unaff_r4 + 0xd8);
  }
  else {
    iVar4 = unaff_r4 + 0xd1;
  }
  *(undefined4 *)(unaff_r7 + 0x50) = unaff_r10;
  *(undefined4 *)(unaff_r7 + 0x18) = unaff_r9;
  *(undefined4 *)(unaff_r7 + 0x1c) = unaff_r5;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
  }
  clearGlobalTimeout(unaff_r7 + 0x1c);
  FUN_0c14e034(unaff_r7 + 0x10,_FUN_0c94a14c);
  iIK(unaff_r7 + 0x50);
  *unaff_r8 = iVar4;
  return;
}


