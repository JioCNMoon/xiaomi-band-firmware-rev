// FUN_0c188adc @ 0xc188adc  (thumb)

undefined4 FUN_0c188adc(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 0x6d) = *param_2;
  *(byte *)(param_1 + 0x71) = *(byte *)(param_1 + 0x71) & 0xf0 | *(byte *)(param_2 + 2) & 0xf;
  if (*(byte *)(param_2 + 2) == 2) {
    if (*(char *)((int)param_2 + 0xb) != '\x01') {
      return 0;
    }
  }
  else if ((*(byte *)(param_2 + 2) & 0xfd) != 1) {
    FUN_0c06b0e8(7,0x2c6711ce,0x2c6710f8);
    return 0;
  }
  *(byte *)(param_1 + 0x71) = *(byte *)(param_1 + 0x71) & 0xf | 0x10;
  uVar1 = param_2[1];
  *(undefined1 *)(param_1 + 0x52) = 1;
  *(char *)(param_1 + 0x72) = (char)uVar1;
  *(undefined2 *)(param_1 + 0x68) = 6;
  return 1;
}


