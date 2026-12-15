// FUN_0c20fe10 @ 0xc20fe10  (thumb)

void FUN_0c20fe10(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_3 + 0x20);
  if (iVar1 != 0) {
    if ((*(char *)(iVar1 + 5) == '\0') || (*(code **)(param_1 + 0xbc) == (code *)0x0)) {
      if (*(code **)(iVar1 + 0x18) != (code *)0x0) {
        (**(code **)(iVar1 + 0x18))
                  (param_1,*(undefined4 *)(iVar1 + 0x14),*(undefined4 *)(iVar1 + 8));
      }
    }
    else {
      (**(code **)(param_1 + 0xbc))(*(undefined4 *)(param_1 + 0xc4),*(undefined4 *)(iVar1 + 8));
    }
                    /* WARNING: Could not recover jumptable at 0x0c20fe38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 4))(param_1 + 0x10,iVar1);
    return;
  }
  return;
}


