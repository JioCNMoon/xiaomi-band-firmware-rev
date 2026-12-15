// FUN_0cb327c0 @ 0xcb327c0  (thumb)

undefined4 FUN_0cb327c0(int param_1,int param_2,int param_3)

{
  int iVar1;
  bool bVar2;
  
  if (param_3 == 0) {
    return 1;
  }
  iVar1 = param_3 + -1;
  do {
    if (*(char *)(*(byte *)(param_1 + iVar1) + 0x2ce98df8) !=
        *(char *)(*(byte *)(param_2 + iVar1) + 0x2ce98df8)) {
      return 0;
    }
    bVar2 = iVar1 != 0;
    iVar1 = iVar1 + -1;
  } while (bVar2);
  return 1;
}


