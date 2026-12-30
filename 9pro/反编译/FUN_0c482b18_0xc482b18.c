// FUN_0c482b18 @ 0xc482b18  (thumb)

int * FUN_0c482b18(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int *piVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 auStack_24 [2];
  
  piVar1 = (int *)FUN_0c1875bc(param_2,auStack_24);
  iVar3 = *piVar1;
  if (iVar3 == 0) {
    iVar3 = FUN_0c4916d8(0x18);
    if (iVar3 != -0x10) {
      *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)*param_4;
      *(undefined4 *)(iVar3 + 0x14) = 0;
    }
    trial_restore_last_wf(param_2,auStack_24[0],piVar1,iVar3);
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  *param_1 = iVar3;
  *(undefined1 *)(param_1 + 1) = uVar2;
  return param_1;
}


