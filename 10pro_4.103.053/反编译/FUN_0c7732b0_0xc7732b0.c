// FUN_0c7732b0 @ 0xc7732b0  (thumb)

void FUN_0c7732b0(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar4 = FUN_0c76b72c();
  if (iVar4 == 0) {
    return;
  }
  uVar5 = FUN_0c76ba24(8);
  uVar1 = FUN_0c76ba24(1);
  uVar2 = FUN_0c76ba24(2);
  uVar6 = FUN_0c76ba24(3);
  func_0x0c596e18(&uStack_50,0,0x28);
  uStack_50 = CONCAT31(uStack_50._1_3_,uVar2);
  uStack_48 = uVar6;
  bVar3 = FUN_0c773ac4();
  if (param_1 == 0) {
    bVar3 = bVar3 & 0xfb;
  }
  else {
    bVar3 = bVar3 | 4;
  }
  FUN_0ca4ef40(6,0,0x2cc8dc18,0x2cca1904,0x2cddca54,bVar3);
  FUN_0c773a6c(bVar3);
  FUN_0c76c528(0x11,uVar5,uStack_50,uStack_4c,uStack_48,uStack_40,uStack_3c,uStack_38,uStack_34,
               uStack_30,uStack_2c,uVar1);
  return;
}


