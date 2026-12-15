// panel_disable_frame @ 0xc82d465  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void panel_disable_frame(void)

{
  int iVar1;
  
  iVar1 = *_LAB_0c82d488;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c82d47e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x84))(iVar1,*_LAB_0c82d48c,0);
  return;
}


