// blueviolet @ 0xc63eabc  (thumb)

void blueviolet(void)

{
  int iVar1;
  
  iVar1 = func_0x0c597408();
  if ((iVar1 != 0) && (*(int *)(iVar1 + 8) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c63ead2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(iVar1 + 8) + 0x14))();
    return;
  }
  return;
}


