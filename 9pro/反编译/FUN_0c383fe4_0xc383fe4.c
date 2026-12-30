// FUN_0c383fe4 @ 0xc383fe4  (thumb)

void FUN_0c383fe4(int param_1,int *param_2)

{
  undefined4 uVar1;
  int unaff_r4;
  int iVar2;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  
  uVar1 = FUN_0c433608(*(undefined4 *)(param_1 + 0x14));
  uVar1 = FUN_0c46913a(*(undefined4 *)(unaff_r4 + 4),uVar1);
  FUN_0c3b3fa0(&stack0x00000004,uVar1);
  if ((int)((uint)*(byte *)(unaff_r4 + 0xd8) << 0x1f) < 0) {
    FUN_0c4908d4(*(undefined4 *)(unaff_r4 + 0xe0),*(uint *)(unaff_r4 + 0xd8) & 0xfffffffe);
  }
  *(undefined4 *)(unaff_r4 + 0xd8) = in_stack_00000004;
  *(undefined4 *)(unaff_r4 + 0xdc) = in_stack_00000008;
  *(undefined4 *)(unaff_r4 + 0xe0) = in_stack_0000000c;
  if ((int)((uint)*(byte *)(unaff_r4 + 0xd8) << 0x1f) < 0) {
    iVar2 = *(int *)(unaff_r4 + 0xe0);
  }
  else {
    iVar2 = unaff_r4 + 0xd9;
  }
  *param_2 = iVar2;
  return;
}


