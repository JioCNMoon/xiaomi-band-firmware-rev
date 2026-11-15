// analyze_phone_send_message @ 0xc9508a8  (FUN_0c3a2658)

void analyze_phone_send_message(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = func_0x0ca007b8();
  iVar1 = iVar1 - param_2;
  if (iVar1 != 0) {
    func_0x0ca00da8(param_1);
    *(int *)(*(int *)(param_1 + 8) + 0x24) = *(int *)(*(int *)(param_1 + 8) + 0x24) + iVar1;
    func_0x0ca00480(param_1,0,iVar1,1,param_4);
    func_0x0ca01028(param_1);
  }
  return;
}


