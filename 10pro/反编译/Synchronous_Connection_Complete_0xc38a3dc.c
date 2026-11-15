// Synchronous_Connection_Complete @ 0xc38a3dc  (FUN_0c3a2658)

void Synchronous_Connection_Complete(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 0x74) - *(int *)(param_1 + 0x7e4);
  *(int *)(param_1 + 0x7e0) = iVar1;
  func_0x0c130d20(6,0x2cb75c34,0x2cb71b50,iVar1,*(int *)(param_1 + 0x7e4));
  return;
}


