// FUN_0c221d20 @ 0xc221d20  (thumb)

void FUN_0c221d20(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  FUN_0c06b0e8(6,0x2c69c94a,0x2c69c996,0x2c69e7ea,uVar1);
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_0c06b0e8(6,0x2c69c964,0x2c69c996,0x2c69e7ea,uVar1);
    FUN_0c1c2784(*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  FUN_0c21f598();
  return;
}


