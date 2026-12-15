// FUN_0c60e8b8 @ 0xc60e8b8  (thumb)

undefined4 FUN_0c60e8b8(void)

{
  undefined4 uVar1;
  
  if ((iRam20105594 != 0) && (*(code **)(iRam20105594 + 0xc) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c60e8cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(iRam20105594 + 0xc))();
    return uVar1;
  }
  return 0;
}


