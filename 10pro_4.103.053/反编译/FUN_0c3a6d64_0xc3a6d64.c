// FUN_0c3a6d64 @ 0xc3a6d64  (thumb)

int FUN_0c3a6d64(int param_1,undefined4 param_2)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  
  piVar4 = *(int **)(param_1 + 0x10);
  uVar3 = *(uint *)(param_1 + 0x14);
  uVar2 = *(undefined4 *)(param_1 + 8);
  if (uVar3 < 0xfffffff5) {
    piVar4 = *(int **)(param_1 + 0x18);
    uVar3 = *(uint *)(param_1 + 0x1c);
  }
  else {
    FUN_0c271450(uVar2,param_2,piVar4,uVar3);
    iVar1 = *piVar4;
    *piVar4 = iVar1 + -1;
    param_2 = extraout_r1;
    if (iVar1 + -1 < 1) {
      FUN_0c217620(uVar2,extraout_r1,piVar4,uVar3);
      param_2 = extraout_r1_02;
    }
    piVar4 = *(int **)(param_1 + 0x18);
    uVar3 = *(uint *)(param_1 + 0x1c);
    uVar2 = *(undefined4 *)(param_1 + 8);
  }
  if (uVar3 < 0xfffffff5) {
    piVar4 = *(int **)(param_1 + 0x20);
    uVar3 = *(uint *)(param_1 + 0x24);
  }
  else {
    FUN_0c271450(uVar2,param_2,piVar4,uVar3);
    iVar1 = *piVar4;
    *piVar4 = iVar1 + -1;
    param_2 = extraout_r1_00;
    if (iVar1 + -1 < 1) {
      FUN_0c217620(uVar2,extraout_r1_00,piVar4,uVar3);
      param_2 = extraout_r1_03;
    }
    piVar4 = *(int **)(param_1 + 0x20);
    uVar3 = *(uint *)(param_1 + 0x24);
    uVar2 = *(undefined4 *)(param_1 + 8);
  }
  if (0xfffffff4 < uVar3) {
    FUN_0c271450(uVar2,param_2,piVar4,uVar3);
    iVar1 = *piVar4;
    *piVar4 = iVar1 + -1;
    if (iVar1 + -1 < 1) {
      FUN_0c217620(uVar2,extraout_r1_01,piVar4,uVar3);
    }
  }
  return param_1;
}


