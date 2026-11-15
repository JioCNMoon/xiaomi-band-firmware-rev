// check_dfx_file_manager_file_index @ 0xc395ff4  (thumb)

void check_dfx_file_manager_file_index(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = func_0x0c3b4d30(param_2);
  *(undefined4 *)(param_1 + 0x250) = uVar1;
  *(byte *)(param_1 + 0x25a) = *(byte *)(param_1 + 0x25a) | 2;
  return;
}


