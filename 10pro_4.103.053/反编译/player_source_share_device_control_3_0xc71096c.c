// player_source_share_device_control_3 @ 0xc71096c  (thumb)

void player_source_share_device_control_3(void)

{
  FUN_0ca4ef40(6,0,0x2cc7b2e8,0x2cc7b4b4,0x2cdd61dc);
  uRam2010a2fc = 0;
  if ((piRam2010a2f8 != (int *)0x0) && (*piRam2010a2f8 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c71099c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piRam2010a2f8 + 0x38))();
    return;
  }
  return;
}


