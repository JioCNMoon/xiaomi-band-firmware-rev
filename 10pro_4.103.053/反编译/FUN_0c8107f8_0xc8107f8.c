// FUN_0c8107f8 @ 0xc8107f8  (thumb)

bool FUN_0c8107f8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  longlong lVar2;
  int iStack_68;
  int iStack_64;
  undefined1 auStack_60 [64];
  
  while( true ) {
    iStack_68 = 0;
    iVar1 = FUN_0ca28e80(param_1,&iStack_68,4);
    if (iVar1 != 4) {
      return false;
    }
    if (0x3e < iStack_68 - 1U) {
      return false;
    }
    iVar1 = FUN_0ca28e80(param_1,auStack_60);
    if (iStack_68 != iVar1) {
      return false;
    }
    auStack_60[iStack_68] = 0;
    iStack_64 = 0;
    iVar1 = FUN_0ca28e80(param_1,&iStack_64,4);
    if (iVar1 != 4) break;
    iVar1 = func_0x0c597140(auStack_60,param_2);
    if (iVar1 == 0) {
      if (iStack_64 != param_4) {
        return false;
      }
      iVar1 = FUN_0ca28e80(param_1,param_3,param_4);
      return param_4 == iVar1;
    }
    lVar2 = FUN_0ca27eb8(param_1,1,iStack_64,0,1);
    if (lVar2 == -1) {
      return false;
    }
  }
  return false;
}


