// FUN_0cab2314 @ 0xcab2314  (thumb)

undefined4 FUN_0cab2314(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((*(ushort *)(param_1 + 0x10) & 0xf0) != 0) {
    return 0;
  }
  iVar1 = *(int *)(iRam200ef12c + 4);
  iVar3 = iRam200ef12c;
  if (iRam200ef12c != 0x200ef128) {
    do {
      iVar2 = iVar1;
      if (*(short *)(*(int *)(iVar3 + 0xc) + 6) == *(short *)(param_1 + 0xe)) {
        *(undefined1 *)(*(int *)(iVar3 + 0xc) + 0x6c) = 1;
        return 0;
      }
      iVar1 = *(int *)(iVar2 + 4);
      iVar3 = iVar2;
    } while (iVar2 != 0x200ef128);
  }
  return 0xffffffff;
}


