// FUN_0c66a908 @ 0xc66a908  (thumb)

void FUN_0c66a908(void)

{
  if ((iRam2010702c != 0) && (*(int *)(iRam2010702c + 0x34) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c66a91e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(iRam2010702c + 0x34) + 0x34))();
    return;
  }
  return;
}


