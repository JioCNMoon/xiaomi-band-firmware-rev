// FUN_0c49eb78 @ 0xc49eb78  (thumb)

int FUN_0c49eb78(void)

{
  int iVar1;
  undefined4 in_r3;
  
  iVar1 = FUN_0c49eaf6(0x200e4b7c,0xa1b,1,in_r3,in_r3);
  if (iVar1 == 0) {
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
           0x10000007;
      *(undefined4 *)
       (*(int *)(iRam200e527c * 4 + 0x200e5274) + *(int *)(iRam200e527c * 4 + 0x200e5268) + 4) = 0;
      *(undefined4 *)
       (*(int *)(iRam200e527c * 4 + 0x200e5274) + *(int *)(iRam200e527c * 4 + 0x200e5268) + 8) =
           0x20000007;
      *(undefined4 *)
       (*(int *)(iRam200e527c * 4 + 0x200e5274) + *(int *)(iRam200e527c * 4 + 0x200e5268) + 0xc) = 0
      ;
      *(int *)(iRam200e527c * 4 + 0x200e5274) = *(int *)(iRam200e527c * 4 + 0x200e5274) + 0x10;
    }
    return iVar1;
  }
  return iVar1;
}


