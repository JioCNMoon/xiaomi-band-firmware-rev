// FUN_0cb3a770 @ 0xcb3a770  (thumb)

void FUN_0cb3a770(int param_1)

{
  FUN_0cb3a4f8();
  FUN_0cb3fe8c((int *)(param_1 + 0x10),0x2ce1cc47,0x10);
  if (*(int *)(param_1 + 0x10) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0cb3ec88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam200f1248)(*(undefined4 *)(param_1 + 0x18),0);
    return;
  }
  return;
}


