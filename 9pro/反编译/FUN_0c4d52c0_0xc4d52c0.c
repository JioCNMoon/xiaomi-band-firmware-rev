// FUN_0c4d52c0 @ 0xc4d52c0  (thumb)

void FUN_0c4d52c0(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x74);
  FUN_0c0ec354(*(undefined4 *)(iVar2 + 0xf0));
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 0x68);
  *(int *)(param_2 + 8) = param_1 + 0x68;
  *(int *)(*(int *)(param_1 + 0x68) + 4) = param_2 + 4;
  *(int *)(param_1 + 0x68) = param_2 + 4;
  activity_widget_create(*(undefined4 *)(iVar2 + 0xf0));
  uVar1 = FUN_0c4ca1c8(0x2c7b62b0);
  if (uVar1 < 4) {
    return;
  }
  iVar3 = *(int *)(param_1 + 0x74);
  FUN_0c0ec354(*(undefined4 *)(iVar3 + 0xf0));
  for (iVar2 = *(int *)(param_1 + 0x6c); param_1 + 0x68 != iVar2; iVar2 = *(int *)(iVar2 + 4)) {
  }
  activity_widget_create(*(undefined4 *)(iVar3 + 0xf0));
  FUN_0c06aeb8(6,0x2c7b6378);
  return;
}


