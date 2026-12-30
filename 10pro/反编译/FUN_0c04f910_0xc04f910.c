// FUN_0c04f910 @ 0xc04f910  (thumb)

int FUN_0c04f910(void)

{
  undefined4 in_r3;
  int iVar1;
  undefined4 unaff_r4;
  int unaff_r7;
  int unaff_r8;
  int unaff_r10;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000020;
  int in_stack_0000002c;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000048;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000140;
  undefined4 in_stack_00000160;
  
  do {
    *(undefined4 *)(unaff_r10 + 0x44) = unaff_r4;
    iVar1 = in_stack_0000002c;
    if (unaff_r7 == in_stack_0000002c) {
      iVar1 = 0x3ea;
    }
    if (unaff_r7 == in_stack_0000002c) {
      *(int *)(unaff_r10 + 0x88) = iVar1;
    }
    *(uint *)(unaff_r10 + 0x898) = (uint)(unaff_r7 < in_stack_0000002c);
    uStack00000020 = in_stack_00000160;
    uStack00000004 = in_stack_00000038;
    uStack00000000 = in_r3;
    iVar1 = FUN_0c04e4ec();
    unaff_r7 = unaff_r7 + 1;
    if (iVar1 < 0) {
      return -3;
    }
    iVar1 = FSc();
    if (iVar1 < 0) {
      return -3;
    }
  } while (unaff_r8 != unaff_r7);
  uStack00000000 = in_stack_00000140;
  uStack00000004 = 0;
  iVar1 = FUN_0c04d988();
  if (iVar1 < 0) {
    return -3;
  }
  *(undefined4 *)(unaff_r10 + 0x88) = in_stack_0000003c;
  *(undefined4 *)(unaff_r10 + 0x80) = in_stack_00000040;
  *(undefined4 *)(unaff_r10 + 0x78) = in_stack_00000048;
  *(undefined4 *)(unaff_r10 + 0x44) = in_stack_0000004c;
  return iVar1;
}


