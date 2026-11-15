// FUN_0c7a312c @ 0xc7a312c  (FUN_0c3a2658)

void FUN_0c7a312c(int param_1)

{
  int iVar1;
  
  *(byte *)(param_1 + 0x13) = *(byte *)(param_1 + 0x13) | 0x80;
  iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + 0xc);
  if (iVar1 != 0) {
    func_0x0c7af554(iVar1 + 0x74,param_1);
    return;
  }
  cancel_btn_cb(3,0x2cc88208,0x2cc8fb00,0x60,0x2cc88d7c,0x2cc88d3c,0x2cb343d8,0x2cc88d24);
  func_0x0c7af554(0x74,param_1);
  return;
}


