// FUN_0c0bc59c @ 0xc0bc59c  (thumb)

void FUN_0c0bc59c(int param_1,int param_2)

{
  byte bVar1;
  
  FUN_0c0a7210(param_1,0x1c06e1f1);
  FUN_0c0a7210(param_1,0x1c06e1e5);
  bVar1 = *(byte *)(param_1 + 0x6c);
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(byte *)(param_1 + 0x6c) = bVar1 & 0xdf | (param_2 - 2U < 3) << 5;
  if (((bVar1 & 7) == 1) && (*(int *)(param_1 + 0x3c) != -1)) {
    FUN_0c0bb63c(param_1);
  }
  *(byte *)(param_1 + 0x6c) = *(byte *)(param_1 + 0x6c) & 0xf8 | (byte)param_2 & 7;
  if (*(int *)(param_1 + 0x34) != 0) {
    FUN_0c0bbdd0(param_1);
  }
  return;
}


