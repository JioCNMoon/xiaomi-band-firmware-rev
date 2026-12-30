// createForFragment @ 0xc15f648  (thumb)

undefined4 createForFragment(int param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (param_1 != 0) {
    uStack_10 = 0;
    uStack_c = 0;
    FUN_0c15f4a4(0x2ccd39f2,param_1);
    iVar1 = createVdom(param_1);
    if (iVar1 != 0) {
      FUN_0c130d20(4,0x2cccb45a,0x2ccd39ce);
      return 1;
    }
    FUN_0c130d20(4,0x2cccb46c,0x2ccd39ce);
    __cv__(param_1,&uStack_10);
    cVar2 = uStack_10._2_1_ + '\x01';
    uStack_10._0_3_ = CONCAT12(cVar2,(undefined2)uStack_10);
    uStack_c = CONCAT31(uStack_c._1_3_,(char)uStack_c + '\x01');
    func_0x0c4c8f98(&uStack_10);
  }
  return 0;
}


