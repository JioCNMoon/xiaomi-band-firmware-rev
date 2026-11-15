// shadow_spread @ 0xc3b481c  (thumb)

void shadow_spread(int param_1,uint param_2,uint param_3)

{
  if (param_2 < param_3) {
    param_2 = param_3;
  }
  *(uint *)(param_1 + 0x30) = param_2;
  *(uint *)(param_1 + 0x40) = param_2;
  func_0x0c1bb38a();
  return;
}


