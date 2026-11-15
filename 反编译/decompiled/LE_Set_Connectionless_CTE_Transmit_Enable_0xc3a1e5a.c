/* LE_Set_Connectionless_CTE_Transmit_Enable @ 0xc3a1e5a */

undefined4
LE_Set_Connectionless_CTE_Transmit_Enable(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int in_r12;
  undefined1 in_lr;
  
  *(int *)(param_4 + 8) = in_r12 * param_3 + param_3;
  *(undefined1 *)(param_2 + 0x84) = in_lr;
  *(undefined4 *)(*(int *)(param_4 + 4) + 0x90) =
       *(undefined4 *)(*(int *)(*(int *)(param_4 + 4) + 0x78) + 0x2c);
  return 1;
}

