// FUN_0c15e24a @ 0xc15e24a  (thumb)

void FUN_0c15e24a(undefined4 param_1,undefined4 param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  int unaff_r4;
  byte *unaff_r10;
  undefined8 uVar1;
  
  uVar1 = CONCAT44(param_2,param_1);
  if (*(int *)(unaff_r4 + -4) == 3) {
    *(undefined4 *)(unaff_r4 + -8) = 1;
    *(undefined4 *)(unaff_r4 + -4) = 1;
    UNRECOVERED_JUMPTABLE = *(code **)((uint)*unaff_r10 * 4 + 0x2c662160);
  }
  else {
    uVar1 = FUN_0c14c0d0();
    *(undefined4 *)(unaff_r4 + -8) = 0;
    *(undefined4 *)(unaff_r4 + -4) = 1;
    UNRECOVERED_JUMPTABLE = *(code **)((uint)*unaff_r10 * 4 + 0x2c662160);
  }
                    /* WARNING: Could not recover jumptable at 0x0c159744. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),unaff_r10 + 1);
  return;
}


