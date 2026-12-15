// FUN_0c722aa0 @ 0xc722aa0  (thumb)

void FUN_0c722aa0(void)

{
  if (*(int *)(iRam2010bf0c + 0x74) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c722ab4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(iRam2010bf0c + 0x74) + 0xc))();
    return;
  }
  return;
}


