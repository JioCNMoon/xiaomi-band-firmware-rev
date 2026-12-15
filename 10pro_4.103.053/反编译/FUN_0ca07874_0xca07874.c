// FUN_0ca07874 @ 0xca07874  (thumb)

void FUN_0ca07874(int param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  
  *(undefined4 *)(param_2 + 8) = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x34);
  uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x3c);
  *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x38);
  *(undefined4 *)(param_2 + 0x14) = uVar2;
  bVar1 = *(byte *)(*(int *)(param_1 + 0x14) + 0x21);
  *(undefined4 *)(param_2 + 0x1c) = 0;
  *(byte *)(param_2 + 7) = bVar1 & 2;
  return;
}


