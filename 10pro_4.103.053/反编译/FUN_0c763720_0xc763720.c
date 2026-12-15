// FUN_0c763720 @ 0xc763720  (thumb)

void FUN_0c763720(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (iRam2010dffc == 0) {
    uVar2 = 0x2cc52434;
  }
  else {
    iVar1 = *(int *)(iRam2010dffc + 4);
    if (iVar1 != 0) {
      if (param_1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c76373c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(iVar1 + 0x10))(iVar1);
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x0c763748. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar1 + 0xc))(iVar1);
      return;
    }
    uVar2 = 0x2cc6581c;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2cbe2cf8,0x2cddbaf8,uVar2);
  return;
}


