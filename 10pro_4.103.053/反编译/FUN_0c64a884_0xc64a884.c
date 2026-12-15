// FUN_0c64a884 @ 0xc64a884  (thumb)

void FUN_0c64a884(void)

{
  iRam20106a90 = FUN_0c649c54();
  if (iRam20106a90 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c64a8a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam20106a90 + 0x1c))(iRam20106a90,0xc64a345,0);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc53308,0x2cc0608c,0x2cdc9e58,0x2cc53d88);
  return;
}


