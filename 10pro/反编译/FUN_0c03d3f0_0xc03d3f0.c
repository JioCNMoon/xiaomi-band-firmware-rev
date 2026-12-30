// FUN_0c03d3f0 @ 0xc03d3f0  (thumb)

int FUN_0c03d3f0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = param_2 + 7U & 0xfffffff8;
  iVar1 = FUN_0c03c6cc();
  if (iVar1 == 0) {
    iVar1 = 3;
  }
  else if ((*(int *)(param_1 + (*(int *)(param_1 + 0x700) + 0x1be) * 4) + 0x10 + uVar4 <
            *(uint *)(param_1 + 0x6f4)) ||
          ((iVar1 = FUN_0c03d0fc(param_1), iVar1 == 0 && (iVar1 = FUN_0c03d0bc(param_1), iVar1 == 0)))) {
    if (*(uint *)(param_1 + 0x6f4) < uVar4 + 8) {
      func_0x0c04cfbc(0x2cccd1cd,uVar4);
      iVar1 = 5;
    }
    else {
      iVar1 = param_1 + *(int *)(param_1 + 0x700) * 4;
      puVar2 = (undefined4 *)(*(int *)(iVar1 + 0x6ec) + uVar4 + *(int *)(iVar1 + 0x6f8));
      *puVar2 = 0;
      puVar2[1] = 0;
      iVar1 = param_1 + *(int *)(param_1 + 0x700) * 4;
      *(uint *)(*(int *)(iVar1 + 0x6ec) + *(int *)(iVar1 + 0x6f8)) = param_2 + 7U >> 3 | 0x40000000;
      iVar1 = 0;
      iVar3 = param_1 + *(int *)(param_1 + 0x700) * 4;
      *(undefined4 *)(*(int *)(iVar3 + 0x6f8) + *(int *)(iVar3 + 0x6ec) + 4) = 0;
      iVar3 = param_1 + *(int *)(param_1 + 0x700) * 4;
      FUN_0c0004cc(*(int *)(iVar3 + 0x6f8) + 8 + *(int *)(iVar3 + 0x6ec),param_3,param_2);
      param_1 = param_1 + *(int *)(param_1 + 0x700) * 4;
      *(uint *)(param_1 + 0x6f8) = *(int *)(param_1 + 0x6f8) + 8 + uVar4;
    }
  }
  return iVar1;
}


