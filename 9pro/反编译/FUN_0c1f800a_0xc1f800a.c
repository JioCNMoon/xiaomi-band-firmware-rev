// FUN_0c1f800a @ 0xc1f800a  (thumb)

void FUN_0c1f800a(void)

{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint in_r3;
  uint unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  undefined4 in_stack_00000108;
  int in_stack_00000130;
  uint in_stack_000001c0;
  
  software_interrupt(0x98);
  software_interrupt(0xaa);
  software_interrupt(0xbd);
  software_interrupt(0xcd);
  software_interrupt(0x57);
  *(short *)(in_r3 + 0x34) = (short)unaff_r7;
  *unaff_r7 = in_stack_00000130 >> 0x1f;
  unaff_r7[1] = in_stack_00000130 >> 0x1f;
  unaff_r7[2] = unaff_r6 >> 0xf;
  unaff_r7[3] = in_r3 >> 0xc;
  in_stack_000001c0 = in_stack_000001c0 >> 0x10;
  FUN_0c1f1f64(0xb,in_stack_00000108);
  uVar2 = *(ushort *)(unaff_r10 + 0x16);
  cVar1 = *(char *)(in_stack_00000130 + 0x140);
  uVar6 = *(uint *)(in_stack_00000130 + 4);
  uVar7 = *(uint *)(in_stack_00000130 + 0x70);
  *(uint *)(in_stack_000001c0 + 0x38) = (uint)uVar2;
  if (cVar1 == '\0') {
    uVar8 = *(uint *)(in_stack_00000130 + 0x148);
  }
  else {
    uVar8 = *(uint *)(in_stack_00000130 + 0xdc);
  }
  uVar3 = (uint)uVar2 * 3;
  uVar4 = unaff_r9 * 3;
  uVar5 = unaff_r8 * 3;
  if (uVar4 <= uVar6) {
    *(uint *)(in_stack_000001c0 + 0x58) = uVar4;
  }
  if (uVar6 < uVar4) {
    *(uint *)(in_stack_000001c0 + 0x58) = uVar6;
  }
  if (uVar5 <= uVar7) {
    *(uint *)(in_stack_000001c0 + 0x5c) = uVar5;
  }
  if (uVar7 < uVar5) {
    *(uint *)(in_stack_000001c0 + 0x5c) = uVar7;
  }
  if (uVar3 <= uVar8) {
    *(uint *)(in_stack_000001c0 + 0x60) = uVar3;
  }
  if (uVar8 < uVar3) {
    *(uint *)(in_stack_000001c0 + 0x60) = uVar8;
  }
  FUN_0c433fae();
  FUN_0c433fc4();
  FUN_0c1f0008(&UNK_0c1f818c);
  return;
}


