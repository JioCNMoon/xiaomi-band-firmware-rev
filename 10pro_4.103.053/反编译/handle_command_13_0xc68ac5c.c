// handle_command_13 @ 0xc68ac5c  (thumb)

void handle_command_13(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  
  if ((iRam201081f4 != 0) && (param_3 < 5)) {
    if (param_3 == 0) {
      (*(code *)0x1c075625)(param_2,*(undefined4 *)(iRam201081f4 + 0x28));
      return;
    }
    iVar1 = FUN_0c5f77ac();
    if (iVar1 != 0) {
      (*(code *)0x1c0756b1)
                (iVar1,*(undefined4 *)(iRam201081f4 + param_3 * 4),
                 *(undefined4 *)(iRam201081f4 + param_3 * 4 + 0x10));
      return;
    }
  }
  return;
}


