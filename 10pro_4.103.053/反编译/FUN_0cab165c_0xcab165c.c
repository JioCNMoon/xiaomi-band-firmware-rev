// FUN_0cab165c @ 0xcab165c  (thumb)

int FUN_0cab165c(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  iVar2 = *(int *)(iRam200ef12c + 4);
  iVar1 = iRam200ef12c;
  if (iRam200ef12c != 0x200ef128) {
    do {
      iVar1 = *(int *)(iVar1 + 0xc);
      if (*(ushort *)(iVar1 + 6) == param_1) {
        iVar2 = *(int *)(iVar1 + 0x44);
        if (iVar2 == 0) {
          iVar2 = FUN_0caaf530(param_2,param_3,param_4);
          *(int *)(iVar1 + 0x44) = iVar2;
        }
        return -(uint)(iVar2 == 0);
      }
      bVar3 = iVar2 != 0x200ef128;
      iVar1 = iVar2;
      iVar2 = *(int *)(iVar2 + 4);
    } while (bVar3);
  }
  return -1;
}


