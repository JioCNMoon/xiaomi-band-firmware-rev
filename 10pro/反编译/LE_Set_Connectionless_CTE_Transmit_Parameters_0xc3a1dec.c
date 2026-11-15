// LE_Set_Connectionless_CTE_Transmit_Parameters @ 0xc3a1dec  (FUN_0c3a2658)

undefined4
LE_Set_Connectionless_CTE_Transmit_Parameters
          (undefined4 param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  
  uVar1 = *(uint *)(*(int *)(param_2 + 0x78) + 0x2c);
  if (uVar1 < *(uint *)(param_4 + 8)) {
    return 0;
  }
  *(uint *)(param_4 + 8) = (uVar1 / param_3) * param_3 + param_3;
  *(undefined1 *)(param_2 + 0x84) = 8;
  *(undefined4 *)(*(int *)(param_4 + 4) + 0x90) =
       *(undefined4 *)(*(int *)(*(int *)(param_4 + 4) + 0x78) + 0x2c);
  return 1;
}


