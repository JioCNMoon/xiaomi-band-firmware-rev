// FUN_0c2c90ec @ 0xc2c90ec  (thumb)

undefined4 FUN_0c2c90ec(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  
  if ((iRam200d31b8 != 0x2cd97b4c) || (iRam200d31b0 == 0)) {
    return 2;
  }
  iVar1 = FUN_0c2a51ec(0x2cbef140);
  if ((iVar1 != 0) && (iRam200d31b0 != 0)) {
    piVar4 = (int *)0x200d31b0;
    iVar5 = 0;
    iVar2 = iRam200d31b0;
    do {
      iVar2 = FUN_0c2be414(iVar1,*(undefined4 *)(iVar2 + 4));
      if (iVar2 != 0) {
        iRam200d31b8 = *(int *)(iVar5 * 4 + 0x200d31b0);
        (*pcRam200d3014)(iVar1);
        goto LAB_0c2c916c;
      }
      piVar4 = piVar4 + 1;
      iVar2 = *piVar4;
      iVar5 = iVar5 + 1;
    } while (iVar2 != 0);
  }
  iRam200d31b8 = iRam200d31b0;
  (*pcRam200d3014)(iVar1);
LAB_0c2c916c:
                    /* WARNING: Could not recover jumptable at 0x0c2c917e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (**(code **)(iRam200d31b8 + 0x30))(param_1,param_2);
  return uVar3;
}


