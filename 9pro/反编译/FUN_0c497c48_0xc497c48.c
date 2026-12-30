// FUN_0c497c48 @ 0xc497c48  (thumb)

undefined4 FUN_0c497c48(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  short sStack_2c;
  byte bStack_2a;
  byte bStack_28;
  undefined1 auStack_24 [12];
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  iVar1 = func_0x0c434658();
  uStack_10 = 0x2c7a1027;
  if (iVar1 == 0) {
    uVar2 = FUN_0c06b0e8(4,0x2c7a0ebe);
    if (param_1 != 0) {
      if (param_1 == 0) {
        uVar2 = 0;
      }
      else {
        uStack_18 = 0;
        uStack_14 = 0;
        FUN_0c497a34(0x2c7a1150,param_1);
        iVar1 = FUN_0c497af0(param_1);
        if (iVar1 == 0) {
          FUN_0c06b0e8(4,0x2c7a0e73,0x2c7a0fec);
          FUN_0c497b34(param_1,&uStack_18);
          cVar3 = uStack_18._2_1_ + '\x01';
          uStack_18._0_3_ = CONCAT12(cVar3,(undefined2)uStack_18);
          uStack_14 = CONCAT31(uStack_14._1_3_,(char)uStack_14 + '\x01');
          func_0x0c4346e8(&uStack_18);
          uVar2 = 0;
        }
        else {
          FUN_0c06b0e8(4,0x2c7a0e61,0x2c7a0fec);
          uVar2 = 1;
        }
      }
      return uVar2;
    }
  }
  else {
    FUN_0c06b0e8(4,0x2c7a0e88);
    func_0x0c434908(&sStack_2c);
    sStack_2c = sStack_2c + -0x76c;
    if ((byte)(bStack_2a - 1) < 0xc) {
      bStack_2a = bStack_2a - 1;
    }
    if ((byte)(bStack_28 - 1) < 7) {
      bStack_28 = bStack_28 - 1;
    }
    _i2c_get_clk_cnt(&sStack_2c,auStack_24);
    uVar2 = FUN_0c497a34(0x2c7a11dc,auStack_24);
  }
  return uVar2;
}


