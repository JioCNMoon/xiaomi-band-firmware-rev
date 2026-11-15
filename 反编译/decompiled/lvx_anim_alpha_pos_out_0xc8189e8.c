/* lvx_anim_alpha_pos_out @ 0xc8189e8 */

undefined4
lvx_anim_alpha_pos_out(undefined4 param_1,undefined4 param_2,undefined1 param_3,int param_4)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r7;
  
  *(undefined1 *)(param_4 + unaff_r4) = param_3;
  uVar1 = func_0x0c862484();
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 4) << 0x1f)) {
    return uVar1;
  }
  func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0xc),*(uint *)(unaff_r7 + 4) & 0xfffffffe);
  return uVar1;
}

