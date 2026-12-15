// FUN_0c795494 @ 0xc795494  (thumb)

void FUN_0c795494(void)

{
  undefined1 uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uStack_44;
  uint uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  FUN_0c772a1c(4,0);
  func_0x0c596e18(&uStack_38,0,0x28);
  uVar1 = FUN_0c76ba24(2);
  uStack_38 = CONCAT31(uStack_38._1_3_,uVar1);
  uStack_30 = FUN_0c76ba24(3);
  uVar5 = FUN_0c76ba24(8);
  bVar2 = FUN_0c76ba24(1);
  uStack_40 = (uint)bVar2;
  uStack_44 = uStack_14;
  FUN_0c76c528(5,uVar5,uStack_38,uStack_34,uStack_30,uStack_28,uStack_24,uStack_20,uStack_1c,
               uStack_18);
  uVar3 = FUN_0c76ba24(0);
  uVar3 = uVar3 & 0xff;
  FUN_0ca4ef40(6,0,0x2cc90a3c,0x2cca1904,0x2cddd8fc,uVar3);
  iVar4 = FUN_0c76b72c();
  if (iVar4 == 0) {
    FUN_0ca4ef40(6,0,0x2cc909bc,0x2cca1904,0x2cddd918,5);
    func_0x0c596e18(&uStack_44,0,0x2c);
    uStack_40 = 0xf0005;
    (*pcRam200eae90)(&uStack_44);
    FUN_0ca4ef40(6,0,0x2cc909bc,0x2cca1904,0x2cddd918,0xc);
    func_0x0c596e18(&uStack_44,0,0x2c);
    uStack_40 = 0xf000c;
    (*pcRam200eae90)(&uStack_44);
    FUN_0ca4ef40(6,0,0x2cc909bc,0x2cca1904,0x2cddd918,0xd);
    func_0x0c596e18(&uStack_44,0,0x2c);
    uStack_40 = 0xf000d;
    (*pcRam200eae90)(&uStack_44);
    FUN_0ca4ef40(6,0,0x2cc909bc,0x2cca1904,0x2cddd918,0xe);
    func_0x0c596e18(&uStack_44,0,0x2c);
    uStack_40 = 0xf000e;
    (*pcRam200eae90)(&uStack_44);
    FUN_0ca4ef40(6,0,0x2cc909bc,0x2cca1904,0x2cddd918,0x1b);
    func_0x0c596e18(&uStack_44,0,0x2c);
    uStack_40 = 0xf001b;
    (*pcRam200eae90)(&uStack_44);
    return;
  }
  FUN_0ca4ef40(4,0,0x2cc90a58,0x2cca1904,0x2cddd8fc,uVar3);
  return;
}


