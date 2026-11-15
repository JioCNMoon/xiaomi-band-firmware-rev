/* sport_config_file_read_with_buff @ 0xc5acdfc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sport_config_file_read_with_buff(undefined4 param_1)

{
  int iVar1;
  
  func_0x0c130d74(6,_DAT_0c5ace4c,_DAT_0c5ace44,_DAT_0c5ace48);
  func_0x0c5ac148();
  iVar1 = func_0x0c4c8364(param_1);
  if (*(int *)(iVar1 + 0x44) != 1) {
    *(undefined4 *)(iVar1 + 0x44) = 1;
    func_0x0c5acaec();
    return;
  }
  func_0x0c5a9f9c(3);
  func_0x0c5aa01c(0x13);
  return;
}

