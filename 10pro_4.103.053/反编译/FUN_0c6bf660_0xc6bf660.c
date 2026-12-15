// FUN_0c6bf660 @ 0xc6bf660  (thumb)

void FUN_0c6bf660(int param_1)

{
  if (iRam20108e08 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6bf66e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(iRam20108e08 + 8) + 0x18))
              (*(int *)(iRam20108e08 + 8),*(undefined4 *)(param_1 + 0xc));
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc59358,0x2cbd1080,0x2cdd12d0);
  return;
}


