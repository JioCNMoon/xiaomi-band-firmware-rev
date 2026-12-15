// FUN_0ca2cf74 @ 0xca2cf74  (thumb)

void FUN_0ca2cf74(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  
  while( true ) {
    bVar2 = iRam200ee67c == param_4;
    if (bVar2) {
      bVar1 = (bool)hasExclusiveAccess(0x200ee67c);
      param_1 = 1;
      if (bVar1) {
        param_1 = 0;
        iRam200ee67c = *(int *)(iRam200b8060 + 0x34);
      }
    }
    if (((bVar2 && param_1 == 0) || (param_1 = FUN_0ca67ca8(0x200ee67c), -1 < param_1)) ||
       ((param_1 != -4 && (param_1 != -0x7d)))) break;
    param_4 = 0x7fffffff;
  }
  return;
}


