// FUN_0c374b10 @ 0xc374b10  (thumb)

void FUN_0c374b10(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
  puVar1 = (undefined4 *)FUN_0c4916d8(8);
  puVar1[1] = uVar2;
  *puVar1 = 0x2c74263c;
  *(undefined4 **)(*(int *)(param_1 + 0x24) + 4) = puVar1;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
  return;
}


