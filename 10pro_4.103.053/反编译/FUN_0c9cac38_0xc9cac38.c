// FUN_0c9cac38 @ 0xc9cac38  (thumb)

undefined4 FUN_0c9cac38(int param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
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
    cVar2 = uStack_10._2_1_ + '\x01';
    uStack_10._0_3_ = CONCAT12(cVar2,(undefined2)uStack_10);
    uStack_c = CONCAT31(uStack_c._1_3_,(char)uStack_c + '\x01');
    func_0x0cbbae70(&uStack_10);
  }
  return 0;
}


