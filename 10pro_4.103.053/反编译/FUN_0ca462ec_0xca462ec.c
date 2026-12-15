// FUN_0ca462ec @ 0xca462ec  (thumb)

int FUN_0ca462ec(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  if ((param_1 == 0) || (param_3 == 0)) {
    puVar2 = (undefined4 *)FUN_0ca40254();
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


