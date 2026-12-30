// FUN_0c47ac84 @ 0xc47ac84  (thumb)

void FUN_0c47ac84(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  
  uVar1 = FUN_0c1c073c(param_1,0);
  iVar2 = FUN_0c258796(param_1,uVar1);
  if (sRam200ba3e8 == 0) {
    puVar3 = (undefined4 *)FUN_0c1c073c(iVar2,0);
    if ((puVar3 != (undefined4 *)0x0) && (iVar4 = FUN_0c474846(*puVar3,0x2c6b7108), iVar4 != 0)) {
      FUN_0c06b0e8(4,0x2c79bd8a,0x2c63f68f,0x2c79e953);
      FUN_0c1c2784(puVar3);
      FUN_0c1c2cf2(iVar2);
      puVar3 = (undefined4 *)0x0;
    }
    uVar1 = FUN_0c258796(iVar2,puVar3);
    iVar4 = FUN_0c1c073c(uVar1,0);
    if (iVar4 == 0) {
      iVar4 = FUN_0c1deba0(uVar1);
    }
    ingore_call_or_msg(iVar4,0x2c79bda0);
    FUN_0c1bafe2(iVar4,2,0,0x9b);
    iVar4 = FUN_0c1c073c(uVar1,1);
    if (iVar4 == 0) {
      iVar4 = FUN_0c1debbc(uVar1);
      FUN_0c2eee14(iVar4,0x200c90b8,0x99,0);
    }
    FUN_0c1b913a(iVar4,0x130);
    FUN_0c1c308a(iVar4,2,0);
    uVar1 = FUN_0c0645e0(0x2c79bdcd);
    vibrate_custom_timer_cb(iVar4,uVar1);
    FUN_0c1bafe2(iVar4,2,0,0x115);
  }
  else {
    puVar3 = (undefined4 *)FUN_0c1c073c(iVar2,0);
    if (puVar3 != (undefined4 *)0x0) {
      iVar4 = FUN_0c474846(*puVar3,0x2c6b7108);
      if (iVar4 != 0) {
        ins_text(puVar3);
        goto LAB_0c47ad50;
      }
      uVar1 = interconnect_state_clear(puVar3);
      FUN_0c06b0e8(4,0x2c79bde0,0x2c63f68f,0x2c79e8f9,uVar1);
      FUN_0c1c2cf2(iVar2);
    }
    iVar4 = FUN_0c25f640(iVar2,0x200ae1c4);
    FUN_0c1c0ed0(iVar4,0);
    *(byte *)(iVar4 + 0x93) = *(byte *)(iVar4 + 0x93) | 0x10;
    is_group_def(iVar4);
  }
LAB_0c47ad50:
  uVar5 = *(undefined4 *)(iVar2 + 0x24);
  uVar1 = (**(code **)(iRam200a1de8 + 0x24))(0x1d);
  FUN_0c473de8(iVar2,uVar5,uVar1);
  return;
}


