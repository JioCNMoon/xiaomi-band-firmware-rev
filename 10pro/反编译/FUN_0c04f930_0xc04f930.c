// FUN_0c04f930 @ 0xc04f930  (thumb)

int FUN_0c04f930(void)

{
  int in_r3;
  int iVar1;
  undefined4 unaff_r4;
  int unaff_r7;
  int unaff_r8;
  int unaff_r10;
  undefined4 uStack00000004;
  undefined4 uStack00000020;
  int in_stack_0000002c;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000048;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000160;
  
  while( true ) {
    iVar1 = in_r3;
    if (unaff_r7 == in_r3) {
      iVar1 = 0x3ea;
    }
    if (unaff_r7 == in_r3) {
      *(int *)(unaff_r10 + 0x88) = iVar1;
    }
    *(uint *)(unaff_r10 + 0x898) = (uint)(unaff_r7 < in_r3);
    uStack00000020 = in_stack_00000160;
    uStack00000004 = in_stack_00000038;
    iVar1 = FUN_0c04e4ec();
    unaff_r7 = unaff_r7 + 1;
    if (iVar1 < 0) {
      return -3;
    }
    iVar1 = FSc();
    if (iVar1 < 0) {
      return -3;
    }
    if (unaff_r8 == unaff_r7) break;
    *(undefined4 *)(unaff_r10 + 0x44) = unaff_r4;
    in_r3 = in_stack_0000002c;
  }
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


