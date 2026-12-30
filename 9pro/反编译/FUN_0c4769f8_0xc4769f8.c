// FUN_0c4769f8 @ 0xc4769f8  (thumb)

void FUN_0c4769f8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = step_widget_create(&UNK_0c167a1d,param_1,param_3,param_4,param_4);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x60) = param_2;
    init_check_tool();
  }
  return;
}


