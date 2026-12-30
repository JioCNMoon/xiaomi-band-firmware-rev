// setting_page_item_state @ 0xc15332c  (thumb)

void setting_page_item_state(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined1 in_r12;
  
  piVar2 = *(int **)(param_2 + 0x1c);
  piVar3 = (int *)(*(int **)(param_2 + 0x1c))[1];
  while (piVar2 != (int *)(param_2 + 0x18)) {
    if ((int)((uint)*(byte *)((int)piVar2 + -3) << 0x1e) < 0) {
      iVar5 = *(int *)(param_2 + 0x10);
    }
    else {
      iVar5 = *(int *)(param_2 + 0x14);
    }
    piVar1 = *(int **)(iVar5 + (uint)*(ushort *)((int)piVar2 + -2) * 8);
    uVar4 = *(uint *)(iVar5 + (uint)*(ushort *)((int)piVar2 + -2) * 8 + 4);
    if (0xfffffff4 < uVar4) {
      *piVar1 = *piVar1 + 1;
    }
    piVar2[6] = (int)piVar1;
    piVar2[7] = uVar4;
    piVar2[4] = (int)(piVar2 + 6);
    *(undefined1 *)(piVar2 + -1) = in_r12;
    *(byte *)((int)piVar2 + -3) = *(byte *)((int)piVar2 + -3) | 1;
    iVar5 = *(int *)(param_1 + 0x50);
    *(int **)(iVar5 + 4) = piVar2;
    *piVar2 = iVar5;
    piVar2[1] = param_1 + 0x50;
    *(int **)(param_1 + 0x50) = piVar2;
    piVar2 = piVar3;
    piVar3 = (int *)piVar3[1];
  }
  return;
}


