// Enhanced_Setup_Synchronous_Connection @ 0xc38e438  (FUN_0c3a2658)

void Enhanced_Setup_Synchronous_Connection(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  FUN_0c366bd4((int)param_1 + *(int *)(*param_1 + -0xc) + 0x4c);
  iVar1 = *(int *)(*param_1 + -0xc) + (int)param_1;
  uVar2 = func_0x0c110524(*(undefined4 *)(iVar1 + 0x50),iVar1,0,0,2);
  *(undefined8 *)(param_1 + 0x2a) = uVar2;
  Read_Clock_Offset(param_1);
  FUN_0c366bd4((int)param_1 + *(int *)(*param_1 + -0xc) + 0x4c);
  func_0x0c38ef94(*(int *)(*param_1 + -0xc) + (int)param_1,param_2);
  return;
}


