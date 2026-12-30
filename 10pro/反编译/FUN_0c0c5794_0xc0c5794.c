// FUN_0c0c5794 @ 0xc0c5794  (thumb)

void FUN_0c0c5794(int param_1,uint param_2,undefined4 param_3,byte param_4)

{
  *(byte *)(param_1 + 0x78) = param_4 & 0xf7 | (byte)((param_2 & 1) << 3);
  if (param_2 != 0) {
    FUN_0c077770(*(undefined4 *)(param_1 + 0x34),0x200007d1);
    func_0x0c0c76f0(*(undefined4 *)(param_1 + 0x34),0x20000064,0);
    FUN_0c0777a8(param_1,0x200007d1);
    FUN_0c07b1f0(param_1,0,0);
    return;
  }
  FUN_0c077770(*(undefined4 *)(param_1 + 0x34),0x20000064);
  func_0x0c0c76f0(*(undefined4 *)(param_1 + 0x34),0,0);
  func_0x0c0c7eb0(param_1,2,0);
  FUN_0c07b1f0(param_1,0,0);
  return;
}


