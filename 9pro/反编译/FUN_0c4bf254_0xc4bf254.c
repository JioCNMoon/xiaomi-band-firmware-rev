// FUN_0c4bf254 @ 0xc4bf254  (thumb)

void FUN_0c4bf254(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0c4bf0bc();
  if (*(code **)(iVar1 + 0x20) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c4bf266. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0x20))(param_1);
    return;
  }
  return;
}


