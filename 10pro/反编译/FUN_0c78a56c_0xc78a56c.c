// FUN_0c78a56c @ 0xc78a56c  (thumb)

void FUN_0c78a56c(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_1 + 0xd8);
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1 = puVar1 + 2;
  } while ((undefined4 *)(param_1 + 0x8d8) != puVar1);
  return;
}


