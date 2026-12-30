// FUN_0c20319c @ 0xc20319c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c20319c(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  iVar3 = FUN_0c4fb3f4();
  uVar8 = (uint)bRam200ca334;
  uVar6 = (uint)uRam200ba44c;
  uVar7 = (uint)uRam200b9710;
  iVar9 = iVar3;
  uVar10 = uVar8;
  FUN_0c06b0e8(6,0x2c693205,0x2c63be27,0x2c694d5f,uVar7,uVar6,iVar3,uVar8);
  iVar2 = iRam200ca540;
  if (iVar3 == 1) {
    uRam200ba44c = uRam200ba44c + 1;
    uRam200b9710 = 0;
    if (uVar8 == 2) {
      FUN_0c06b0e8(4,0x2c69324a,0x2c63be27,0x2c694d5f,uVar7,uVar6,iVar9,uVar10);
      FUN_0c1ff47c();
    }
LAB_0c2031f4:
    if (0x252 < uRam200ba44c) goto LAB_0c2031fe;
  }
  else {
    if (1 < (iVar3 - 2U & 0xff)) {
      if (iVar3 == 4) {
        uRam200ba44c = 0;
        uRam200b9710 = 0;
        FUN_0c20305c(iRam200ca540);
        uVar5 = 0x2c6932f1;
      }
      else {
        if (iVar3 != 5) goto LAB_0c2031f4;
        uRam200ba44c = 0;
        uRam200b9710 = 0;
        if (iRam200ca4e0 != 0) {
          FUN_0c1d8698();
          iRam200ca4e0 = 0;
        }
        iVar2 = iRam200ca540;
        (*(code *)*puRam200a1d40)(uRam200ca538,1);
        FUN_0c201338();
        FUN_0c3ce76c(0x2c693311,0x10);
        puVar1 = _FUN_0c203450;
        if (cRam200b5d7c != '\0') {
          FUN_0c3cc800(*_FUN_0c203450,2);
        }
        FUN_0c3cca88(*puVar1);
        uStack_2c = 0;
        uStack_28 = 0;
        uStack_30 = 3;
        FUN_0c3ddc68(&uStack_30);
        if (iVar2 == 0) {
          uVar7 = 0x2c75d22a;
          FUN_0c06b0e8(3,0x2c63b1de,0x2c6923b3,0x2c694cb0,0x2c75d22a);
        }
        else {
          FUN_0c1c2cf2(iVar2);
          FUN_0c1bbaba(iVar2,0x10);
          uVar5 = FUN_0c1deba0(iVar2);
          ingore_call_or_msg(uVar5,0x2c693078);
          FUN_0c1bafe2(uVar5,2,0,0x78);
          uVar5 = FUN_0c1debbc(iVar2);
          FUN_0c2eee14(uVar5,0x200ba28c,0xff,0);
          FUN_0c1bafe2(uVar5,2,0,0xdc);
          uVar4 = FUN_0c0645e0(0x2c6931ee);
          vibrate_custom_timer_cb(uVar5,uVar4);
          uVar5 = FUN_0c0645e0(0x2c6930a8);
          uVar5 = FUN_0c20295c(iVar2,2,0xff1a1a1a,uVar5);
          close_sync_timer(uVar5,&UNK_0c281471,7,0);
        }
        uVar5 = 0x2c693324;
      }
      uVar4 = 6;
LAB_0c203366:
      FUN_0c06b0e8(uVar4,uVar5,0x2c63be27,0x2c694d5f,uVar7,uVar6,iVar9,uVar10);
      goto LAB_0c2031f4;
    }
    if (uRam200b9710 == 0) {
      FUN_0c06b0e8(6,0x2c693271,0x2c63be27,0x2c694bde,uVar7,uVar6,iVar9,uVar10);
      (*(code *)*puRam200a1d40)(uRam200ca538,0);
      FUN_0c3ce76c(0x2c69328b,0x10);
      puVar1 = _FUN_0c203450;
      if (cRam200b5d7c == '\0') {
        FUN_0c3cc800(*_FUN_0c203450,1);
      }
      if (iRam200ca764 == 0) {
        FUN_0c3ccd94(*puVar1,uRam200ca76c);
      }
      else {
        FUN_0c3ccd04(*puVar1,1);
      }
      if (iVar2 == 0) {
        uVar7 = 0x2c75d22a;
        FUN_0c06b0e8(3,0x2c63b1de,0x2c6923b3,0x2c694bde,0x2c75d22a);
      }
      else {
        FUN_0c1c2cf2(iVar2);
        FUN_0c1bbaba(iVar2,0x10);
        uVar5 = FUN_0c1debbc(iVar2);
        FUN_0c2eee14(uVar5,0x200c90b8,0xff,0);
        get_connect_state(uVar5,0);
        FUN_0c471dd4(&uStack_30);
        iVar3 = func_0x0c434c78(&uStack_30,0x2c68fa91);
        if (iVar3 == 0) {
          uVar4 = 0x144;
        }
        else {
          uVar4 = 0x130;
        }
        FUN_0c1b913a(uVar5,uVar4);
        FUN_0c1c308a(uVar5,2,0);
        uVar4 = FUN_0c0645e0(0x2c693299);
        vibrate_custom_timer_cb(uVar5,uVar4);
        FUN_0c1bafe2(uVar5,9,0,0x32);
        uVar4 = FUN_0c1deba0(iVar2);
        ingore_call_or_msg(uVar4,0x2c6932a8);
        uVar7 = 0xffffffec;
        watch_sport_swim_outdoor(uVar4,uVar5,0xb,0,0xffffffec);
      }
    }
    uRam200ba44c = 0;
    if (uVar8 == 2) {
      uRam200b9710 = 0;
      if (iRam200ca4e0 != 0) {
        FUN_0c1d8698();
        iRam200ca4e0 = 0;
      }
      FUN_0c20305c(iRam200ca540);
      uVar4 = 4;
      uVar5 = 0x2c6932c7;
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
  FUN_0c06b0e8(6,0x2c693341,0x2c63be27,0x2c694d5f,uVar7,uVar6,iVar9,uVar10);
  return;
}


