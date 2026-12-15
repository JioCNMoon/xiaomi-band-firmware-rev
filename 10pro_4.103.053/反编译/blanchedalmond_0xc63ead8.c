// blanchedalmond @ 0xc63ead8  (thumb)

void blanchedalmond(void)

{
  int iVar1;
  
  iVar1 = func_0x0c597408();
  if ((iVar1 != 0) && (*(int *)(iVar1 + 8) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c63eaee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(iVar1 + 8) + 0xc))();
    return;
  }
  return;
}


