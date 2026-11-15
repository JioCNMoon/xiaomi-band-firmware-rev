// offsetY @ 0xc33259c  (thumb)

void offsetY(undefined4 *param_1)

{
  while( true ) {
    if (*(int *)*puRam200d5350 == 0) break;
    FUN_0c332558();
  }
  if (((int *)*puRam200d5350)[4] != 0) {
    func_0x0c30ebf8();
  }
  func_0x0c310374(0x2c6f8538);
  func_0x0c31a0b8(6,4);
  func_0x0c070790(*param_1);
  func_0x0c30ed30(param_1);
  puRam200d5350 = (undefined4 *)0x0;
  return;
}


