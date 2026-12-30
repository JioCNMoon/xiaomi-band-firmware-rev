// FUN_0c2396a4 @ 0xc2396a4  (thumb)

void FUN_0c2396a4(int param_1)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 4) == 0) || (iVar1 = *(int *)(*(int *)(param_1 + 4) + 4), iVar1 == 0)) {
    FUN_0c06b0e8(3,0x2c6a5943,0x2c68b399,0x2c6a88dd);
  }
  else {
    FUN_0c06b0e8(6,0x2c6a595c,0x2c68b399,0x2c6a88dd,*(undefined1 *)(param_1 + 8));
    *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 2;
    FUN_0c1c11e4(*(undefined4 *)(param_1 + 4),&UNK_0c2b96a5);
    FUN_0c239600(iVar1,3);
  }
  return;
}


