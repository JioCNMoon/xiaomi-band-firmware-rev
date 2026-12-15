// FUN_0c781f8c @ 0xc781f8c  (thumb)

undefined4 FUN_0c781f8c(void)

{
  undefined4 uVar1;
  
  if (iRam2010f854 == 0) {
    FUN_0ca4ef40(3,0,0x2cc93190,0x2cc92be8,0x2cdde628);
    return 9;
  }
  if (*(int *)(iRam2010f854 + 0xd4) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c781f9a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*(int *)(iRam2010f854 + 0xd4) + 0xc))();
    return uVar1;
  }
  return 9;
}


