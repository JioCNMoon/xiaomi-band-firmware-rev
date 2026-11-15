// Set_Reserved_LT_ADDR @ 0xc394998  (FUN_0c3a2658)

void Set_Reserved_LT_ADDR(undefined4 param_1,int param_2,int param_3)

{
  if (param_2 == 0) {
    func_0x0c130d20(6,0x2cb76978,0x2cb767a4,*(undefined4 *)(param_3 + 0xc),
                    *(undefined1 *)(param_3 + 8));
    func_0x0c688864(param_3,0x30);
    return;
  }
  func_0x0c130d20(3,0x2cb76994,0x2cb767a4,*(undefined4 *)(param_3 + 0xc),
                  *(undefined1 *)(param_3 + 8));
  func_0x0c688864(param_3,0x30);
  return;
}


