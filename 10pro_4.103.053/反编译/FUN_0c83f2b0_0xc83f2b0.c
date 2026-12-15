// FUN_0c83f2b0 @ 0xc83f2b0  (thumb)

undefined4 FUN_0c83f2b0(void)

{
  undefined4 uVar1;
  
  if ((iRam20115f70 != 0) && (*(int *)(iRam20115f70 + 4) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c83d882. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*(int *)(iRam20115f70 + 4) + 0x44))();
    return uVar1;
  }
  return 0;
}


