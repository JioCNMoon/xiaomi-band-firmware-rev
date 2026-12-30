// FUN_0c57569c @ 0xc57569c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c57569c(void)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  uint auStack_24 [2];
  
  func_0x0c4c8a30(uRam2011d360);
  FUN_0c56d5f8();
  FUN_0c9aea98(uRam2011d35c);
  bVar2 = bRam2011d351;
  auStack_24[0] = (uint)bRam2011d351;
  if ((iRam2011d348 != 0) && (auStack_24[0] == 0)) {
    iVar3 = FUN_0c5fbcf8(auStack_24);
    if ((-1 < iVar3) && (*(int *)(auStack_24[0] + 0x14) != 0)) {
      uVar7 = func_0x0c4c8d58(uRam2011d360,0);
      func_0x0c4c9188(uVar7,2,0,0x5d);
      uVar4 = FUN_0c99fd64(uRam2011d360);
      func_0x0c4c9188(uVar4,2,0,0xbe);
      uVar5 = Keyboard(0x2010d0b4);
      FUN_0c99fdf8(uVar4,uVar5,0x2cbbd668,*(undefined1 *)(auStack_24[0] + 0x10));
      uVar4 = func_0x0c4c8f30(uRam2011d360);
      FUN_0c3ff898(uVar4,0x2010cf10,0xff,0);
      func_0x0c4c9188(uVar4,2,0,0x108);
      bVar1 = *(byte *)(auStack_24[0] + 0x10);
      if (bVar1 < 0x1a) {
        uStack_28 = CONCAT22(CONCAT11(uStack_28._3_1_,bVar2),0xdcc7);
        func_0x0c4c8a70(uVar4,uStack_28,0);
        uVar5 = FUN_0c125c38(0x2cbdc614);
        func_0x0c4c9490(uVar4,uVar5);
        func_0x0c4c7fa0(uVar7,0x2cbdbc4c);
      }
      else if (bVar1 < 0x33) {
        uStack_2c = CONCAT13(uStack_2c._3_1_,0xb00000);
        uStack_2c = CONCAT22(uStack_2c._2_2_,0xf314);
        func_0x0c4c8a70(uVar4,uStack_2c,0);
        uVar5 = FUN_0c125c38(0x2cbdb898);
        func_0x0c4c9490(uVar4,uVar5);
        func_0x0c4c7fa0(uVar7,0x2cbdbc78);
      }
      else if (bVar1 < 0x51) {
        uStack_30 = CONCAT13(uStack_30._3_1_,0xff0000);
        uStack_30 = CONCAT22(uStack_30._2_2_,0xbb00);
        func_0x0c4c8a70(uVar4,uStack_30,0);
        uVar5 = FUN_0c125c38(0x2cbdb8a8);
        func_0x0c4c9490(uVar4,uVar5);
        func_0x0c4c7fa0(uVar7,0x2cbdbca4);
      }
      else {
        uStack_34 = CONCAT13(uStack_34._3_1_,0xff0000);
        uStack_34 = CONCAT22(uStack_34._2_2_,0x8a05);
        func_0x0c4c8a70(uVar4,uStack_34,0);
        uVar5 = FUN_0c125c38(0x2cbdb8bc);
        func_0x0c4c9490(uVar4,uVar5);
        func_0x0c4c7fa0(uVar7,0x2cbdbcd4);
      }
      uVar7 = uRam2011d360;
      uVar4 = FUN_0c125c38(0x2cbdbd00);
      uVar7 = FUN_0c5669ac(uVar7,uVar4,_FUN_0c575940,1);
      func_0x0c4c8628(uVar7,0x144,0x50);
      func_0x0c4c9188(uVar7,5,0,0xffffffe4);
    }
    return;
  }
  switch(auStack_24[0]) {
  case 5:
  case 8:
    uVar7 = FUN_0c125c38(0x2cbdbe50);
    break;
  case 6:
  case 9:
    uVar7 = FUN_0c125c38(0x2cbdbe38);
    break;
  default:
    uVar7 = FUN_0c125c38(0x2cbdbe78);
    break;
  case 10:
    uVar7 = FUN_0c125c38(0x2cbdc880);
  }
  uVar4 = func_0x0c4c8d58(uRam2011d360,0);
  func_0x0c4c7fa0(uVar4,0x2cbd93a4);
  func_0x0c4c9188(uVar4,2,0,6);
  uVar5 = func_0x0c4c8f30(uRam2011d360);
  uVar6 = Keyboard(0x2010cf10);
  func_0x0c4c8e78(uVar5,uVar6,0);
  func_0x0c4c8420(uVar5,0x130);
  func_0x0c4c8830(uVar5,2,0);
  func_0x0c4c8ef0(uVar5,uVar4,0xe,0,0);
  func_0x0c4c9490(uVar5,uVar7);
  uVar7 = uRam2011d360;
  uVar4 = FUN_0c125c38(0x2cbdbe8c);
  uVar7 = FUN_0c5669ac(uVar7,uVar4,_FUN_0c575940,0);
  func_0x0c4c8628(uVar7,0x144,0x50);
  func_0x0c4c9188(uVar7,2,0,0x11c);
  uVar7 = uRam2011d360;
  uVar4 = FUN_0c125c38(0x2cbdbe9c);
  uVar7 = FUN_0c5669ac(uVar7,uVar4,_FUN_0c575940,1);
  func_0x0c4c8628(uVar7,0x144,0x50);
  func_0x0c4c9188(uVar7,5,0,0xffffffe4);
  return;
}


