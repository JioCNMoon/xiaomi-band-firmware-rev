// transit_card_rongcheng_2 @ 0xc6f139c  (thumb)

void transit_card_rongcheng_2(void)

{
  if ((piRam20109ac8 != (int *)0x0) && (*piRam20109ac8 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c6f13b2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piRam20109ac8 + 0x18))();
    return;
  }
  return;
}


