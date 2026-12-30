// FUN_0c2b8ed0 @ 0xc2b8ed0  (thumb)

void FUN_0c2b8ed0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  iRam200cf748 = FUN_0c071170(0x1c);
  if (iRam200cf748 == 0) {
    FUN_0c06b0e8(3,0x2c6d64b0,0x2c6d2b51,0x2c6d707b);
  }
  else {
    FUN_0c066740(iRam200cf748,0x1c);
    uVar1 = FUN_0c0645e0(0x2c6d64d5);
    miwear_dfx_file_manager_set_sync_buffer_to_file_space(param_1,uVar1,1,0,0);
    iVar3 = iRam200cf748;
    uVar1 = FUN_0c1f02b4(param_1);
    *(undefined4 *)(iVar3 + 0x14) = uVar1;
    iVar3 = iRam200cf748;
    uVar1 = FUN_0c1f02b4(param_1);
    *(undefined4 *)(iVar3 + 0x18) = uVar1;
    FUN_0c1bafe2(*(undefined4 *)(iRam200cf748 + 0x14),2,0,0x38);
    uVar1 = *(undefined4 *)(iRam200cf748 + 0x14);
    if (cRam200c9315 == '\x01') {
      uVar2 = FUN_0c0645e0(0x2c6d64ea);
      system_network_init(uVar1,0,uVar2,0,0,0,1);
      FUN_0c1f02ec(*(undefined4 *)(iRam200cf748 + 0x14),1);
      FUN_0c1bbaba(*(undefined4 *)(iRam200cf748 + 0x18),1);
    }
    else {
      uVar2 = FUN_0c0645e0(0x2c6d64ea);
      system_network_init(uVar1,0,uVar2,0,0,0,1);
      FUN_0c1f02ec(*(undefined4 *)(iRam200cf748 + 0x14),0);
      FUN_0c1bba44(*(undefined4 *)(iRam200cf748 + 0x18),1);
    }
    FUN_0c1f67f8(*(undefined4 *)(iRam200cf748 + 0x14),2);
    uVar1 = *(undefined4 *)(*(int *)(iRam200cf748 + 0x14) + 0x60);
    FUN_0c1bbaba(*(int *)(iRam200cf748 + 0x14),2);
    close_sync_timer(uVar1,&UNK_0c3368c1,7,0);
    iVar3 = iRam200cf748;
    if (cRam200c9316 == '\x01') {
      uVar4 = (uint)bRam200c9317;
      if (((uVar4 == 0x50) || (uVar4 == 0x55)) || (uVar4 == 0x5a)) {
        *(uint *)(iRam200cf748 + 0x10) = uVar4;
      }
      uVar1 = 0x2c6d5248;
    }
    else {
      uVar1 = 0x2c6d5237;
    }
    uVar1 = FUN_0c0645e0(uVar1);
    *(undefined4 *)(iVar3 + 0xc) = uVar1;
    uVar2 = *(undefined4 *)(iRam200cf748 + 0x18);
    uVar1 = FUN_0c0645e0(0x2c6d5212);
    system_network_init(uVar2,0,uVar1,*(undefined4 *)(iRam200cf748 + 0xc),0,0,0);
    iVar3 = FUN_0c2e6c74();
    if ((iVar3 != 0) && (cRam200c9316 == '\x01')) {
      iVar3 = *(int *)(iRam200cf748 + 0x18);
      FUN_0c1c30aa(*(undefined4 *)(iVar3 + 0x54),0,0);
      FUN_0c1c308a(*(undefined4 *)(iVar3 + 0x54),3,0);
    }
    check_support_language
              (*(undefined4 *)(*(int *)(iRam200cf748 + 0x18) + 0x54),
               *(undefined4 *)(iRam200cf748 + 0xc),*(undefined4 *)(iRam200cf748 + 0x10));
    FUN_0c1f67f8(*(undefined4 *)(iRam200cf748 + 0x18),2);
    watch_sport_swim_outdoor
              (*(undefined4 *)(iRam200cf748 + 0x18),*(undefined4 *)(iRam200cf748 + 0x14),0xe,0,8);
    close_sync_timer(*(undefined4 *)(iRam200cf748 + 0x18),&UNK_0c3368c1,7,1);
  }
  return;
}


