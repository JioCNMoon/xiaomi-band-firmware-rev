// shadow_width @ 0xc3b47fa  (thumb)

void shadow_width(int param_1,uint param_2,undefined4 param_3)

{
  *(uint *)(param_1 + 0x28) = param_2;
  *(undefined4 *)(param_1 + 0x2c) = param_3;
  if ((*(uint *)(param_1 + 0x40) == 0) || (*(uint *)(param_1 + 0x40) < param_2)) {
    *(uint *)(param_1 + 0x40) = param_2;
  }
  if (*(uint *)(param_1 + 0x30) < param_2) {
    *(uint *)(param_1 + 0x30) = param_2;
  }
  func_0x0c1bb38a();
  return;
}


