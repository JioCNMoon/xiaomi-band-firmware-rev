// prop_change_data_cb @ 0xc531d44  (thumb)

void prop_change_data_cb(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  undefined4 uStack_2c;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (*(code **)(param_2 + 4) != (code *)0x0) {
    bVar1 = (*(byte *)(param_3 + 0x18) & 1) != 0;
    if (bVar1) {
      param_3 = *(int *)(param_3 + 0x20);
    }
    uStack_14 = 0;
    uStack_20 = 0;
    uStack_1c = *(undefined4 *)(param_2 + 8);
    if (!bVar1) {
      param_3 = param_3 + 0x19;
    }
    iStack_24 = param_2 + 0x10;
    uStack_2c = 1;
    iStack_28 = param_3;
    uStack_18 = param_1;
    (**(code **)(param_2 + 4))(&uStack_2c);
    return;
  }
  return;
}


