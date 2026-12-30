// FUN_0c380e74 @ 0xc380e74  (thumb)

int * FUN_0c380e74(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 auStack_24 [2];
  
  piVar2 = (int *)FUN_0c354f40(param_2,auStack_24);
  iVar3 = *piVar2;
  bVar1 = iVar3 == 0;
  if (bVar1) {
    iVar3 = FUN_0c4916d8(0x1c);
    FUN_0c07813e(iVar3 + 0x10,param_4);
    trial_restore_last_wf(param_2,auStack_24[0],piVar2,iVar3);
  }
  *param_1 = iVar3;
  *(bool *)(param_1 + 1) = bVar1;
  return param_1;
}


