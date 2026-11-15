/* zEH @ 0xc224530 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 zEH(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  if (((*(code **)(_DAT_0c224548 + 0x10) != (code *)0x0) && (param_1 != 0)) && (param_3 != 0)) {
    uVar1 = (**(code **)(_DAT_0c224548 + 0x10))();
    return uVar1;
  }
  return 0xffffffea;
}

