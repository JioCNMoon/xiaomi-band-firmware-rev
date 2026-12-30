// FUN_0c228428 @ 0xc228428  (thumb)

void FUN_0c228428(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 *puStack_1c;
  
  iVar1 = *param_1;
  iVar2 = *(int *)(iVar1 + 0x11c);
  if (param_2 != 0) {
    *(undefined1 *)(iVar1 + 0x10c) = 3;
    if (*(int *)(iVar2 + 4) != 0) {
      iStack_28 = 8;
      iStack_24 = 0;
      iStack_20 = 0;
      iStack_2c = 2;
      uStack_34 = 2;
      puStack_1c = &uStack_34;
      iStack_30 = param_2;
      (**(code **)(iVar2 + 4))(iVar2,param_2,&iStack_2c,iVar1 + 0xcc);
    }
    aod_alarm_cb(param_1);
    return;
  }
  puStack_1c = (undefined4 *)(iVar1 + 0xcc);
  *(undefined1 *)(iVar1 + 0x10c) = 1;
  iStack_2c = param_2;
  iStack_28 = param_2;
  iStack_24 = param_2;
  iStack_20 = param_2;
  iStack_28 = func_0x0c4c85b0();
  iStack_28 = iStack_28 + 1;
  FUN_0c22833c(iVar2,&iStack_2c,&UNK_0c2e8099,0);
  aod_alarm_cb(param_1);
  return;
}


