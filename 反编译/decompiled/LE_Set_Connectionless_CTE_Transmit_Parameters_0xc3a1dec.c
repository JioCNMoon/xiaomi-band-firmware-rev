/* LE_Set_Connectionless_CTE_Transmit_Parameters @ 0xc3a1dec */

undefined4
LE_Set_Connectionless_CTE_Transmit_Parameters
          (int param_1,undefined2 param_2,int param_3,undefined1 param_4)

{
  *(undefined2 *)(param_1 + 10) = param_2;
  *(undefined1 *)(param_1 + 0xc) = param_4;
  *(undefined1 *)(param_3 + 0x84) = 6;
  *(undefined1 *)(*(int *)(param_1 + 4) + 0x9e) = 1;
  *(undefined1 *)(*(int *)(param_1 + 4) + 0x9c) =
       *(undefined1 *)(*(int *)(*(int *)(param_1 + 4) + 0x78) + 0xe);
  return 1;
}

