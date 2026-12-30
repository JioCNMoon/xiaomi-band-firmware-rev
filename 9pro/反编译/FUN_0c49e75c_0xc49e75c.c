// FUN_0c49e75c @ 0xc49e75c  (thumb)

int FUN_0c49e75c(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c49de48(0x200e4b7c);
  if (iVar1 == 0) {
    iVar1 = 3;
  }
  else if ((*(int *)((iRam200e527c + 0x1be) * 4 + 0x200e4b7c) + 0x10U < uRam200e5270) ||
          ((iVar1 = FUN_0c49e6a0(0x200e4b7c), iVar1 == 0 &&
           (iVar1 = FUN_0c49e664(0x200e4b7c), iVar1 == 0)))) {
    iVar1 = 0;
    *(undefined4 *)
     (*(int *)(iRam200e527c * 4 + 0x200e5268) + *(int *)((iRam200e527c + 0x1be) * 4 + 0x200e4b7c)) =
         0x40000001;
    *(undefined4 *)
     (*(int *)((iRam200e527c + 0x1be) * 4 + 0x200e4b7c) + *(int *)(iRam200e527c * 4 + 0x200e5268) +
     4) = 0;
    *(undefined2 *)
     (*(int *)((iRam200e527c + 0x1be) * 4 + 0x200e4b7c) + *(int *)(iRam200e527c * 4 + 0x200e5268) +
     8) = param_1;
    *(undefined2 *)
     (*(int *)((iRam200e527c + 0x1be) * 4 + 0x200e4b7c) + *(int *)(iRam200e527c * 4 + 0x200e5268) +
     10) = param_2;
    *(undefined2 *)
     (*(int *)((iRam200e527c + 0x1be) * 4 + 0x200e4b7c) + *(int *)(iRam200e527c * 4 + 0x200e5268) +
     0xc) = param_3;
    *(undefined2 *)
     (*(int *)((iRam200e527c + 0x1be) * 4 + 0x200e4b7c) + *(int *)(iRam200e527c * 4 + 0x200e5268) +
     0xe) = param_4;
    *(int *)((iRam200e527c + 0x1be) * 4 + 0x200e4b7c) =
         *(int *)((iRam200e527c + 0x1be) * 4 + 0x200e4b7c) + 0x10;
  }
  return iVar1;
}


