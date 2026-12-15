// FUN_0c8ac424 @ 0xc8ac424  (thumb)

void FUN_0c8ac424(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = func_0x0c5971f8();
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc5460,0x2ccc51d4,0x2cdfbc04);
  }
  else {
    for (piVar2 = (int *)func_0x0c597308(0x20116f48); piVar2 != (int *)0x0;
        piVar2 = (int *)func_0x0c597628(0x20116f48,piVar2)) {
      if (*piVar2 == iVar1) {
        iVar1 = piVar2[1];
        if (iVar1 == 0) {
          return;
        }
        if (*(code **)(iVar1 + 0x34) == (code *)0x0) {
          return;
        }
                    /* WARNING: Could not recover jumptable at 0x0c8ac46a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(iVar1 + 0x34))(iVar1,param_1,piVar2[2]);
        return;
      }
    }
  }
  return;
}


