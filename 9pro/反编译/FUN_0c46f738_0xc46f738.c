// FUN_0c46f738 @ 0xc46f738  (thumb)

void FUN_0c46f738(int param_1)

{
  int unaff_r4;
  int unaff_r6;
  
  if (unaff_r6 != 0) {
    if (*(int *)(param_1 + 0x3c) != 0) {
      FUN_0c1c1c88();
      func_0x0c4349c0(param_1 + 0x38,0,0xc);
    }
    unaff_r4 = param_1;
    if (*(int *)(param_1 + 0x48) != 0) {
      FUN_0c1c1c88();
      func_0x0c4349c0(param_1 + 0x44,0,0xc);
    }
  }
  if (*(undefined4 **)(unaff_r4 + 0x2c) != (undefined4 *)0x0) {
    FUN_0c46f704(**(undefined4 **)(unaff_r4 + 0x2c));
    *(undefined4 *)(unaff_r4 + 0x2c) = 0;
  }
  if (*(undefined4 **)(unaff_r4 + 0x30) != (undefined4 *)0x0) {
    FUN_0c46f704(**(undefined4 **)(unaff_r4 + 0x30));
    *(undefined4 *)(unaff_r4 + 0x30) = 0;
  }
  return;
}


