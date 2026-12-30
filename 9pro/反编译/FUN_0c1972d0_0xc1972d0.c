// FUN_0c1972d0 @ 0xc1972d0  (thumb)

void FUN_0c1972d0(int param_1,int param_2,uint param_3)

{
  if (param_2 == 0) {
    param_3 = *(uint *)(param_1 + 0x20) & ~param_3;
  }
  else {
    param_3 = param_3 | *(uint *)(param_1 + 0x20);
  }
  *(uint *)(param_1 + 0x20) = param_3;
  return;
}


