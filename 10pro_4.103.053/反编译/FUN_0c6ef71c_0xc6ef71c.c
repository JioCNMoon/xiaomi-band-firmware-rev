// FUN_0c6ef71c @ 0xc6ef71c  (thumb)

void FUN_0c6ef71c(int param_1)

{
  undefined4 uStack_c;
  
  if (*(char *)(param_1 + 0xe1) == '\0') {
    return;
  }
  uStack_c = (uint)*(byte *)(param_1 + 0xe2);
  *(undefined2 *)(param_1 + 0xe1) = 0;
  *(undefined4 *)(param_1 + 0x74) = 1;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(uint *)(param_1 + 0x7c) = uStack_c;
  (*(code *)0x1c0658c5)(param_1 + 0x54,(undefined4 *)(param_1 + 0x74));
  return;
}


