// FUN_0c15f42c @ 0xc15f42c  (thumb)

void FUN_0c15f42c(int param_1,uint param_2)

{
  if (param_2 < 2) {
    param_2 = 2;
  }
  *(uint *)(iRam200f71b8 + param_1 * 0x20) = param_2 - 1;
  return;
}


