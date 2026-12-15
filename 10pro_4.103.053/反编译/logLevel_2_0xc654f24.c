// logLevel_2 @ 0xc654f24  (thumb)

void logLevel_2(undefined4 param_1,undefined4 param_2,int param_3)

{
  if (((param_3 != 0) && (iRam20106c3c != 0)) && (*(int *)(iRam20106c3c + 4) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c654f3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(iRam20106c3c + 4) + 0x14))();
    return;
  }
  return;
}


