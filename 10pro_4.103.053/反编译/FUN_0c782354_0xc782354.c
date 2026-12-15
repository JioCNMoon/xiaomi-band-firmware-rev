// FUN_0c782354 @ 0xc782354  (thumb)

void FUN_0c782354(void)

{
  if (iRam2010f854 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c782360. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(iRam2010f854 + 0xd4) + 4))();
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc93190,0x2cc92be8,0x2cdde5d4);
  return;
}


