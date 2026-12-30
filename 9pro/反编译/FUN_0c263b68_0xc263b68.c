// FUN_0c263b68 @ 0xc263b68  (thumb)

undefined4 FUN_0c263b68(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uStack_118;
  undefined1 auStack_114 [256];
  
  healthPressureIndex(0x2c68a687);
  uStack_118 = 0;
  func_0x0c4349c0(auStack_114,0,0xfc);
  FUN_0c068350(&uStack_118,0x100,0x2c77db45,0x2c68a687,param_1);
  iVar1 = clearExcept(&uStack_118,0x407,0x1b6);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c6b5829,0x2c6bf31a,0x2c6b6e94,&uStack_118,*puVar2);
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = FUN_0c2ff0fc(iVar1,param_2,param_3);
    FUN_0c2fdba4(iVar1);
  }
  return uVar3;
}


