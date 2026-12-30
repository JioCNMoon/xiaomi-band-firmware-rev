// FUN_0c4d5244 @ 0xc4d5244  (thumb)

short FUN_0c4d5244(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x74);
  FUN_0c0ec354(*(undefined4 *)(iVar3 + 0xf0));
  iVar2 = *(int *)(param_1 + 0x6c);
  if (param_1 + 0x68 != iVar2) {
    sVar1 = 0;
    do {
      iVar2 = *(int *)(iVar2 + 4);
      sVar1 = sVar1 + 1;
    } while (param_1 + 0x68 != iVar2);
    activity_widget_create(*(undefined4 *)(iVar3 + 0xf0));
    return sVar1;
  }
  activity_widget_create(*(undefined4 *)(iVar3 + 0xf0));
  return 0;
}


