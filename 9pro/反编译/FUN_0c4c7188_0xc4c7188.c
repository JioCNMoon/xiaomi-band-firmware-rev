// FUN_0c4c7188 @ 0xc4c7188  (thumb)

void FUN_0c4c7188(int param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = FUN_0c4ca1c8(0x2c7af8bc);
  if (2 < uVar1) {
    draw_alipay_select_list(0x2c7af8c8,param_2,*(undefined2 *)(*(int *)(param_1 + 0xcc) + 0xe));
  }
  FUN_0c0ec354(*(undefined4 *)(param_1 + 0x14));
  *(char *)(param_1 + 0x18) = (char)param_2;
  if (*(int *)(param_1 + 0x14) == 0) {
    FUN_0c06b0e8(3,0x2c642fbd,0x2c640109,0x2c6459cd);
  }
  else {
    FUN_0c03cc28();
  }
  return;
}


