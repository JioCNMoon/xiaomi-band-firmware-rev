// FUN_0c497bd8 @ 0xc497bd8  (thumb)

undefined4 FUN_0c497bd8(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  if (param_1 == 0) {
    uVar3 = 0;
  }
  else {
    uStack_18 = 0;
    uStack_14 = 0;
    uStack_10 = param_3;
    FUN_0c497a34(0x2c7a1150,param_1);
    iVar1 = FUN_0c497af0(param_1);
    if (iVar1 == 0) {
      FUN_0c06b0e8(4,0x2c7a0e73,0x2c7a0fec);
      FUN_0c497b34(param_1,&uStack_18);
      cVar2 = uStack_18._2_1_ + '\x01';
      uStack_18._0_3_ = CONCAT12(cVar2,(undefined2)uStack_18);
      uStack_14 = CONCAT31(uStack_14._1_3_,(char)uStack_14 + '\x01');
      func_0x0c4346e8(&uStack_18);
      uVar3 = 0;
    }
    else {
      FUN_0c06b0e8(4,0x2c7a0e61,0x2c7a0fec);
      uVar3 = 1;
    }
  }
  return uVar3;
}


