// FUN_0c362b94 @ 0xc362b94  (thumb)

int * FUN_0c362b94(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int *piVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 auStack_24 [2];
  
  piVar1 = (int *)FUN_0c35babe(param_2,auStack_24);
  iVar4 = *piVar1;
  if (iVar4 == 0) {
    iVar4 = FUN_0c4916d8(0x20);
    if (iVar4 != -0x10) {
      uVar2 = param_4[1];
      *(undefined4 *)(iVar4 + 0x10) = *param_4;
      *(undefined4 *)(iVar4 + 0x14) = uVar2;
      uVar2 = param_4[3];
      *(undefined4 *)(iVar4 + 0x18) = param_4[2];
      *(undefined4 *)(iVar4 + 0x1c) = uVar2;
    }
    trial_restore_last_wf(param_2,auStack_24[0],piVar1,iVar4);
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  *param_1 = iVar4;
  *(undefined1 *)(param_1 + 1) = uVar3;
  return param_1;
}


