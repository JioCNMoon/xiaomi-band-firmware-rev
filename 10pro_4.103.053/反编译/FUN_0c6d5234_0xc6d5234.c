// FUN_0c6d5234 @ 0xc6d5234  (thumb)

void FUN_0c6d5234(undefined4 param_1)

{
  int iVar1;
  
  if ((piRam20108f40 != (int *)0x0) && (iVar1 = *piRam20108f40, iVar1 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c6d5250. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0x20))(iVar1,param_1,0,1);
    return;
  }
  return;
}


