// worldclock_add_new_item_by_id @ 0xc189980  (thumb)

undefined4
worldclock_add_new_item_by_id
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar3 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_8 = param_3;
  uStack_4 = param_4;
  func_0x0c4349f0(&uStack_24,param_2,2);
  func_0x0c4349f0((int)&uStack_24 + 2,&uStack_8,9);
  iVar1 = FUN_0c2ff0fc(param_1,&uStack_24,0xc);
  if (iVar1 != 0xc) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c671659,0x2c671623,*puVar2);
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


