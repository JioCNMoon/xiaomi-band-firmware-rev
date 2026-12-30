// FUN_0c8c8138 @ 0xc8c8138  (thumb)

void FUN_0c8c8138(int *param_1)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (*(code **)(*param_1 + 0xb4) == (code *)&UNK_0c9845b5) {
    lVar3 = *(longlong *)(param_1 + 0x8e);
  }
  else {
    lVar3 = (**(code **)(*param_1 + 0xb4))();
  }
  if (lVar3 != -1) {
    uVar2 = FUN_0c862400();
    miwear_gatt_char_notify_with_cb
              ((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),param_1[0x8e],param_1[0x8f]);
    iVar1 = *param_1;
    uStack_18 = 0xffffffff;
    uStack_14 = 0xffffffff;
    if (*(code **)(iVar1 + 0xb0) == (code *)&UNK_0c9845a1) {
      param_1[0x8e] = -1;
      param_1[0x8f] = -1;
    }
    else {
      (**(code **)(iVar1 + 0xb0))(param_1,&uStack_18);
      iVar1 = *param_1;
    }
    (**(code **)(iVar1 + 200))(param_1,0);
  }
  return;
}


