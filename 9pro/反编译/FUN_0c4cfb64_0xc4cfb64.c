// FUN_0c4cfb64 @ 0xc4cfb64  (thumb)

int FUN_0c4cfb64(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined2 in_r12;
  undefined2 uStack_5e;
  int iStack_5c;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [64];
  
  uStack_5e = in_r12;
  iStack_5c = FUN_0c0e948c(0x2c7b13a8,auStack_48,&uStack_5e);
  if (iStack_5c == 0) {
    wrist_enable(&iStack_5c);
    FUN_0c0e8d90(iStack_5c,auStack_48,uStack_5e);
    subscribe_all_pressure_protobuf(iStack_5c,auStack_58);
    uVar1 = FUN_0c4ca1c8(0x2c7b351c);
    if (uVar1 < 5) {
      uVar1 = FUN_0c4ca1c8(0x2c7b351c);
    }
    else {
      nfc_bridge_app_msgq_init(0x2c7b35a0,auStack_58,0x10);
      uVar1 = FUN_0c4ca1c8(0x2c7b351c);
    }
    if (4 < uVar1) {
      nfc_bridge_app_msgq_init(0x2c7b35ac,param_1,0x10);
    }
    iVar2 = FUN_0c06674e(auStack_58,param_1,0x10);
    if (iVar2 != 0) {
      iVar2 = 1;
    }
    return iVar2;
  }
  return 0;
}


