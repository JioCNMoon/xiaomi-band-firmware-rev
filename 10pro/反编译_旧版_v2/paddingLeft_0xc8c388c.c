// paddingLeft @ 0xc8c388c  (FUN_0c3a2658)

void paddingLeft(int param_1,undefined4 param_2)

{
  if (*(char *)(param_1 + 0x264) != '\x02') {
    func_0x0c9089b4(1,0x2cca7158,0x2cca711c);
    func_0x0ca00aa0(*(undefined4 *)(param_1 + 0x260));
  }
  func_0x0c8c307c(param_1,param_2);
  if (*(char *)(param_1 + 0x264) != '\0') {
    return;
  }
  func_0x0ca00430(*(undefined4 *)(param_1 + 0x260));
  return;
}


