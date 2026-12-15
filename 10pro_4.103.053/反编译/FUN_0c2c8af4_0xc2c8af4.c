// FUN_0c2c8af4 @ 0xc2c8af4  (thumb)

undefined4 FUN_0c2c8af4(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  
  iVar1 = iRam200d31b8;
  piVar3 = *(int **)(param_1 + 4);
  if ((*(byte *)(piVar3 + 5) & 1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c2c8b12. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*piVar3 + 0x1c))(piVar3);
    return uVar2;
  }
  if ((int)((uint)*(byte *)(param_1 + 0x14) << 0x1f) < 0) {
    return 0;
  }
  uVar4 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x14);
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x14) = param_2;
  uVar2 = (**(code **)(iVar1 + 0x38))();
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x14) = uVar4;
  return uVar2;
}


