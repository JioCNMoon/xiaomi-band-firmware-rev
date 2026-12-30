// FUN_0c99fae0 @ 0xc99fae0  (thumb)

void FUN_0c99fae0(int param_1,uint param_2)

{
  if (param_2 < *(uint *)(param_1 + 0x38)) {
    param_2 = *(uint *)(param_1 + 0x38);
  }
  *(uint *)(param_1 + 0x40) = param_2;
  *(uint *)(param_1 + 0x54) = param_2;
  func_0x0ca01028();
  return;
}


