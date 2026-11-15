// pos_table_count @ 0xc41ed38  (FUN_0c3a2658)

void pos_table_count(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    func_0x0c4c8960(*(int *)(param_1 + 0xc),2);
    if (iRam2010e870 != 0) {
      func_0x0c4c8c08();
      iRam2010e870 = 0;
    }
    return;
  }
  func_0x0c130d20(3,0x2cb88760,0x2cb8629c,0x2cd1d364,0x2cb9e4b4);
  return;
}


