// FUN_0c8367a8 @ 0xc8367a8  (thumb)

void FUN_0c8367a8(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0c83f698();
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c8367c2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0xec))(param_1);
    return;
  }
  return;
}


