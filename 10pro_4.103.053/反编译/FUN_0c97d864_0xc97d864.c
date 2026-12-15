// FUN_0c97d864 @ 0xc97d864  (thumb)

void FUN_0c97d864(int param_1)

{
  char cStack_11;
  
  cStack_11 = *(char *)(param_1 + 0x83) + (char)*(undefined2 *)(param_1 + 0x80);
  FUN_0c97d694(param_1,0x1c,&cStack_11);
  cStack_11 = '\x02';
  FUN_0c97d694(param_1,0x5c,&cStack_11);
  FUN_0ca545cc(1000);
  cStack_11 = '\x10';
  FUN_0c97d694(param_1,0x1b,&cStack_11);
  FUN_0ca545cc(1000);
  cStack_11 = -0x70;
  FUN_0c97d694(param_1,0x1b,&cStack_11);
  cStack_11 = '\0';
  FUN_0c97d694(param_1,0x5c,&cStack_11);
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(byte *)(param_1 + 0x87) = *(byte *)(param_1 + 0x87) | 1;
  return;
}


