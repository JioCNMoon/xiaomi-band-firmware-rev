// _pbargs_to_args_8 @ 0xc5aba70  (thumb)

void _pbargs_to_args_8(int param_1,int param_2,uint param_3)

{
  if (param_2 != 0) {
    *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | param_3;
    return;
  }
  *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) & ~param_3;
  return;
}


