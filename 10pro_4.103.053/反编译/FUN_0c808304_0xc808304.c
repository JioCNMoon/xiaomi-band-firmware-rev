// FUN_0c808304 @ 0xc808304  (thumb)

void FUN_0c808304(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_2 + 0x18);
  if (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    if (iVar1 != 0) {
      *(undefined1 *)(piVar2 + 7) = 1;
LAB_0c808314:
                    /* WARNING: Could not recover jumptable at 0x0c80831c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar1 + 0x1c))();
      return;
    }
    iVar1 = FUN_0c805600();
    *piVar2 = iVar1;
    if (iVar1 == 0) {
      *(undefined1 *)(piVar2 + 7) = 1;
    }
    else {
      FUN_0c808100(piVar2);
      if ((char)piVar2[9] == '\0') {
        FUN_0c8081a8();
        iVar1 = *piVar2;
      }
      else {
        FUN_0c808250(piVar2);
        iVar1 = *piVar2;
      }
      *(undefined1 *)(piVar2 + 7) = 1;
      if (iVar1 != 0) goto LAB_0c808314;
    }
  }
  return;
}


