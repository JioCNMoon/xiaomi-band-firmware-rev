// FUN_0cb31ff8 @ 0xcb31ff8  (thumb)

undefined4 FUN_0cb31ff8(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iStack_20;
  uint uStack_1c;
  
  iVar5 = *param_2;
  iVar4 = iVar5 + *(int *)(param_1 + 0x18);
  iVar2 = param_2[1];
  if (*(char *)(param_1 + 0x13) != '\0') {
    *(undefined1 *)(param_1 + 0x13) = 0;
    if (*(char *)(iVar5 + *(int *)(param_1 + 0x18)) == '\n') {
      iVar4 = iVar4 + 1;
      *(int *)(param_1 + 0x18) = iVar4 - iVar5;
      *(int *)(param_1 + 0x1c) = iVar4 - iVar5;
    }
  }
  uVar3 = (iVar2 + iVar5) - iVar4;
  iStack_20 = iVar4;
  uStack_1c = uVar3;
  iVar2 = (**(code **)(param_1 + 0x54))(*(undefined4 *)(param_1 + 0x38),&iStack_20);
  if (iVar2 == 0) {
    *(undefined1 *)(param_1 + 0x10) = 0;
    uVar1 = 1;
  }
  else if (uStack_1c < uVar3) {
    iVar5 = (uStack_1c + iVar4) - iVar5;
    *(int *)(param_1 + 0x18) = iVar5;
    *(int *)(param_1 + 0x1c) = iVar5;
    *(undefined1 *)(param_1 + 0x12) = 0;
    uVar1 = 1;
    *(undefined1 *)(param_1 + 0x10) = 1;
  }
  else {
    iVar5 = param_2[1];
    *(int *)(param_1 + 0x18) = iVar5;
    *(int *)(param_1 + 0x1c) = iVar5;
    if (uVar3 < uStack_1c) {
      *(undefined1 *)(param_1 + 0x12) = 0;
      *(undefined1 *)(param_1 + 0x10) = 1;
    }
    uVar1 = 0;
  }
  return uVar1;
}


