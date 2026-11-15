// Enhanced_Accept_Synchronous_Connection_Request @ 0xc38e494  (FUN_0c3a2658)

undefined4 Enhanced_Accept_Synchronous_Connection_Request(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((*(byte *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x67c) & 0xfd) != 5) {
    FUN_0c366bd4((int)param_1 + *(int *)(*param_1 + -0xc) + 0x4c);
    iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
    func_0x0c110524(*(undefined4 *)(iVar2 + 0x50),iVar2,param_1[0x2a],param_1[0x2b],0);
    Read_Clock_Offset(param_1);
    FUN_0c366bd4((int)param_1 + *(int *)(*param_1 + -0xc) + 0x4c);
    uVar1 = func_0x0c38f1f8(*(int *)(*param_1 + -0xc) + (int)param_1,param_2);
    return uVar1;
  }
  return 1;
}


