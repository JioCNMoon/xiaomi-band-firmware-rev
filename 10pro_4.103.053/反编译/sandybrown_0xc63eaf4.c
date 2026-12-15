// sandybrown @ 0xc63eaf4  (thumb)

void sandybrown(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c597408();
  if (((iVar1 != 0) && (*(int *)(iVar1 + 8) != 0)) &&
     (iVar2 = func_0x0c596728(*(undefined4 *)(iVar1 + 0x28),0x80), iVar2 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c63eb18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(iVar1 + 8) + 0xc))();
    return;
  }
  return;
}


