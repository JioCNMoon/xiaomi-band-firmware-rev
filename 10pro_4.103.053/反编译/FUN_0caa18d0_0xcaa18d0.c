// FUN_0caa18d0 @ 0xcaa18d0  (thumb)

undefined8 FUN_0caa18d0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined8 in_d0;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar4 = (uint)((ulonglong)in_d0 >> 0x20) & 0x7fffffff;
  if (uVar4 < 0x3e400000) {
    iVar1 = FUN_0ca9d96c();
    if (iVar1 == 0) {
      return 0x3ff0000000000000;
    }
    uVar5 = FUN_0ca9d40c();
    uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
    uVar3 = (undefined4)uVar5;
    uVar6 = FUN_0ca9d40c(uVar3,uVar2,0xbe8838d4,0xbda8fae9);
    uVar6 = FUN_0ca9d0a0((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0xbdb4b1c4,0x3e21ee9e);
    uVar6 = FUN_0ca9d40c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),uVar3,uVar2);
    uVar6 = FUN_0ca9d09c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x809c52ad,0x3e927e4f);
    uVar6 = FUN_0ca9d40c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),uVar3,uVar2);
    uVar6 = FUN_0ca9d0a0((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x19cb1590,0x3efa01a0);
    uVar6 = FUN_0ca9d40c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),uVar3,uVar2);
    uVar6 = FUN_0ca9d09c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x16c15177,0x3f56c16c);
    uVar6 = FUN_0ca9d40c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),uVar3,uVar2);
    uVar6 = FUN_0ca9d0a0((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x5555554c,0x3fa55555);
    uVar6 = FUN_0ca9d40c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),uVar3,uVar2);
  }
  else {
    uVar5 = FUN_0ca9d40c();
    uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
    uVar3 = (undefined4)uVar5;
    uVar6 = FUN_0ca9d40c(uVar3,uVar2,0xbe8838d4,0xbda8fae9);
    uVar6 = FUN_0ca9d0a0((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0xbdb4b1c4,0x3e21ee9e);
    uVar6 = FUN_0ca9d40c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),uVar3,uVar2);
    uVar6 = FUN_0ca9d09c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x809c52ad,0x3e927e4f);
    uVar6 = FUN_0ca9d40c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),uVar3,uVar2);
    uVar6 = FUN_0ca9d0a0((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x19cb1590,0x3efa01a0);
    uVar6 = FUN_0ca9d40c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),uVar3,uVar2);
    uVar6 = FUN_0ca9d09c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x16c15177,0x3f56c16c);
    uVar6 = FUN_0ca9d40c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),uVar3,uVar2);
    uVar6 = FUN_0ca9d0a0((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x5555554c,0x3fa55555);
    uVar6 = FUN_0ca9d40c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),uVar3,uVar2);
    if (0x3fd33332 < uVar4) {
      if (uVar4 < 0x3fe90001) {
        iVar1 = uVar4 - 0x200000;
        uVar5 = FUN_0ca9d09c(0,0x3ff00000,0,iVar1);
      }
      else {
        uVar5 = 0x3fe7000000000000;
        iVar1 = 0x3fd20000;
      }
      uStack_2c = (undefined4)((ulonglong)uVar5 >> 0x20);
      uStack_30 = (undefined4)uVar5;
      uVar5 = FUN_0ca9d40c(uVar3,uVar2,0,0x3fe00000);
      uVar5 = FUN_0ca9d09c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,iVar1);
      uVar6 = FUN_0ca9d40c(uVar3,uVar2,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
      uVar7 = FUN_0ca9d40c();
      uVar6 = FUN_0ca9d09c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar7,
                           (int)((ulonglong)uVar7 >> 0x20));
      uVar5 = FUN_0ca9d09c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar6,
                           (int)((ulonglong)uVar6 >> 0x20));
      uVar5 = FUN_0ca9d09c(uStack_30,uStack_2c,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
      return uVar5;
    }
  }
  uStack_34 = (undefined4)((ulonglong)uVar6 >> 0x20);
  uStack_38 = (undefined4)uVar6;
  uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
  uVar6 = FUN_0ca9d40c((int)uVar5,uVar3,0,0x3fe00000);
  uVar5 = FUN_0ca9d40c((int)uVar5,uVar3,uStack_38,uStack_34);
  uVar7 = FUN_0ca9d40c();
  uVar5 = FUN_0ca9d09c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar7,
                       (int)((ulonglong)uVar7 >> 0x20));
  uVar5 = FUN_0ca9d09c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar5,
                       (int)((ulonglong)uVar5 >> 0x20));
  uVar5 = FUN_0ca9d09c(0,0x3ff00000,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  return uVar5;
}


