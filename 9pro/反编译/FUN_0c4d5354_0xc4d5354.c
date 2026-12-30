// FUN_0c4d5354 @ 0xc4d5354  (thumb)

int FUN_0c4d5354(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x74);
  FUN_0c0ec354(*(undefined4 *)(iVar2 + 0xf0));
  iVar1 = *(int *)(param_1 + 0x6c);
  if (iVar1 != param_1 + 0x68) {
    if (iVar1 != 0) {
      iVar1 = iVar1 + -4;
    }
    activity_widget_create(*(undefined4 *)(iVar2 + 0xf0));
    return iVar1;
  }
  activity_widget_create(*(undefined4 *)(iVar2 + 0xf0));
  return 0;
}


