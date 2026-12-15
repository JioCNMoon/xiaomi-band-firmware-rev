// FUN_0cb943b4 @ 0xcb943b4  (thumb)

short FUN_0cb943b4(int param_1,code *param_2)

{
  int iVar1;
  short sVar2;
  
  param_1 = param_1 + 0x24;
  sVar2 = *(short *)(*piRam2014fa64 + param_1 * 2);
  if (sVar2 == -1) {
    sVar2 = 1;
  }
  else {
    sVar2 = sVar2 + 1;
  }
  while (iVar1 = (*param_2)(sVar2), iVar1 != 0) {
    if (sVar2 == -1) {
      if (*(short *)(*piRam2014fa64 + param_1 * 2) == 1) {
        return 0;
      }
      iVar1 = (*param_2)(1);
      sVar2 = 1;
      if (iVar1 == 0) break;
    }
    sVar2 = sVar2 + 1;
    if (*(short *)(*piRam2014fa64 + param_1 * 2) == sVar2) {
      return 0;
    }
  }
  *(short *)(*piRam2014fa64 + param_1 * 2) = sVar2;
  return sVar2;
}


