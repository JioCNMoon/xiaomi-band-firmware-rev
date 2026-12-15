// FUN_0c63ee54 @ 0xc63ee54  (thumb)

void FUN_0c63ee54(void)

{
  if ((iRam201067c0 != 0) && (*(int *)(iRam201067c0 + 0x30) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c63ee6a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(iRam201067c0 + 0x30) + 0x28))();
    return;
  }
  return;
}


