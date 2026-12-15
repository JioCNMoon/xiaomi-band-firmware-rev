// radius @ 0xc652cb5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void radius(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  
  piVar1 = _DAT_0c652ce4;
  if (*_DAT_0c652ce4 != 0) {
    func_0x0c5976a0(_DAT_0c652ce8,0,param_3,*_DAT_0c652ce4,param_4);
    if (*(int *)(*piVar1 + 4) != 0) {
      func_0x0c65298c(*(int *)(*piVar1 + 4));
      *(undefined4 *)(*piVar1 + 4) = 0;
    }
    func_0x0c596b38();
    *piVar1 = 0;
  }
  return;
}


