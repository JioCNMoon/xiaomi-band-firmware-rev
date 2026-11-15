// User_Confirmation_Request @ 0xc38af74  (FUN_0c3a2658)

void User_Confirmation_Request(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 0x74) - *(int *)(param_1 + 0x7d4);
  *(int *)(param_1 + 2000) = iVar1;
  func_0x0c130d20(6,0x2cb75da8,0x2cb71b50,iVar1,param_4);
  return;
}


