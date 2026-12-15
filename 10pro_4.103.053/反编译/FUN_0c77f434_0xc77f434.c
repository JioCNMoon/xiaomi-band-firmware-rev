// FUN_0c77f434 @ 0xc77f434  (thumb)

undefined4 FUN_0c77f434(void)

{
  undefined4 uVar1;
  
  if (iRam2010e858 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c77f44a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*(int *)(iRam2010e858 + 0x48) + 0x10))();
    return uVar1;
  }
  FUN_0ca4ef40(3,0,0x2cc914b4,0x2cc91070,0x2cdddcac);
  return 0;
}


