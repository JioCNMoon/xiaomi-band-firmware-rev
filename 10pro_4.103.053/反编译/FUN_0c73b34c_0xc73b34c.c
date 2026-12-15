// FUN_0c73b34c @ 0xc73b34c  (thumb)

void FUN_0c73b34c(void)

{
  int iVar1;
  
  iVar1 = func_0x0c597408();
  if (((iRam2010cb68 == 0) || (iVar1 < 0)) || (*(int *)(iRam2010cb68 + 4) <= iVar1)) {
    FUN_0ca4ef40(3,0,0x2cc85b80,0x2cc87ddc,0x2cdd8f94,iVar1);
  }
  else if (iRam2010cb58 != 0) {
    FUN_0ca4ef40(6,0,0x2cc85b9c,0x2cc87ddc,0x2cdd8f94,
                 *(undefined4 *)(iRam2010cb68 + iVar1 * 0xc + 0x10));
                    /* WARNING: Could not recover jumptable at 0x0c73b39a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam2010cb58 + 0x18))
              (iRam2010cb58,*(undefined4 *)(iRam2010cb68 + iVar1 * 0xc + 0x10));
    return;
  }
  return;
}


