// FUN_0c17454c @ 0xc17454c  (FUN_0c3a2658)

void FUN_0c17454c(void)

{
  uint uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int iVar5;
  uint uStack_98;
  undefined2 uStack_94;
  undefined1 auStack_90 [128];
  
  iVar5 = func_0x0c31adb0(0x2ccd03d2,auStack_90,0);
  if ((iVar5 < 1) || (iVar5 = func_0x0c128b58(auStack_90,&uStack_98), iVar5 == 0)) {
    _uRam200c96af = uRam200c8a84;
    uRam200c96b3 = uRam200c8a88;
    _uRam200c96a9 = uRam200c8a8c;
    uStack_94 = uRam200c8a90;
  }
  else {
    _uRam200c96af = uStack_98;
    uRam200c96b3 = uStack_94;
    _uRam200c96a9 = uStack_98;
  }
  uRam200c96ad = uStack_94;
  func_0x0c130d20(1,0x2ccd03e4,_uRam200c96af & 0xff,uRam200c96af._1_1_,_uRam200c96af >> 0x10 & 0xff,
                  _uRam200c96af >> 0x18,(undefined1)uRam200c96b3,uRam200c96b3._1_1_);
  uVar1 = _uRam200c96af;
  uVar4 = uRam200c96b3._1_1_;
  uVar3 = (undefined1)uRam200c96b3;
  uRam200c96b3 = CONCAT11((undefined1)uRam200c96af,uRam200c96af._1_1_);
  uVar2 = uRam200c96b1;
  uRam200c96b2 = SUB41(uVar1,3);
  _uRam200c96af = CONCAT13(uVar2,CONCAT12(uRam200c96b2,CONCAT11(uVar3,uVar4)));
  func_0x0c130d20(1,0x2ccd0415,_uRam200c96a9 & 0xff,uRam200c96a9._1_1_,_uRam200c96a9 >> 0x10 & 0xff,
                  _uRam200c96a9 >> 0x18,(undefined1)uRam200c96ad,uRam200c96ad._1_1_);
  uVar1 = _uRam200c96a9;
  uVar4 = uRam200c96ad._1_1_;
  uVar3 = (undefined1)uRam200c96ad;
  uRam200c96ad = CONCAT11((undefined1)uRam200c96a9,uRam200c96a9._1_1_);
  uRam200c96ab = SUB41(uVar1,2);
  uVar2 = uRam200c96ab;
  uRam200c96ac = SUB41(uVar1,3);
  _uRam200c96a9 = CONCAT13(uVar2,CONCAT12(uRam200c96ac,CONCAT11(uVar3,uVar4)));
  func_0x0c169660();
  uRam200b2846 = 1;
  return;
}


