// FUN_0c6b609c @ 0xc6b609c  (thumb)

void FUN_0c6b609c(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)(param_1 + 0x40);
  do {
    puVar2 = puVar1 + 1;
    *puVar1 = puVar1[1];
    puVar1[10] = puVar1[0xb];
    puVar1[0x14] = puVar1[0x15];
    puVar1[0x1e] = puVar1[0x1f];
    puVar1 = puVar2;
  } while (puVar2 != (undefined4 *)(param_1 + 100));
  *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(param_1 + 0x38);
  return;
}


