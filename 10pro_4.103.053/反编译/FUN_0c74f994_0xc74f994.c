// FUN_0c74f994 @ 0xc74f994  (thumb)

void FUN_0c74f994(void)

{
  int iVar1;
  
  FUN_0ca4ef40(6,0,0x2cc87c40,0x2cc87ddc,0x2cdda450);
  if (iRam2010d250 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda43c,0x2cc87ac8,0x2cc52434);
  }
  else if ((*(int *)(iRam2010d250 + 0x28) != 0) && (*(int *)(iRam2010d250 + 0x30) != 0)) {
    (**(code **)(*(int *)(iRam2010d250 + 0x28) + 0xc))();
    iVar1 = func_0x0c596428(**(undefined4 **)(iRam2010d250 + 0x30));
    if (iVar1 != 0) {
      if (iRam2010d250 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c74f9d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*(int *)(iRam2010d250 + 0x28) + 0xa0))();
        return;
      }
      FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda450,0x2cc87ac8,0x2cc52434);
    }
  }
  return;
}


