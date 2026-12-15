// tm_hour @ 0xc7bdd71  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void tm_hour(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = _DAT_0c7bddbc;
  if ((*_DAT_0c7bddbc != 0) && (iVar2 = func_0x0c596428(param_2), 0 < iVar2)) {
    func_0x0ca4ef40(6,0,_DAT_0c7bddc4,_DAT_0c7bddc8,_DAT_0c7bddc0);
    uVar3 = func_0x0ca41974(*_DAT_0c7bddcc);
    func_0x0c911020(uVar3,2000);
    if (*(int *)(*piVar1 + 0x3c) != 0) {
      func_0x0c597748();
      *(undefined4 *)(*piVar1 + 0x3c) = 0;
    }
  }
  return;
}


