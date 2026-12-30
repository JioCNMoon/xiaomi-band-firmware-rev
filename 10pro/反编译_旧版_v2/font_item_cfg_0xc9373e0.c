// font_item_cfg @ 0xc9373e0  (FUN_0c3a2658)

void font_item_cfg(int param_1,int *param_2)

{
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  func_0x0c971310(*(undefined4 *)(param_1 + 0x260),&uStack_24,0xffffffff);
  if ((int)((uint)*(byte *)(param_1 + 0xd0) << 0x1f) < 0) {
    func_0x0c688864(*(undefined4 *)(param_1 + 0xd8),*(uint *)(param_1 + 0xd0) & 0xfffffffe);
  }
  *(undefined4 *)(param_1 + 0xd0) = uStack_24;
  *(undefined4 *)(param_1 + 0xd4) = uStack_20;
  *(undefined4 *)(param_1 + 0xd8) = uStack_1c;
  if ((int)((uint)*(byte *)(param_1 + 0xd0) << 0x1f) < 0) {
    param_1 = *(int *)(param_1 + 0xd8);
  }
  else {
    param_1 = param_1 + 0xd1;
  }
  *param_2 = param_1;
  return;
}


