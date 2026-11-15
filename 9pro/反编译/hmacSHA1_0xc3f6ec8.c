// hmacSHA1 @ 0xc3f6ec8  (thumb)

void hmacSHA1(void)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int in_stack_0000001c;
  undefined4 in_stack_0000004c;
  int in_stack_00000074;
  int in_stack_0000007c;
  int in_stack_00000094;
  int in_stack_00000098;
  int in_stack_0000009c;
  int in_stack_000000a0;
  int in_stack_000000a4;
  
  *(int *)(unaff_r4 + 0x2f8) = in_stack_000000a4 + -10;
  func_0x0c4404b8(1,in_stack_0000009c + 10,4,0);
  func_0x0c4404b8(1);
  func_0x0c4404b8(1);
  func_0x0c4404b8(1);
  if ((in_stack_000000a0 < 0x19) || (1 < in_stack_00000094)) {
    iVar1 = (in_stack_0000001c + -5) * 0x28 + unaff_r4;
    iVar2 = (int)*(short *)(iVar1 + 0x170);
    if (((0x5e < in_stack_00000098) || ('^' < *(char *)(iVar1 + 0x163))) &&
       ((0x32 < iVar2 && ((iVar2 - in_stack_0000007c) + 0x3bU < 0x77)))) {
      func_0x0c4404b8(1,in_stack_0000004c,5);
    }
  }
  else {
    *(undefined1 *)(in_stack_00000074 * 0x28 + unaff_r4 + 0x160) = 0;
  }
  *(undefined1 *)(unaff_r4 + 0x2f0) = 1;
  if (0 < *(int *)(unaff_r4 + 0x300)) {
    FUN_0c3ed460();
  }
  *(int *)(unaff_r4 + 0x13c) = *(int *)(unaff_r4 + 0x13c) + 1;
  return;
}


