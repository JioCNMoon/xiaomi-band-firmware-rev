// FUN_0c656290 @ 0xc656290  (thumb)

void FUN_0c656290(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint auStack_20 [3];
  
  *(undefined1 *)(param_1 + 0x50) = 0;
  iVar1 = FUN_0c54c764(0x2cbcd710,0);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  *(char *)(param_1 + 0x51) = (char)iVar1;
  uVar2 = FUN_0c8ee498(0x2ce0684c,0xc655df5,0);
  *(undefined4 *)(param_1 + 0x4c) = uVar2;
  if (*(int *)(param_1 + 0x2dc) == 0) {
    uVar2 = FUN_0c9012d4();
    iVar1 = FUN_0c8a699c(uVar2,0x2cc527b0,0x2cc56a28,0xc655ec5,0);
    *(int *)(param_1 + 0x2dc) = iVar1;
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc56a30,0x2cc5646c,0x2cdcb0c8);
    }
  }
  FUN_0c9005fc(auStack_20,0xd);
  (*pcRam200eb244)(0x52,((auStack_20[0] ^ 0x800) << 0x14) >> 0x1f);
  *(undefined4 *)(param_1 + 0x1c) = 0xc655d7d;
  *(undefined4 *)(param_1 + 0x20) = 0xc655d95;
  *(undefined4 *)(param_1 + 0x24) = 0xc655dad;
  *(undefined4 *)(param_1 + 0x28) = 0xc655dbd;
  *(undefined **)(param_1 + 0x44) = &UNK_0c6565d5;
  *(undefined **)(param_1 + 0x48) = &UNK_0c6563c5;
  *(undefined4 *)(param_1 + 0x30) = 0xc655fad;
  *(undefined4 *)(param_1 + 0x2c) = 0xc655e81;
  return;
}


