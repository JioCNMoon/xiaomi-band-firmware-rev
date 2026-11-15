/* hP @ 0xc224514 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 hP(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (((*(code **)(_DAT_0c22452c + 0xc) != (code *)0x0) && (param_1 != 0)) && (param_2 != 0)) {
    uVar1 = (**(code **)(_DAT_0c22452c + 0xc))();
    return uVar1;
  }
  return 0xffffffea;
}

