// FUN_0c5a5a4c @ 0xc5a5a4c  (thumb)

void FUN_0c5a5a4c(int param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  undefined4 uVar7;
  undefined4 uStack_2c;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cbb7e30,0x2cbe63f4,0x2cd3df88);
    return;
  }
  uVar2 = FUN_0c125c38(0x2cb8a5b0);
  uRam2011f950 = FUN_0c566ddc(param_1,0x2cbe6408,uVar2);
  uVar2 = func_0x0c4c8f30();
  *(undefined4 *)(param_2 + 0xc) = uVar2;
  uVar3 = FUN_0c31afe0(0x2cb7ad1c,0);
  uVar3 = uVar3 & 0xff;
  FUN_0c130d20(6,0x2cbe643c,0x2cbe642c,0x2cd3df88,uVar3);
  if (uVar3 < 0x1f) {
    func_0x0c4c8d60(*(undefined4 *)(param_2 + 0xc),0x2cb417c4,0x2cb2de68);
    uVar7 = *(undefined4 *)(param_2 + 0xc);
    uVar2 = Keyboard(0x2010d090);
    func_0x0c4c8e78(uVar7,uVar2,0);
    uVar3 = FUN_0c3fb834();
    if (uVar3 != 0) {
      func_0x0c4c9188(*(undefined4 *)(param_2 + 0xc),3,0xffffffe4,0x62);
      uVar3 = 0;
      goto LAB_0c5a5ad2;
    }
LAB_0c5a5da8:
    func_0x0c4c9188(*(undefined4 *)(param_2 + 0xc),1,0x1c,0x62);
    uVar2 = func_0x0c4c8f30(uRam2011f950);
    uVar7 = FUN_0c125c54(0x2cbddb0c,0x2cbddaf8,uVar3);
    func_0x0c4c9490(uVar2,uVar7);
    uVar7 = Keyboard(0x2010cef8);
    func_0x0c4c8e78(uVar2,uVar7,0);
    func_0x0c4c8ef0(uVar2,*(undefined4 *)(param_2 + 0xc),0x14,4,9);
  }
  else {
    func_0x0c4c8d60(*(undefined4 *)(param_2 + 0xc),0x2cbbd668,uVar3);
    uVar7 = *(undefined4 *)(param_2 + 0xc);
    uVar2 = Keyboard(0x2010d090);
    func_0x0c4c8e78(uVar7,uVar2,0);
    iVar4 = FUN_0c3fb834();
    if (iVar4 == 0) goto LAB_0c5a5da8;
    func_0x0c4c9188(*(undefined4 *)(param_2 + 0xc),3,0xffffffe4,0x62);
LAB_0c5a5ad2:
    uVar2 = func_0x0c4c8f30(uRam2011f950);
    uVar7 = FUN_0c125c54(0x2cbddb0c,0x2cbddaf8,uVar3);
    func_0x0c4c9490(uVar2,uVar7);
    uVar7 = Keyboard(0x2010cef8);
    func_0x0c4c8e78(uVar2,uVar7,0);
    func_0x0c4c8ef0(uVar2,*(undefined4 *)(param_2 + 0xc),0x11,0xfffffffc,9);
  }
  uVar2 = func_0x0c4c8f30(uRam2011f950);
  *(undefined4 *)(param_2 + 0x14) = uVar2;
  func_0x0c4c8bf8(uVar2,0);
  func_0x0c4c8420(*(undefined4 *)(param_2 + 0x14),0x118);
  uVar7 = *(undefined4 *)(param_2 + 0x14);
  uVar2 = Keyboard(0x2010d054);
  func_0x0c4c8e78(uVar7,uVar2,0);
  uVar7 = *(undefined4 *)(param_2 + 0x14);
  uVar2 = FUN_0c125c38(0x2cbe6458);
  func_0x0c4c9490(uVar7,uVar2);
  func_0x0c4c8a70(*(undefined4 *)(param_2 + 0x14),0x999999,0);
  iVar4 = FUN_0c3fb834();
  if (iVar4 == 0) {
    func_0x0c4c8ef0(*(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0xc),0xd,0,0);
  }
  else {
    func_0x0c4c8ef0(*(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0xc),0xf,0,0);
  }
  FUN_0c130d20(6,0x2cbe6478,0x2cbe6468,0x2cd3df88,uRam2011f93c,uRam2011f938);
  if (uRam2011f93c == 0) {
    uVar2 = func_0x0c4c8f30(uRam2011f950);
    *(undefined4 *)(param_2 + 0x10) = uVar2;
  }
  else {
    iVar4 = 0;
    uVar3 = 0;
    bVar6 = 0;
    do {
      while( true ) {
        iVar5 = iRam2011f940 + iVar4;
        bVar1 = *(byte *)(iVar5 + 0x10);
        if (bVar1 == 0) break;
        FUN_0c130d20(6,0x2cbe6498,0x2cbe6468,0x2cd3df88,uVar3,bVar1,*(undefined4 *)(iVar5 + 4));
        uVar3 = uVar3 + 1;
        iVar4 = iVar4 + 0x4a8;
        bVar6 = bVar1;
        if (uRam2011f93c <= uVar3) goto LAB_0c5a5bdc;
      }
      FUN_0c130d20(6,0x2cbe6498,0x2cbe6468,0x2cd3df88,uVar3,0,*(undefined4 *)(iVar5 + 4));
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + 0x4a8;
    } while (uVar3 < uRam2011f93c);
LAB_0c5a5bdc:
    uVar2 = func_0x0c4c8f30(uRam2011f950);
    uVar3 = uRam2011f93c;
    *(undefined4 *)(param_2 + 0x10) = uVar2;
    if ((uVar3 != 0) && (0x1e < bVar6)) {
      func_0x0c4c8d60(uVar2,0x2cbbd668,bVar6);
      goto LAB_0c5a5c02;
    }
  }
  func_0x0c4c8d60(uVar2,0x2cb417c4,0x2cb2de68);
  bVar6 = 0;
