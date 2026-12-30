// FUN_0c512838 @ 0xc512838  (thumb)

void FUN_0c512838(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int aiStack_28 [5];
  
  iVar1 = func_0x0c4c8468(param_1,0x2cd2cb84);
  if (((iVar1 != 0) && (uVar2 = func_0x0c4c81d8(param_1), 2 < uVar2)) &&
     (iVar1 = func_0x0c4c86e0(param_1,2), iVar1 != 0)) {
    aiStack_28[1] = 0;
    aiStack_28[2] = 0;
    aiStack_28[0] = 0;
    aiStack_28[3] = 0;
    FUN_0c988364(iVar1,aiStack_28);
    if ((param_2 != 0) &&
       ((iVar3 = func_0x0c4c7bb0(iVar1), iVar3 == 0 ||
        (iVar3 = func_0x0c4c9518(iVar3,param_2), iVar3 != 0)))) {
      func_0x0c4c9490(iVar1,param_2);
    }
    FUN_0c988364(iVar1,aiStack_28 + 2);
    if ((aiStack_28[0] != aiStack_28[2]) &&
       (iVar1 = func_0x0c4c8468(param_1,0x2cd2caf4), iVar1 != 0)) {
      iVar1 = FUN_0c4ba2a4();
      if (iVar1 != 0) {
        func_0x0c4c7e08(1);
      }
      FUN_0c512300(param_1);
      return;
    }
  }
  return;
}


