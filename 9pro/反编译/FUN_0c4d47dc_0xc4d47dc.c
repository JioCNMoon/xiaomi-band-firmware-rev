// FUN_0c4d47dc @ 0xc4d47dc  (thumb)

short FUN_0c4d47dc(undefined4 param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = FUN_0c4cd4ac();
  if (iVar2 == 0) {
    iVar2 = FUN_0c4ca1c8(0x2c7b12f8);
    if (iVar2 != 0) {
      draw_alipay_select_list(0x2c7b59e4,0x2c7b6288,param_1);
    }
    return 0;
  }
  iVar2 = miwear_gatt_notify(iVar2 + 0x560,1);
  iVar4 = *(int *)(iVar2 + 0x74);
  FUN_0c0ec354(*(undefined4 *)(iVar4 + 0xf0));
  iVar3 = *(int *)(iVar2 + 0x6c);
  if (iVar2 + 0x68 != iVar3) {
    sVar1 = 0;
    do {
      iVar3 = *(int *)(iVar3 + 4);
      sVar1 = sVar1 + 1;
    } while (iVar2 + 0x68 != iVar3);
    activity_widget_create(*(undefined4 *)(iVar4 + 0xf0));
    return sVar1;
  }
  activity_widget_create(*(undefined4 *)(iVar4 + 0xf0));
  return 0;
}


