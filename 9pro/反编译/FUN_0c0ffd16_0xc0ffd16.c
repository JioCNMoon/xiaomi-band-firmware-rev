// FUN_0c0ffd16 @ 0xc0ffd16  (thumb)

void FUN_0c0ffd16(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = *(int **)(param_1 + 0x14);
  iVar2 = param_2 + 1;
  if (-1 < param_2) {
    iVar2 = (*piVar3 + iVar2 * 0x10) - *(int *)(param_1 + 0xc) >> 4;
    for (iVar4 = iVar2; iVar1 = *(int *)(param_1 + 0xc), 0 < iVar4; iVar4 = iVar4 + -1) {
      *(int *)(param_1 + 0xc) = iVar1 + 0x10;
      *(undefined1 *)(iVar1 + 8) = 0;
    }
    if (-1 < iVar2) {
      iVar2 = 0;
    }
  }
  if ((iVar2 != 0) &&
     (iVar4 = (int)(short)piVar3[8], iVar1 = iVar4 + 1, iVar1 < 0 != SCARRY4(iVar4,1))) {
    app_widget_on_pause(param_1,*(int *)(param_1 + 0xc) + iVar2 * 0x10,0,iVar1,param_4);
  }
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + iVar2 * 0x10;
  return;
}


