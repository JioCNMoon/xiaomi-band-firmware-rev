// miwear_sar_trans_monitor_cb @ 0xc4e10f8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int miwear_sar_trans_monitor_cb(undefined4 param_1,int param_2,ushort param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined1 auStack_214 [508];
  int iStack_18;
  uint uStack_14;
  uint uStack_10;
  int iStack_c;
  
  if ((param_2 == 0) || (param_3 == 0)) {
    return 0x13;
  }
  iStack_c = 99;
  uStack_218 = 0;
  func_0x0c4349c0(auStack_214,0,0x1fc);
  func_0x0c4349f0(&uStack_218,param_2,param_3);
  iVar1 = func_0x0c434c78(param_1,0x2c7bb970);
  if (iVar1 == 0) {
    iStack_18 = FUN_0c4f8d00(param_2,param_3);
    if (iStack_18 != 0) {
      FUN_0c4e4dc0(0x2c7bb984,_FUN_0c4e13e8,0x2c7bb49d,0x2c7bc3f8,0x179);
      return iStack_18;
    }
    FUN_0c4e4dc0(0x2c7bb9c0,0x2c7bb4a8,0x2c7bb49d,0x2c7bc3f8,0x17c);
  }
  else {
    iVar1 = func_0x0c434c78(param_1,0x2c7bba08);
    if (iVar1 == 0) {
      uStack_22c = 0;
      uStack_228 = 0;
      uStack_224 = 0;
      uStack_220 = 0;
      uStack_21c = 0;
      func_0x0c4349f0(&uStack_22c,param_2,param_3);
      uStack_10 = FUN_0c065b16(&uStack_22c);
      if (uStack_10 == 0) {
        return 0x18;
      }
      uStack_14 = FUN_0c4e4750();
      if (uStack_10 < uStack_14) {
        iRam200ee958 = uStack_14 - uStack_10;
      }
      else {
        iRam200ee958 = uStack_10 - uStack_14;
      }
      FUN_0c4e4dc0(0x2c7bba14,0x2c7bb4a8,0x2c7bb49d,0x2c7bc3f8,0x186,uStack_14);
      uVar2 = uStack_10;
      FUN_0c4e4dc0(0x2c7bba40,0x2c7bb4a8,0x2c7bb49d,0x2c7bc3f8,0x187,uStack_10);
      if (0x1e < iRam200ee958) {
        FUN_0c4e4798(uStack_10);
        uStack_14 = FUN_0c4e4750();
        if (uStack_10 < uStack_14) {
          iRam200ee958 = uStack_14 - uStack_10;
        }
        else {
          iRam200ee958 = uStack_10 - uStack_14;
        }
        if (0x1e < iRam200ee958) {
          FUN_0c4e4dc0(0x2c7bba6c,_FUN_0c4e13e8,0x2c7bb49d,0x2c7bc3f8,0x18d,uStack_14,uStack_10,
                       iRam200ee958);
          return 0x12;
        }
      }
      FUN_0c4e4dc0(0x2c7bbab0,0x2c7bb4a8,0x2c7bb49d,0x2c7bc3f8,0x191,uVar2);
    }
    else {
      iVar1 = func_0x0c434c78(param_1,0x2c7bbaec);
      if (iVar1 == 0) {
        uVar2 = (uint)param_3;
        puVar3 = &uStack_218;
        FUN_0c4e4dc0(0x2c7bbaf0,0x2c7bb4a8,0x2c7bb49d,0x2c7bc3f8,0x194,uVar2,puVar3);
        iStack_c = FUN_0c4f8daa(6,param_2,param_3);
        if (iStack_c != 0) {
          FUN_0c4e4dc0(_FUN_0c4e141c,_FUN_0c4e13e8,0x2c7bb49d,0x2c7bc3f8,0x195,0x2c7bbb18,puVar3);
          return iStack_c;
        }
        FUN_0c4e4dc0(0x2c7bbb64,0x2c7bb4a8,0x2c7bb49d,0x2c7bc3f8,0x196,uVar2,puVar3);
      }
      else {
        iVar1 = func_0x0c434c78(param_1,0x2c7bbb94);
        if (iVar1 == 0) {
          uVar2 = (uint)param_3;
          puVar3 = &uStack_218;
          FUN_0c4e4dc0(0x2c7bbb9c,0x2c7bb4a8,0x2c7bb49d,0x2c7bc3f8,0x199,uVar2,puVar3);
          iStack_c = FUN_0c4f8daa(4,param_2,param_3);
          if (iStack_c != 0) {
            FUN_0c4e4dc0(_FUN_0c4e141c,_FUN_0c4e13e8,0x2c7bb49d,0x2c7bc3f8,0x19a,0x2c7bbbc8,puVar3);
            return iStack_c;
          }
          FUN_0c4e4dc0(0x2c7bbc18,0x2c7bb4a8,0x2c7bb49d,0x2c7bc3f8,0x19b,uVar2,puVar3);
        }
        else {
          iVar1 = func_0x0c434c78(param_1,0x2c7bbc50);
          if (iVar1 == 0) {
            uVar2 = (uint)param_3;
            puVar3 = &uStack_218;
            FUN_0c4e4dc0(0x2c7bbc5c,0x2c7bb4a8,0x2c7bb49d,0x2c7bc3f8,0x19e,uVar2,puVar3);
            iStack_c = FUN_0c4f8daa(3,param_2,param_3);
            if (iStack_c != 0) {
              FUN_0c4e4dc0(_FUN_0c4e1578,_FUN_0c4e1574,0x2c7bb49d,0x2c7bc3f8,0x19f,0x2c7bbc88,puVar3
                          );
              return iStack_c;
            }
            FUN_0c4e4dc0(0x2c7bbcd8,0x2c7bb4a8,0x2c7bb49d,0x2c7bc3f8,0x1a0,uVar2,puVar3);
          }
          else {
            iVar1 = func_0x0c434c78(param_1,0x2c7bbd10);
            if (iVar1 != 0) {
              FUN_0c4e4dc0(0x2c7bbdc0,0x2c7bb4a8,0x2c7bb49d,0x2c7bc3f8,0x1a8);
              return 0x13;
            }
            uVar2 = (uint)param_3;
            puVar3 = &uStack_218;
            FUN_0c4e4dc0(0x2c7bbd18,0x2c7bb4a8,0x2c7bb49d,0x2c7bc3f8,0x1a3,uVar2,puVar3);
            iStack_c = FUN_0c4f8daa(7,param_2,param_3);
            if (iStack_c != 0) {
              FUN_0c4e4dc0(_FUN_0c4e1578,_FUN_0c4e1574,0x2c7bb49d,0x2c7bc3f8,0x1a4,0x2c7bbd44,puVar3
                          );
              return iStack_c;
            }
            FUN_0c4e4dc0(0x2c7bbd90,0x2c7bb4a8,0x2c7bb49d,0x2c7bc3f8,0x1a5,uVar2,puVar3);
          }
        }
      }
    }
  }
  return 0;
}


