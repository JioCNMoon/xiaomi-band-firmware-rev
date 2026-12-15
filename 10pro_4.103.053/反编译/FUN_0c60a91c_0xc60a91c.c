// FUN_0c60a91c @ 0xc60a91c  (thumb)

void FUN_0c60a91c(void)

{
  if ((iRam20105594 != 0) && (*(code **)(iRam20105594 + 4) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c60e884. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam20105594 + 4))();
    return;
  }
  return;
}


