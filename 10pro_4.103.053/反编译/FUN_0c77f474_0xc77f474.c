// FUN_0c77f474 @ 0xc77f474  (thumb)

undefined4 FUN_0c77f474(void)

{
  undefined4 uVar1;
  
  if (iRam2010e858 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c77f48a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*(int *)(iRam2010e858 + 0x48) + 8))();
    return uVar1;
  }
  FUN_0ca4ef40(3,0,0x2cc914b4,0x2cc91070,0x2cdddc94);
  return 0;
}


