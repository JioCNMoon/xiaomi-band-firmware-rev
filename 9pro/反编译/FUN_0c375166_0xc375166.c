// FUN_0c375166 @ 0xc375166  (thumb)

void FUN_0c375166(int param_1)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    *(undefined1 *)(param_1 + 0x18) = 1;
  }
  else {
    uVar1 = (*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x10)) - 1;
    *(undefined1 *)(param_1 + 0x18) =
         *(undefined1 *)(*(int *)(*(int *)(param_1 + 4) + (uVar1 >> 0xc) * 4) + (uVar1 & 0xfff));
    FUN_0c36d528();
  }
  return;
}


