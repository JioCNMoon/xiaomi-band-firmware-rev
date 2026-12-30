// FUN_0c40a31c @ 0xc40a31c  (thumb)

void FUN_0c40a31c(int param_1)

{
  undefined4 uStack00000000;
  undefined4 in_stack_00000004;
  undefined4 uStack00000008;
  
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    return;
  }
  uStack00000008 = in_stack_00000004;
  uStack00000000 = 0x5b;
  city_list_create(4,0x2c75c420,0x2c75c3fc,0x45,0x2c75c420,0x2c75c448);
  return;
}


