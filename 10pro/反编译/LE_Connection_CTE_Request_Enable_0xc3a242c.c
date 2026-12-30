// LE_Connection_CTE_Request_Enable @ 0xc3a242c  (thumb)

undefined4 LE_Connection_CTE_Request_Enable(int param_1)

{
  uint uVar1;
  int iVar2;
  int aiStack_20 [4];
  
  if (1 < *(byte *)(*(int *)(*(int *)(param_1 + 4) + 0x78) + 0x74)) {
    aiStack_20[0] = 0;
    aiStack_20[1] = 0;
    aiStack_20[2] = 0;
    aiStack_20[3] = 0;
    FUN_0c141fe0(1,aiStack_20);
    iVar2 = aiStack_20[0] - *(int *)(*(int *)(*(int *)(param_1 + 4) + 0x78) + 0x70);
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    if (iVar2 < 3) {
      *(undefined4 *)(param_1 + 8) = 0;
      uVar1 = *(int *)(param_1 + 0xc) + 1;
      *(uint *)(param_1 + 0xc) = uVar1;
      if (uVar1 < 5) {
        return 0;
      }
      if (*(char *)(param_1 + 0x10) == '\0') {
        FUN_0c130d20(6,0x2cb78b3c,0x2cb78308,0x2cb78714);
        *(undefined4 *)(param_1 + 0xc) = 0;
        *(undefined1 *)(param_1 + 0x10) = 1;
        *(undefined4 *)(param_1 + 8) = 0;
        *(undefined1 *)(*(int *)(param_1 + 4) + 0x84) = 0x18;
        *(undefined1 *)(*(int *)(param_1 + 4) + 0x88) = 1;
        return 1;
      }
      return 0;
    }
  }
  uVar1 = *(int *)(param_1 + 8) + 1;
  *(uint *)(param_1 + 8) = uVar1;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if ((0x13 < uVar1) && ((*(char *)(param_1 + 0x11) == '\0' || (0xb3 < uVar1)))) {
    FUN_0c130d20(6,0x2cb78b10,0x2cb78308,0x2cb78714);
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined2 *)(param_1 + 0x10) = 0x100;
    *(undefined1 *)(*(int *)(param_1 + 4) + 0x84) = 0x18;
    *(undefined1 *)(*(int *)(param_1 + 4) + 0x88) = 0;
    return 1;
  }
  return 0;
}


