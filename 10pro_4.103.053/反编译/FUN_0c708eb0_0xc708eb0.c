// FUN_0c708eb0 @ 0xc708eb0  (thumb)

int FUN_0c708eb0(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if ((puRam20109d70 != (undefined4 *)0x0) && (iVar1 = func_0x0c595db0(*puRam20109d70), iVar1 != 0))
  {
    return *(int *)(iVar1 + param_2 * 4) + 2;
  }
  return 1;
}


