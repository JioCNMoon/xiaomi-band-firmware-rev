// StartAxis @ 0xc473ec5  (thumb)

void StartAxis(int param_1,uint *param_2)

{
  uint auStack_28 [2];
  undefined4 uStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  
  func_0x0c4accec(auStack_28,*(undefined4 *)(param_1 + 0xbc));
  func_0x0c473ae0(&uStack_1c,auStack_28);
  if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
    func_0x0c9c1eac(param_2[2],*param_2 & 0xfffffffe);
  }
  *param_2 = uStack_1c;
  param_2[1] = uStack_18;
  param_2[2] = uStack_14;
  if ((int)(auStack_28[0] << 0x1f) < 0) {
    func_0x0c9c1eac(uStack_20,auStack_28[0] & 0xfffffffe);
    return;
  }
  return;
}


