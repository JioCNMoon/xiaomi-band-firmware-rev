// FUN_0c73b0b0 @ 0xc73b0b0  (thumb)

void FUN_0c73b0b0(void)

{
  int iVar1;
  
  if (iRam2010cb48 != 0) {
    iVar1 = func_0x0c597408();
                    /* WARNING: Could not recover jumptable at 0x0c73b0d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam2010cb48 + 0xc))(iRam2010cb48,*(undefined2 *)(iVar1 * 8 + 0x2cdd8f74));
    return;
  }
  return;
}


