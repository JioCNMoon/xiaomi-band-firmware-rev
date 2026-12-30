// FUN_0c491e14 @ 0xc491e14  (thumb)

void FUN_0c491e14(undefined1 *param_1,undefined1 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x100);
  if (iVar1 != 0xff) {
    *(int *)(param_1 + 0x100) = iVar1 + 1;
    param_1[iVar1] = param_2;
    param_1[0x104] = param_2;
    return;
  }
  param_1[0xff] = 0;
  (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
  *(undefined4 *)(param_1 + 0x100) = 1;
  *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
  *param_1 = param_2;
  param_1[0x104] = param_2;
  return;
}


