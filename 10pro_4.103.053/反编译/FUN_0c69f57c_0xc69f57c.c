// FUN_0c69f57c @ 0xc69f57c  (thumb)

void FUN_0c69f57c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if ((((piRam20108b58 != (int *)0x0) && (piRam20108b58[4] != 0)) &&
      (iVar1 = func_0x0c595db0(piRam20108b58[7]), param_1 != 0)) &&
     ((*(char *)(iVar1 + 7) != '\0' && (*piRam20108b58 != 0)))) {
                    /* WARNING: Could not recover jumptable at 0x0c69f5b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(piRam20108b58[4] + 0x38))(piRam20108b58[4],0,param_3);
    return;
  }
  return;
}


