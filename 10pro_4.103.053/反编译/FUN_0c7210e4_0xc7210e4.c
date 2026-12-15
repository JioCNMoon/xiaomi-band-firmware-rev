// FUN_0c7210e4 @ 0xc7210e4  (thumb)

void FUN_0c7210e4(void)

{
  int iVar1;
  
  iVar1 = func_0x0c596998();
  if (iVar1 == 7) {
    bRam2010becc = bRam2010becc ^ 1;
                    /* WARNING: Could not recover jumptable at 0x0c721106. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam2010bec8 + 0x24))();
    return;
  }
  return;
}


