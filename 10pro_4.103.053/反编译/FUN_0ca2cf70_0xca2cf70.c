// FUN_0ca2cf70 @ 0xca2cf70  (thumb)

void FUN_0ca2cf70(int param_1)

{
  bool bVar1;
  bool bVar2;
  
  do {
    bVar2 = iRam200ee67c == 0x7fffffff;
    if (bVar2) {
      bVar1 = (bool)hasExclusiveAccess(0x200ee67c);
      param_1 = 1;
      if (bVar1) {
        param_1 = 0;
        iRam200ee67c = *(int *)(iRam200b8060 + 0x34);
      }
    }
  } while (((!bVar2 || param_1 != 0) && (param_1 = FUN_0ca67ca8(0x200ee67c), param_1 < 0)) &&
          ((param_1 == -4 || (param_1 == -0x7d))));
  return;
}


