// FUN_0c6bcd74 @ 0xc6bcd74  (thumb)

void FUN_0c6bcd74(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar2 = *(int *)(param_1 + 8);
  FUN_0ca4ef40(6,0,0x2cc6af98,0x2cbd1080,0x2cdd1030,iVar2);
  if (1 < iVar2 - 1U) {
                    /* WARNING: Could not recover jumptable at 0x0c6bcda2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam20108df8 + 0x48))();
    return;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(iRam20108df8 + 0x3c);
  uVar1 = (**(code **)(iRam20108df8 + 0x30))(0,iVar2);
                    /* WARNING: Could not recover jumptable at 0x0c6bcdba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(uVar1,0);
  return;
}


