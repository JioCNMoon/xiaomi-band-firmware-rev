// FUN_0c8ab094 @ 0xc8ab094  (thumb)

void FUN_0c8ab094(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    *(byte *)(iVar1 + 0x2f0) = *(byte *)(iVar1 + 0x2f0) & 0xfe;
    func_0x0c5964b8(iVar1,1);
    FUN_0c8aa450(iVar1);
    if (*(code **)(iVar1 + 0xa0) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c8ab0c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar1 + 0xa0))(param_1);
      return;
    }
  }
  return;
}


