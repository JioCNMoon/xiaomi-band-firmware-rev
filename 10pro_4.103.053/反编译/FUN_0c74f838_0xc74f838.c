// FUN_0c74f838 @ 0xc74f838  (thumb)

void FUN_0c74f838(void)

{
  if (iRam2010d250 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c74f844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(iRam2010d250 + 0x28) + 0xa4))();
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda498,0x2cc87ac8,0x2cc52434);
  return;
}


