// FUN_0c6f3dc8 @ 0xc6f3dc8  (thumb)

void FUN_0c6f3dc8(void)

{
  uint *in_r3;
  uint *puVar1;
  bool bVar2;
  undefined4 in_stack_00000004;
  uint *in_stack_00000008;
  uint *puStack0000000c;
  uint *in_stack_00000024;
  int in_stack_00000038;
  int in_stack_0000003c;
  undefined4 in_stack_00000040;
  
  while( true ) {
    puVar1 = in_stack_00000008 + 4;
    bVar2 = in_stack_00000038 != 0;
    puStack0000000c = in_r3;
    if (in_stack_0000003c == 0 && in_stack_00000038 == 0) break;
    *puVar1 = *in_r3;
    in_stack_00000008[5] = in_r3[1];
    in_stack_00000008[6] = in_r3[2];
    in_stack_00000008[7] = in_r3[3];
    *puVar1 = *puVar1 ^ *in_stack_00000024;
    in_stack_00000008[5] = in_stack_00000008[5] ^ in_stack_00000024[1];
    in_stack_00000008[6] = in_stack_00000008[6] ^ in_stack_00000024[2];
    in_stack_00000008[7] = in_stack_00000008[7] ^ in_stack_00000024[3];
    FUN_0c6f3860(puVar1,puVar1,in_stack_00000040);
    in_r3 = puStack0000000c + 4;
    in_stack_00000008 = puVar1;
    in_stack_00000024 = puVar1;
    in_stack_00000038 = in_stack_00000038 + -1;
    in_stack_0000003c = in_stack_0000003c + -1 + (uint)bVar2;
  }
  func_0x0c4c8db0(in_stack_00000004,in_stack_00000024,0x10);
  return;
}


