// FUN_0c3d5168 @ 0xc3d5168  (thumb)

void FUN_0c3d5168(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x2c69a446;
  }
  else {
    if ((*(int *)(param_1 + 0xc) != 0) && (*(undefined1 **)(param_1 + 8) != (undefined1 *)0x0)) {
      uRam200d6c08 = **(undefined1 **)(param_1 + 8);
      FUN_0c3d469c(*(int *)(param_1 + 0xc),uRam200d6c08,0);
      return;
    }
    uVar1 = 0x2c752183;
  }
  func_0x0c06b0e8(3,uVar1,0x2c69dc67,0x2c754412);
  return;
}


