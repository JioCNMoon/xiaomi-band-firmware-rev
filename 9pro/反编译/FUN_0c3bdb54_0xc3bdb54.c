// FUN_0c3bdb54 @ 0xc3bdb54  (thumb)

void FUN_0c3bdb54(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x24) == 0) {
    uVar1 = FUN_0c3bcbb0();
    *(undefined4 *)(param_1 + 0x24) = uVar1;
  }
  FUN_0c1c305a(*(undefined4 *)(param_1 + 0x24),param_2,0);
  return;
}


