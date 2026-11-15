// missed_reminder_start @ 0xc9f3c20  (FUN_0c3a2658)

undefined4 missed_reminder_start(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = is_temp_list_add_msg(param_1,1);
  iVar2 = func_0x0c6093a8(param_1,0xffffffff);
  if (iVar2 != 5) {
    func_0x0c60b864(param_1,0x2ccb9a88);
    return 0;
  }
  func_0x0c9ee32c(param_1,0xffffffff,0xcab3c65,uVar1);
  return 0;
}


