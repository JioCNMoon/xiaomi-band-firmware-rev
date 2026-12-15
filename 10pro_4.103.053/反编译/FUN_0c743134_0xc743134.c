// FUN_0c743134 @ 0xc743134  (thumb)

void FUN_0c743134(void)

{
  if (iRam2010ccd8 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd96dc,0x2cc86d84,0x2cc52434);
    return;
  }
  if (*(int *)(iRam2010ccd8 + 8) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c743140. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(iRam2010ccd8 + 8) + 0x30))();
    return;
  }
  return;
}


