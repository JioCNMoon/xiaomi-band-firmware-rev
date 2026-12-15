// darkred @ 0xc63f081  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void darkred(void)

{
  int *piVar1;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  piVar1 = _DAT_0c63f0bc;
  if ((*_DAT_0c63f0bc == 0) || (*(int *)(*_DAT_0c63f0bc + 0x30) == 0)) {
    return;
  }
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_18 = _DAT_0c63f0c0;
  uStack_1c = 0;
  uStack_14 = 0;
  func_0x0c8fb0e8(&uStack_24);
                    /* WARNING: Could not recover jumptable at 0x0c63f0b2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(*piVar1 + 0x30) + 0x10))();
  return;
}


