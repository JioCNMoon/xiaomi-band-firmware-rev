// bg_grad_stop @ 0xc401cc0  (FUN_0c3a2658)

void bg_grad_stop(int param_1,int param_2,uint param_3)

{
  if (param_2 != 0) {
    *(undefined4 *)(param_1 + 0x38) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
    *(int *)(param_1 + 0x34) = param_2;
    *(byte *)(param_1 + 0x5d) = *(byte *)(param_1 + 0x5d) & 0xfb | (byte)((param_3 & 1) << 2);
    func_0x0c4c7ab8();
    return;
  }
  return;
}


