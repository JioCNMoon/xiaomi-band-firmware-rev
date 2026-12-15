// FUN_0c794010 @ 0xc794010  (thumb)

void FUN_0c794010(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar3 = FUN_0c76ba24(8);
  uVar1 = FUN_0c76ba24(1);
  uVar2 = FUN_0c76ba24(2);
  uVar7 = FUN_0c76ba24(3);
  func_0x0c596e18(&uStack_48,0,0x28);
  uStack_48 = CONCAT31(uStack_48._1_3_,uVar2);
  uStack_40 = uVar7;
  iVar4 = FUN_0c76b72c();
  if (iVar4 == 0) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc95860,0x2cca1904,0x2cde1538);
  uVar5 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc529c0,0x2cc83168,0);
  uVar6 = FUN_0c1ff808(uVar5,0x2cc8317c);
  iVar4 = FUN_0c200264();
  if ((iVar4 != 0) && (iVar4 = FUN_0c200248(uVar6), iVar4 != 0)) {
    uVar6 = FUN_0c20010c();
    FUN_0c1ffa50(uVar6,0x2cc8318c,1);
    (**(code **)(iRam200eb21c + 0xb0))(0x2cc529c0,0x2cc83168,uVar6);
    FUN_0c1feff0(uVar6);
  }
  FUN_0c1feff0(uVar5);
  FUN_0c76bbf8(uVar1,uVar3,1,0,0x15);
  FUN_0c76c528(6,uVar3,uStack_48,uStack_44,uStack_40,uStack_38,uStack_34,uStack_30,uStack_2c,
               uStack_28,uStack_24,uVar1);
  return;
}


