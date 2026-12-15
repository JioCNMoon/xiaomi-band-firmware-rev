// FUN_0c69b7f4 @ 0xc69b7f4  (thumb)

undefined1 FUN_0c69b7f4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  bool bVar2;
  longlong lVar3;
  
  if ((param_1 != 0) && (0 < param_2)) {
    param_1 = param_1 + (param_2 + -1) * 0x14;
    iVar1 = param_2 + -1;
    do {
      lVar3 = FUN_0c9150b4(*(undefined4 *)(param_1 + 4),0,(int)*(char *)(param_1 + 8));
      if (lVar3 == CONCAT44(param_4,param_3)) {
        if (*(char *)(param_1 + 9) == '\0') {
          return 0;
        }
        return *(undefined1 *)(param_1 + 10);
      }
      bVar2 = iVar1 != 0;
      param_1 = param_1 + -0x14;
      iVar1 = iVar1 + -1;
    } while (bVar2);
    return 0;
  }
  return 0;
}


