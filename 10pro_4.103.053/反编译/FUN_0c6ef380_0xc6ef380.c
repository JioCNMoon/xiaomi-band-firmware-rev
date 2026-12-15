// FUN_0c6ef380 @ 0xc6ef380  (thumb)

void FUN_0c6ef380(int param_1)

{
  undefined4 uStack_14;
  
  if (*(char *)(param_1 + 0xe1) == '\0') {
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc76454,0x2cc0608c,0x2cdd46e4);
  uStack_14 = (uint)*(byte *)(param_1 + 0xe2);
  *(undefined2 *)(param_1 + 0xe1) = 0;
  *(undefined4 *)(param_1 + 0x74) = 1;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(uint *)(param_1 + 0x7c) = uStack_14;
  (*(code *)0x1c0658c5)(param_1 + 0x54,(undefined4 *)(param_1 + 0x74));
  return;
}


