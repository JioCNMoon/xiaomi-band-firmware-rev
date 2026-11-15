//  @ 0xc217420  (thumb)

bool FUN_0c217420(undefined4 param_1,uint *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined2 auStack_74 [2];
  undefined2 auStack_70 [2];
  undefined2 uStack_6c;
  undefined1 uStack_6a;
  undefined4 uStack_64;
  undefined2 *puStack_60;
  undefined2 *puStack_5c;
  undefined4 uStack_58;
  undefined2 *puStack_54;
  undefined4 uStack_50;
  undefined1 auStack_4c [4];
  undefined4 uStack_48;
  undefined4 uStack_40;
  undefined *puStack_38;
  undefined *puStack_2c;
  
  cVar1 = cRam200cada7;
  uVar4 = *param_2;
  if (cRam200cada7 == '\0') goto LAB_0c21746c;
  if ((uVar4 & 0xff00ffff) == 0x1000506) {
    return (bool)cRam200cada7;
  }
  if (uVar4 == 0x2000a07) {
    return (bool)cRam200cada7;
  }
  if (uVar4 < 0x2000a08) {
    if (uVar4 == 0x1001e09) {
      return (bool)cRam200cada7;
    }
    if (uVar4 < 0x1001e0a) {
      if (uVar4 == 0x1000a07) {
        return (bool)cRam200cada7;
      }
      if (0x1000a07 < uVar4) {
        uVar3 = 0x1001408;
        goto LAB_0c217468;
      }
      iVar2 = uVar4 - 0x1000000;
    }
    else {
      if (uVar4 == 0x100640a) {
        return (bool)cRam200cada7;
      }
      iVar2 = uVar4 + 0xfe000000;
    }
    if (iVar2 - 3U < 3) {
      return (bool)cRam200cada7;
    }
  }
  else {
    if (uVar4 == 0x2001408) {
      uRam200cad3c = 1;
      func_0x0c43566c(0);
      func_0x0c4349c0(auStack_4c,0);
      uStack_48 = 0x160021;
      func_0x0c3ca7b4(auStack_4c);
      return (bool)cVar1;
    }
    if (uVar4 < 0x2001408) goto LAB_0c21746c;
    if (uVar4 == 0x2001e09) {
      return (bool)cRam200cada7;
    }
    uVar3 = 0x200640a;
LAB_0c217468:
    if (uVar4 == uVar3) {
      return (bool)cRam200cada7;
    }
  }
LAB_0c21746c:
  if (uVar4 == 0x1000003) {
    func_0x0c4349c0(auStack_4c,0);
    uStack_40 = 0x200a0204;
    uStack_48 = CONCAT22(1,(undefined2)uStack_48);
    puStack_38 = &UNK_0c43b139;
    puStack_2c = &UNK_0c43b1dd;
    func_0x0c3ca7b4(auStack_4c);
    (**(code **)(iRam200a1d40 + 0x2c))(0x100000,0xf000a8);
    auStack_74[0] = 0;
    func_0x0c4785a4(1,auStack_74,10);
    auStack_70[0] = 0;
    func_0x0c4785a4(1,auStack_70,10);
    uStack_6c = uRam2c69b854;
    uStack_6a = 0;
    func_0x0c4785a4(1,&uStack_6c,10);
    uStack_64 = 0x2c642cb4;
    uStack_58 = 0;
    uStack_50 = 0;
    puStack_60 = auStack_74;
    puStack_5c = auStack_70;
    puStack_54 = &uStack_6c;
    uVar5 = func_0x0c06b470(0);
    func_0x0c3e2870(3,0x18,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,&uStack_64,6);
  }
  return uVar4 == 0x1000003;
}


