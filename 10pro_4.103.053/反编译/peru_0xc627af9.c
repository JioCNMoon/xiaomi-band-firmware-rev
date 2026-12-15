// peru @ 0xc627af9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int peru(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if ((*(undefined4 **)(_LAB_0c627b18 + 0x30) == (undefined4 *)0x0) ||
     (iVar1 = func_0x0c595db0(**(undefined4 **)(_LAB_0c627b18 + 0x30)), iVar1 == 0)) {
    return 1;
  }
  return *(int *)(iVar1 + param_2 * 4) + 2;
}


