// bt_sal_gatt_client_read_remote_rssi @ 0xc1ef360  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bt_sal_gatt_client_read_remote_rssi
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
               undefined2 param_5)

{
  undefined4 uVar1;
  undefined4 uStack_28;
  undefined2 uStack_24;
  undefined1 uStack_22;
  
  uVar1 = FUN_0c347c5c(param_2);
  FUN_0ca4ef40(6,0,0x2cbd2398,0x2cbcb8a4,0x2cbd2354,_FUN_0c1ef3c4,uVar1,param_3,param_4,param_5);
  uStack_22 = (undefined1)((uint)uRam2cd7b72c >> 0x10);
  uStack_28 = uRam2cd7b728;
  uStack_24 = (undefined2)uRam2cd7b72c;
  if (param_4 != 0) {
    uStack_28 = CONCAT31((int3)((uint)uRam2cd7b728 >> 8),(char)param_4);
  }
  FUN_0c34e038(param_1,param_2,param_3,&uStack_28,7);
  return;
}


