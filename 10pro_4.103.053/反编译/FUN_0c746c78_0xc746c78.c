// FUN_0c746c78 @ 0xc746c78  (thumb)

void FUN_0c746c78(undefined4 param_1)

{
  int iVar1;
  
  if (((piRam2010d030 == (int *)0x0) || (*piRam2010d030 == 0)) ||
     (iVar1 = piRam2010d030[2], iVar1 == 0)) {
    FUN_0ca4ef40(6,0,0x2cc873a4,0x2cc87ddc,0x2cdd9b6c);
  }
  else {
    (**(code **)(iVar1 + 0x60))(iVar1,param_1);
    if (((piRam2010d030 != (int *)0x0) && (piRam2010d030[2] != 0)) && (piRam2010d030[3] != 0)) {
      (**(code **)(piRam2010d030[2] + 0xc))();
      iVar1 = func_0x0c596428(*(undefined4 *)piRam2010d030[3]);
      if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c746cbe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(piRam2010d030[2] + 100))(piRam2010d030[2],0);
        return;
      }
    }
  }
  return;
}


