// enqueue @ 0xc63ee79  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void enqueue(void)

{
  int iVar1;
  
  if ((*_LAB_0c63ee98 == 0) || (iVar1 = *(int *)(*_LAB_0c63ee98 + 0x30), iVar1 == 0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c63ee8e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x2c))();
  return;
}


