//  @ 0xc20319c  (thumb)

void FUN_0c20319c(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  iVar2 = func_0x0c4fb3f4();
  uVar7 = (uint)bRam200ca334;
  uVar5 = (uint)uRam200ba44c;
  uVar6 = (uint)uRam200b9710;
  iVar8 = iVar2;
  uVar9 = uVar7;
  func_0x0c06b0e8(6,0x2c693205,0x2c63be27,0x2c694d5f,uVar6,uVar5,iVar2,uVar7);
  iVar1 = iRam200ca540;
  if (iVar2 == 1) {
    uRam200ba44c = uRam200ba44c + 1;
    uRam200b9710 = 0;
    if (uVar7 == 2) {
      func_0x0c06b0e8(4,0x2c69324a,0x2c63be27,0x2c694d5f,uVar6,uVar5,iVar8,uVar9);
      FUN_0c1ff47c();
    }
LAB_0c2031f4:
    if (0x252 < uRam200ba44c) goto LAB_0c2031fe;
  }
  else {
    if (1 < (iVar2 - 2U & 0xff)) {
      if (iVar2 == 4) {
        uRam200ba44c = 0;
        uRam200b9710 = 0;
        FUN_0c20305c(iRam200ca540);
        uVar4 = 0x2c6932f1;
      }
      else {
        if (iVar2 != 5) goto LAB_0c2031f4;
        uRam200ba44c = 0;
        uRam200b9710 = 0;
        if (iRam200ca4e0 != 0) {
          func_0x0c1d8698();
          iRam200ca4e0 = 0;
        }
        iVar1 = iRam200ca540;
        (*(code *)*puRam200a1d40)(uRam200ca538,1);
        FUN_0c201338();
        func_0x0c3ce76c(0x2c693311,0x10);
        if (cRam200b5d7c != '\0') {
          func_0x0c3cc800(uRam200ca768,2);
        }
        func_0x0c3cca88(uRam200ca768);
        uStack_2c = 0;
        uStack_28 = 0;
        uStack_30 = 3;
        func_0x0c3ddc68(&uStack_30);
        if (iVar1 == 0) {
          uVar6 = 0x2c75d22a;
          func_0x0c06b0e8(3,0x2c63b1de,0x2c6923b3,0x2c694cb0,0x2c75d22a);
        }
        else {
          func_0x0c1c2cf2(iVar1);
          func_0x0c1bbaba(iVar1,0x10);
          uVar4 = FUN_0c1deba0(iVar1);
          ingore_call_or_msg(uVar4,0x2c693078);
          func_0x0c1bafe2(uVar4,2,0,0x78);
          uVar4 = FUN_0c1debbc(iVar1);
          func_0x0c2eee14(uVar4,0x200ba28c,0xff,0);
          func_0x0c1bafe2(uVar4,2,0,0xdc);
          uVar3 = func_0x0c0645e0(0x2c6931ee);
          vibrate_custom_timer_cb(uVar4,uVar3);
          uVar4 = func_0x0c0645e0(0x2c6930a8);
          uVar4 = FUN_0c20295c(iVar1,2,0xff1a1a1a,uVar4);
          func_0x0c1c1158(uVar4,&UNK_0c281471,7,0);
        }
        uVar4 = 0x2c693324;
      }
      uVar3 = 6;
LAB_0c203366:
      func_0x0c06b0e8(uVar3,uVar4,0x2c63be27,0x2c694d5f,uVar6,uVar5,iVar8,uVar9);
      goto LAB_0c2031f4;
    }
    if (uRam200b9710 == 0) {
      func_0x0c06b0e8(6,0x2c693271,0x2c63be27,0x2c694bde,uVar6,uVar5,iVar8,uVar9);
      (*(code *)*puRam200a1d40)(uRam200ca538,0);
      func_0x0c3ce76c(0x2c69328b,0x10);
      if (cRam200b5d7c == '\0') {
        func_0x0c3cc800(uRam200ca768,1);
      }
      if (iRam200ca764 == 0) {
        func_0x0c3ccd94(uRam200ca768,uRam200ca76c);
      }
      else {
        func_0x0c3ccd04(uRam200ca768,1);
      }
      if (iVar1 == 0) {
        uVar6 = 0x2c75d22a;
        func_0x0c06b0e8(3,0x2c63b1de,0x2c6923b3,0x2c694bde,0x2c75d22a);
      }
      else {
        func_0x0c1c2cf2(iVar1);
        func_0x0c1bbaba(iVar1,0x10);
        uVar4 = FUN_0c1debbc(iVar1);
        func_0x0c2eee14(uVar4,0x200c90b8,0xff,0);
        get_connect_state(uVar4,0);
        func_0x0c471dd4(&uStack_30);
        iVar2 = func_0x0c434c78(&uStack_30,0x2c68fa91);
        if (iVar2 == 0) {
          uVar3 = 0x144;
        }
        else {
          uVar3 = 0x130;
        }
        func_0x0c1b913a(uVar4,uVar3);
        func_0x0c1c308a(uVar4,2,0);
        uVar3 = func_0x0c0645e0(0x2c693299);
        vibrate_custom_timer_cb(uVar4,uVar3);
        func_0x0c1bafe2(uVar4,9,0,0x32);
        uVar3 = FUN_0c1deba0(iVar1);
        ingore_call_or_msg(uVar3,0x2c6932a8);
        uVar6 = 0xffffffec;
        func_0x0c1bc8b8(uVar3,uVar4,0xb,0,0xffffffec);
      }
    }
    uRam200ba44c = 0;
    if (uVar7 == 2) {
      uRam200b9710 = 0;
      if (iRam200ca4e0 != 0) {
        func_0x0c1d8698();
        iRam200ca4e0 = 0;
      }
      FUN_0c20305c(iRam200ca540);
      uVar3 = 4;
      uVar4 = 0x2c6932c7;
      goto LAB_0c203366;
    }
    uRam200b9710 = uRam200b9710 + 1;
  }
  if (uRam200b9710 < 0x253) {
    return;
  }
LAB_0c2031fe:
  uRam200ba44c = 0;
  uRam200b9710 = 0;
  FUN_0c20305c(iRam200ca540);
  func_0x0c06b0e8(6,0x2c693341,0x2c63be27,0x2c694d5f,uVar6,uVar5,iVar8,uVar9);
  return;
}


