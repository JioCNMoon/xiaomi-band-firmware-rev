// FUN_0c2d1f94 @ 0xc2d1f94  (thumb)

void FUN_0c2d1f94(int *param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  
  if (param_2 == 0) {
    return;
  }
  if ((*param_1 == 0) || (param_1[6] == 0)) {
    if (param_1[3] == 0) {
      return;
    }
  }
  else {
    (**(code **)(*param_1 + 0x10))();
    if (param_1[3] == 0) goto LAB_0c2d1fe4;
  }
  iVar1 = param_1[2];
  bVar2 = iVar1 == param_2 + -8;
  if (bVar2) {
    iVar1 = *(int *)(param_2 + -8);
  }
  if (bVar2) {
    param_1[2] = iVar1;
  }
  if (*(undefined4 **)(param_2 + -4) != (undefined4 *)0x0) {
    **(undefined4 **)(param_2 + -4) = *(undefined4 *)(param_2 + -8);
  }
  if (*(int *)(param_2 + -8) != 0) {
    *(undefined4 *)(*(int *)(param_2 + -8) + 4) = *(undefined4 *)(param_2 + -4);
  }
  param_1[3] = param_1[3] + -1;
  (**(code **)(param_1[1] + 8))();
LAB_0c2d1fe4:
  if ((*param_1 != 0) && (param_1[6] != 0)) {
    (**(code **)(*param_1 + 0x18))();
  }
  return;
}


