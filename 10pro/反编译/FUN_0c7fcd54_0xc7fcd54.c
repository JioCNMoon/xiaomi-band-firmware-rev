// FUN_0c7fcd54 @ 0xc7fcd54  (thumb)

void FUN_0c7fcd54(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int unaff_r4;
  int *piVar7;
  int unaff_r7;
  int iVar8;
  
  *(undefined1 *)(param_4 + 3) = *(undefined1 *)(param_4[2] + 0xc);
  *(undefined1 *)(param_4[2] + 0xc) = 1;
  *(undefined1 *)(*param_4 + 0xc) = 1;
  piVar6 = (int *)param_4[2];
  iVar4 = *piVar6;
  iVar1 = *(int *)(iVar4 + 4);
  *piVar6 = iVar1;
  if (iVar1 != 0) {
    *(int **)(iVar1 + 8) = piVar6;
  }
  piVar2 = (int *)piVar6[2];
  *(int **)(iVar4 + 8) = piVar2;
  piVar7 = (int *)*piVar2;
  if (piVar6 == piVar7) {
    *piVar2 = iVar4;
  }
  if (piVar6 != piVar7) {
    piVar2[1] = iVar4;
  }
  *(int **)(iVar4 + 4) = piVar6;
  piVar6[2] = iVar4;
  FUN_0c688864(param_1,0x18);
  iVar4 = *(int *)(unaff_r4 + 0x10);
  iVar1 = *(int *)(unaff_r4 + 0x14);
  uVar5 = (iVar4 + iVar1) - 1;
  iVar8 = *(int *)(unaff_r4 + 4);
  piVar6 = *(int **)(*(int *)(iVar8 + (uVar5 >> 9) * 4) + (uVar5 & 0x1ff) * 8 + 4);
  if (piVar6 != (int *)0x0) {
    iVar1 = piVar6[1];
    piVar6[1] = iVar1 + -1;
    if (iVar1 == 0) {
      iVar1 = *piVar6;
      *(int **)(unaff_r7 + 4) = piVar6;
      (**(code **)(iVar1 + 8))();
      FUN_0c15ca60(*(undefined4 *)(unaff_r7 + 4));
    }
    iVar4 = *(int *)(unaff_r4 + 0x10);
    iVar1 = *(int *)(unaff_r4 + 0x14);
    iVar8 = *(int *)(unaff_r4 + 4);
  }
  iVar3 = *(int *)(unaff_r4 + 8);
  iVar1 = iVar1 + -1;
  *(int *)(unaff_r4 + 0x14) = iVar1;
  if (iVar3 == iVar8) {
    uVar5 = -(iVar1 + iVar4);
  }
  else {
    uVar5 = ((iVar3 - iVar8 >> 2) * 0x200 + -1) - (iVar1 + iVar4);
  }
  if (uVar5 < 0x400) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(iVar3 + -4),0x1000);
  *(int *)(unaff_r4 + 8) = *(int *)(unaff_r4 + 8) + -4;
  return;
}


