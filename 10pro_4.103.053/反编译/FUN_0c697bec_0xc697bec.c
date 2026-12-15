// FUN_0c697bec @ 0xc697bec  (thumb)

void FUN_0c697bec(void)

{
  int iVar1;
  
  FUN_0c69a248();
  iVar1 = FUN_0c69a200();
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c697c06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0x98))(&UNK_0c6a5919);
    return;
  }
  return;
}


