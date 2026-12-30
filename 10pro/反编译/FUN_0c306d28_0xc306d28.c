// FUN_0c306d28 @ 0xc306d28  (thumb)

void FUN_0c306d28(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  undefined2 uStack_14;
  
  if (param_3 != 0) {
    iStack_24 = 0;
    iStack_20 = 0;
    iStack_1c = 0;
    iStack_18 = 0;
    uStack_14 = 0;
    FUN_0c2e8f68(param_2,&iStack_24);
    FUN_0c12a810(0x2cb59e34,&iStack_24,param_4,param_3);
    return;
  }
  if (iRam20104e04 != 0) {
    iRam20104e04 = iRam20104e04 + -1;
    return;
  }
  iStack_24 = iRam20104e04;
  iStack_20 = iRam20104e04;
  iStack_1c = iRam20104e04;
  iStack_18 = iRam20104e04;
  uStack_14 = 0;
  FUN_0c2e8f68(param_2,&iStack_24);
  FUN_0c12a810(0x2cb59e7c,&iStack_24,param_4,0);
  return;
}


