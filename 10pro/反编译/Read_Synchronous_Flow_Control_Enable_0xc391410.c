// Read_Synchronous_Flow_Control_Enable @ 0xc391410  (FUN_0c3a2658)

undefined4
Read_Synchronous_Flow_Control_Enable
          (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(*param_1 + -0x20);
  func_0x0c4c8db0((int)param_1 + iVar1 + 0xb0,param_2,0xc0,*param_1,param_4);
  *(undefined1 *)((int)param_1 + *(int *)(*(int *)((int)param_1 + iVar1) + -0xc) + iVar1 + 0x67c) =
       5;
  return 0;
}


