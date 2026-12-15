// FUN_0c9fded8 @ 0xc9fded8  (thumb)

undefined8 FUN_0c9fded8(void)

{
  undefined8 uVar1;
  
  if (puRam2012e0c8 != (undefined4 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c9fdeec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)*puRam2012e0c8)();
    return uVar1;
  }
  return 0;
}


