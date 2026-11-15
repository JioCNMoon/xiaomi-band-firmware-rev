/* anim_modify @ 0xc9b2cbc */

void anim_modify(uint param_1,uint param_2,int param_3)

{
  uint uVar1;
  undefined4 unaff_r4;
  uint unaff_r8;
  char in_NG;
  char in_OV;
  
  if (in_NG != in_OV) {
    *(undefined4 *)(*(int *)(param_3 + 0xe0) + 4) = unaff_r4;
    *(undefined4 *)(param_3 + 0xe0) = unaff_r4;
    func_0x0c9b0e60();
    func_0x0c9b0214();
    func_0x0c9b1508();
    func_0x0c9b1aec();
    func_0x0c9b03b4();
    return;
  }
  uVar1 = param_1 & 0xfff000ff | (unaff_r8 & 0xfff) << 8;
  func_0x0c130d74(6,uRam0c9b2d0c,uRam0c9b2d08,uRam0c9b2d04,*(undefined4 *)(uVar1 + 8),uVar1,param_2)
  ;
  param_2 = param_2 | (int)param_2 >> 0x1f;
  if (*(uint *)(uVar1 + 0xc) != param_2) {
    *(uint *)(uVar1 + 0xc) = param_2;
    if (*(char *)(uVar1 + 0x1d) != '\0') {
      func_0x0c9b03b4();
      return;
    }
  }
  return;
}

