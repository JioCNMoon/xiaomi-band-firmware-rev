// FUN_0c9cabd4 @ 0xc9cabd4  (thumb)

undefined4 FUN_0c9cabd4(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  byte bVar5;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (param_1 != 0) {
    uStack_10 = 0;
    uStack_c = 0;
    iVar4 = func_0x0cbbaf08();
    if (iVar4 == 0) {
      return 1;
    }
    func_0x0cbbb2a8(&uStack_10);
    uVar2 = uStack_10;
    sVar1 = (short)uStack_10 + -0x76c;
    uStack_10 = CONCAT22(uStack_10._2_2_,sVar1);
    uVar3 = uStack_10;
    uStack_10._2_1_ = SUB41(uVar2,2);
    bVar5 = uStack_10._2_1_ - 1;
    uStack_10 = uVar3;
    if (bVar5 < 0xc) {
      uStack_10._3_1_ = SUB41(uVar2,3);
      uStack_10._0_3_ = CONCAT12(bVar5,sVar1);
    }
    if ((byte)((char)uStack_c - 1U) < 7) {
      uStack_c = CONCAT31(uStack_c._1_3_,(char)uStack_c - 1U);
    }
    FUN_0c9cab14(&uStack_10,param_1);
    FUN_0c9caa80(0x2ce1cfd8,param_1);
  }
  return 0;
}


