// FUN_0c6f0758 @ 0xc6f0758  (thumb)

undefined4 FUN_0c6f0758(void)

{
  undefined4 uVar1;
  int in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000060;
  int in_stack_00000064;
  
  func_0x0c4c7f10();
  in_stack_00000020 = 0;
  in_stack_00000024 = 0;
  in_stack_00000028 = 0;
  in_stack_0000002c = 0;
  in_stack_00000030 = 0;
  in_stack_00000034 = 0;
  in_stack_00000038 = 0;
  in_stack_0000003c = 0;
  in_stack_0000001c = 0x20;
  uVar1 = func_0x0c4c85b0(&stack0x00000040);
  FUN_0c6ef35c(&stack0x00000040,uVar1,&stack0x00000020,&stack0x0000001c);
  FUN_0c6f2da4(0x2cd8976c,0x2cd89440,0x2cd89424,0x2cd8aa70);
  if (pcRam20137758 == (code *)0x0) {
    FUN_0c6f2da4(0x2cd8a324,0x2cd89464,0x2cd89424,0x2cd8aa70);
    FUN_0c6f2da4(0x2cd89fa4,0x2cd89464,0x2cd89424,0x2cd8aa70);
    uRam20137764 = 2;
    uRam20137765 = 5;
    (*pcRam20137760)(0x20137764);
    uVar1 = 99;
  }
  else {
    in_stack_00000060 = 0x13;
    uRam20137880 = 0x42;
    for (in_stack_00000064 = 0xf; in_stack_00000064 < 0x13;
        in_stack_00000064 = in_stack_00000064 + 1) {
      *(undefined1 *)(in_stack_00000064 + 0x20137880) =
           (&stack0x0000000d)[in_stack_00000064 + in_stack_0000001c];
    }
    (*pcRam20137758)(0x20137880,0x13);
    uVar1 = 0;
  }
  return uVar1;
}


