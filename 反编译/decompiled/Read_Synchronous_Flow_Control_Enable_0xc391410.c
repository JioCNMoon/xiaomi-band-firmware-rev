/* Read_Synchronous_Flow_Control_Enable @ 0xc391410 */

undefined4 Read_Synchronous_Flow_Control_Enable(void)

{
  int iVar1;
  int unaff_r7;
  
  func_0x0c130d74();
  iVar1 = *(int *)(unaff_r7 + 0xc) + *(int *)(**(int **)(unaff_r7 + 0xc) + -0xc);
  *(uint *)(iVar1 + 0xd8) =
       *(uint *)(iVar1 + 0xd8) & 0xff000000 | *(uint *)(*(int *)(unaff_r7 + 0xc) + 0x3b) & 0xffffff;
  return 1;
}

