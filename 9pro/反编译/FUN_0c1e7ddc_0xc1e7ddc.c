//  @ 0xc1e7ddc  (thumb)

void FUN_0c1e7ddc(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined1 auStack_58 [64];
  
  func_0x0c49eee0(auStack_58,&uStack_6c,&uStack_70);
  func_0x0c49ee9c(0x30,&uStack_74);
  func_0x0c1d97ec(4,0x2c685058,0x42,0x2c6892cf,0x2c685196,auStack_58,uStack_6c,uStack_70,uStack_74);
  func_0x0c49eebc(&uStack_68);
  func_0x0c1d97ec(4,0x2c685058,0x4a,0x2c6892cf,0x2c6851d7,uStack_68);
  func_0x0c1d97ec(4,0x2c685058,0x4b,0x2c6892cf,0x2c6851f1,uStack_64);
  func_0x0c1d97ec(4,0x2c685058,0x4c,0x2c6892cf,0x2c685212,uStack_60);
  uVar4 = 0;
  do {
    iVar1 = func_0x0c49f14c(uVar4 & 0xff);
    uVar3 = 0x2c70e32c;
    if (uVar4 == 0x2d) {
      uVar2 = 0x2c685183;
    }
    else {
      uVar2 = *(undefined4 *)(uVar4 * 4 + 0x2c688c3c);
    }
    if (iVar1 != 0) {
      uVar3 = 0x2c685192;
    }
    uVar5 = uVar4 + 1;
    func_0x0c1d97ec(4,0x2c685058,0x51,0x2c6892cf,0x2c685230,uVar4,uVar2,uVar3);
    uVar4 = uVar5;
  } while (uVar5 != 0x2e);
  func_0x0c49ed64(&uStack_78);
  func_0x0c1d97ec(4,0x2c685058,0x58,0x2c6892cf,0x2c685245,uStack_78,uVar2,uVar3);
  return;
}


