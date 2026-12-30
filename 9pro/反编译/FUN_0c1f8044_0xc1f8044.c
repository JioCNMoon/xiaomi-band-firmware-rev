// FUN_0c1f8044 @ 0xc1f8044  (thumb)

void FUN_0c1f8044(void)

{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int unaff_r5;
  uint uVar9;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  undefined4 in_stack_000001b8;
  uint in_stack_00000270;
  
  uVar9 = in_stack_00000270 >> 0x10;
  FUN_0c1f1f64(0xb,in_stack_000001b8);
  uVar2 = *(ushort *)(unaff_r10 + 0x16);
  cVar1 = *(char *)(unaff_r5 + 0x140);
  uVar6 = *(uint *)(unaff_r5 + 4);
  uVar7 = *(uint *)(unaff_r5 + 0x70);
  *(uint *)(uVar9 + 0x38) = (uint)uVar2;
  if (cVar1 == '\0') {
    uVar8 = *(uint *)(unaff_r5 + 0x148);
  }
  else {
    uVar8 = *(uint *)(unaff_r5 + 0xdc);
  }
  uVar3 = (uint)uVar2 * 3;
  uVar4 = unaff_r9 * 3;
  uVar5 = unaff_r8 * 3;
  if (uVar4 <= uVar6) {
    *(uint *)(uVar9 + 0x58) = uVar4;
  }
  if (uVar6 < uVar4) {
    *(uint *)(uVar9 + 0x58) = uVar6;
  }
  if (uVar5 <= uVar7) {
    *(uint *)(uVar9 + 0x5c) = uVar5;
  }
  if (uVar7 < uVar5) {
    *(uint *)(uVar9 + 0x5c) = uVar7;
  }
  if (uVar3 <= uVar8) {
    *(uint *)(uVar9 + 0x60) = uVar3;
  }
  if (uVar8 < uVar3) {
    *(uint *)(uVar9 + 0x60) = uVar8;
  }
  FUN_0c433fae();
  FUN_0c433fc4();
  FUN_0c1f0008(&UNK_0c1f818c);
  return;
}


