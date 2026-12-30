// FUN_0c2211f4 @ 0xc2211f4  (thumb)

void FUN_0c2211f4(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int *piStack_20;
  undefined1 *puStack_1c;
  
  fusion_center_page_control_next(param_1 + -0x1c);
  piVar4 = *(int **)(param_1 + -0x24);
  piStack_20 = (int *)&piStack_20;
  puStack_1c = (undefined1 *)&piStack_20;
  if ((int *)(param_1 + -0x24) != piVar4) {
    puStack_1c = *(undefined1 **)(param_1 + -0x20);
    *(int ***)puStack_1c = &piStack_20;
    piVar1 = (int *)piVar4[1];
    *(int **)(param_1 + -0x20) = piVar1;
    *piVar1 = param_1 + -0x24;
    piVar4[1] = (int)&piStack_20;
    piStack_20 = piVar4;
  }
  FUN_0c21cdc4(param_1 + -0x1c);
  if ((int **)piStack_20 != &piStack_20) {
    uVar5 = 0;
    do {
      uVar6 = uVar5;
      iVar3 = *piStack_20;
      *(int *)piStack_20[1] = iVar3;
      *(int *)(iVar3 + 4) = piStack_20[1];
      if ((undefined *)piStack_20[-3] == &UNK_0c2e0c69) {
        uVar2 = 0xffffff83;
      }
      else {
        uVar2 = 0;
      }
      (*(code *)piStack_20[-2])(piStack_20 + -3,uVar2);
      uVar5 = uVar6 + 1;
    } while ((int **)piStack_20 != &piStack_20);
    if (uVar6 + 1 != 1) {
      iVar3 = *(int *)(param_1 + -0x54);
      uVar5 = *(uint *)(iVar3 + 0x10);
      *(uint *)(iVar3 + 0x10) = uVar5 + uVar6;
      *(uint *)(iVar3 + 0x14) =
           *(int *)(iVar3 + 0x14) + ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar5,uVar6);
      iVar3 = *(int *)(param_1 + -0x54);
      if (*(int *)(iVar3 + 0x88) == 0) {
        uVar5 = *(uint *)(iVar3 + 0x18);
        *(uint *)(iVar3 + 0x18) = uVar5 + uVar6;
        *(uint *)(iVar3 + 0x1c) =
             ((int)uVar6 >> 0x1f) + *(int *)(iVar3 + 0x1c) + (uint)CARRY4(uVar5,uVar6);
      }
    }
  }
  return;
}


