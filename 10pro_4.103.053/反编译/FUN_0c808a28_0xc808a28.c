// FUN_0c808a28 @ 0xc808a28  (thumb)

void FUN_0c808a28(void)

{
  int iVar1;
  
  FUN_0c80b8b0();
  iVar1 = FUN_0c80b898();
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c808a40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0x5c))(&UNK_0c80f059);
    return;
  }
  return;
}


