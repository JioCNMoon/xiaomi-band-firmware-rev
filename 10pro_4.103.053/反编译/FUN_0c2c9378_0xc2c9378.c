// FUN_0c2c9378 @ 0xc2c9378  (thumb)

undefined4 FUN_0c2c9378(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  if ((iRam200d31b8 != 0x2cd97b4c) || (iRam200d31b0 == 0)) {
    return 2;
  }
  iVar1 = FUN_0c2a51ec(0x2cbef140);
  iVar2 = iRam200d31b0;
  if ((iVar1 != 0) && (iRam200d31b0 != 0)) {
    piVar5 = (int *)0x200d31b0;
    iVar6 = 0;
    iVar4 = iRam200d31b0;
    do {
      iVar2 = FUN_0c2be414(iVar1,*(undefined4 *)(iVar4 + 4));
      if (iVar2 != 0) {
        iVar2 = *(int *)(iVar6 * 4 + 0x200d31b0);
        break;
      }
      piVar5 = piVar5 + 1;
      iVar4 = *piVar5;
      iVar6 = iVar6 + 1;
      iVar2 = iRam200d31b0;
    } while (iVar4 != 0);
  }
  iRam200d31b8 = iVar2;
  (*pcRam200d3014)(iVar1);
                    /* WARNING: Could not recover jumptable at 0x0c2c9406. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (**(code **)(iRam200d31b8 + 0x6c))(param_1,param_2,param_3,param_4);
  return uVar3;
}


