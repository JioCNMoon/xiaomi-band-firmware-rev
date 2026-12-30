// FUN_0c6ecc04 @ 0xc6ecc04  (thumb)

void FUN_0c6ecc04(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 in_stack_00000010;
  int in_stack_00000038;
  
  uStack00000000 = param_4;
  uStack00000004 = param_3;
  uStack00000008 = param_2;
  uStack0000000c = param_1;
  if (in_stack_00000038 == 0) {
    FUN_0c6ebeb4(&stack0x00000010);
    in_stack_00000010 = 1;
  }
  else {
    FUN_0c6ebfc0(&stack0x00000010,in_stack_00000038);
  }
  FUN_0c6ebfc0(uStack00000004,uStack0000000c);
  FUN_0c6ebfc0(uStack00000000,uStack00000008);
  FUN_0c6ecbc0(uStack0000000c,uStack00000008,&stack0x00000010);
  FUN_0c6eca88(uStack0000000c,uStack00000008,&stack0x00000010);
  FUN_0c6ecbc0(uStack00000004,uStack00000000,&stack0x00000010);
  return;
}


