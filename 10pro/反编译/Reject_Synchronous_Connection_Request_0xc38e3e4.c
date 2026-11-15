// Reject_Synchronous_Connection_Request @ 0xc38e3e4  (FUN_0c3a2658)

void Reject_Synchronous_Connection_Request(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_0c366bd4((int)param_1 + *(int *)(*param_1 + -0xc) + 0x4c);
  iVar1 = *(int *)(*param_1 + -0xc) + (int)param_1;
  func_0x0c110524(*(undefined4 *)(iVar1 + 0x50),iVar1,param_1[0x2a],param_1[0x2b],0);
  Read_Clock_Offset(param_1);
  FUN_0c366bd4((int)param_1 + *(int *)(*param_1 + -0xc) + 0x4c);
  func_0x0c38f034(*(int *)(*param_1 + -0xc) + (int)param_1,param_2);
  return;
}


