// FUN_0c6c6278 @ 0xc6c6278  (thumb)

undefined4 FUN_0c6c6278(void)

{
  undefined4 uVar1;
  
  if ((iRam20108e98 != 0) && (*(code **)(iRam20108e98 + 0x24) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c6c628c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(iRam20108e98 + 0x24))();
    return uVar1;
  }
  return 0;
}


