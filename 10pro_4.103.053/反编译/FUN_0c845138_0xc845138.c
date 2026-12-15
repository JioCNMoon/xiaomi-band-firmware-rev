// FUN_0c845138 @ 0xc845138  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c845138(int param_1)

{
  int iVar1;
  
  uRam2011610c = 0;
  FUN_0ca4ef40(6,0,_FUN_0c8451a4,0x2ccbb310,0x2cdef83c);
  uRam200ea298 = 1;
  if ((param_1 != 0) && (iVar1 = func_0x0c597298(param_1), iVar1 != 0)) {
    func_0x0c596768(iVar1,&UNK_0c84615d,0);
  }
  if (iRam20116110 != 0) {
    if (*(int *)(iRam20116110 + 0x288) != 0) {
      func_0x0c596ec8(*(int *)(iRam20116110 + 0x288));
      *(undefined4 *)(iRam20116110 + 0x288) = 0;
    }
    func_0x0c596b38();
    iRam20116110 = 0;
  }
  return;
}


