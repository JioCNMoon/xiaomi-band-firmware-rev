// FUN_0c7683b0 @ 0xc7683b0  (thumb)

void FUN_0c7683b0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if ((((param_2 == 0x15) && (iVar2 = *(int *)(param_1 + 0x44), iVar2 != 0)) &&
      (*(char *)(iVar2 + 0x20) != '\0')) && (iVar1 = *(int *)(iVar2 + 8), iVar1 != 0)) {
    *(undefined1 *)(iVar2 + 0x20) = 0;
                    /* WARNING: Could not recover jumptable at 0x0c7683e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0x10))(iVar1,0x13);
    return;
  }
  return;
}


