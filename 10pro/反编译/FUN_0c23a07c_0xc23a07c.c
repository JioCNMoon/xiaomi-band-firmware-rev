// FUN_0c23a07c @ 0xc23a07c  (thumb)

undefined4 FUN_0c23a07c(void)

{
  int iVar1;
  uint uVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  
  FUN_0c250408();
  *(int *)(unaff_r6 + 0x2e8) = unaff_r4;
  *(int *)(unaff_r4 + 4) = *(int *)(unaff_r4 + 4) + 1;
  uVar2 = *(uint *)(unaff_r5 + 0x20);
  iVar1 = *(int *)(unaff_r5 + 0x24);
  *(uint *)(unaff_r5 + 0x20) = uVar2 + 1;
  *(uint *)(unaff_r5 + 0x24) = iVar1 + (uint)(0xfffffffe < uVar2);
  *(uint *)(unaff_r6 + 0x38) = uVar2;
  *(int *)(unaff_r6 + 0x3c) = iVar1;
  *(int *)(unaff_r5 + 0x18) = *(int *)(unaff_r5 + 0x18) + 1;
  if (*(int *)(unaff_r8 + 0x80) != 0) {
    FUN_0c25fcd8();
  }
  return 0;
}


