// FUN_0cafe88a @ 0xcafe88a  (thumb)

undefined4 FUN_0cafe88a(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 1;
  }
  else {
    if (*(int *)(param_1 + 0x24) != 0) {
      FUN_0cafe2c4();
      FUN_0c561468(*(undefined4 *)(param_1 + 0x24));
    }
    if (*(int *)(param_1 + 0x20) != 0) {
      FUN_0c561468();
    }
    if (*(int *)(param_1 + 0x1c) != 0) {
      FUN_0c561468();
    }
    if (*(int *)(param_1 + 0x18) != 0) {
      FUN_0c561468();
    }
    FUN_0c561468(param_1);
    uVar1 = 0;
  }
  return uVar1;
}


