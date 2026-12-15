// FUN_0c6f4420 @ 0xc6f4420  (thumb)

void FUN_0c6f4420(void)

{
  if ((piRam20109ae8 != (int *)0x0) && (*piRam20109ae8 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c6f4436. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piRam20109ae8 + 0x48))();
    return;
  }
  return;
}


