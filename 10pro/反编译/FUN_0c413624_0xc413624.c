// FUN_0c413624 @ 0xc413624  (thumb)

void FUN_0c413624(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 auStack_d0 [2];
  undefined2 uStack_c8;
  undefined2 uStack_c4;
  undefined *puStack_c0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined2 uStack_8c;
  
  if (iRam2010dd40 == 0) {
    FUN_0c130d20(3,0x2cb8dd38,0x2cb8dc08,0x2cd1be14);
    return;
  }
  uVar1 = *(undefined1 *)(param_1 + 0xc);
  func_0x0c4c8720(iRam2010dd40,0);
  func_0x0c4c8a30(iRam2010dd40);
  switch(uVar1) {
  case 1:
    if (iRam2010dd40 != 0) {
      func_0x0c4c8a30();
      uVar2 = FUN_0c9a7244(iRam2010dd40);
      func_0x0c4c83f8(uVar2,0);
      FUN_0c9a7288(uVar2,0);
      func_0x0c4c8628(uVar2,0x150,0x1e0);
      func_0x0c4c93c0(uVar2,0x18,0);
      func_0x0c4c8930(auStack_d0);
      uStack_9c = 0xfffffc18;
      uStack_98 = 1000;
      puStack_c0 = &UNK_0c4d3191;
      uStack_8c = 1;
      auStack_d0[0] = uVar2;
      func_0x0c4c7ce0(auStack_d0);
      uVar3 = func_0x0c4c8f30(uVar2);
      clear_data(uVar3,0);
      func_0x0c4c8420(uVar3,0x144);
      func_0x0c4c8830(uVar3,2,0);
      func_0x0c4c9188(uVar3,2,0,0x9b);
      uVar4 = FUN_0c125c38(0x2cb8de08);
      func_0x0c4c9490(uVar3,uVar4);
      uVar3 = FUN_0c988474(uVar2);
      FUN_0c9884ec(uVar3,0x2cb8bac8);
      func_0x0c4c8628(uVar3,0xa0,0x58);
      auStack_d0[0] = CONCAT13(auStack_d0[0]._3_1_,0x333333);
      FUN_0c988510(uVar3,auStack_d0[0]);
      func_0x0c4c9188(uVar3,4,6,0);
      func_0x0c4c83f0(uVar3,&UNK_0c4d3625,7,3);
      uVar2 = FUN_0c988474(uVar2);
      FUN_0c9884ec(uVar2,0x2cb8baf0);
      func_0x0c4c8628(uVar2,0xa0,0x58);
      FUN_0c988510(uVar2,0x277af7);
      func_0x0c4c9188(uVar2,6,0xfffffffa,0);
      func_0x0c4c83f0(uVar2,&UNK_0c4d3625,7,2);
      return;
    }
    FUN_0c130d20(3,0x2cb8dd38,0x2cb8dc08,0x2cd1bdfc);
    break;
  case 2:
    FUN_0c130d20(6,0x2cb8de1c,0x2cb8dc08,0x2cd1be14);
    func_0x0c4c8980(auStack_d0,0,0xc0);
    auStack_d0[0] = CONCAT31(auStack_d0[0]._1_3_,2);
    uStack_c8 = 0x204;
    uStack_c4 = 2;
    PcCmd(auStack_d0);
  case 0:
    FUN_0c9dabbc(uRam2010dce8,uRam2010dcec,uRam2010dcf0);
    if (cRam200cf0c0 != '\0') {
      FUN_0c9d9860(0x130000);
    }
    FUN_0c9d9c64(6);
    break;
  case 3:
    FUN_0c4131b4();
    return;
  }
  return;
}


