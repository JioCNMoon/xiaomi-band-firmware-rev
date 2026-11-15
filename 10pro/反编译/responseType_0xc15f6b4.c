// responseType @ 0xc15f6b4  (FUN_0c3a2658)

undefined4 responseType(int param_1)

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
  
  iVar1 = func_0x0c4c8308();
  if (iVar1 != 0) {
    func_0x0c130d20(4,0x2cccb481,0x2ccd3ac5);
    func_0x0c4c8440(&sStack_2c);
    sStack_2c = sStack_2c + -0x76c;
    if ((byte)(bStack_2a - 1) < 0xc) {
      bStack_2a = bStack_2a - 1;
    }
    if ((byte)(bStack_28 - 1) < 7) {
      bStack_28 = bStack_28 - 1;
    }
    func_0x0c15f4f8(&sStack_2c,auStack_24);
    uVar2 = func_0x0c15f4a4(0x2ccd3a95,auStack_24);
    return uVar2;
  }
  uVar2 = func_0x0c130d20(4,0x2cccb4b7,0x2ccd3ac5);
  if (param_1 != 0) {
    if (param_1 != 0) {
      uStack_10 = 0;
      uStack_c = 0;
      func_0x0c15f4a4(0x2ccd39f2,param_1);
      iVar1 = msgId(param_1);
      if (iVar1 != 0) {
        func_0x0c130d20(4,0x2cccb45a,0x2ccd39ce);
        return 1;
      }
      func_0x0c130d20(4,0x2cccb46c,0x2ccd39ce);
      mi_band(param_1,&uStack_10);
      cVar3 = uStack_10._2_1_ + '\x01';
      uStack_10._0_3_ = CONCAT12(cVar3,(undefined2)uStack_10);
      uStack_c = CONCAT31(uStack_c._1_3_,(char)uStack_c + '\x01');
      func_0x0c4c8f98(&uStack_10);
    }
    return 0;
  }
  return uVar2;
}


