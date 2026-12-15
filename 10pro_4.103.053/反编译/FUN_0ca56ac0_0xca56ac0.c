// FUN_0ca56ac0 @ 0xca56ac0  (thumb)

int FUN_0ca56ac0(undefined4 param_1,uint param_2,uint param_3)

{
  int iVar1;
  
  if ((param_3 != 0) && ((int)((ulonglong)param_2 * (ulonglong)param_3 >> 0x20) != 0)) {
    return 0;
  }
  iVar1 = FUN_0ca56f8c();
  if (iVar1 != 0) {
    func_0x0cbbb510(iVar1,0,param_3 * param_2);
  }
  return iVar1;
}


