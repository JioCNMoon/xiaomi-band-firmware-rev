// FUN_0c49e904 @ 0xc49e904  (thumb)

int FUN_0c49e904(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = FUN_0c49de48();
  if (iVar1 == 0) {
    iVar1 = 3;
  }
  else if ((*(int *)(param_1 + (*(int *)(param_1 + 0x700) + 0x1be) * 4) + 0x10U <
            *(uint *)(param_1 + 0x6f4)) ||
          ((iVar1 = FUN_0c49e6a0(param_1), iVar1 == 0 && (iVar1 = FUN_0c49e664(param_1), iVar1 == 0)
           ))) {
    iVar1 = param_1 + *(int *)(param_1 + 0x700) * 4;
    *(uint *)(*(int *)(iVar1 + 0x6ec) + *(int *)(iVar1 + 0x6f8)) = param_3 + 7U >> 3 | 0x60000000;
    iVar1 = param_1 + *(int *)(param_1 + 0x700) * 4;
    *(undefined4 *)(*(int *)(iVar1 + 0x6f8) + *(int *)(iVar1 + 0x6ec) + 4) = param_2;
    param_1 = param_1 + *(int *)(param_1 + 0x700) * 4;
    *(int *)(param_1 + 0x6f8) = *(int *)(param_1 + 0x6f8) + 8;
    iVar1 = FUN_0c49de48();
    if (iVar1 == 0) {
      iVar1 = 3;
    }
    else if ((*(int *)((iRam200e527c + 0x1be) * 4 + 0x200e4b7c) + 0x10U < uRam200e5270) ||
            ((iVar1 = FUN_0c49e6a0(0x200e4b7c), iVar1 == 0 &&
             (iVar1 = FUN_0c49e664(0x200e4b7c), iVar1 == 0)))) {
      iVar1 = 0;
      *(undefined4 *)
       (*(int *)(iRam200e527c * 4 + 0x200e5268) + *(int *)(iRam200e527c * 4 + 0x200e5274)) =
           0x10000010;
      *(undefined4 *)
       (*(int *)(iRam200e527c * 4 + 0x200e5274) + *(int *)(iRam200e527c * 4 + 0x200e5268) + 4) = 0;
      *(undefined4 *)
       (*(int *)(iRam200e527c * 4 + 0x200e5274) + *(int *)(iRam200e527c * 4 + 0x200e5268) + 8) =
           0x20000010;
      *(undefined4 *)
       (*(int *)(iRam200e527c * 4 + 0x200e5274) + *(int *)(iRam200e527c * 4 + 0x200e5268) + 0xc) = 0
      ;
      *(int *)(iRam200e527c * 4 + 0x200e5274) = *(int *)(iRam200e527c * 4 + 0x200e5274) + 0x10;
    }
    return iVar1;
  }
  return iVar1;
}


