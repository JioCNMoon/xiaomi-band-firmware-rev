//  @ 0xc20d8e8  (thumb)

void FUN_0c20d8e8(void)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_3c;
  
  func_0x0c03b094(0,&uStack_88);
  uStack_48 = uStack_88;
  uStack_44 = uStack_84;
  func_0x0c0712d4(&uStack_48,&uStack_74);
  uVar2 = (uint)bRam200c8d28;
  func_0x0c06b0e8(6,0x2c696061,0x2c695608,0x2c696827,uStack_60,uStack_64,uStack_68,uStack_6c,
                  uStack_70,uStack_74,uStack_5c,uVar2);
  if (iRam200ca940 == 0) {
    func_0x0c06b0e8(6,0x2c6960a3,0x2c695608,0x2c6966d5,uStack_60,uStack_64,uStack_68,uStack_6c,
                    uStack_70,uStack_74,uStack_5c,uVar2);
    uVar1 = uStack_60;
    uVar4 = uStack_64;
    uVar5 = uStack_68;
    uVar6 = uStack_6c;
    uVar7 = uStack_70;
    uVar8 = uStack_74;
    uVar9 = uStack_5c;
  }
  else {
    uVar1 = uStack_60;
    uVar4 = uStack_64;
    uVar5 = uStack_68;
    uVar6 = uStack_6c;
    uVar7 = uStack_70;
    uVar8 = uStack_74;
    uVar9 = uStack_5c;
    if (bRam200c8d28 == 0) {
      func_0x0c06b0e8(6,0x2c6960c6,0x2c695608,0x2c6966d5,uStack_60,uStack_64,uStack_68,uStack_6c,
                      uStack_70,uStack_74,uStack_5c,uVar2);
      func_0x0c4349c0(&uStack_48,0,0x2c);
      uStack_44 = 0x1b0001;
      uStack_3c = 0x200a0204;
      func_0x0c3cd6a8(&uStack_48);
      uVar1 = uStack_60;
      uVar4 = uStack_64;
      uVar5 = uStack_68;
      uVar6 = uStack_6c;
      uVar7 = uStack_70;
      uVar8 = uStack_74;
      uVar9 = uStack_5c;
    }
  }
  if (iRam200ca948 == 0) {
    func_0x0c06b0e8(6,0x2c6960fc,0x2c69902c,0x2c696736,uVar1,uVar4,uVar5,uVar6,uVar7,uVar8,uVar9,
                    uVar2);
  }
  else if (bRam200c8d28 == 0) {
    func_0x0c06b0e8(6,0x2c6960c6,0x2c69902c,0x2c696736,uVar1,uVar4,uVar5,uVar6,uVar7,uVar8,uVar9,
                    uVar2);
    func_0x0c4349c0(&uStack_48,0,0x2c);
    uStack_44 = 0x450003;
    uStack_3c = 0x200a0204;
    func_0x0c3cd6a8(&uStack_48);
  }
  btm_ble_get_address();
  if (iRam200ca93c == 0) {
    func_0x0c06b0e8(6,0x2c69611e,0x2c69902c,0x2c696a38,uVar1,uVar4,uVar5,uVar6,uVar7,uVar8,uVar9,
                    uVar2);
  }
  else {
    func_0x0c1c2cf2();
    uRam200ca9c8 = 0;
    uRam200ca8c8 = 0;
    if (iRam200ca938 != 0) {
      func_0x0c1d8498();
      iRam200ca938 = 0;
    }
    uRam200ca7fc = 0x200ca8bc;
    func_0x0c213e20();
  }
  FUN_0c20d874();
  iVar3 = (int)sRam200ca78a;
  func_0x0c06b0e8(6,0x2c69613f,0x2c69902c,0x2c696705,iVar3);
  if (iRam200ca968 == 0) {
    iVar3 = 0x2c69545e;
  }
  else if (*(int *)(iRam200ca968 + 8) == 0) {
    iVar3 = 0x2c695464;
  }
  else {
    if (*(int *)(iRam200ca968 + 0xc) != 0) {
      bts_enter_bluetooth_test_mode();
      uVar4 = *(undefined4 *)(iRam200ca968 + 0xc);
      uVar1 = func_0x0c0645e0(0x2c695d84);
      FUN_0c1f01be(uVar4,uVar1);
      func_0x0c3bf588(*(undefined4 *)(iRam200ca968 + 8),(int)sRam200ca78a);
      goto LAB_0c20d9a8;
    }
    iVar3 = 0x2c696162;
  }
  func_0x0c06b0e8(3,0x2c63b1de,0x2c695608,0x2c696705,iVar3);
LAB_0c20d9a8:
  func_0x0c3dceac(0x200a2fa8);
  func_0x0c06b0e8(6,0x2c69616f,0x2c695608,0x2c696827,iVar3);
  return;
}


