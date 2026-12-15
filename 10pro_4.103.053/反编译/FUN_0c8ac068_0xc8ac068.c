// FUN_0c8ac068 @ 0xc8ac068  (thumb)

void FUN_0c8ac068(int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc5300,0x2ccc51d4,0x2cdfbcb4);
  }
  else {
    for (piVar1 = (int *)func_0x0c597308(0x20116f48); piVar1 != (int *)0x0;
        piVar1 = (int *)func_0x0c597628(0x20116f48,piVar1)) {
      if (*piVar1 == param_1) {
        if ((*(byte *)(piVar1 + 3) & 1) == param_2) {
          return;
        }
        iVar2 = piVar1[1];
        *(byte *)(piVar1 + 3) = *(byte *)(piVar1 + 3) & 0xfe | (byte)param_2 & 1;
        if (iVar2 == 0) {
          return;
        }
        if (param_2 == 0) {
          if (*(code **)(iVar2 + 0x30) == (code *)0x0) {
            return;
          }
                    /* WARNING: Could not recover jumptable at 0x0c8ac0e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(iVar2 + 0x30))();
          return;
        }
        if (*(code **)(iVar2 + 0x2c) == (code *)0x0) {
          return;
        }
                    /* WARNING: Could not recover jumptable at 0x0c8ac0bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(iVar2 + 0x2c))(iVar2,param_1,piVar1[2]);
        return;
      }
    }
  }
  return;
}


