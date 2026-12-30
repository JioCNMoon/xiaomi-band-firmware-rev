// FUN_0c99011a @ 0xc99011a  (thumb)

undefined4 FUN_0c99011a(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  *(byte *)(param_4 + 0x28) = (byte)param_3 & 0xfb | (byte)((param_3 & 1) << 2);
  func_0x0ca008c8(param_1,*(undefined2 *)(param_4 + 0xc));
  return 0;
}


