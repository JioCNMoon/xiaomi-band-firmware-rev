// FUN_0c7088d2 @ 0xc7088d2  (thumb)

undefined4 FUN_0c7088d2(undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x0c595db0(*param_4);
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


