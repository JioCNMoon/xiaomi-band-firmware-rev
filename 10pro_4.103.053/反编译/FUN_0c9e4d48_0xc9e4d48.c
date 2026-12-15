// FUN_0c9e4d48 @ 0xc9e4d48  (thumb)

void FUN_0c9e4d48(int param_1,undefined4 param_2)

{
  *(char *)(param_1 + 4) = (char)param_2;
  switch(param_2) {
  case 0:
    *(byte *)(param_1 + 0x2c) = *(byte *)(param_1 + 0x2c) & 0xfc;
    return;
  case 1:
    *(byte *)(param_1 + 0x2c) = *(byte *)(param_1 + 0x2c) & 0xfc | 1;
    return;
  case 2:
    *(byte *)(param_1 + 0x2c) = *(byte *)(param_1 + 0x2c) & 0xfc | 2;
    break;
  case 3:
    *(byte *)(param_1 + 0x2c) = *(byte *)(param_1 + 0x2c) & 0xfc | 3;
    return;
  }
  return;
}


