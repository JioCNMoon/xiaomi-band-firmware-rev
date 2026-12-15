// FUN_0c370784 @ 0xc370784  (thumb)

void FUN_0c370784(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if ((iVar1 != 0) && (*(code **)(iVar1 + 8) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c370798. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 8))(*(undefined4 *)(iVar1 + 4));
    return;
  }
  return;
}


