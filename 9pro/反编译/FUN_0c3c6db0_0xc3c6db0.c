//  @ 0xc3c6db0  (thumb)

void FUN_0c3c6db0(undefined4 param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x54) = 0;
  *(undefined4 *)(param_2 + 0x58) = 0;
  *(byte *)(param_2 + 0x5c) = *(byte *)(param_2 + 0x5c) & 0xc0 | 0x39;
  FUN_0c3c6cac(param_2);
  func_0x0c1bbaba(param_2,8);
  func_0x0c1bbaba(param_2,0x10);
  return;
}


