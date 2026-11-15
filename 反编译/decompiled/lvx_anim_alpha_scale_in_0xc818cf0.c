/* lvx_anim_alpha_scale_in @ 0xc818cf0 */

void lvx_anim_alpha_scale_in(int param_1)

{
  int iVar1;
  int iVar2;
  int unaff_r9;
  bool bVar3;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  
  (**(code **)(**(int **)(param_1 + 0x108) + 0x28))();
  iVar1 = *(int *)(unaff_r9 + 0x14);
  if (iVar1 != unaff_r9 + 0x10) {
    iVar2 = *(int *)(iVar1 + 4);
    do {
      (**(code **)(*(int *)(iVar1 + -4) + 8))(iVar1 + -4,unaff_r9 + 0xc,3,0);
      bVar3 = iVar2 != unaff_r9 + 0x10;
      iVar1 = iVar2;
      iVar2 = *(int *)(iVar2 + 4);
    } while (bVar3);
  }
  *(undefined1 *)(unaff_r9 + 0x1d4) = 2;
  func_0x0c14b660(&stack0x00000000);
  *(undefined4 *)(unaff_r9 + 0x138) = in_stack_00000000;
  *(undefined4 *)(unaff_r9 + 0x13c) = in_stack_00000004;
  return;
}

