// FUN_0c2c9c54 @ 0xc2c9c54  (thumb)

void FUN_0c2c9c54(int param_1)

{
  if ((*(code **)(iRam200d31b8 + 0x68) != (code *)0x0) && (param_1 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c2c9c68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam200d31b8 + 0x68))();
    return;
  }
  return;
}


