// LE_Set_Connection_CTE_Transmit_Parameters @ 0xc3a23e4  (FUN_0c3a2658)

int LE_Set_Connection_CTE_Transmit_Parameters(int param_1)

{
  int iVar1;
  
  iVar1 = func_0x0c5fd414(0xa00000);
  if (((iVar1 == 0) &&
      (iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 4) + 0x78) + 0x1c),
      ((uint)(iVar1 * -0x69d0369d) >> 4 | iVar1 * 0x30000000) < 0x369d04)) &&
     (iVar1 = func_0x0c5fd414(0x500000), iVar1 != 0)) {
    *(undefined1 *)(*(int *)(param_1 + 4) + 0x84) = 0x17;
    return iVar1;
  }
  return 0;
}


