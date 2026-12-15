// FUN_0c8175b8 @ 0xc8175b8  (thumb)

void FUN_0c8175b8(void)

{
  int iVar1;
  char acStack_20 [12];
  
  FUN_0c9005fc(acStack_20,1);
  FUN_0ca4ef40(6,0,0x2ccae5e4,0x2ccc1534,0x2cdebbb0,acStack_20[0]);
  if (cRam200e8d9c != acStack_20[0]) {
    cRam200e8d9c = acStack_20[0];
    FUN_0ca4ef40(6,0,0x2ccae608,0x2ccc1534,0x2cdebbb0,acStack_20[0]);
    if (cRam200e8d9c == '\x01') {
      iVar1 = FUN_0c815f90();
                    /* WARNING: Could not recover jumptable at 0x0c817612. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar1 + 0x20))(0xc);
      return;
    }
  }
  return;
}


