// FUN_0c4b97cc @ 0xc4b97cc  (thumb)

void FUN_0c4b97cc(int param_1)

{
  undefined4 uVar1;
  
  FUN_0c130d20(6,0x2cbb0a14,0x2cb7aa24,0x2cd26a08);
  if (*(int *)(param_1 + 0xc) != 0) {
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    return;
  }
  uVar1 = Keyboard(0x2010d144);
  func_0x0c4c8b28(uVar1,0x30,0x31);
  FUN_0c130d20(6,0x2cbb0a28,0x2cb7aa24,0x2cd26a08);
  *(undefined4 *)(param_1 + 0xc) = 1;
  return;
}


