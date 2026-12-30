// FUN_0c3e4880 @ 0xc3e4880  (thumb)

void FUN_0c3e4880(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0xfc);
  iVar2 = *(int *)(param_1 + 0x100);
  if ((iVar1 != 0) && (iVar2 != 0)) {
    hh_mode_state(iVar1,iVar2);
    iVar2 = 0;
    iVar1 = *(int *)(param_1 + 0xfc);
    *(undefined4 *)(param_1 + 0x100) = 0;
  }
  FUN_0c130d20(3,0x2cb800d8,0x2cb7ffb0,iVar1,iVar2);
  iVar2 = *(int *)(param_1 + 0x108);
  iVar3 = *(int *)(param_1 + 0x10c);
  *(undefined1 *)(param_1 + 0x104) = 0;
  iVar1 = iVar3;
  if ((iVar2 != 0) && (iVar3 != 0)) {
    iVar1 = 0;
    hh_mode_state(iVar2,iVar3);
    iVar2 = *(int *)(param_1 + 0x108);
    *(undefined4 *)(param_1 + 0x10c) = 0;
  }
  FUN_0c130d20(3,0x2cb800d8,0x2cb7ffb0,iVar2,iVar1);
  iVar2 = *(int *)(param_1 + 0x114);
  iVar3 = *(int *)(param_1 + 0x118);
  *(undefined1 *)(param_1 + 0x110) = 0;
  iVar1 = iVar3;
  if ((iVar2 != 0) && (iVar3 != 0)) {
    iVar1 = 0;
    hh_mode_state(iVar2,iVar3);
    iVar2 = *(int *)(param_1 + 0x114);
    *(undefined4 *)(param_1 + 0x118) = 0;
  }
  FUN_0c130d20(3,0x2cb800d8,0x2cb7ffb0,iVar2,iVar1);
  *(undefined1 *)(param_1 + 0x11c) = 0;
  return;
}


