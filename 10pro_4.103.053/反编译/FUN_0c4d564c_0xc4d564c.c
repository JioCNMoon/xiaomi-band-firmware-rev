// FUN_0c4d564c @ 0xc4d564c  (thumb)

void FUN_0c4d564c(int param_1)

{
  undefined4 uVar1;
  int *piStack_14;
  
  if (((int)(*(uint *)(param_1 + 0x34) << 0x1c) < 0) || (*(int *)(param_1 + 0x24) == 0)) {
    return;
  }
  *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) | 8;
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x148);
  if (param_1 == 0) {
    return;
  }
  if (4 < *(byte *)(param_1 + 0x38)) {
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 4) = 0;
  }
  piStack_14 = (int *)FUN_0c9c1e5c(8);
  if (piStack_14 != (int *)0x0) {
    *piStack_14 = 0x2cdb4c68;
    piStack_14[1] = param_1;
  }
  FUN_0c4edd64(uVar1,&piStack_14);
  if (piStack_14 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c4ee340. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piStack_14 + 4))();
    return;
  }
  return;
}


