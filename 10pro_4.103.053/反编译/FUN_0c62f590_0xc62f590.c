// FUN_0c62f590 @ 0xc62f590  (thumb)

void FUN_0c62f590(void)

{
  FUN_0ca4ef40(6,0,0x2cc4e8d0,0x2cc4e0d8,0x2cdc7d88);
  if (iRam20106730 == 0) {
    FUN_0ca4ef40(3,0,0x2cc50058,0x2cc4e0d8,0x2cdc8334);
    return;
  }
  if (*(int *)(iRam20106730 + 4) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c633760. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(iRam20106730 + 0xc) + 0x14))(*(int *)(iRam20106730 + 0xc),0x200eaec8);
    return;
  }
  return;
}


