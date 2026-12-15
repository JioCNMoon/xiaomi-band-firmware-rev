// FUN_0c77f3ac @ 0xc77f3ac  (thumb)

undefined4 FUN_0c77f3ac(void)

{
  undefined4 uVar1;
  
  if (iRam2010e858 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c77f3c2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*(int *)(iRam2010e858 + 0x48) + 0x18))();
    return uVar1;
  }
  FUN_0ca4ef40(3,0,0x2cc914b4,0x2cc91070,0x2cdddcdc);
  return 0;
}


