// FUN_0c03d4d4 @ 0xc03d4d4  (FUN_0c3a2658)

int FUN_0c03d4d4(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0c03c6cc();
  if (iVar1 == 0) {
    iVar1 = 3;
  }
  else {
    uVar3 = *param_3;
    if ((*(int *)(param_1 + (*(int *)(param_1 + 0x700) + 0x1be) * 4) + 0x10U <
         *(uint *)(param_1 + 0x6f4)) ||
       ((iVar1 = NF(param_1), iVar1 == 0 && (iVar1 = func_0x0c03d0bc(param_1), iVar1 == 0)))) {
      iVar1 = 0;
      iVar2 = param_1 + *(int *)(param_1 + 0x700) * 4;
      *(uint *)(*(int *)(iVar2 + 0x6ec) + *(int *)(iVar2 + 0x6f8)) = param_2 | 0x30010000;
      iVar2 = param_1 + *(int *)(param_1 + 0x700) * 4;
      *(undefined4 *)(*(int *)(iVar2 + 0x6f8) + *(int *)(iVar2 + 0x6ec) + 4) = uVar3;
      param_1 = param_1 + *(int *)(param_1 + 0x700) * 4;
      *(int *)(param_1 + 0x6f8) = *(int *)(param_1 + 0x6f8) + 8;
    }
  }
  return iVar1;
}


