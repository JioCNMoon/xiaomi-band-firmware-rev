// FUN_0c7088cc @ 0xc7088cc  (thumb)

undefined4 FUN_0c7088cc(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (puRam20109d70 == (undefined4 *)0x0) {
    return 0;
  }
  iVar1 = func_0x0c595db0(*puRam20109d70);
  if ((iVar1 != 0) && (0 < param_2)) {
    if (*(int *)(iVar1 + param_3 * 4) < param_2) {
      uVar2 = 2;
    }
    else {
      uVar2 = 1;
    }
    return uVar2;
  }
  return 0;
}


