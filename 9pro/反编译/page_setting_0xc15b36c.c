// page_setting @ 0xc15b36c  (thumb)

void page_setting(void)

{
  int unaff_r4;
  byte *unaff_r10;
  undefined8 uVar1;
  
  if (0xfffffff4 < *(uint *)(unaff_r4 + -4)) {
    **(int **)(unaff_r4 + -8) = **(int **)(unaff_r4 + -8) + 1;
  }
  uVar1 = FUN_0c14c0ec();
                    /* WARNING: Could not recover jumptable at 0x0c159744. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((uint)*unaff_r10 * 4 + 0x2c662160))
            ((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),unaff_r10 + 1);
  return;
}


