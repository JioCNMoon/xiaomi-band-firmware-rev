/* lvx_anim_alpha_pos_in @ 0xc818c04 */

void lvx_anim_alpha_pos_in(void)

{
  int in_r3;
  int unaff_r4;
  int unaff_r6;
  
  (**(code **)(in_r3 + 8))();
  func_0x0c15cab4();
  if (-1 < (int)((uint)*(byte *)(unaff_r4 + 0x10) << 0x1f)) {
    func_0x0c6888b8();
    return;
  }
  func_0x0c6888b8(*(undefined4 *)(unaff_r6 + 8),*(uint *)(unaff_r4 + 0x10) & 0xfffffffe);
  func_0x0c6888b8();
  return;
}

