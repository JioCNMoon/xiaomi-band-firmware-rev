// FUN_0c370180 @ 0xc370180  (thumb)

int * FUN_0c370180(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 auStack_24 [2];
  
  piVar1 = (int *)FUN_0c36d22c(param_2,auStack_24);
  iVar5 = *piVar1;
  if (iVar5 == 0) {
    iVar5 = FUN_0c4916d8(0x40);
    if ((undefined4 *)(iVar5 + 0x10) != (undefined4 *)0x0) {
      uVar2 = param_4[1];
      uVar3 = param_4[2];
      *(undefined4 *)(iVar5 + 0x10) = *param_4;
      *(undefined4 *)(iVar5 + 0x14) = uVar2;
      *(undefined4 *)(iVar5 + 0x18) = uVar3;
      *param_4 = 0;
      param_4[1] = 0;
      param_4[2] = 0;
      *(undefined4 *)(iVar5 + 0x20) = 0x2c70f5d0;
      FUN_0c36dd00((undefined4 *)(iVar5 + 0x20),param_4 + 4);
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


