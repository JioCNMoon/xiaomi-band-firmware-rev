// bt_sal_gatt_client_read_remote_rssi @ 0xc1ef361  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bt_sal_gatt_client_read_remote_rssi
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
               undefined2 param_5)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uStack_28;
  undefined2 uStack_24;
  undefined1 uStack_22;
  
  uVar2 = func_0x0c347c5c(param_2);
  func_0x0ca4ef40(6,0,_DAT_0c1ef3d0,_DAT_0c1ef3cc,_DAT_0c1ef3c8,_DAT_0c1ef3c4,uVar2,param_3,param_4,
                  param_5);
  uStack_28 = *_DAT_0c1ef3d4;
  uStack_22 = (undefined1)((uint)_DAT_0c1ef3d4[1] >> 0x10);
  uStack_24 = (undefined2)_DAT_0c1ef3d4[1];
  if (param_4 != 0) {
    uVar1 = (uint)uStack_28 >> 8;
    uStack_28 = CONCAT31((int3)uVar1,(char)param_4);
  }
  func_0x0c34e038(param_1,param_2,param_3,&uStack_28,7);
  return;
}


