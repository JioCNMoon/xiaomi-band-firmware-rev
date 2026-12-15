// FUN_0c19e0d4 @ 0xc19e0d4  (thumb)

void FUN_0c19e0d4(int param_1)

{
  undefined8 *puVar1;
  undefined8 in_d0;
  
  puVar1 = *(undefined8 **)(param_1 + 0xc);
  *puVar1 = in_d0;
  *(undefined1 *)(puVar1 + 1) = 0x13;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x10;
  return;
}


