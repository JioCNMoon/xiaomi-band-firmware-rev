// authentication_receive_callback @ 0xc4c7f18  (thumb)

void authentication_receive_callback(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  func_0x0c0ec730(*(undefined4 *)(iVar1 + 4));
  *(undefined4 *)(iVar1 + 4) = 0;
  FUN_0c4c7398(iVar1);
  *(undefined4 *)(iVar1 + 0x10) = 0;
  *(undefined4 *)(iVar1 + 0x9c) = 0;
  func_0x0c0e0aa0(iVar1);
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}


