// FUN_0c5e3e64 @ 0xc5e3e64  (thumb)

void FUN_0c5e3e64(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 *puStack_90;
  undefined4 uStack_8c;
  undefined4 *puStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  func_0x0c4c83f8(param_1,0xff,0);
  func_0x0c4c93c0(param_1,0x77,0);
  if (cRam201240d9 == '\0') {
    iVar1 = FUN_0c5d6c14();
    uVar2 = 0x2cbf8c5c;
    if (iVar1 != 0) {
      uVar2 = 0x2cbf8c68;
    }
  }
  else {
    uVar2 = 0x201240d9;
  }
  uRam201243d4 = FUN_0c40a6c4(param_1,uVar2,1,0,0);
  func_0x0c4c83f0(uRam201243d4,&UNK_0c6a3b19,7,0);
  if (cRam20124120 != '\0') {
    cRam20124120 = '\0';
    FUN_0c130d20(6,0x2cbf8c74,0x2cbf71b0,0x2cd42f94);
    uRam201243e4 = uRam20124124;
    uRam201243e0 = uRam20124128;
  }
  uRam201243dc = TotalCnt(param_1);
  ErrCnt(uRam201243dc,0);
  Max(uRam201243dc,0x22);
  Pos(uRam201243dc,0);
  bg_grad_stop(uRam201243dc,0x2cbf6994,1);
  func_0x0c4c8628(uRam201243dc,0x40,0x22);
  uStack_7c = 0xffe52c20;
  uStack_78 = 0xffe52c20;
  uStack_84 = 0xff999999;
  uStack_80 = 0xff00a945;
  uStack_74 = 0xffd2d2d2;
  uVar9 = 0xffd2d2d2;
  border_color(uRam201243dc,0xff999999,0xff00a945,0xffe52c20,0xffe52c20,0xffd2d2d2);
  func_0x0c4c9188(uRam201243dc,1,100,0x3c);
  uRam201243d8 = func_0x0c4c8f30(param_1);
  func_0x0c4c8830(uRam201243d8,2,0);
  FUN_0c3ff898(uRam201243d8,0x2010d03c,0xff,0);
  func_0x0c4c8da0(uRam201243d8,0xff,0);
  func_0x0c4c8a70(uRam201243d8,0x999999,0);
  uVar8 = 0;
  func_0x0c4c8ef0(uRam201243d8,uRam201243dc,0x14,0x12,0);
  FUN_0c401ce4(uRam201243dc,uRam201243e4 & 0xff);
  Timestamp(uRam201243dc,uRam201243e0);
  func_0x0c4c8d60(uRam201243d8,0x2cb6344c,uRam201243e4);
  uRam200de26c = FUN_0c125c38(0x2cbf8b20);
  uRam200de27c = FUN_0c125c38(0x2cbf8660);
  uRam200de28c = FUN_0c125c38(0x2cbf8c94);
  uRam200de29c = FUN_0c125c38(0x2cbf8cb0);
  uRam200de2ac = FUN_0c125c38(0x2cbf8ccc);
  puVar5 = (undefined4 *)0x200de260;
  iVar1 = 0;
  iVar7 = 0;
LAB_0c5e3fdc:
  do {
    iVar6 = iVar1;
    if (puVar5[1] == 1) {
      if (iRam2012413c != 1) goto LAB_0c5e4028;
      FUN_0c130d20(6,0x2cbf8ce8,0x2cbf71b0,0x2cd42f94,uVar8,uVar9);
    }
    else {
      if ((puVar5[1] == 4) && (iVar1 = FUN_0c5d6c14(), iVar1 == 0)) {
        uVar3 = _uRam2012415c >> 8 & 0xff;
        uVar4 = _uRam2012415c >> 0x10 & 0xff;
        uVar9 = _uRam2012415c & 0xff;
        uVar8 = (uint)bRam20124161;
        FUN_0c130d20(6,0x2cbf8d08,0x2cbf71b0,0x2cd42f4c,uVar8,uVar9,uVar4,uVar3);
        if (bRam20124161 == 0) {
          if (uRam2012415c._1_1_ == '\0') goto LAB_0c5e4174;
        }
        else if ((_uRam2012415c & 0xffffff) == 0) {
LAB_0c5e4174:
          FUN_0c130d20(6,0x2cbf8d68,0x2cbf71b0,0x2cd42f94,uVar8,uVar9,uVar4,uVar3);
          goto LAB_0c5e408a;
        }
      }
LAB_0c5e4028:
      uVar2 = FUN_0c408514(param_1);
      *puVar5 = uVar2;
      func_0x0c4c83f0(uVar2,&UNK_0c6a3b25,7,iVar6);
      func_0x0c4c8628(*puVar5,0x148,0x70);
      uStack_98 = CONCAT13(uStack_98._3_1_,0x220000);
      uStack_98 = CONCAT22(uStack_98._2_2_,0x2222);
      func_0x0c4c8cb8(*puVar5,uStack_98,0);
      uVar9 = 0;
      FUN_0c408560(*puVar5,puVar5[2],puVar5[3],0,0,0,0);
      if (iVar6 == 0) {
        uVar8 = 0x78;
        func_0x0c4c8ef0(uRam200de260,param_1,2,0);
        puVar5 = puVar5 + 4;
        iVar1 = 1;
        iVar7 = iVar6;
        goto LAB_0c5e3fdc;
      }
      uVar8 = 8;
      func_0x0c4c8ef0(*puVar5,*(undefined4 *)(iVar7 * 0x10 + 0x200de260),0xe,0);
      iVar7 = iVar6;
    }
LAB_0c5e408a:
    puVar5 = puVar5 + 4;
    iVar1 = iVar6 + 1;
    if (iVar6 + 1 == 5) {
      func_0x0c4c9420(param_1,uRam201243d0,0);
      FUN_0c130d20(6,0x2cbf8d8c,0x2cbf71b0,0x2cd42f94,uRam201243d0,uVar9);
      if (iRam20124300 != 0) {
        uStack_54 = 2;
        uStack_50 = 4;
        puStack_90 = &uStack_70;
        uStack_70 = 4;
        uStack_6c = 2;
        uStack_68 = 2;
        uStack_64 = 4;
        uStack_60 = 4;
        uStack_5c = 1;
        uStack_94 = 3;
        uStack_58 = 0xe;
        (**(code **)(iRam20124300 + 0x1c))(uRam20124304,&uStack_94,&UNK_0c6a3ce5,0);
        puStack_88 = &uStack_4c;
        uStack_4c = 4;
        uStack_48 = 2;
        uStack_44 = 2;
        uStack_40 = 4;
        uStack_3c = 4;
        uStack_38 = 1;
        uStack_34 = 0xe;
        uStack_30 = 2;
        uStack_8c = 3;
        uStack_2c = 4;
        (**(code **)(iRam20124300 + 0x24))(uRam20124304,&uStack_8c,&UNK_0c6a3b81,0);
      }
      return;
    }
  } while( true );
}


