// FUN_0c0bca58 @ 0xc0bca58  (thumb)

void FUN_0c0bca58(undefined4 param_1,int param_2)

{
  byte bVar1;
  
  *(undefined4 *)(param_2 + 0x54) = 0xffff;
  *(undefined4 *)(param_2 + 0x58) = 0xffff;
  *(byte *)(param_2 + 0x6c) = *(byte *)(param_2 + 0x6c) & 0xa0;
  *(undefined4 *)(param_2 + 0x48) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x4c) = 0;
  *(undefined4 *)(param_2 + 0x3c) = 0xffffffff;
  *(undefined4 *)(param_2 + 100) = 0;
  *(undefined4 *)(param_2 + 0x68) = 0;
  *(undefined4 *)(param_2 + 0x34) = 0;
  *(undefined4 *)(param_2 + 0x50) = 0;
  *(undefined4 *)(param_2 + 0x38) = 0;
  FUN_0c0760c4(param_2,2);
  FUN_0c0a7210(param_2,0x1c06e1f1);
  FUN_0c0a7210(param_2,0x1c06e1e5);
  bVar1 = *(byte *)(param_2 + 0x6c);
  *(undefined4 *)(param_2 + 100) = 0;
  *(undefined4 *)(param_2 + 0x68) = 0;
  *(byte *)(param_2 + 0x6c) = bVar1 & 0xdf;
  if (((bVar1 & 7) == 1) && (*(int *)(param_2 + 0x3c) != -1)) {
    FUN_0c0bb63c(param_2);
  }
  *(byte *)(param_2 + 0x6c) = *(byte *)(param_2 + 0x6c) & 0xf8;
  if (*(int *)(param_2 + 0x34) != 0) {
    FUN_0c0bbdd0(param_2);
  }
  FUN_0c0bc478(param_2,0x2cc955a0);
  return;
}


