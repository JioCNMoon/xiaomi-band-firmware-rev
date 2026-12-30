// FUN_0c20ee04 @ 0xc20ee04  (thumb)

void FUN_0c20ee04(void)

{
  int unaff_r5;
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
                    /* WARNING: Could not recover jumptable at 0x0c20ee06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((uint)*(byte *)(unaff_r5 + 0xc20ee0a) * 2 + 0xc20ee0a))();
    return;
  }
  return;
}


