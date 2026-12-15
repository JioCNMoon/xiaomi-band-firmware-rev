// FUN_0c9cacac @ 0xc9cacac  (thumb)

undefined4 FUN_0c9cacac(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  short sStack_2c;
  byte bStack_2a;
  byte bStack_28;
  undefined1 auStack_24 [20];
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  iVar1 = func_0x0cbbaf08();
  if (iVar1 != 0) {
    FUN_0ca4ef40(0x2604,0,0x2ce13a8d,0x2ce1d087);
    func_0x0cbbb2a8(&sStack_2c);
    sStack_2c = sStack_2c + -0x76c;
    if ((byte)(bStack_2a - 1) < 0xc) {
      bStack_2a = bStack_2a - 1;
    }
    if ((byte)(bStack_28 - 1) < 7) {
      bStack_28 = bStack_28 - 1;
    }
    FUN_0c9caadc(&sStack_2c,auStack_24);
    uVar2 = FUN_0c9caa80(0x2ce1d03f,auStack_24);
    return uVar2;
  }
  uVar2 = FUN_0ca4ef40(0x2604,0,0x2ce13ac3,0x2ce1d087);
  if (param_1 != 0) {
    if (param_1 != 0) {
      uStack_10 = 0;
      uStack_c = 0;
      FUN_0c9caa80(0x2ce1cf9c,param_1);
      iVar1 = FUN_0c9cab4c(param_1);
      if (iVar1 != 0) {
        FUN_0ca4ef40(0x2604,0,0x2ce13a66,0x2ce1cf78);
        return 1;
      }
      FUN_0ca4ef40(0x2604,0,0x2ce13a78,0x2ce1cf78);
      FUN_0c9cab90(param_1,&uStack_10);
      cVar3 = uStack_10._2_1_ + '\x01';
      uStack_10._0_3_ = CONCAT12(cVar3,(undefined2)uStack_10);
      uStack_c = CONCAT31(uStack_c._1_3_,(char)uStack_c + '\x01');
      func_0x0cbbae70(&uStack_10);
    }
    return 0;
  }
  return uVar2;
}


