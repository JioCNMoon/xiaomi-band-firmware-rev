// setting_page_item_state @ 0xc1565bc  (thumb)

undefined4
setting_page_item_state
          (undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  undefined8 uVar2;
  uint uStack_1c;
  
  if ((int)((uint)*(byte *)(param_3 + 5) << 0x1c) < 0) {
    uVar2 = FUN_0c14beec(param_1,&uStack_1c,param_5);
    param_2 = (undefined4)((ulonglong)uVar2 >> 0x20);
    if (((int)uVar2 != 0) && (uStack_1c < *(uint *)(param_3 + 0x30))) {
      uVar2 = on_create(param_1,param_3);
      param_2 = (undefined4)((ulonglong)uVar2 >> 0x20);
      if ((int)uVar2 != 0) {
        return 0xffffffff;
      }
    }
  }
  uVar1 = on_create(param_1,param_2,param_3,param_4,param_5);
  return uVar1;
}


