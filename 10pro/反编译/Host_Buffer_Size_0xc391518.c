// Host_Buffer_Size @ 0xc391518  (thumb)

int Host_Buffer_Size(int *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*param_1 + -0xc) + (int)param_1;
  Write_Synchronous_Flow_Control_Enable(iVar1);
  FUN_0c688864(iVar1,0x8d8);
  return iVar1;
}


