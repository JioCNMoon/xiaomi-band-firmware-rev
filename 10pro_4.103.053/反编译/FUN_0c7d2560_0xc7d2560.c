// FUN_0c7d2560 @ 0xc7d2560  (thumb)

void FUN_0c7d2560(void)

{
  int iVar1;
  
  iVar1 = func_0x0c596998();
  if (iVar1 == 7) {
    if (piRam20112104 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc59358,0x2cc91f4c,0x2cde696c);
    }
    else {
      iVar1 = *piRam20112104;
      if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c7d258a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(iVar1 + 0xc))(iVar1,6);
        return;
      }
      FUN_0ca4ef40(3,0,0x2cc4f010,0x2cc91f4c,0x2cde696c);
    }
  }
  return;
}


