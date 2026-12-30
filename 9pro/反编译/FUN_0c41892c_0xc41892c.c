// FUN_0c41892c @ 0xc41892c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c41892c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 auStack_24 [2];
  
  iVar1 = FUN_0c34f874(param_1,0x2c713cf6);
  if ((iVar1 != 0) &&
     (iVar1 = transitionTimingFunction(param_1,0x2c713cf6), *(short *)(iVar1 + 0xe) == 4)) {
    uVar2 = transitionTimingFunction(param_1,0x2c713cf6);
    textDecoration(auStack_24,uVar2);
    uVar2 = _FUN_0c4189b0;
    iVar1 = thumbColor(auStack_24[0]);
    iVar3 = totalAngle(auStack_24[0]);
    for (; iVar1 != iVar3; iVar1 = iVar1 + 0x10) {
      iVar4 = FUN_0c34f874(iVar1,uVar2);
      if (iVar4 != 0) {
        transitionTimingFunction(iVar1,uVar2);
        uVar5 = FUN_0c34f43c();
        iVar6 = func_0x0c434c78(uVar5,param_2);
        if (iVar6 == 0) {
          return iVar4;
        }
      }
    }
  }
  return 0;
}


