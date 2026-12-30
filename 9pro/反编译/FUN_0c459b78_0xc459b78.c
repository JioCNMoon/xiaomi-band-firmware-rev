// FUN_0c459b78 @ 0xc459b78  (thumb)

undefined4 FUN_0c459b78(int param_1,int param_2)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 0x30) = 0;
  uVar1 = algo_osahs_mem(param_2);
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  uVar1 = algo_osahs_mem(param_2 + 4);
  *(undefined4 *)(param_1 + 0x38) = uVar1;
  uVar1 = algo_osahs_mem(param_2 + 8);
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  FUN_0c0a64b0(param_1 + 0x40);
  *(undefined4 *)(param_1 + 0x80) = 0x40;
  return 0;
}


