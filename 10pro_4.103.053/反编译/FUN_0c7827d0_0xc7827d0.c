// FUN_0c7827d0 @ 0xc7827d0  (thumb)

undefined4 FUN_0c7827d0(void)

{
  undefined4 uVar1;
  
  if (iRam2010f854 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c7827e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*(int *)(iRam2010f854 + 0xd0) + 0x3c))();
    return uVar1;
  }
  FUN_0ca4ef40(3,0,0x2cc93190,0x2cc92be8,0x2cdde394);
  return 0;
}


