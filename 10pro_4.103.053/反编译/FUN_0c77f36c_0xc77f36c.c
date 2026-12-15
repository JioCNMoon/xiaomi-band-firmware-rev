// FUN_0c77f36c @ 0xc77f36c  (thumb)

undefined4 FUN_0c77f36c(void)

{
  undefined4 uVar1;
  
  if (iRam2010e858 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c77f382. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*(int *)(iRam2010e858 + 0x48) + 0x1c))();
    return uVar1;
  }
  FUN_0ca4ef40(3,0,0x2cc914b4,0x2cc91070,0x2cdddcf0);
  return 0;
}


