// FUN_0c6679e4 @ 0xc6679e4  (thumb)

void FUN_0c6679e4(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  bool in_ZR;
  bool in_CY;
  
  if ((in_CY && !in_ZR) && (*(char *)(param_4 + 0x36a) == '\x01')) {
    bVar1 = *(byte *)(param_4 + 0x83);
    if ((param_1 == 0x16) || (param_1 == 10)) {
      *(byte *)(param_4 + 0x83) = bVar1 | 1;
      *(undefined4 *)(param_4 + 0x1c4) = 0x201281b4;
      *(undefined2 *)(param_4 + 0x1ca) = 300;
      return;
    }
    if (param_1 == 0x19) {
      *(byte *)(param_4 + 0x83) = bVar1 | 2;
    }
    else {
      *(byte *)(param_4 + 0x83) = bVar1 | 4;
    }
    if ((*(short *)(param_4 + 0x398) != 0) && (*(int *)(param_4 + 0x39c) != 0)) {
      *(int *)(param_4 + 0x1c0) = *(int *)(param_4 + 0x39c);
      *(short *)(param_4 + 0x92) = *(short *)(param_4 + 0x398);
      return;
    }
  }
  *(undefined2 *)(param_4 + 0x92) = 300;
  *(undefined4 *)(param_4 + 0x1c0) = 0x2012807c;
  return;
}


