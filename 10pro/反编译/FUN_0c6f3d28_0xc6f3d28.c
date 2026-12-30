// FUN_0c6f3d28 @ 0xc6f3d28  (thumb)

void FUN_0c6f3d28(void)

{
  bool bVar1;
  bool bVar2;
  uint *puVar3;
  bool bVar4;
  undefined4 in_stack_00000004;
  uint *in_stack_00000008;
  uint *in_stack_0000000c;
  uint *puStack00000014;
  uint *puStack00000018;
  uint *puStack0000001c;
  uint *in_stack_00000020;
  uint *in_stack_00000024;
  int in_stack_00000038;
  int in_stack_0000003c;
  undefined4 in_stack_00000040;
  
  puVar3 = in_stack_00000008;
  do {
    in_stack_00000008 = puVar3;
    *in_stack_00000020 = *in_stack_0000000c;
    in_stack_00000020[1] = in_stack_0000000c[1];
    puStack0000001c = in_stack_0000000c + 3;
    in_stack_00000020[2] = in_stack_0000000c[2];
    in_stack_00000020[3] = *puStack0000001c;
    *in_stack_00000008 = *in_stack_00000008 ^ *in_stack_00000024;
    in_stack_00000008[1] = in_stack_00000008[1] ^ in_stack_00000024[1];
    puStack00000014 = in_stack_00000024 + 3;
    puStack00000018 = in_stack_00000008 + 3;
    in_stack_00000008[2] = in_stack_00000008[2] ^ in_stack_00000024[2];
    *puStack00000018 = *puStack00000018 ^ *puStack00000014;
    FUN_0c6f3860(in_stack_00000008,in_stack_00000008,in_stack_00000040);
    in_stack_00000024 = in_stack_00000008;
    in_stack_0000000c = in_stack_0000000c + 4;
    in_stack_00000020 = in_stack_00000008 + 4;
    bVar4 = in_stack_00000038 != 0;
    bVar1 = in_stack_0000003c != 0;
    bVar2 = in_stack_00000038 != 0;
    puVar3 = in_stack_00000020;
    in_stack_00000038 = in_stack_00000038 + -1;
    in_stack_0000003c = in_stack_0000003c + -1 + (uint)bVar4;
  } while (bVar1 || bVar2);
  func_0x0c4c8db0(in_stack_00000004,in_stack_00000008,0x10);
  return;
}


