// FUN_0c9f4ab0 @ 0xc9f4ab0  (thumb)

undefined1 FUN_0c9f4ab0(int param_1)

{
  undefined1 uVar1;
  
  param_1 = param_1 * 0x100;
  if (*(int *)(param_1 + 0x200ee2d4) != 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x200ee2dc) == 0) {
    if (*(int *)(param_1 + 0x200ee2e4) == 0) {
      uVar1 = 3;
      if (*(int *)(param_1 + 0x200ee2ec) == 0) {
        return 3;
      }
    }
    else {
      uVar1 = 2;
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


