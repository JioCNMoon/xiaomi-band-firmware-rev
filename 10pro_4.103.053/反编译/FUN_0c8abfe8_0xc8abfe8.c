// FUN_0c8abfe8 @ 0xc8abfe8  (thumb)

undefined4 FUN_0c8abfe8(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc52d8,0x2ccc51d4,0x2cdfbcd4);
  }
  else {
    for (piVar1 = (int *)func_0x0c597308(0x20116f48); piVar1 != (int *)0x0;
        piVar1 = (int *)func_0x0c597628(0x20116f48,piVar1)) {
      if (*piVar1 == param_1) {
        iVar2 = piVar1[1];
        if (((iVar2 != 0) && (*(char *)((int)piVar1 + 0xd) != '\0')) &&
           (*(code **)(iVar2 + 0x24) != (code *)0x0)) {
          (**(code **)(iVar2 + 0x24))(iVar2,param_1,0);
          iVar2 = piVar1[1];
        }
        func_0x0c596b38(iVar2);
        func_0x0c597188(0x20116f48,piVar1);
        func_0x0c596b38(piVar1);
        return 1;
      }
    }
  }
  return 0;
}


