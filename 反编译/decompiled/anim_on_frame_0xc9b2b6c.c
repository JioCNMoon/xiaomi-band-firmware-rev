/* anim_on_frame @ 0xc9b2b6c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void anim_on_frame(int param_1)

{
  int iVar1;
  int *unaff_r4;
  int *unaff_r5;
  
  iVar1 = _DAT_0c9b2bbc;
  *unaff_r5 = param_1 * 0x100000;
  *(int *)(param_1 * 0x100000 + 4) = unaff_r4[1];
  *unaff_r4 = 0;
  unaff_r4[1] = 0;
  *(undefined1 *)((int)unaff_r4 + 0x1d) = 0;
  *unaff_r4 = *(int *)(iVar1 + 0xd8);
  unaff_r4[1] = iVar1 + 0xd8;
  *(int **)(*(int *)(iVar1 + 0xd8) + 4) = unaff_r4;
  *(int **)(iVar1 + 0xd8) = unaff_r4;
  func_0x0c9b0e60(1);
  func_0x0c9b0214(1);
  func_0x0c9b1508();
  func_0x0c9b1aec();
  func_0x0c9b03b4();
  iVar1 = *unaff_r4;
  *(int *)unaff_r4[1] = iVar1;
  *(int *)(iVar1 + 4) = unaff_r4[1];
  func_0x0c13904c();
  return;
}

