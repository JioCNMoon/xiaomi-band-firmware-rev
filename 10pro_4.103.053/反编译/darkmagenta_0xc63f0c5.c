// darkmagenta @ 0xc63f0c5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void darkmagenta(void)

{
  int *piVar1;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  piVar1 = _DAT_0c63f100;
  if ((*_DAT_0c63f100 == 0) || (*(int *)(*_DAT_0c63f100 + 0x30) == 0)) {
    return;
  }
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_18 = _DAT_0c63f104;
  uStack_1c = 0;
  uStack_14 = 0;
  func_0x0c8fb0e8(&uStack_24);
                    /* WARNING: Could not recover jumptable at 0x0c63f0f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(*piVar1 + 0x30) + 0xc))();
  return;
}


