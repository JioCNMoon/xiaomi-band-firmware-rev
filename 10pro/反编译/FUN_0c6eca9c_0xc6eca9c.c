// FUN_0c6eca9c @ 0xc6eca9c  (thumb)

void FUN_0c6eca9c(void)

{
  int iVar1;
  char in_ZR;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  int in_stack_0000000c;
  int in_stack_00000054;
  
  if (in_ZR != '\0') {
    FUN_0c6ec858(&stack0x00000034,in_stack_00000008);
    FUN_0c6ec830(&stack0x00000014,in_stack_0000000c,&stack0x00000034);
    FUN_0c6ec858(&stack0x00000034,&stack0x00000034);
    FUN_0c6ec830(in_stack_00000008,in_stack_00000008,in_stack_00000004);
    FUN_0c6ec858(in_stack_00000004,in_stack_00000004);
    FUN_0c6ec54a(in_stack_0000000c,in_stack_0000000c,in_stack_00000004,0x2cd87e34);
    FUN_0c6ec54a(in_stack_00000004,in_stack_00000004,in_stack_00000004,0x2cd87e34);
    FUN_0c6ec588(in_stack_00000004,in_stack_0000000c,in_stack_00000004,0x2cd87e34);
    FUN_0c6ec830(in_stack_0000000c,in_stack_0000000c,in_stack_00000004);
    FUN_0c6ec54a(in_stack_00000004,in_stack_0000000c,in_stack_0000000c,0x2cd87e34);
    FUN_0c6ec54a(in_stack_0000000c,in_stack_0000000c,in_stack_00000004,0x2cd87e34);
    iVar1 = FUN_0c6ebf0e(in_stack_0000000c,0);
    if (iVar1 == 0) {
      FUN_0c6ec098(in_stack_0000000c);
    }
    else {
      in_stack_00000054 = FUN_0c6ec0d8(in_stack_0000000c,in_stack_0000000c,0x2cd87e34);
      FUN_0c6ec098(in_stack_0000000c);
      *(uint *)(in_stack_0000000c + 0x1c) =
           in_stack_00000054 << 0x1f | *(uint *)(in_stack_0000000c + 0x1c);
    }
    FUN_0c6ec858(in_stack_00000004,in_stack_0000000c);
    FUN_0c6ec588(in_stack_00000004,in_stack_00000004,&stack0x00000014,0x2cd87e34);
    FUN_0c6ec588(in_stack_00000004,in_stack_00000004,&stack0x00000014,0x2cd87e34);
    FUN_0c6ec588(&stack0x00000014,&stack0x00000014,in_stack_00000004,0x2cd87e34);
    FUN_0c6ec830(in_stack_0000000c,in_stack_0000000c,&stack0x00000014);
    FUN_0c6ec588(&stack0x00000034,in_stack_0000000c,&stack0x00000034,0x2cd87e34);
    FUN_0c6ebfc0(in_stack_0000000c,in_stack_00000004);
    FUN_0c6ebfc0(in_stack_00000004,in_stack_00000008);
    FUN_0c6ebfc0(in_stack_00000008,&stack0x00000034);
  }
  return;
}


