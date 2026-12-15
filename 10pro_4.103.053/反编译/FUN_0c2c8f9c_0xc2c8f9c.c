// FUN_0c2c8f9c @ 0xc2c8f9c  (thumb)

void FUN_0c2c8f9c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  if ((iRam200d31b8 != 0x2cd97b4c) || (iRam200d31b0 == 0)) {
    return;
  }
  iVar1 = FUN_0c2a51ec(0x2cbef140);
  if ((iVar1 != 0) && (iRam200d31b0 != 0)) {
    piVar3 = (int *)0x200d31b0;
    iVar4 = 0;
    iVar2 = iRam200d31b0;
    do {
      iVar2 = FUN_0c2be414(iVar1,*(undefined4 *)(iVar2 + 4));
      if (iVar2 != 0) {
        iRam200d31b8 = *(int *)(iVar4 * 4 + 0x200d31b0);
        (*pcRam200d3014)(iVar1);
        goto LAB_0c2c901a;
      }
      piVar3 = piVar3 + 1;
      iVar2 = *piVar3;
      iVar4 = iVar4 + 1;
    } while (iVar2 != 0);
  }
  iRam200d31b8 = iRam200d31b0;
  (*pcRam200d3014)(iVar1);
LAB_0c2c901a:
                    /* WARNING: Could not recover jumptable at 0x0c2c902c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iRam200d31b8 + 0x40))(param_1,param_2);
  return;
}


