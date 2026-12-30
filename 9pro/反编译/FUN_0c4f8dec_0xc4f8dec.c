// FUN_0c4f8dec @ 0xc4f8dec  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c4f8dec(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_948;
  undefined4 uStack_944;
  undefined1 auStack_940 [252];
  undefined4 uStack_844;
  undefined4 uStack_840;
  undefined4 uStack_83c;
  undefined4 uStack_838;
  undefined4 uStack_834;
  undefined4 uStack_830;
  undefined4 uStack_82c;
  undefined4 uStack_828;
  int aiStack_824 [2];
  undefined1 auStack_81c [2044];
  int iStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  
  aiStack_824[1] = 0;
  func_0x0c4349c0(auStack_81c,0,0x7fc);
  aiStack_824[0] = 0x800;
  iVar1 = FUN_0c4f8d3c(aiStack_824 + 1,aiStack_824);
  if ((iVar1 < 0) || (aiStack_824[0] == 0)) {
    FUN_0c4e4dc0(0x2c7c1ab4,0x2c7c1aac,0x2c7c1a9e,0x2c7c1d74,0xe);
    uVar3 = 5;
  }
  else {
    iStack_c = 0;
    iStack_c = FUN_0c4dd74c(aiStack_824 + 1);
    if (iStack_c == 0) {
      FUN_0c4e4dc0(0x2c7c1ae8,0x2c7c1aac,0x2c7c1a9e,0x2c7c1d74,0x15);
      uVar3 = 0x1d;
    }
    else {
      iStack_10 = miwear_sar_fsm_recv_timeout_cb(iStack_c,0x2c7c1b20);
      if (iStack_10 == 0) {
        if (iStack_c != 0) {
          FUN_0c4dc774(iStack_c);
        }
        FUN_0c4e4dc0(0x2c7c1b34,0x2c7c1aac,0x2c7c1a9e,0x2c7c1d74,0x1c);
        uVar3 = 99;
      }
      else {
        FUN_0c4de566(iStack_c,0x2c7c1b20);
        iStack_14 = miwear_sar_fsm_recv_timeout_cb(iStack_c,0x2c7c1b64);
        if (iStack_14 == 0) {
          if (iStack_c != 0) {
            FUN_0c4dc774(iStack_c);
          }
          FUN_0c4e4dc0(0x2c7c1b70,0x2c7c1aac,0x2c7c1a9e,0x2c7c1d74,0x24);
          uVar3 = 99;
        }
        else {
          FUN_0c4de566(iStack_c,0x2c7c1b64);
          if (iStack_c != 0) {
            FUN_0c4dc774(iStack_c);
          }
          miwear_sar_fsm_recv_cb(param_1,0x2c7c1b20,iStack_10);
          uVar3 = FUN_0c4de5b4(0x2c7c1ba4);
          miwear_sar_fsm_recv_cb(param_1,0x2c7c1bac,uVar3);
          iStack_18 = miwear_sar_fsm_recv_timeout_cb(param_1,0x2c7c1bbc);
          uStack_1c = 0;
          uStack_1c = FUN_0c4de5fc();
          uVar3 = FUN_0c4de5b4(*(undefined4 *)(iStack_18 + 0x10));
          miwear_sar_fsm_recv_cb(uStack_1c,0x2c7c1bbc,uVar3);
          iStack_20 = FUN_0c4dd864(uStack_1c);
          FUN_0c4dc774(uStack_1c);
          if (iStack_20 == 0) {
            if (iStack_14 != 0) {
              FUN_0c4dc774(iStack_14);
            }
            FUN_0c4e4dc0(0x2c7c1bc8,0x2c7c1aac,0x2c7c1a9e,0x2c7c1d74,0x3f);
            uVar3 = 0x1d;
          }
          else {
            uVar3 = FUN_0c4de5b4(iStack_20);
            miwear_sar_fsm_recv_cb(param_1,0x2c7c1c04,uVar3);
            uVar3 = FUN_0c4de5b4(0x2c7c1c14);
            miwear_sar_fsm_recv_cb(param_1,0x2c7c1c2c,uVar3);
            uStack_844 = 0;
            uStack_840 = 0;
            uStack_83c = 0;
            uStack_838 = 0;
            uStack_834 = 0;
            uStack_830 = 0;
            uStack_82c = 0;
            uStack_828 = 0;
            uVar4 = *(undefined4 *)(iStack_14 + 0x10);
            uVar3 = func_0x0c434888(*(undefined4 *)(iStack_14 + 0x10));
            FUN_0c4e468e(uVar4,&uStack_844,uVar3);
            uStack_944 = 0;
            func_0x0c4349c0(auStack_940,0,0xfc);
            uStack_948 = 0x100;
            uVar3 = func_0x0c434888(iStack_20);
            uVar2 = func_0x0c434888(*(undefined4 *)(iStack_14 + 0x10));
            iVar1 = FUN_0c4f9410(iStack_20,uVar3,&uStack_844,uVar2 >> 1,&uStack_944,&uStack_948);
            if (iVar1 < 0) {
              if (iStack_14 != 0) {
                FUN_0c4dc774(iStack_14);
              }
              if (iStack_20 != 0) {
                FUN_0c4de648(iStack_20);
              }
              uVar3 = 0x10;
            }
            else {
              if (iStack_14 != 0) {
                FUN_0c4dc774(iStack_14);
              }
              if (iStack_20 != 0) {
                FUN_0c4de648(iStack_20);
              }
              uVar3 = FUN_0c4de5b4(&uStack_944);
              miwear_sar_fsm_recv_cb(param_1,0x2c7c1c40,uVar3);
              uVar3 = 0;
            }
          }
        }
      }
    }
  }
  return uVar3;
}


