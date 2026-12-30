// FUN_0c609da0 @ 0xc609da0  (thumb)

void FUN_0c609da0(int param_1)

{
  undefined8 *puVar1;
  undefined8 in_d0;
  
  puVar1 = *(undefined8 **)(param_1 + 0xc);
  *puVar1 = in_d0;
  *(undefined1 *)(puVar1 + 1) = 0x13;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x10;
  return;
}


