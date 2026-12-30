// FUN_0c3d4280 @ 0xc3d4280  (thumb)

void FUN_0c3d4280(int param_1,uint param_2)

{
  if (param_2 == 0) {
    param_2 = 1000;
  }
  if (param_2 <= *(uint *)(param_1 + 0x18)) {
    *(uint *)(param_1 + 0x18) = param_2;
  }
  return;
}


