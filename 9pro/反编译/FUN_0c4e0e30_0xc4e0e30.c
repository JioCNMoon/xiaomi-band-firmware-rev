// FUN_0c4e0e30 @ 0xc4e0e30  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c4e0e30(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_44 [31];
  undefined1 uStack_25;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  int iStack_14;
  undefined2 uStack_e;
  undefined4 uStack_c;
  
  FUN_0c4e4dc0(0x2c7bb6d0,0x2c7bb4a8,0x2c7bb49d,0x2c7bc3d4,0x101);
  uStack_c = 99;
  uStack_25 = 3;
  iStack_14 = 0xff;
  iStack_14 = FUN_0c4e4e60();
  if (iStack_14 == 0xa5) {
    FUN_0c4e4dc0(0x2c7bb708,0x2c7bb4a8,0x2c7bb49d,0x2c7bc3d4,0x108);
    FUN_0c4e4524(0x2c7bb734,0x24,&uStack_25,1);
    uStack_c = 0;
  }
  else {
    iStack_14 = iRam200af0a0;
    if (iRam200af0a0 != 2) {
      FUN_0c4e4dc0(0x2c7bb75c,_FUN_0c4e1048,0x2c7bb49d,0x2c7bc3d4,0x110,iRam200af0a0);
    }
    FUN_0c4e09d4();
    iRam200af0a0 = 3;
    iStack_18 = 0;
    uStack_1c = FUN_0c4de5fc();
    uStack_48 = 0;
    func_0x0c4349c0(auStack_44,0,0x1d);
    uStack_4c = 0x21;
    FUN_0c4e4850(&uStack_48,&uStack_4c);
    uVar1 = FUN_0c4de5b4(&uStack_48);
    miwear_sar_fsm_recv_cb(uStack_1c,0x2c7bb79c,uVar1);
    iStack_20 = FUN_0c4dd74c(param_1);
    if (iStack_20 == 0) {
      FUN_0c4e4dc0(0x2c7bb7a0,_FUN_0c4e1048,0x2c7bb49d,0x2c7bc3d4,0x131);
      uStack_c = 99;
    }
    else {
      iVar2 = FUN_0c4f8c58(iStack_20,uStack_1c,0);
      if (iVar2 == 0) {
        uStack_e = 0x14;
        iStack_24 = miwear_sar_fsm_recv_timeout_cb(iStack_20,0x2c7bb814);
        if ((iStack_24 == 0) ||
           (uVar3 = func_0x0c434888(*(undefined4 *)(iStack_24 + 0x10)), 4 < uVar3)) {
          FUN_0c4e4dc0(0x2c7bb81c,0x2c7bb4a8,0x2c7bb49d,0x2c7bc3d4,0x140);
          uStack_e = 0x14;
        }
        else {
          uStack_e = FUN_0c065b16(*(undefined4 *)(iStack_24 + 0x10));
        }
        aid_set_time_handle(uStack_e);
        FUN_0c4dc774(iStack_20);
        iVar2 = FUN_0c4dd864(uStack_1c);
        iStack_18 = iVar2;
        if (iVar2 == 0) {
          FUN_0c4e4dc0(0x2c7bb850,_FUN_0c4e1048,0x2c7bb49d,0x2c7bc3d4,0x14c);
          uStack_c = 99;
        }
        else {
          FUN_0c4e4dc0(0x2c7bb88c,0x2c7bb4a8,0x2c7bb49d,0x2c7bc3d4,0x151,iVar2);
          uVar1 = func_0x0c434888(iStack_18);
          FUN_0c4e4524(iStack_18,uVar1,&uStack_25,1);
          if (iStack_18 != 0) {
            FUN_0c4de648(iStack_18);
          }
          FUN_0c4e4dc0(0x2c7bb8b4,0x2c7bb4a8,0x2c7bb49d,0x2c7bc3d4,0x155,iVar2);
          uStack_c = 0;
        }
      }
      else {
        FUN_0c4e4dc0(0x2c7bb7d4,_FUN_0c4e1048,0x2c7bb49d,0x2c7bc3d4,0x137);
        FUN_0c4dc774(iStack_20);
        uStack_c = 99;
      }
    }
    FUN_0c4dc774(uStack_1c);
  }
  return uStack_c;
}


