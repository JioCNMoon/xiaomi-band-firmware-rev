// FUN_0c367aa4 @ 0xc367aa4  (thumb)

int * FUN_0c367aa4(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 auStack_24 [2];
  
  piVar1 = (int *)FUN_0c364220(param_2,auStack_24);
  iVar5 = *piVar1;
  if (iVar5 == 0) {
    iVar5 = FUN_0c4916d8(0x28);
    if ((undefined4 *)(iVar5 + 0x10) != (undefined4 *)0x0) {
      uVar2 = param_4[1];
      uVar3 = param_4[2];
      *(undefined4 *)(iVar5 + 0x10) = *param_4;
      *(undefined4 *)(iVar5 + 0x14) = uVar2;
      *(undefined4 *)(iVar5 + 0x18) = uVar3;
      *param_4 = 0;
      param_4[1] = 0;
      param_4[2] = 0;
      uVar2 = param_4[4];
      uVar3 = param_4[5];
      *(undefined4 *)(iVar5 + 0x1c) = param_4[3];
      *(undefined4 *)(iVar5 + 0x20) = uVar2;
      *(undefined4 *)(iVar5 + 0x24) = uVar3;
      param_4[3] = 0;
      param_4[4] = 0;
      param_4[5] = 0;
    }
    trial_restore_last_wf(param_2,auStack_24[0],piVar1,iVar5);
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  *param_1 = iVar5;
  *(undefined1 *)(param_1 + 1) = uVar4;
  return param_1;
}


