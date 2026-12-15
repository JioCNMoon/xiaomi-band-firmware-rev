// lightsalmon_2 @ 0xc627ad4  (thumb)

int lightsalmon_2(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if ((puRam20106140 != (undefined4 *)0x0) && (iVar1 = func_0x0c595db0(*puRam20106140), iVar1 != 0))
  {
    return *(int *)(iVar1 + param_2 * 4) + 2;
  }
  return 1;
}


