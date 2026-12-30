// FUN_0c666854 @ 0xc666854  (thumb)

undefined4 FUN_0c666854(uint param_1)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStack_118 [264];
  
  FUN_0c669a08(1,param_1);
  if ((cRam201282e8 != '\f') || (cRam20127fe8 != '\t')) {
    auStack_118[0] = 3;
    goto LAB_0c666876;
  }
  uVar3 = (uint)bRam2012838b;
  if (((param_1 == uVar3) && (cRam2012838c == '0')) && (cRam2012838a == '0')) {
LAB_0c6668d4:
    FUN_0c668c00(0x30,0x800);
  }
  else {
    uVar2 = (uint)bRam20128390;
    uVar1 = (undefined1)param_1;
    if (param_1 == uVar2) {
      if ((cRam20128391 == '0') && (cRam2012838f == '0')) goto LAB_0c6668d4;
      if (param_1 == bRam20128395) goto LAB_0c66693e;
      if (param_1 == uVar3) goto LAB_0c666954;
LAB_0c6668f8:
      if ((cRam20128391 != '\x05') || (cRam2012838f != '\x05')) goto LAB_0c6668aa;
      if (param_1 == uVar3) goto LAB_0c666964;
LAB_0c66690c:
      if ((cRam20128391 == '\x05') && (cRam2012838f == '\x05')) {
        iVar4 = 1;
        goto LAB_0c6669f6;
      }
    }
    else {
      if (param_1 == bRam20128395) {
LAB_0c66693e:
        if ((cRam20128396 == '0') && (cRam20128394 == '0')) goto LAB_0c6668d4;
        if (param_1 == uVar3) goto LAB_0c666954;
LAB_0c66694e:
        if (param_1 == uVar2) goto LAB_0c6668f8;
LAB_0c6668aa:
        if (((param_1 != bRam20128395) || (cRam20128396 != '\x05')) || (cRam20128394 != '\x05')) {
          uRam201282e9 = uVar1;
          FUN_0c6697d8(5,param_1);
          return 0;
        }
        if (param_1 == uVar3) goto LAB_0c666964;
      }
      else {
        if (param_1 != uVar3) goto LAB_0c6668aa;
LAB_0c666954:
        if ((cRam2012838c != '\x05') || (cRam2012838a != '\x05')) goto LAB_0c66694e;
LAB_0c666964:
        if ((cRam2012838c == '\x05') && (cRam2012838a == '\x05')) {
          iVar4 = 0;
          goto LAB_0c6669f6;
        }
      }
      if (param_1 == uVar2) goto LAB_0c66690c;
    }
    uRam201282e9 = uVar1;
    if (((param_1 == bRam20128395) && (cRam20128396 == '\x05')) && (cRam20128394 == '\x05')) {
      iVar4 = 2;
LAB_0c6669f6:
      uRam201282e9 = uVar1;
      FUN_0c669828(*(undefined1 *)(iVar4 * 5 + 0x20128388));
      return 0;
    }
  }
  if (((((bRam2012838b != param_1) || (cRam2012838c != 'A')) || (cRam2012838a != 'A')) &&
      (((bRam20128390 != param_1 || (cRam20128391 != 'A')) || (cRam2012838f != 'A')))) &&
     (((bRam20128395 != param_1 || (cRam20128396 != 'A')) || (cRam20128394 != 'A')))) {
    FUN_0c669804();
    return 0;
  }
  FUN_0c668c00(0x41,0x800);
  auStack_118[0] = 0;
LAB_0c666876:
  FUN_0c6698e0(0x18,auStack_118);
  return 0;
}


