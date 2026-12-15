// FUN_0c7afdd8 @ 0xc7afdd8  (thumb)

void FUN_0c7afdd8(void)

{
  int iVar1;
  
  if (((piRam2011208c != (int *)0x0) && (*piRam2011208c != 0)) &&
     (iVar1 = *(int *)(*piRam2011208c + 4), iVar1 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c7afdf6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam200eaebc)(iVar1,0x2cc9ad50);
    return;
  }
  return;
}


