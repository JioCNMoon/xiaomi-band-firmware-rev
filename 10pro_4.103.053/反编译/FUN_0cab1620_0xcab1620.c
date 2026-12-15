// FUN_0cab1620 @ 0xcab1620  (thumb)

undefined4 FUN_0cab1620(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(iRam200ef12c + 4);
  iVar3 = iRam200ef12c;
  if (iRam200ef12c != 0x200ef128) {
    do {
      iVar2 = iVar1;
      if (*(ushort *)(*(int *)(iVar3 + 0xc) + 6) == param_1) {
        if (param_2 != 0) {
          *(int *)(*(int *)(iVar3 + 0xc) + 0x14) = param_2;
        }
        return 0;
      }
      iVar1 = *(int *)(iVar2 + 4);
      iVar3 = iVar2;
    } while (iVar2 != 0x200ef128);
  }
  return 0xffffffff;
}


