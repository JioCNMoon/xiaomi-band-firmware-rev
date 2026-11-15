//  @ 0xc3e5a8c  (thumb)

void FUN_0c3e5a8c(int param_1,uint param_2,int param_3,int param_4)

{
  int unaff_r5;
  int in_r12;
  int in_lr;
  
  while ((param_2 != 0 && (*(byte *)(unaff_r5 + 8) != param_2))) {
    param_3 = param_3 + 1;
    if (param_1 <= param_3) goto LAB_0c3e5a96;
    in_lr = *(int *)(param_4 + 0xc) + in_r12 * param_3;
    param_2 = (uint)*(byte *)(*(int *)(param_4 + 0xc) + in_r12 * param_3);
  }
  if (*(int *)(in_lr + 8) != -2) {
    func_0x0c108fc0();
    func_0x0c108804();
    func_0x0c108f0e();
    func_0x0c107540();
    func_0x0c45d642();
  }
LAB_0c3e5a96:
  func_0x0c0ffd16();
  return;
}


