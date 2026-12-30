// FUN_0c4ecb84 @ 0xc4ecb84  (thumb)

undefined4 FUN_0c4ecb84(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    return 0;
  }
  if (((*(int *)(iVar1 + 0x230) == 0) && (*(int *)(iVar1 + 0x22a) == 0)) &&
     (*(short *)(iVar1 + 0x22e) == 0)) {
    if (*(short *)(iVar1 + 0x23e) == 0) {
      if (*(short *)(iVar1 + 0x240) == 0) {
        return 0;
      }
      FUN_0c4cdc5c(*(undefined2 *)(iVar1 + 0x54));
    }
    else {
      FUN_0c4cdc44(*(undefined4 *)(param_1 + 0x1c));
    }
    return 1;
  }
  return 1;
}


