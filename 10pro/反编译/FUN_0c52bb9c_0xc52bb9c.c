// FUN_0c52bb9c @ 0xc52bb9c  (thumb)

void FUN_0c52bb9c(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_44 [40];
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  func_0x0c4c8980(auStack_44,0,0x24);
  FUN_0c12a83c(auStack_44,0x2cb75ab0,*(undefined4 *)(param_3 + 8));
  iVar1 = func_0x0c4c85b0(auStack_44);
  uVar2 = async_complete_screen_state_change(iVar1 + 1);
  *param_1 = uVar2;
  func_0x0c4c8db0(uVar2,auStack_44,iVar1);
  func_0x0c4c8980(auStack_44,0,0x24);
  FUN_0c12a83c(auStack_44,0x2cb75ab0,*(undefined4 *)(param_3 + 0xc));
  iVar1 = func_0x0c4c85b0(auStack_44);
  uVar2 = async_complete_screen_state_change(iVar1 + 1);
  param_1[1] = uVar2;
  func_0x0c4c8db0(uVar2,auStack_44,iVar1);
  if (1 < *(uint *)(param_2 + 4)) {
    *(undefined1 *)(param_1 + 2) = 1;
    *(char *)((int)param_1 + 9) = (char)*(undefined4 *)(param_2 + 8);
  }
  return;
}


