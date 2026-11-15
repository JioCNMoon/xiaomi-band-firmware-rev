/* anim_start @ 0xc9b2c70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void anim_start(int param_1)

{
  int iVar1;
  undefined4 *unaff_r4;
  int *unaff_r5;
  
  iVar1 = _DAT_0c9b2cc0;
  *unaff_r5 = param_1 * 0x100000;
  *(undefined4 *)(param_1 * 0x100000 + 4) = unaff_r4[1];
  *unaff_r4 = 0;
  unaff_r4[1] = 0;
  *(undefined1 *)((int)unaff_r4 + 0x1d) = 0;
  *unaff_r4 = *(undefined4 *)(iVar1 + 0xd8);
  unaff_r4[1] = (undefined4 *)(iVar1 + 0xd8);
  *(undefined4 **)(*(int *)(iVar1 + 0xd8) + 4) = unaff_r4;
  *(undefined4 **)(iVar1 + 0xd8) = unaff_r4;
  func_0x0c9b0e60(1);
  func_0x0c9b0214(1);
  func_0x0c9b1508();
  func_0x0c9b1aec();
  func_0x0c9b03b4();
  return;
}

