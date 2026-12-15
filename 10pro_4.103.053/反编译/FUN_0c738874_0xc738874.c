// FUN_0c738874 @ 0xc738874  (thumb)

void FUN_0c738874(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    return;
  }
  if (*(code **)(iVar1 + 0x40) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c73888c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0x40))(0,0,*(undefined4 *)(iVar1 + 0x44));
    return;
  }
  return;
}


