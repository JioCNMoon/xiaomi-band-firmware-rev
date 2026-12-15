// FUN_0c782510 @ 0xc782510  (thumb)

undefined4 FUN_0c782510(void)

{
  undefined4 uVar1;
  
  if (iRam2010f854 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c782528. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*(int *)(iRam2010f854 + 0xd0) + 4))();
    return uVar1;
  }
  FUN_0ca4ef40(3,0,0x2cc93190,0x2cc92be8,0x2cdde500);
  return 0;
}


