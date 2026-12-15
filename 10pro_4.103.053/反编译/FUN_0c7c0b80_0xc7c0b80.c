// FUN_0c7c0b80 @ 0xc7c0b80  (thumb)

void FUN_0c7c0b80(int param_1)

{
  undefined4 uVar1;
  
  FUN_0ca4ef40(6,0,0x2cc9d2bc,0x2cc92be8,0x2cde5c0c);
  uVar1 = (**(code **)(iRam200eade4 + 0x20))(param_1);
  FUN_0c7c2b50(uVar1,*(undefined4 *)(param_1 + 0x44));
  if (*(int *)(param_1 + 0x44) != 0) {
    FUN_0ca57f88();
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  return;
}


