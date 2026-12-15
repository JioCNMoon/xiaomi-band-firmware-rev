// FUN_0c166a84 @ 0xc166a84  (thumb)

void FUN_0c166a84(int *param_1)

{
  int iVar1;
  
  if (((param_1[5] != 0) && (iVar1 = *param_1, iVar1 != 0)) &&
     (*(code **)(iVar1 + 8) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c166a9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 8))(iVar1,param_1);
    return;
  }
  return;
}


