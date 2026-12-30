// FUN_0c18e424 @ 0xc18e424  (thumb)

int FUN_0c18e424(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c184bfc(param_2,1,param_3,param_4,param_4);
  if (iVar1 == 0) {
    while (iVar2 = FUN_0c184db4(param_2,param_1 + 4), -1 < iVar2) {
      iVar2 = FUN_0c184ff8(param_2,param_2,param_1 + 4);
      if (iVar2 != 0) {
        return iVar2;
      }
    }
  }
  return iVar1;
}


