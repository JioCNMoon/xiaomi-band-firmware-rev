// FUN_0c9a3978 @ 0xc9a3978  (thumb)

void FUN_0c9a3978(undefined4 param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x70) = 0;
  *(undefined4 *)(param_2 + 0x74) = 0;
  *(byte *)(param_2 + 0x78) = *(byte *)(param_2 + 0x78) & 0xc0 | 0x39;
  func_0x0ca00708(param_2,0x2cb2a444,0,0,0);
  func_0x0ca00540(param_2,8);
  func_0x0ca00540(param_2,0x10);
  return;
}


