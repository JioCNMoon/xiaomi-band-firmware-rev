// toggle_main_sw_4 @ 0xc3b76d8  (thumb)

void toggle_main_sw_4(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar1 = *(int *)(param_1 + 0x14);
  iVar2 = param_2[7];
  if (*param_2 == -0x3df) {
    uVar4 = *(int *)(iVar2 + iVar1 * 8) + 1;
    *(uint *)(iVar2 + iVar1 * 8) = uVar4;
    iVar1 = param_2[7];
    if (uVar4 < *(uint *)(param_1 + 0x10)) {
      if (*(uint *)(iVar1 + *(int *)(param_1 + 0x14) * 8) < *(uint *)(param_1 + 0xc)) {
        *param_2 = -0x3e2;
        param_2[10] = *(int *)(param_1 + 4);
        *(int *)(iVar1 + *(int *)(param_1 + 0x14) * 8 + 4) = param_2[2];
        iVar1 = *(int *)(param_1 + 0x18) + -1;
        if (*(int *)(param_1 + 0x18) == *(int *)(param_1 + 0x1c)) {
          return;
        }
        do {
          iVar3 = param_2[3];
          *(int *)(param_2[4] + iVar1 * 0xc) = iVar3;
          iVar2 = iVar1 + 1;
          *(int *)(param_2[4] + iVar1 * 0xc + 4) = iVar3;
          *(undefined1 *)(param_2[4] + iVar1 * 0xc + 8) = 0;
          iVar1 = iVar2;
        } while (iVar2 != *(int *)(param_1 + 0x1c) + -1);
        return;
      }
      if (*(int *)(iVar1 + *(int *)(param_1 + 0x14) * 8 + 4) != param_2[2]) goto LAB_0c3b777e;
    }
  }
  else {
    *(undefined4 *)(iVar2 + iVar1 * 8) = 0;
    if (*(int *)(param_1 + 0x10) != 0) {
      if (*(int *)(param_1 + 0xc) != 0) {
        *param_2 = -0x3e2;
        param_2[10] = *(int *)(param_1 + 4);
        *(int *)(param_2[7] + *(int *)(param_1 + 0x14) * 8 + 4) = param_2[2];
        iVar1 = *(int *)(param_1 + 0x18) + -1;
        if (*(int *)(param_1 + 0x18) == *(int *)(param_1 + 0x1c)) {
          return;
        }
        do {
          iVar3 = param_2[3];
          *(int *)(param_2[4] + iVar1 * 0xc) = iVar3;
          iVar2 = iVar1 + 1;
          *(int *)(param_2[4] + iVar1 * 0xc + 4) = iVar3;
          *(undefined1 *)(param_2[4] + iVar1 * 0xc + 8) = 0;
          iVar1 = iVar2;
        } while (iVar2 != *(int *)(param_1 + 0x1c) + -1);
        return;
      }
LAB_0c3b777e:
      *param_2 = -0x3e0;
      return;
    }
  }
  *param_2 = -0x3e2;
  param_2[10] = *(int *)(param_1 + 8);
  return;
}


