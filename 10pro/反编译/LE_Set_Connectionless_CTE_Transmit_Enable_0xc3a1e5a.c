// LE_Set_Connectionless_CTE_Transmit_Enable @ 0xc3a1e5a  (FUN_0c3a2658)

undefined4
LE_Set_Connectionless_CTE_Transmit_Enable
          (undefined4 param_1,undefined1 param_2,int param_3,int param_4)

{
  undefined1 in_r12;
  
  *(undefined1 *)(param_4 + 8) = param_2;
  *(uint *)(param_4 + 0x1c) = *(int *)(param_4 + 0x1c) + (uint)*(ushort *)(param_3 + 0x14);
  *(undefined1 *)(param_3 + 0x84) = in_r12;
  *(undefined4 *)(*(int *)(param_4 + 4) + 0x88) = *(undefined4 *)(param_4 + 0xc);
  *(undefined4 *)(*(int *)(param_4 + 4) + 0x90) = *(undefined4 *)(param_4 + 0x10);
  *(undefined4 *)(*(int *)(param_4 + 4) + 0xa0) = *(undefined4 *)(param_4 + 0x14);
  *(undefined4 *)(*(int *)(param_4 + 4) + 0xa4) = *(undefined4 *)(param_4 + 0x18);
  return 1;
}


