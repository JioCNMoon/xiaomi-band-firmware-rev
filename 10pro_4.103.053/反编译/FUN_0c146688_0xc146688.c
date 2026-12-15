// FUN_0c146688 @ 0xc146688  (thumb)

undefined4 FUN_0c146688(void)

{
  undefined4 uVar1;
  
  if (pcRam201013f0 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c14669a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*pcRam201013f0)();
    return uVar1;
  }
  return 0;
}


