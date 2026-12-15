// handle_command_12 @ 0xc66367c  (thumb)

void handle_command_12(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  
  if (param_4 == 0) {
    return;
  }
  if (((param_3 < 4) && (iVar1 = FUN_0c5f78a4(param_2), iVar1 != 0)) &&
     (*(int *)(param_4 + (param_3 + 10) * 4) != 0)) {
    (*(code *)0x1c075625)();
    return;
  }
  return;
}


