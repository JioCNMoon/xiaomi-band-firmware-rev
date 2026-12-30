// FUN_0c2495d4 @ 0xc2495d4  (thumb)

void FUN_0c2495d4(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  if (uRam200a1dda == 0) {
    uVar1 = FUN_0c0645e0(0x2c6acc14);
    uRam200cc918 = FUN_0c4340b0(param_2,uVar1,1,0);
    FUN_0c1f01a2(uRam200cc918,0xffffffff);
    uVar1 = FUN_0c1deba0(param_2);
    ingore_call_or_msg(uVar1,0x2c6ac55d);
    FUN_0c1bafe2(uVar1,2,0,0xb1);
    uVar2 = FUN_0c1debbc(param_2);
    FUN_0c1baf58(uVar2,0x120,0x27d1);
    FUN_0c2eee14(uVar2,0x200c90a8,0xff,0);
    uVar3 = FUN_0c0645e0(0x2c6ac588);
    vibrate_custom_timer_cb(uVar2,uVar3);
    FUN_0c1c303a(uVar2,0xffffffff,0);
    FUN_0c1c308a(uVar2,2,0);
    get_connect_state(uVar2,0);
    watch_sport_swim_outdoor(uVar2,uVar1,0xe,0,0x10);
  }
  else {
    uVar1 = FUN_0c3be6a0(param_2);
    uRam200cc484 = 0;
    if (iRam200ccaf8 != 0) {
      FUN_0c1d8498();
      iRam200ccaf8 = 0;
    }
    uVar4 = (uint)uRam200a1dda;
    iRam200ccaf8 = FUN_0c1d78e8(uVar4 * 0x3c);
    func_0x0c4349c0(iRam200ccaf8,0,uVar4 * 0x3c);
    iVar5 = *(int *)(iRam200a1dd4 + 4);
    for (iVar6 = 0; iVar6 < (int)(uint)uRam200a1dda; iVar6 = iVar6 + 1) {
      iVar7 = iVar6 * 0x1c + iRam200ccaf8;
      *(uint *)(iVar7 + 0xc) = (uint)*(ushort *)(iVar5 + 0x10);
      uVar2 = (**(code **)(iVar5 + 0x1c))(iVar5);
      *(undefined4 *)(iVar7 + 4) = uVar2;
      iVar5 = *(int *)(iVar5 + 4);
    }
    uVar2 = FUN_0c0645e0(0x2c6acc14);
    uRam200cc918 = FUN_0c4340b0(uVar1,uVar2,1,0);
    FUN_0c1f01a2(uRam200cc918,0xffffffff);
    iVar5 = FUN_0c3bdbdc(uVar1);
    iRam200cc828 = iVar5;
    FUN_0c1baf58(iVar5,0x150,0x19c);
    uRam200cc488 = (uint)uRam200a1dda;
    FUN_0c3bdbf8(iVar5,0x200a4f28);
    is_layout_positioned(iVar5,4);
    FUN_0c3be6bc(iVar5,1);
    FUN_0c1f0074(iVar5,0);
    FUN_0c1c2efa(iVar5,0x3e,0);
    FUN_0c1bafe2(iVar5,2,0,0x44);
    *(byte *)(iVar5 + 0x93) = *(byte *)(iVar5 + 0x93) | 0x10;
    is_group_def(iVar5);
  }
  return;
}


