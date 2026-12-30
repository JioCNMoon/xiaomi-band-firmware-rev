// FUN_0c7afc30 @ 0xc7afc30  (thumb)

undefined4 FUN_0c7afc30(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  undefined8 uVar6;
  
  if (*(char *)(param_1 + 4) != '\0') {
    return 1;
  }
  uVar6 = FUN_0c211f9c(*(undefined4 *)(param_1 + 8),param_1 + 0x18);
  if ((int)((ulonglong)uVar6 >> 0x20) == 6) {
    uVar4 = *(uint *)(param_1 + 0x1c);
    uVar3 = *(undefined4 *)(param_1 + 8);
    piVar5 = *(int **)(param_1 + 0x18);
    uVar1 = 6;
    if (0xfffffff4 < uVar4) {
      FUN_0c2147f8(uVar3,6,piVar5,uVar4);
      iVar2 = *piVar5;
      *piVar5 = iVar2 + -1;
      uVar1 = extraout_r1;
      if (iVar2 + -1 < 1) {
        FUN_0c1bad94(uVar3,extraout_r1,piVar5,uVar4);
        uVar1 = extraout_r1_02;
      }
      uVar3 = *(undefined4 *)(param_1 + 8);
    }
    piVar5 = *(int **)(param_1 + 0x20);
    uVar4 = *(uint *)(param_1 + 0x24);
    if (0xfffffff4 < uVar4) {
      FUN_0c2147f8(uVar3,uVar1,piVar5,uVar4);
      iVar2 = *piVar5;
      *piVar5 = iVar2 + -1;
      uVar1 = extraout_r1_01;
      if (iVar2 + -1 < 1) {
        FUN_0c1bad94(uVar3,extraout_r1_01,piVar5,uVar4);
        uVar1 = extraout_r1_03;
      }
      uVar3 = *(undefined4 *)(param_1 + 8);
    }
    piVar5 = *(int **)(param_1 + 0x10);
    uVar4 = *(uint *)(param_1 + 0x14);
    if (0xfffffff4 < uVar4) {
      FUN_0c2147f8(uVar3,uVar1,piVar5,uVar4);
      iVar2 = *piVar5;
      *piVar5 = iVar2 + -1;
      if (iVar2 + -1 < 1) {
        FUN_0c1bad94(uVar3,extraout_r1_00,piVar5,uVar4);
      }
    }
    uVar1 = 0;
  }
  else {
    *(undefined8 *)(param_1 + 0x10) = uVar6;
    uVar1 = 1;
  }
  return uVar1;
}


