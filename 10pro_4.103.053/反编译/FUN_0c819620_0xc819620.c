// FUN_0c819620 @ 0xc819620  (thumb)

void FUN_0c819620(void)

{
  int iVar1;
  
  iVar1 = FUN_0c81e0f4();
  iVar1 = *(int *)(iVar1 + 4);
  if (iVar1 != 0) {
    (**(code **)(iVar1 + 0x24))(iVar1);
                    /* WARNING: Could not recover jumptable at 0x0c81963c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0x20))(iVar1);
    return;
  }
  return;
}


