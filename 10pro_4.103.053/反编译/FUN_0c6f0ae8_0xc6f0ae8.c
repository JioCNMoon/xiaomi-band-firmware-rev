// FUN_0c6f0ae8 @ 0xc6f0ae8  (thumb)

void FUN_0c6f0ae8(void)

{
  if ((piRam20109abc != (int *)0x0) && (*piRam20109abc != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c6f0af4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piRam20109abc + 0x10))();
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc766f4,0x2cc0608c,0x2cdd4840);
  return;
}


