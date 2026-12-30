// FUN_0c48aee0 @ 0xc48aee0  (thumb)

void FUN_0c48aee0(undefined4 param_1,int param_2)

{
  ushort uVar1;
  undefined8 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int extraout_r1;
  uint uVar6;
  uint unaff_r6;
  char acStack_40 [12];
  uint uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  char acStack_20 [12];
  
  FUN_0c130d20(6,0x2cba8674,0x2cba859c,0x2cd241f4);
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2cba8694,0x2cba859c,0x2cd241f4);
    return;
  }
  iRam20111bc8 = param_2;
  uRam20111ba0 = FUN_0c131664(0);
  iVar3 = FUN_0c3fe560();
  if (iVar3 == 2) {
    FUN_0c48ab74(1);
  }
  else {
    if (uRam20111b98 == 0) {
      uStack_34 = report_screen_on_count_power_event(0x88);
      uVar6 = uRam20111b98;
      uRam20111b98 = uStack_34;
      if (uStack_34 == 0) goto LAB_0c48affe;
      uVar5 = FUN_0c3ff34c();
      FUN_0c223994(uVar5,uRam20111b98);
    }
    unaff_r6 = 0x20111b94;
    if (uRam20111b94 == 0) {
      uVar4 = report_screen_on_count_power_event(0x88);
      if (uVar4 == 0) {
        uVar6 = uRam20111b94;
        uRam20111b94 = uVar4;
        uStack_34 = FUN_0c124180(0x2cba86b8,0xfa,0);
LAB_0c48affe:
        uVar5 = 0xc48b009;
        FUN_0c124180(0x2cba86b8,0xf5);
        uVar1 = (ushort)(0x20111b98 >> (unaff_r6 & 0x1f)) |
                (ushort)(0x20111b98 << 0x20 - (unaff_r6 & 0x1f));
        *(ushort *)(uVar6 + 0x2c) = uVar1;
        *(ushort *)(unaff_r6 + 0x32) = uVar1;
        *(short *)(uStack_34 + 0x34) = (short)acStack_20 - (short)unaff_r6;
        uRam20111bdc = 0x11;
        uStack_34 = uStack_34 >> 0x11;
        if (extraout_r1 != 0x12) {
          return;
        }
        uStack_30 = 0x20111bc8;
        uStack_2c = unaff_r6;
        puStack_28 = acStack_20;
        uStack_24 = uVar5;
        iRam20111bc8 = (**(code **)(iRam200eb688 + 0xc))();
        uVar2 = uRam20111ba0;
        if ((iRam20111bc8 != 0) && (iVar3 = func_0x0c4c8fb0(), uVar2 = uRam20111ba0, iVar3 != 0)) {
          readjust_scroll(acStack_40,0xf);
          if (acStack_40[0] == '\x02') {
            uVar2 = uRam20111ba0;
            if (cRam20111bb4 == '\x01') {
              if ((iRam20111bac == 0) || (iVar3 = func_0x0c4c8fb0(), iVar3 == 0)) {
                FUN_0c48adb8();
              }
              else {
                iVar3 = FUN_0c125c38(0x2cba8650);
                if (iVar3 != 0) {
                  func_0x0c4c9490(iRam20111bac,iVar3);
                  func_0x0c4c8670(iRam20111bac,0,0xff);
                  func_0x0c4c8090(iRam20111bac);
                }
              }
              if (((iRam20111ba8 != 0) && (iVar3 = func_0x0c4c8fb0(), iVar3 != 0)) &&
                 (iVar3 = FUN_0c125c38(0x2cba8668), iVar3 != 0)) {
                FUN_0c988688(iRam20111ba8,iVar3);
                func_0x0c4c8ef0(iRam20111ba8,iRam20111bac,0xe,0,0x18);
                func_0x0c4c8670(iRam20111ba8,0,0xff);
                func_0x0c4c8090(iRam20111ba8);
              }
              func_0x0c4c7ab8(iRam20111bc8);
              uVar2 = uRam20111ba0;
            }
          }
          else {
            FUN_0c48b754(iRam20111bc8);
            uVar2 = uRam20111ba0;
          }
        }
        uRam20111ba0._4_4_ = (undefined4)((ulonglong)uVar2 >> 0x20);
        uRam20111ba0._0_4_ = (undefined4)uVar2;
        return;
      }
      uRam20111b94 = uVar4;
      uVar5 = FUN_0c3ff34c();
      FUN_0c223994(uVar5,uRam20111b94);
    }
    FUN_0c2239dc(uRam20111b98);
  }
  FUN_0c9d9d20(0x2cba859c,0,3);
  readjust_scroll(acStack_20,0xf);
  if (acStack_20[0] != '\x02') {
    FUN_0c48b754(iRam20111bc8);
    return;
  }
  FUN_0c48adb8();
  uRam20111bc4 = FUN_0c9b2a54(0x2cba859c);
  FUN_0c9b2b6c(uRam20111bc4,0);
  FUN_0c9b2cbc(uRam20111bc4,2);
  FUN_0c9b2d10(uRam20111bc4,2);
  FUN_0c9b2d64(uRam20111bc4,1);
  iVar3 = Instruction();
  uVar2 = uRam20111ba0;
  if (iVar3 != 0) {
    FUN_0c981584(0x2201,0,1);
    FUN_0c31ae44(0x2cb87528,1);
    uRam20111bc0 = FUN_0c981450(0x2203,&UNK_0c54b11d,0);
    uVar2 = uRam20111ba0;
  }
  uRam20111ba0._4_4_ = (undefined4)((ulonglong)uVar2 >> 0x20);
  uRam20111ba0._0_4_ = (undefined4)uVar2;
  uRam20111bbc = 1;
  return;
}


