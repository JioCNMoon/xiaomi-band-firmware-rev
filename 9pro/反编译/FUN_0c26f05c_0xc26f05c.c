// FUN_0c26f05c @ 0xc26f05c  (thumb)

void FUN_0c26f05c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x28) == 0) {
    uVar1 = line_dash_gap();
    *(undefined4 *)(param_1 + 0x28) = uVar1;
    FUN_0c1efff6();
  }
  ingore_call_or_msg(*(undefined4 *)(param_1 + 0x28),param_2);
  return;
}


