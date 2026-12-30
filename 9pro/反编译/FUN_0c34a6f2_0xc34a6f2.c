// FUN_0c34a6f2 @ 0xc34a6f2  (thumb)

void FUN_0c34a6f2(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  *(undefined4 *)(param_1 + 0x28) = *param_2;
  *(undefined4 *)(param_1 + 0x2c) = uVar1;
  *(undefined4 *)(param_1 + 0x30) = uVar2;
  *(byte *)(param_1 + 0x16) = *(byte *)(param_1 + 0x16) | 4;
  FUN_0c34a6a6(param_1);
  return;
}


