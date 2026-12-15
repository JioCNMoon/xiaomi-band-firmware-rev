// FUN_0c63ee78 @ 0xc63ee78  (thumb)

void FUN_0c63ee78(void)

{
  if ((iRam201067c0 != 0) && (*(int *)(iRam201067c0 + 0x30) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c63ee8e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(iRam201067c0 + 0x30) + 0x2c))();
    return;
  }
  return;
}


