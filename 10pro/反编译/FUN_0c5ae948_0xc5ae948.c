// FUN_0c5ae948 @ 0xc5ae948  (thumb)

void FUN_0c5ae948(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c63d910();
  if (iVar1 == 4) {
    FUN_0c130d20(6,0x2cbe8784,0x2cbe6f9c,0x2cd3ea14,param_4);
  }
  FUN_0c9af660(uRam2011ff14);
  FUN_0c45bb70(4,0);
  FUN_0c5aa288();
  if (*(int *)(param_1 + 0x84) != 0) {
    FUN_0c9e5108();
    *(undefined4 *)(param_1 + 0x84) = 0;
  }
  FUN_0c5ae4fc(param_1);
  if (*(int *)(param_1 + 0x78) != 0) {
    func_0x0c4c8c08();
    *(undefined4 *)(param_1 + 0x78) = 0;
  }
  if (*(int *)(param_1 + 0x7c) != 0) {
    func_0x0c4c8c08();
    *(undefined4 *)(param_1 + 0x7c) = 0;
  }
  if (*(int *)(param_1 + 0x80) != 0) {
    func_0x0c4c8c08();
    *(undefined4 *)(param_1 + 0x80) = 0;
  }
  FUN_0c130d20(6,0x2cbe87c0,0x2cbe6f9c,0x2cd3ea14);
  FUN_0c9aeae8(0x2cbe87fc);
  return;
}


