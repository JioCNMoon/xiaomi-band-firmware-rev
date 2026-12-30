// FUN_0c49e990 @ 0xc49e990  (thumb)

int FUN_0c49e990(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = param_2 + 7U & 0xfffffff8;
  iVar1 = FUN_0c49de48();
  if (iVar1 == 0) {
    iVar1 = 3;
  }
  else if ((*(int *)(param_1 + (*(int *)(param_1 + 0x700) + 0x1be) * 4) + 0x10 + uVar4 <
            *(uint *)(param_1 + 0x6f4)) ||
          ((iVar1 = FUN_0c49e6a0(param_1), iVar1 == 0 && (iVar1 = FUN_0c49e664(param_1), iVar1 == 0)
           ))) {
    if (*(uint *)(param_1 + 0x6f4) < uVar4 + 8) {
      http_code(0x2c7a3c29,uVar4);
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
      func_0x0c4349f0(*(int *)(iVar3 + 0x6f8) + 8 + *(int *)(iVar3 + 0x6ec),param_3,param_2);
      param_1 = param_1 + *(int *)(param_1 + 0x700) * 4;
      *(uint *)(param_1 + 0x6f8) = *(int *)(param_1 + 0x6f8) + 8 + uVar4;
    }
  }
  return iVar1;
}


