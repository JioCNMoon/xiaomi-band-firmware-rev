// FUN_0c199820 @ 0xc199820  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c199820(int param_1,int param_2)

{
  int iVar1;
  
  *(undefined2 *)(*(int *)(param_1 + 0x10) + 0x94) = *(undefined2 *)(param_2 + 10);
  *(undefined2 *)(*(int *)(param_1 + 0xc) + 0xc2) = *(undefined2 *)(param_2 + 0xc);
  *(undefined2 *)(*(int *)(param_1 + 0xc) + 0xc4) = *(undefined2 *)(param_2 + 0xe);
  *(undefined2 *)(*(int *)(param_1 + 0xc) + 0xc6) = *(undefined2 *)(param_2 + 0x10);
  iVar1 = *(int *)(param_1 + 0xc);
  FUN_0c06b0e8(6,0x2c674fb4,_FUN_0c199874,*(undefined2 *)(*(int *)(param_1 + 0x10) + 0x94),
               *(undefined2 *)(iVar1 + 0xc2),*(undefined2 *)(iVar1 + 0xc4),
               *(undefined2 *)(iVar1 + 0xc6));
  return;
}