LAB_0c5a5c02:
  uVar7 = *(undefined4 *)(param_2 + 0x10);
  uVar2 = Keyboard(0x2010d090);
  func_0x0c4c8e78(uVar7,uVar2,0);
  iVar4 = FUN_0c3fb834();
  if (iVar4 == 0) {
    func_0x0c4c8ef0(*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14),0xd,0,0x10);
    uVar2 = func_0x0c4c8f30(uRam2011f950);
    uVar7 = FUN_0c125c54(0x2cbddb0c,0x2cbddaf8,bVar6);
    func_0x0c4c9490(uVar2,uVar7);
    uVar7 = Keyboard(0x2010cef8);
    func_0x0c4c8e78(uVar2,uVar7,0);
    func_0x0c4c8ef0(uVar2,*(undefined4 *)(param_2 + 0x10),0x14,4,9);
  }
  else {
    func_0x0c4c8ef0(*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14),0xf,0,0x10);
    uVar2 = func_0x0c4c8f30(uRam2011f950);
    uVar7 = FUN_0c125c54(0x2cbddb0c,0x2cbddaf8,bVar6);
    func_0x0c4c9490(uVar2,uVar7);
    uVar7 = Keyboard(0x2010cef8);
    func_0x0c4c8e78(uVar2,uVar7,0);
    func_0x0c4c8ef0(uVar2,*(undefined4 *)(param_2 + 0x10),0x11,0xfffffffc,9);
  }
  uVar2 = func_0x0c4c8f30(uRam2011f950);
  *(undefined4 *)(param_2 + 0x18) = uVar2;
  func_0x0c4c8bf8(uVar2,0);
  func_0x0c4c8420(*(undefined4 *)(param_2 + 0x18),0x118);
  uVar7 = *(undefined4 *)(param_2 + 0x18);
  uVar2 = Keyboard(0x2010d054);
  func_0x0c4c8e78(uVar7,uVar2,0);
  uVar7 = *(undefined4 *)(param_2 + 0x18);
  uVar2 = FUN_0c125c38(0x2cbe64c4);
  func_0x0c4c9490(uVar7,uVar2);
  uStack_2c = CONCAT13(uStack_2c._3_1_,0x990000);
  uStack_2c = CONCAT22(uStack_2c._2_2_,0x9999);
  func_0x0c4c8a70(*(undefined4 *)(param_2 + 0x18),uStack_2c,0);
  iVar4 = FUN_0c3fb834();
  if (iVar4 == 0) {
    func_0x0c4c8ef0(*(undefined4 *)(param_2 + 0x18),*(undefined4 *)(param_2 + 0x10),0xd,0,0);
    return;
  }
  func_0x0c4c8ef0(*(undefined4 *)(param_2 + 0x18),*(undefined4 *)(param_2 + 0x10),0xf,0,0);
  return;
}


