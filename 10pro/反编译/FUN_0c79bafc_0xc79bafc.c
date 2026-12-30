// FUN_0c79bafc @ 0xc79bafc  (thumb)

void FUN_0c79bafc(int *param_1,undefined2 *param_2)

{
  uint uVar1;
  int iVar2;
  
  if (*(code **)(*param_1 + 0x20) == (code *)&UNK_0c85b6d9) {
    iVar2 = param_1[8];
  }
  else {
    iVar2 = (**(code **)(*param_1 + 0x20))();
  }
  if (param_2 == (undefined2 *)0x0) {
    return;
  }
  *param_2 = *(undefined2 *)(iVar2 + 0x10);
  uVar1 = *(int *)(iVar2 + 0x2c) - *(int *)(iVar2 + 0x28);
  if (uVar1 < 0x11) {
    if (uVar1 == 0) goto LAB_0c79bb26;
  }
  else {
    uVar1 = 0x10;
  }
  func_0x0c4c8db0(param_2 + 2,*(int *)(iVar2 + 0x28),uVar1);
LAB_0c79bb26:
  *(undefined4 *)(param_2 + 0xe) = *(undefined4 *)(iVar2 + 0x1c);
  *(undefined1 *)(param_2 + 10) = *(undefined1 *)(iVar2 + 0x13);
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(iVar2 + 0x18);
  param_2[0xb] = *(undefined2 *)(iVar2 + 0x14);
  *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(iVar2 + 0x20);
  return;
}


