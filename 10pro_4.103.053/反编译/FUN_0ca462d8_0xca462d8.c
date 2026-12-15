// FUN_0ca462d8 @ 0xca462d8  (thumb)

int FUN_0ca462d8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    puVar2 = (undefined4 *)FUN_0ca40254(param_1,1,param_2,param_4,param_4);
    *puVar2 = 0x16;
  }
  else {
    iVar1 = FUN_0ca428d8();
    if (-1 < iVar1) {
      return iVar1;
    }
    piVar3 = (int *)FUN_0ca40254();
    *piVar3 = -iVar1;
  }
  return -1;
}


