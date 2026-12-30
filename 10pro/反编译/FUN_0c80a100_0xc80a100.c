// FUN_0c80a100 @ 0xc80a100  (thumb)

void FUN_0c80a100(void)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  undefined4 extraout_r1_00;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  iVar1 = func_0x0c4c7d80();
  *(undefined1 *)(iVar1 + unaff_r5) = 0;
  FUN_0c15dc40(unaff_r7 + 0x28,0x2cc9b194);
  *(undefined4 *)(unaff_r7 + 0x34) = 1;
  *(int *)(unaff_r7 + 0x38) = unaff_r7 + 0x20;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
    iVar1 = *(int *)(unaff_r7 + 0x30);
  }
  else {
    iVar1 = unaff_r7 + 0x29;
  }
  *(int *)(unaff_r7 + 0x3c) = iVar1;
  (**(code **)(*unaff_r4 + 8))();
  uVar2 = extraout_r1;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x30),*(uint *)(unaff_r7 + 0x28) & 0xfffffffe);
    uVar2 = extraout_r1_00;
  }
  FUN_0c7d63f8(*(undefined4 *)(unaff_r7 + 0x14),uVar2,*(undefined4 *)(unaff_r7 + 0x20),
               *(undefined4 *)(unaff_r7 + 0x24));
  FUN_0c7d63f8(*(undefined4 *)(unaff_r7 + 0x14));
  return;
}


