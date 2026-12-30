// FUN_0c414d2c @ 0xc414d2c  (thumb)

void FUN_0c414d2c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined1 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 uStack_88;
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
  
  if (iRam2010ddc8 != 0) {
    uVar1 = func_0x0c4c8f30();
    func_0x0c4c9188(uVar1,2,0,0x136);
    func_0x0c4c8420(uVar1,0x130);
    func_0x0c4c8bf8(uVar1,0);
    func_0x0c4c8830(uVar1,2,0);
    FUN_0c3ff898(uVar1,0x2010d078,0xff,0);
    uStack_78 = uRam2cd1c178;
    uStack_74 = uRam2cd1c17c;
    uStack_70 = uRam2cd1c180;
    uStack_6c = uRam2cd1c184;
    uStack_68 = uRam2cd1c188;
    uStack_64 = uRam2cd1c18c;
    uStack_60 = uRam2cd1c190;
    uStack_5c = uRam2cd1c194;
    uStack_58 = uRam2cd1c198;
    uStack_54 = uRam2cd1c19c;
    uStack_50 = uRam2cd1c1a0;
    uStack_4c = uRam2cd1c1a4;
    uStack_48 = uRam2cd1c1a8;
    uStack_44 = uRam2cd1c1ac;
    uStack_40 = uRam2cd1c1b0;
    uStack_3c = uRam2cd1c1b4;
    uStack_38 = uRam2cd1c1b8;
    uStack_34 = uRam2cd1c1bc;
    uStack_98 = 0xaf42f9ac;
    uStack_94 = 1;
    uStack_8c = 0x97e9f9ac;
    uStack_30 = uRam2cd1c1c0;
    uStack_2c = uRam2cd1c1c4;
    uStack_84 = uRam2cd1c1c8;
    uStack_80 = uRam2cd1c1cc;
    uStack_7c = uRam2cd1c1d0;
    uStack_88 = 9;
    uStack_9c = 0x1be34a14;
    uStack_90 = 0x1be34a14;
    uVar2 = FUN_0c410a2c(iRam2010ddc8);
    if (cRam200cee75 == '\0') {
      FUN_0c410a48(uVar2,&uStack_50,&uStack_84,10);
      FUN_0c410ce0(uVar2,&uStack_90,3);
    }
    else {
      FUN_0c410a48(uVar2,&uStack_78,&uStack_84,10);
      FUN_0c410ce0(uVar2,&uStack_9c,3);
    }
    uRam2010df38 = MAX_VALUE();
    uRam2010df3c = MIN_VALUE();
    if (cRam200cee75 == '\0') {
      uRam2010df40 = POSITIVE_INFINITY();
    }
    else {
      uRam2010df40 = EPSILON();
    }
    FUN_0c410c9c(uVar2,0x2010df38,3);
    func_0x0c4c9188(uVar2,2,0,0x76);
    uRam2010ddcc = uVar2;
    if ((iRam2010de28 == 7) || (iRam2010de28 == 0xb)) {
      FUN_0c41037c();
      uVar2 = FUN_0c125c38(0x2cb8e5b0);
      func_0x0c4c9490(uVar1,uVar2);
      return;
    }
    if (iRam2010de28 << 0x1f < 0) {
      uVar2 = FUN_0c125c38(0x2cb8e14c);
      func_0x0c4c9490(uVar1,uVar2);
      return;
    }
    if (iRam2010de28 << 0x1e < 0) {
      uVar2 = FUN_0c125c38(0x2cb8e170);
      func_0x0c4c9490(uVar1,uVar2);
    }
    else if (iRam2010de28 << 0x1d < 0) {
      func_0x0c4c8628(uVar1,0x130,0x6a);
      uVar2 = FUN_0c125c38(0x2cb8e19c);
      func_0x0c4c9490(uVar1,uVar2);
    }
    else if (iRam2010de28 << 0x1c < 0) {
      func_0x0c4c8628(uVar1,0x130,0x6a);
      uVar2 = FUN_0c125c38(0x2cb8e1c0);
      func_0x0c4c9490(uVar1,uVar2);
    }
  }
  return;
}


