// FUN_0c39f3d6 @ 0xc39f3d6  (thumb)

void FUN_0c39f3d6(int param_1,int *param_2)

{
  int unaff_r4;
  int iVar1;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  
  FUN_0c3b3e8c(*(undefined4 *)(param_1 + 0x244),&stack0x00000004,0xffffffff);
  if ((int)((uint)*(byte *)(unaff_r4 + 0xd8) << 0x1f) < 0) {
    FUN_0c4908d4(*(undefined4 *)(unaff_r4 + 0xe0),*(uint *)(unaff_r4 + 0xd8) & 0xfffffffe);
  }
  *(undefined4 *)(unaff_r4 + 0xd8) = in_stack_00000004;
  *(undefined4 *)(unaff_r4 + 0xdc) = in_stack_00000008;
  *(undefined4 *)(unaff_r4 + 0xe0) = in_stack_0000000c;
  if ((int)((uint)*(byte *)(unaff_r4 + 0xd8) << 0x1f) < 0) {
    iVar1 = *(int *)(unaff_r4 + 0xe0);
  }
  else {
    iVar1 = unaff_r4 + 0xd9;
  }
  *param_2 = iVar1;
  return;
}


