// FUN_0c30c238 @ 0xc30c238  (thumb)

void FUN_0c30c238(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (*(int *)(param_1 + 0x78) != 3) {
    FUN_0c30241c(0x2c6f156c,0x1049);
  }
  puVar1 = *(undefined4 **)(param_1 + 0x80);
  puVar2 = (undefined4 *)*puVar1;
  while (puVar1 != (undefined4 *)(param_1 + 0x80)) {
    if (puVar1[0x16] == 3) {
      FUN_0c30c238();
    }
    FUN_0c30c148(puVar1 + -8);
    puVar1 = puVar2;
    puVar2 = (undefined4 *)*puVar2;
  }
  return;
}


