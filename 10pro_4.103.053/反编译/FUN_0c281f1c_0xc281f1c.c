// FUN_0c281f1c @ 0xc281f1c  (thumb)

undefined4 FUN_0c281f1c(int param_1,byte param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if (((param_1 == 0) || (param_3 == 0)) || (param_4 == 0)) {
    return 0xffffffea;
  }
  if (((param_2 < 2) && (iVar2 = *(int *)(param_1 + 0x34), iVar2 != 0)) &&
     ((*(int *)(iVar2 + 0x10) << 0x1e < 0 || (*(int *)(iVar2 + 4) == param_4)))) {
    *(int *)(param_1 + 0x38) = param_4;
    *(byte *)(param_1 + 0x3c) = param_2;
    if ((param_2 != 1) && (2 < *(byte *)(iVar2 + 1) - 3)) {
                    /* WARNING: Could not recover jumptable at 0x0ca77e8e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(*(int *)(iVar2 + 0x18) + 0x24))();
      return uVar1;
    }
                    /* WARNING: Could not recover jumptable at 0x0ca77e98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*(int *)(iVar2 + 0x18) + 0x20))(*(undefined4 *)(param_1 + 0x70),param_3);
    return uVar1;
  }
  return 0xffff9f00;
}


