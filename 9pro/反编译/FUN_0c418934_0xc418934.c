// FUN_0c418934 @ 0xc418934  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c418934(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 in_stack_00000004;
  
  iVar2 = FUN_0c34f874(param_1,0x2c713cf6);
  if ((iVar2 != 0) &&
     (iVar2 = transitionTimingFunction(param_1,0x2c713cf6), *(short *)(iVar2 + 0xe) == 4)) {
    uVar3 = transitionTimingFunction(param_1,0x2c713cf6);
    textDecoration(&stack0x00000004,uVar3);
    uVar1 = in_stack_00000004;
    uVar3 = _FUN_0c4189b0;
    iVar2 = thumbColor(in_stack_00000004);
    iVar4 = totalAngle(uVar1);
    for (; iVar2 != iVar4; iVar2 = iVar2 + 0x10) {
      iVar5 = FUN_0c34f874(iVar2,uVar3);
      if (iVar5 != 0) {
        transitionTimingFunction(iVar2,uVar3);
        FUN_0c34f43c();
        iVar6 = func_0x0c434c78();
        if (iVar6 == 0) {
          return iVar5;
        }
      }
    }
  }
  return 0;
}


