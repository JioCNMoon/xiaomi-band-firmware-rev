// FUN_0c1f4ac0 @ 0xc1f4ac0  (thumb)

ulonglong FUN_0c1f4ac0(int param_1,undefined4 param_2,undefined1 param_3,undefined2 param_4,
                      undefined4 *param_5)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  
  uVar8 = FUN_0c1e167c(param_1,param_2,*(undefined4 *)(param_1 + 0x30),
                       *(undefined4 *)(param_1 + 0x34),0xf);
  iVar6 = (int)(uVar8 >> 0x20);
  piVar1 = (int *)uVar8;
  if (iVar6 == 6) {
    return uVar8;
  }
  uVar9 = (*(code *)**(undefined4 **)(param_1 + 0x10))(*(undefined4 **)(param_1 + 0x10) + 4,0x18);
  uVar3 = (undefined4)((ulonglong)uVar9 >> 0x20);
  puVar2 = (undefined4 *)uVar9;
  if (puVar2 == (undefined4 *)0x0) {
    iVar7 = *(int *)(param_1 + 0x10);
    param_5 = (undefined4 *)(int)*(char *)(iVar7 + 0x88);
    if (param_5 != (undefined4 *)0x0) goto LAB_0c1f4bde;
  }
  else {
    *puVar2 = param_2;
    *(undefined2 *)((int)puVar2 + 6) = param_4;
    *(undefined1 *)(puVar2 + 1) = param_3;
    *(undefined1 *)((int)puVar2 + 5) = 2;
    piVar4 = (int *)*param_5;
    uVar5 = param_5[1];
    if (0xfffffff4 < uVar5) {
      *piVar4 = *piVar4 + 1;
    }
    puVar2[2] = piVar4;
    puVar2[3] = uVar5;
    piVar4 = (int *)param_5[2];
    uVar5 = param_5[3];
    if (0xfffffff4 < uVar5) {
      *piVar4 = *piVar4 + 1;
    }
    puVar2[4] = piVar4;
    puVar2[5] = uVar5;
    if (iVar6 == -1) {
      piVar1[8] = (int)puVar2;
    }
    iVar7 = 0;
    FUN_0c1c86a8(param_1,0x2701,piVar1,iVar6,0x32);
    if (0x31 < *(uint *)(*(int *)(param_1 + 0x10) + 0x2c)) {
      piVar4 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + 0xc4);
      *piVar4 = *piVar4 + 1;
      FUN_0c1c86a8(param_1,0x2701,piVar1,iVar6,0x38);
      iVar6 = *piVar4;
      *piVar4 = iVar6 + -1;
      if (0 < iVar6 + -1) {
        return uVar8;
      }
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),extraout_r1,piVar4,0xfffffff9);
      return uVar8;
    }
    FUN_0c124180(0x2cb3a3ec,0xca6,0);
  }
  *(undefined1 *)(iVar7 + 0x88) = 1;
  FUN_0c1cfd50(param_1,0x2cb4f760);
  *(char *)(iVar7 + 0x88) = (char)param_5;
  uVar3 = extraout_r1_00;
  if (*(code **)(iVar7 + 0xdc) != (code *)0x0) {
    (**(code **)(iVar7 + 0xdc))(param_1);
    uVar3 = extraout_r1_01;
  }
LAB_0c1f4bde:
  if ((0xfffffff4ffffffff < uVar8) && (iVar7 = *piVar1, *piVar1 = iVar7 + -1, iVar7 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar3,piVar1,iVar6);
  }
  return 0x600000000;
}


