// FUN_0c79b788 @ 0xc79b788  (thumb)

void FUN_0c79b788(int param_1,undefined4 param_2,int param_3)

{
  uint in_r12;
  uint uVar1;
  
  uVar1 = in_r12;
  do {
    *(undefined4 *)(param_3 + in_r12 + 4) = param_2;
    param_3 = *(int *)(param_1 + 0x2c);
    uVar1 = uVar1 + 1;
    in_r12 = in_r12 + 0xc;
  } while (uVar1 < (uint)((*(int *)(param_1 + 0x30) - param_3 >> 2) * -0x55555555));
  return;
}


