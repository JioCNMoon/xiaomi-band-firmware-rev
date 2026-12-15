// FUN_0c77f4f4 @ 0xc77f4f4  (thumb)

undefined4 FUN_0c77f4f4(void)

{
  undefined4 uVar1;
  
  if (iRam2010e858 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c77f50a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*(code *)**(undefined4 **)(iRam2010e858 + 0x48))();
    return uVar1;
  }
  FUN_0ca4ef40(3,0,0x2cc914b4,0x2cc91070,0x2cdddc68);
  return 0;
}


