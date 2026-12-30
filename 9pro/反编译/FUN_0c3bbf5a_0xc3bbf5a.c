// FUN_0c3bbf5a @ 0xc3bbf5a  (thumb)

void FUN_0c3bbf5a(undefined4 param_1,int param_2,undefined4 param_3)

{
  *(byte *)(param_2 + 0x34) = *(byte *)(param_2 + 0x34) & 0xfc;
  *(undefined4 *)(param_2 + 0x24) = param_3;
  *(byte *)(param_2 + 0x44) = *(byte *)(param_2 + 0x44) & 0xfe | (byte)param_3 & 1;
  *(undefined2 *)(param_2 + 0x2a) = 0x102;
  *(undefined4 *)(param_2 + 0x2c) = 0x175015b;
  FUN_0c1baf58(param_2,0x150,0x1e0);
  return;
}


