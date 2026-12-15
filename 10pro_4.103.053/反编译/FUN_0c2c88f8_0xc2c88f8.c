// FUN_0c2c88f8 @ 0xc2c88f8  (thumb)

undefined4 FUN_0c2c88f8(int param_1,undefined4 param_2,undefined1 *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = iRam200d31b8;
  uVar3 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x14);
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x14) = param_2;
  iVar1 = (**(code **)(iVar1 + 0x1c))();
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x14) = uVar3;
  if (0 < iVar1) {
    *param_3 = 1;
    return 1;
  }
  if (iVar1 == 0) {
    *param_3 = 0;
  }
  else {
    piVar2 = *(int **)(param_1 + 4);
    if (piVar2 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c2c8936. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(*piVar2 + 0x30))(piVar2,param_2,param_3);
      return uVar3;
    }
  }
  return 0;
}


