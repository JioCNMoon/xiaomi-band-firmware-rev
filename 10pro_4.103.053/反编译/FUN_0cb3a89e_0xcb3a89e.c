// FUN_0cb3a89e @ 0xcb3a89e  (thumb)

void FUN_0cb3a89e(int param_1)

{
  FUN_0cb3a4f8(param_1 + 0x40);
  FUN_0cb3a4f8(param_1 + 0x50);
  FUN_0cb3a4f8(param_1 + 0x10);
  FUN_0cb3a4f8(param_1 + 0x20);
  FUN_0cb3a4f8(param_1 + 0x30);
  FUN_0cb3a4f8(param_1);
  FUN_0cb3fe8c((int *)(param_1 + 0x60),0x2ce1cc47,0x10);
  if (*(int *)(param_1 + 0x60) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0cb3ec88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam200f1248)(*(undefined4 *)(param_1 + 0x68),0);
    return;
  }
  return;
}


