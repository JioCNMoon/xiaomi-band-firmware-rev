// FUN_0c6eef74 @ 0xc6eef74  (thumb)

void FUN_0c6eef74(void)

{
  undefined4 uVar1;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000014;
  int in_stack_00000098;
  int iStack0000009c;
  
  iStack0000009c = iRam200e0f84;
  if (iRam200e0f84 != 3) {
    FUN_0c6f2da4(0x2cd8915c,0x2cd884e4,0x2cd88431,0x2cd893b4);
  }
  iRam200e0f84 = 4;
  in_stack_00000098 = FUN_0c6eebdc(in_stack_0000000c,in_stack_00000008._2_2_);
  if (in_stack_00000098 == 0) {
    iRam200e0f84 = 5;
    FUN_0c6f2da4(0x2cd89210,0x2cd8843c,0x2cd88431,0x2cd893b4);
    if (cRam20137748 == '\0') {
      align_items(0x2cd89240,0x10,&stack0x00000097,1);
    }
    else {
      align_items(0x2cd89240,0x10,&stack0x00000097,1);
      iRam200e0f84 = 7;
      FUN_0c6ee3e8();
    }
  }
  else {
    FUN_0c6f2da4(0x2cd8919c,0x2cd884e4,0x2cd88431,0x2cd893b4);
    if (in_stack_00000098 == 0x12) {
      in_stack_00000014 = 0;
      func_0x0c4c8980(&stack0x00000018,0,0x7c);
      FUN_0c12a8bc(&stack0x00000014,0x80,0x2cd891dc,uRam2013774c);
      uVar1 = func_0x0c4c85b0(&stack0x00000014);
      align_items(&stack0x00000014,uVar1,&stack0x00000097,1);
    }
    else {
      align_items(0x2cd888b4,0x24,&stack0x00000097,1);
    }
    FUN_0c6ee3e8();
  }
  return;
}


