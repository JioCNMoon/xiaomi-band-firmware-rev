// share_devices_cb @ 0xc1331f0  (thumb)

undefined4
share_devices_cb(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uStack_14 = param_1;
  uStack_10 = param_4;
  uStack_c = param_4;
  do {
    iVar1 = draw_message_empty(&uStack_14);
    if (iVar1 == 0) {
      return 0;
    }
    puVar2 = *(undefined4 **)(*(int *)(iVar1 + 0xc) + 8);
  } while (puVar2 == (undefined4 *)0x0);
  return *puVar2;
}


