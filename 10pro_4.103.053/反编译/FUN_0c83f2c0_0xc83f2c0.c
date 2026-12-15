// FUN_0c83f2c0 @ 0xc83f2c0  (thumb)

undefined4 FUN_0c83f2c0(void)

{
  undefined4 uVar1;
  
  if ((iRam20115f70 != 0) && (*(int *)(iRam20115f70 + 4) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c83d85a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*(int *)(iRam20115f70 + 4) + 0x34))();
    return uVar1;
  }
  return 0;
}


