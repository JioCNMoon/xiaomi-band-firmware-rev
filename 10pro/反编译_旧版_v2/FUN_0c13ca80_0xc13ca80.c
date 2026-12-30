// FUN_0c13ca80 @ 0xc13ca80  (FUN_0c3a2658)

undefined4 FUN_0c13ca80(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x2c);
  if (iVar1 == 0) {
    iVar1 = func_0x0c141bec(0,param_3,param_3,param_4,param_4);
    *(int *)(param_1 + 0x2c) = iVar1;
    if (iVar1 == 0) {
      if (param_2 != 0) {
        iVar1 = func_0x0c141bec(1,param_3);
        *(int *)(param_1 + 0x2c) = iVar1;
        if (iVar1 != 0) goto LAB_0c13ca8a;
      }
      return 0xfffffff4;
    }
  }
LAB_0c13ca8a:
  func_0x0c136540(iVar1,0);
  *(uint *)(param_1 + 0x30) =
       *(int *)(param_1 + 0x2c) +
       ((*(byte *)(*(int *)(param_1 + 0x2c) + 5) + 0xc) - (uint)*(byte *)(param_1 + 0x19));
  return 0;
}


