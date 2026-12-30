// FUN_0c18e460 @ 0xc18e460  (FUN_0c3a2658)

int FUN_0c18e460(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c1852d4(param_2,param_3,param_4,param_4,param_4);
  if (iVar1 == 0) {
    while (iVar2 = func_0x0c184db4(param_2,param_1 + 4), -1 < iVar2) {
      iVar2 = func_0x0c184ff8(param_2,param_2,param_1 + 4);
      if (iVar2 != 0) {
        return iVar2;
      }
    }
  }
  return iVar1;
}


