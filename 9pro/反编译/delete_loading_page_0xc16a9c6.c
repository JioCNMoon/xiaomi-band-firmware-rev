// delete_loading_page @ 0xc16a9c6  (thumb)

undefined8 delete_loading_page(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uStack_24;
  undefined4 auStack_20 [3];
  
  uVar3 = *param_1;
  iVar1 = videography_bt_state(param_1,&uStack_24);
  if (iVar1 == 0) {
    uVar4 = on_destroy(param_1,auStack_20);
    if ((int)uVar4 == 0) {
      uVar4 = func_0x0c17ade8(uVar3,(int)((ulonglong)uVar4 >> 0x20),0,3,uStack_24,0,0x14,
                              auStack_20[0],0,0,0);
      iVar2 = (int)((ulonglong)uVar4 >> 0x20);
      iVar1 = iVar2;
      if (iVar2 != 6) {
        uVar5 = handle_key_long_pressed(param_1,(int)uVar4);
        iVar1 = (int)((ulonglong)uVar5 >> 0x20);
        if ((int)uVar5 == 0) {
          return uVar4;
        }
      }
      FUN_0c14c0d0(uVar3,iVar1,(int)uVar4,iVar2);
    }
  }
  return 0x600000000;
}


