// FUN_0c83cbe0 @ 0xc83cbe0  (thumb)

void FUN_0c83cbe0(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  FUN_0ca4ef40(6,0,0x2ccb47cc,0x2ccbb310,0x2cdeee70);
  if (iRam20115d54 == 0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2ccbb310,0x2cdeee70);
  }
  else {
    iVar1 = *(int *)(iRam20115d54 + 0x10);
    if (((iVar1 != 0) && (*(code **)(iVar1 + 0x40) != (code *)0x0)) && (*(int *)(iVar1 + 4) != 0)) {
      iVar1 = (**(code **)(iVar1 + 0x40))();
      if (iVar1 != 0) {
        (**(code **)(*(int *)(iRam20115d54 + 0x10) + 4))();
      }
    }
    if ((*(undefined4 **)(iRam20115d54 + 0x14) != (undefined4 *)0x0) &&
       (UNRECOVERED_JUMPTABLE = (code *)**(undefined4 **)(iRam20115d54 + 0x14),
       UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c83cc1e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(1);
      return;
    }
  }
  return;
}


