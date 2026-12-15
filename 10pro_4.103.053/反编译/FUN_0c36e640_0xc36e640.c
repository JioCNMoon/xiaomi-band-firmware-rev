// FUN_0c36e640 @ 0xc36e640  (thumb)

void FUN_0c36e640(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_1 + 0x80);
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1 = puVar1 + 2;
  } while ((undefined4 *)(param_1 + 0x880) != puVar1);
  return;
}


