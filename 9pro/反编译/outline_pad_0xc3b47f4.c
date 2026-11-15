// outline_pad @ 0xc3b47f4  (thumb)

void outline_pad(int param_1,uint param_2,uint param_3)

{
  if (param_3 <= param_2) {
    param_2 = 0;
  }
  *(uint *)(param_1 + 0x28) = param_2;
  *(uint *)(param_1 + 0x2c) = param_3;
  if ((*(uint *)(param_1 + 0x40) == 0) || (*(uint *)(param_1 + 0x40) < param_2)) {
    *(uint *)(param_1 + 0x40) = param_2;
  }
  if (*(uint *)(param_1 + 0x30) < param_2) {
    *(uint *)(param_1 + 0x30) = param_2;
  }
  func_0x0c1bb38a();
  return;
}


