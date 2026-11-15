//  @ 0xc1f203c  (thumb)

void FUN_0c1f203c(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_78 [8];
  char cStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  cVar1 = cRam200c932e;
  if (cRam200c932e != '\x01') {
    uVar2 = 3;
    uVar4 = 0x2c68a2e8;
    goto LAB_0c1f2052;
  }
  iVar3 = func_0x0c41d874(0x2c670e5f,0);
  if (iVar3 == 0) {
    return;
  }
  FUN_0c1f1f64();
  func_0x0c4349c0(&uStack_a0,0,0x28);
  uStack_b8 = uRam200ba44e;
  uStack_b4 = uRam200ba452;
  uStack_b0 = CONCAT22(CONCAT11(uRam200ba459,uRam200ba458),CONCAT11(uRam200ba457,uRam200ba456));
  uStack_ac = CONCAT22(CONCAT11(uRam200ba45d,uRam200ba45c),CONCAT11(uRam200ba45b,uRam200ba45a));
  uStack_a8 = uRam200ba45e;
  uStack_a0 = CONCAT31(uStack_a0._1_3_,uRam200ba466);
  uStack_a4 = CONCAT22(CONCAT11(uRam200ba465,uRam200ba464),CONCAT11(uRam200ba463,uRam200ba462));
  if (cRam200c8ad5 == '\0') {
    func_0x0c2c57ac(&uStack_b8);
    func_0x0c2af270(&uStack_b8);
    func_0x0c2b5d48(&uStack_b8);
    iVar3 = func_0x0c3ddad8();
    if (iVar3 == 0) {
      iVar3 = func_0x0c41d874(0x2c63a3d5,0);
      if (iVar3 == 1) {
        uStack_94 = CONCAT13(1,(undefined3)uStack_94);
      }
      else {
        iVar3 = func_0x0c41d874(0x2c63a3d5,0);
        if (iVar3 == 0) goto LAB_0c1f20ee;
      }
    }
    else {
LAB_0c1f20ee:
      uStack_94 = uStack_94 & 0xffffff;
    }
    iVar3 = func_0x0c41d874(0x2c68a310,1);
    if ((iVar3 == 1) || (iVar3 = func_0x0c41d874(0x2c68a310,1), iVar3 == 0)) {
      uStack_90 = CONCAT31(uStack_90._1_3_,(char)iVar3);
    }
    func_0x0c2ae2a8(&uStack_b8);
    uStack_84 = CONCAT31(uStack_84._1_3_,uRam200c9306);
    uStack_84 = CONCAT22(uRam200c9308,(undefined2)uStack_84);
    uStack_80 = CONCAT22(uStack_80._2_2_,uRam200c930a);
    uStack_8c._0_3_ = CONCAT12(uRam200c9300,(undefined2)uStack_8c);
    uStack_88 = CONCAT22(uRam200c9304,uRam200c9302);
    func_0x0c06b0e8(6,0x2c68a33d,0x2c68a327,0x2c68d00b,uRam200c9306,uRam200c9308,uRam200c930a,
                    uRam200c9300,uRam200c9302,uRam200c9304);
    func_0x0c4349c0(auStack_78,0,0x60);
    auStack_78[0] = 5;
    uStack_6c = uStack_b8;
    uStack_68 = uStack_b4;
    uStack_64 = uStack_b0;
    uStack_60 = uStack_ac;
    uStack_5c = uStack_a8;
    uStack_58 = uStack_a4;
    uStack_54 = uStack_a0;
    uStack_50 = uStack_9c;
    uStack_4c = uStack_98;
    uStack_48 = uStack_94;
    uStack_44 = uStack_90;
    uStack_40 = uStack_8c;
    uStack_3c = uStack_88;
    uStack_38 = uStack_84;
    uStack_34 = uStack_80;
    uStack_30 = uStack_7c;
    func_0x0c2f40fc(auStack_78);
    cRam200c8ad5 = '\x01';
    uVar4 = 0x2c68a3cb;
  }
  else {
    func_0x0c4349c0(auStack_78,0,0x60);
    cStack_70 = cVar1;
    auStack_78[0] = 5;
    uStack_6c = uStack_b8;
    uStack_68 = uStack_b4;
    uStack_64 = uStack_b0;
    uStack_60 = uStack_ac;
    uStack_5c = uStack_a8;
    uStack_58 = uStack_a4;
    uStack_54 = uStack_a0;
    uStack_50 = uStack_9c;
    uStack_4c = uStack_98;
    uStack_48 = uStack_94;
    uStack_44 = uStack_90;
    uStack_40 = uStack_8c;
    uStack_3c = uStack_88;
    uStack_38 = uStack_84;
    uStack_34 = uStack_80;
    uStack_30 = uStack_7c;
    func_0x0c2f40fc(auStack_78);
    uVar4 = 0x2c68a3ed;
  }
  uVar2 = 6;
LAB_0c1f2052:
  func_0x0c06b0e8(uVar2,uVar4,0x2c685446,0x2c68d0d4);
  return;
}


