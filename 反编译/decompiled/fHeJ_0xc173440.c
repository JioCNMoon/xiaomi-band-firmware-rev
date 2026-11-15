/* fHeJ @ 0xc173440 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void fHeJ(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  while( true ) {
    uVar3 = func_0x0c1241d4(param_1,param_2);
    iVar1 = (int)((ulonglong)uVar3 >> 0x20);
    iVar2 = *(int *)(_DAT_0c173480 + (int)uVar3 * 0xc);
    if (((*(int *)(iVar2 + 0x38) << 0x19 < 0) || (-1 < iVar1 << 0x19)) ||
       (*(char *)(iRam0c173484 + param_3) == -1)) break;
    func_0x0c4c8414(0x11,uRam0c173488,uRam0c17347c);
    param_2 = 0x32a;
    param_1 = uRam0c17347c;
    param_3 = iRam0c17348c;
  }
  *(int *)(iVar2 + 0x38) = iVar1;
  return;
}

