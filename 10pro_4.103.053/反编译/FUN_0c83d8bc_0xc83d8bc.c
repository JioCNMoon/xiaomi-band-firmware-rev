// FUN_0c83d8bc @ 0xc83d8bc  (thumb)

undefined4 FUN_0c83d8bc(void)

{
  undefined4 uVar1;
  
  if ((iRam20115f70 != 0) && (*(int *)(iRam20115f70 + 4) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c83d8d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*(int *)(iRam20115f70 + 4) + 0x18))();
    return uVar1;
  }
  return 0;
}


