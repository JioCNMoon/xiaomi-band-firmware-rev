// show_incoming @ 0xc9f4754  (thumb)

undefined4 show_incoming(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = is_temp_list_add_msg(param_1,1);
  iVar2 = FUN_0c6093a8(param_1,0xffffffff);
  if (iVar2 != 5) {
    FUN_0c60b864(param_1,0x2ccb9a88);
    return 0;
  }
  FUN_0c9ee32c(param_1,0xffffffff,&UNK_0cab47b5,uVar1);
  return 0;
}


