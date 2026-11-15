// async_create_screen_session_cb @ 0xc37bcdc  (thumb)

void async_create_screen_session_cb(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(param_1 + 0x14);
  iVar2 = param_2[7];
  if (*param_2 == -0x3df) {
    uVar1 = *(int *)(iVar2 + iVar3 * 8) + 1;
    *(uint *)(iVar2 + iVar3 * 8) = uVar1;
    iVar2 = param_2[7];
    if (uVar1 < *(uint *)(param_1 + 0x10)) {
      if (*(uint *)(iVar2 + *(int *)(param_1 + 0x14) * 8) < *(uint *)(param_1 + 0xc)) {
        *param_2 = -0x3e2;
        param_2[10] = *(int *)(param_1 + 4);
        *(int *)(iVar2 + *(int *)(param_1 + 0x14) * 8 + 4) = param_2[2];
        for (iVar2 = *(int *)(param_1 + 0x18) + -1; iVar2 != *(int *)(param_1 + 0x1c) + -1;
            iVar2 = iVar2 + 1) {
          iVar3 = iVar2 * 0xc;
          iVar4 = param_2[3];
          *(int *)(param_2[4] + iVar3) = iVar4;
          *(int *)(param_2[4] + iVar3 + 4) = iVar4;
          *(undefined1 *)(param_2[4] + iVar3 + 8) = 0;
        }
        return;
      }
      if (*(int *)(iVar2 + *(int *)(param_1 + 0x14) * 8 + 4) != param_2[2]) goto LAB_0c37bd16;
    }
  }
  else {
    *(undefined4 *)(iVar2 + iVar3 * 8) = 0;
    if (*(int *)(param_1 + 0x10) != 0) {
      if (*(int *)(param_1 + 0xc) != 0) {
        *param_2 = -0x3e2;
        param_2[10] = *(int *)(param_1 + 4);
        *(int *)(param_2[7] + *(int *)(param_1 + 0x14) * 8 + 4) = param_2[2];
        for (iVar2 = *(int *)(param_1 + 0x18) + -1; iVar2 != *(int *)(param_1 + 0x1c) + -1;
            iVar2 = iVar2 + 1) {
          iVar3 = iVar2 * 0xc;
          iVar4 = param_2[3];
          *(int *)(param_2[4] + iVar3) = iVar4;
          *(int *)(param_2[4] + iVar3 + 4) = iVar4;
          *(undefined1 *)(param_2[4] + iVar3 + 8) = 0;
        }
        return;
      }
LAB_0c37bd16:
      *param_2 = -0x3e0;
      return;
    }
  }
  *param_2 = -0x3e2;
  param_2[10] = *(int *)(param_1 + 8);
  return;
}


