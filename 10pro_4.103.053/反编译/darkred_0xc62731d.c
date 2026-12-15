// darkred @ 0xc62731d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 darkred(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(undefined4 **)(_LAB_0c62734c + 0x30) == (undefined4 *)0x0) {
    return 0;
  }
  iVar1 = func_0x0c595db0(**(undefined4 **)(_LAB_0c62734c + 0x30));
  if ((iVar1 == 0) || (param_2 < 1)) {
    return 0;
  }
  if (*(int *)(iVar1 + param_3 * 4) < param_2) {
    uVar2 = 2;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}


