// FUN_0c83f8a4 @ 0xc83f8a4  (thumb)

void FUN_0c83f8a4(void)

{
  int iVar1;
  
  iVar1 = FUN_0c83a978();
  if ((iVar1 != 0) && (*(code **)(iVar1 + 0x4c) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c83f8b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0x4c))();
    return;
  }
  return;
}


