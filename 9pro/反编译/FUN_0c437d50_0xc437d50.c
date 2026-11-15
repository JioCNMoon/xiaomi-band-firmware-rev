//  @ 0xc437d50  (thumb)

undefined4 FUN_0c437d50(int param_1,undefined4 param_2)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x3c) != 0) {
      func_0x0c18b3e0(2,0x2c75c53c,0x2c76eb50,0x49,0x2c75c53c);
    }
    func_0x0c18b3e0(2,0x2c75c53c,0x2c76eb84,0x49,0x2c75c53c);
    *(undefined **)(param_1 + 0x3c) = &UNK_0c23114b;
    *(undefined4 *)(param_1 + 0x40) = param_2;
    return 0;
  }
  return 3;
}


