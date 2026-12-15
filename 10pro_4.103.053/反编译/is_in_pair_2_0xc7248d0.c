// is_in_pair_2 @ 0xc7248d0  (thumb)

void is_in_pair_2(int param_1)

{
  char cVar1;
  uint uVar2;
  short *psVar3;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  
  if ((param_1 == 0) || (psVar3 = *(short **)(param_1 + 0x114), psVar3 == (short *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cc80650,0x2cc805e4,0x2cdd779c);
    return;
  }
  if (*psVar3 != 0x180d) {
    FUN_0ca4ef40(3,0,0x2cc80678,0x2cc805e4,0x2cdd779c,(char)*psVar3,*(undefined1 *)((int)psVar3 + 1)
                );
    return;
  }
  if (psVar3[4] == 0x1a) {
    uVar2 = (uint)*(byte *)(psVar3 + 6);
    FUN_0ca4ef40(6,0,0x2cc80a84,0x2cc805e4,0x2cdd779c,uVar2);
    cVar1 = (char)psVar3[6];
    if (cVar1 == '\x01') {
      cRam200de954 = cVar1;
      FUN_0c724370(2);
      if ((int)uRam2010bf10 != 0 || uRam2010bf10._4_4_ != 0) {
        FUN_0c8edbd8();
        uRam2010bf10._0_4_ = 0;
        uRam2010bf10._4_4_ = 0;
      }
      FUN_0ca4ef40(6,0,0x2cc80abc,0x2cc805e4,0x2cdd7784,uVar2);
    }
    else {
      if (cVar1 != '\x02') {
        FUN_0ca4ef40(3,0,0x2cc80b2c,0x2cc805e4,0x2cdd779c,cVar1);
        return;
      }
      cRam200de954 = '\0';
      FUN_0c724370(1);
      if ((int)uRam2010bf10 != 0 || uRam2010bf10._4_4_ != 0) {
        FUN_0c8edbd8();
        uRam2010bf10._0_4_ = 0;
        uRam2010bf10._4_4_ = 0;
      }
      uStack_178 = 0xa8c0;
      uStack_174 = 0;
      uStack_168 = 0;
      uStack_164 = 0;
      uStack_170 = 0;
      uStack_16c = 0xc724441;
      uRam2010bf10 = FUN_0c8ed49c(&uStack_178);
      uVar2 = 0xa8c0;
      FUN_0ca4ef40(6,0,0x2cc80ae8,0x2cc805e4,0x2cdd7784,0xa8c0);
    }
    func_0x0c596e18(&uStack_178,0,0x160);
    uStack_178 = CONCAT22(100,CONCAT11(0x18,(char)*psVar3));
    FUN_0c8ee6ac(&uStack_178,0);
    FUN_0ca4ef40(6,0,0x2cc80b54,0x2cc805e4,0x2cdd779c,uVar2);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc80a50,0x2cc805e4,0x2cdd779c,psVar3[4]);
  return;
}


