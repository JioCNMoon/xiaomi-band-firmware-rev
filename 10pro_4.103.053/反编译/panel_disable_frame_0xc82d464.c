// panel_disable_frame @ 0xc82d464  (thumb)

void panel_disable_frame(void)

{
  if (iRam201157a0 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c82d47e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam201157a0 + 0x84))(iRam201157a0,uRam20115834,0);
    return;
  }
  return;
}


