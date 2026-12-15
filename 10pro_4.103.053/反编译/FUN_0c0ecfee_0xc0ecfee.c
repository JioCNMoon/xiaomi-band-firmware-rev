// FUN_0c0ecfee @ 0xc0ecfee  (thumb)

undefined4 FUN_0c0ecfee(int param_1,byte *param_2,undefined4 param_3)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ushort uVar5;
  byte bVar6;
  ushort uVar7;
  bool in_ZR;
  bool in_CY;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  uStack_24 = param_2;
  uStack_20 = param_3;
  if (!in_CY || in_ZR) {
    uVar3 = FUN_0c0ee350();
    bVar6 = bRam200b9585;
    if (bRam200b9584 != 0) {
      bVar6 = 1;
    }
    bVar1 = (byte)(((uint)*param_2 << 0x1f) >> 0x1f);
    if (param_1 == 0x50) {
      uRam200b957c = *(undefined4 *)(param_2 + 4);
      bRam200b9584 = bVar1;
      FUN_0c0e8e88(0x3046,(int)&uStack_24 + 2);
      if ((int)((uint)*param_2 << 0x1f) < 0) {
        if ((int)((uint)*param_2 << 0x1e) < 0) {
          uVar5 = uStack_24._2_2_ & 0xbfff;
        }
        else {
          uVar5 = uStack_24._2_2_ | 0x4000;
        }
        uVar5 = uVar5 | 3;
      }
      else {
        uVar5 = uStack_24._2_2_ & 0xfffc;
      }
      uVar4 = 0x3046;
      uStack_24._2_2_ = uVar5;
    }
    else {
      uRam200b9580 = *(undefined4 *)(param_2 + 4);
      bRam200b9585 = bVar1;
      FUN_0c0e8e88(0x3047,(int)&uStack_24 + 2);
      if ((int)((uint)*param_2 << 0x1f) < 0) {
        if ((int)((uint)*param_2 << 0x1e) < 0) {
          uVar5 = uStack_24._2_2_ & 0xbfff;
        }
        else {
          uVar5 = uStack_24._2_2_ | 0x4000;
        }
        uVar5 = uVar5 | 3;
      }
      else {
        uVar5 = uStack_24._2_2_ & 0xfffc;
      }
      uVar4 = 0x3047;
      uStack_24._2_2_ = uVar5;
    }
    FUN_0c0e8f38(uVar4);
    if ((int)((uint)*param_2 << 0x1f) < 0) {
      if (param_1 == 0x50) {
        uVar5 = 0x1000;
        uVar7 = 0x800;
      }
      else {
        uVar5 = 0x4000;
        uVar7 = 0x2000;
      }
      FUN_0c0e8e88(0x3045,(int)&uStack_24 + 2);
      if (param_2[1] == 1) {
        if (param_2[2] == 0) {
          uStack_24._2_2_ = (uVar5 | uStack_24._2_2_) & ~uVar7;
        }
        else {
          uStack_24._2_2_ = uVar5 | uStack_24._2_2_ | uVar7;
        }
      }
      else {
        uStack_24._2_2_ = uStack_24._2_2_ & ~uVar5;
      }
      FUN_0c0e8f38(0x3045);
      if (param_2[1] != 1) {
        if (param_1 == 0x50) {
          FUN_0c0e8e88(0x3043,(int)&uStack_24 + 2);
          if (param_2[2] == 0) {
            uStack_24._2_2_ = ~((ushort)~(ushort)(((uint)uStack_24._2_2_ << 0x11) >> 0x10) >> 1);
          }
          else {
            uStack_24._2_2_ = uStack_24._2_2_ & 0x7fff;
          }
          uVar4 = 0x3043;
        }
        else {
          FUN_0c0e8e88(0x3047,(int)&uStack_24 + 2);
          if (param_2[2] == 0) {
            uStack_24._2_2_ = ~((ushort)~(ushort)(((uint)uStack_24._2_2_ << 0x11) >> 0x10) >> 1);
          }
          else {
            uStack_24._2_2_ = uStack_24._2_2_ & 0x7fff;
          }
          uVar4 = 0x3047;
        }
        FUN_0c0e8f38(uVar4);
      }
    }
    if ((*param_2 & 1) != (bVar6 & 1)) {
      uVar4 = 0x2a051d;
      if ((*param_2 & 1) == 0) {
        uVar4 = 0;
      }
      FUN_0c0ecb6c(3,uVar4);
    }
    FUN_0c0ee35e(uVar3);
  }
  else {
    if (param_1 != 0x53) {
      return 1;
    }
    if (param_2 != (byte *)0x0) {
      uRam200b9508 = *(undefined4 *)param_2;
      uRam200b950c = *(undefined4 *)(param_2 + 4);
      uVar2 = *param_2 & 1;
      if ((*param_2 & 1) != 0) {
        uVar2 = 0x2a15cd;
      }
      FUN_0c0ecc80(uVar2);
    }
  }
  return 0;
}


