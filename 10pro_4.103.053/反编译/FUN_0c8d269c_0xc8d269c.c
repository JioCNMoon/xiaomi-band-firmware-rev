// FUN_0c8d269c @ 0xc8d269c  (thumb)

undefined4 FUN_0c8d269c(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  iVar3 = *param_1;
  if (iVar3 != 0) {
    iVar5 = param_1[1];
    if ((param_2 < 0x23) && (0 < iVar3)) {
      iVar4 = 0;
      iVar2 = iVar5;
      do {
        iVar1 = iVar4 * 8;
        iVar4 = iVar4 + 1;
        if (*(byte *)(iVar5 + iVar1) == param_2) {
          return *(undefined4 *)(iVar2 + 4);
        }
        iVar2 = iVar2 + 8;
      } while (iVar3 != iVar4);
    }
    return *(undefined4 *)(iVar5 + 4);
  }
  return 0;
}


