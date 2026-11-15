// FUN_0c03d2b8 @ 0xc03d2b8  (FUN_0c3a2658)

int FUN_0c03d2b8(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c03c6cc();
  if (iVar1 == 0) {
    iVar1 = 3;
  }
  else if ((*(int *)(param_1 + (*(int *)(param_1 + 0x700) + 0x1be) * 4) + 0x10U <
            *(uint *)(param_1 + 0x6f4)) ||
          ((iVar1 = NF(param_1), iVar1 == 0 && (iVar1 = func_0x0c03d0bc(param_1), iVar1 == 0)))) {
    iVar1 = 0;
    iVar2 = param_1 + *(int *)(param_1 + 0x700) * 4;
    *(uint *)(*(int *)(iVar2 + 0x6ec) + *(int *)(iVar2 + 0x6f8)) = param_2 | 0x10000000;
    iVar2 = param_1 + *(int *)(param_1 + 0x700) * 4;
    *(undefined4 *)(*(int *)(iVar2 + 0x6f8) + *(int *)(iVar2 + 0x6ec) + 4) = 0;
    iVar2 = param_1 + *(int *)(param_1 + 0x700) * 4;
    *(uint *)(*(int *)(iVar2 + 0x6f8) + *(int *)(iVar2 + 0x6ec) + 8) = param_2 | 0x20000000;
    iVar2 = param_1 + *(int *)(param_1 + 0x700) * 4;
    *(undefined4 *)(*(int *)(iVar2 + 0x6f8) + *(int *)(iVar2 + 0x6ec) + 0xc) = 0;
    param_1 = param_1 + *(int *)(param_1 + 0x700) * 4;
    *(int *)(param_1 + 0x6f8) = *(int *)(param_1 + 0x6f8) + 0x10;
  }
  return iVar1;
}


