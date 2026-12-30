// FUN_0c313318 @ 0xc313318  (thumb)

undefined4 FUN_0c313318(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (((param_1 != 0) && (param_2 != 0)) && (iVar3 = *(int *)(param_1 + 8), iVar3 != 0)) {
    iVar2 = 0;
    do {
      iVar1 = func_0x0c4c9518(*(undefined4 *)(param_1 + 0xc + iVar2 * 8),param_2);
      if (iVar1 == 0) {
        return *(undefined4 *)(param_1 + iVar2 * 8 + 0x10);
      }
      iVar2 = iVar2 + 1;
    } while (iVar3 != iVar2);
  }
  return 0;
}


