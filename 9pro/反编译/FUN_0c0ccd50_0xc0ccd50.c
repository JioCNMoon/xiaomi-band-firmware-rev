//  @ 0xc0ccd50  (thumb)

undefined4 FUN_0c0ccd50(int param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_1 == 2) {
    uVar4 = *(undefined4 *)(param_2 + 4);
    uVar1 = func_0x0c434888(uVar4);
    iStack_38 = 0;
    uStack_34 = 0;
    func_0x0c06b0e8(3,0x2c638ded,uVar4);
    uStack_30 = 0x28;
    uStack_2c = 8;
    iVar2 = func_0x0c3002bc(0x2c638e0e,7,0,&uStack_30);
    if ((-1 < iVar2) && (iStack_38 = func_0x0c071170(0x100), iStack_38 != 0)) {
      func_0x0c4349c0(iStack_38,0,0x100);
      func_0x0c4349f0(iStack_38,uVar4,uVar1);
      uStack_34 = CONCAT13(uStack_34._3_1_,0x10000);
      uStack_34 = CONCAT22(uStack_34._2_2_,uVar1);
      iVar3 = func_0x0c0429b4(iVar2,&iStack_38,8,0);
      if ((-1 < iVar3) && (iVar3 = func_0x0c2fdba4(iVar2), -1 < iVar3)) {
        return 0;
      }
    }
    if (iStack_38 != 0) {
      func_0x0c070790();
    }
    if (0 < iVar2) {
      func_0x0c083370(iVar2);
    }
  }
  else {
    func_0x0c06b0e8(3,0x2c638db4);
  }
  return 0;
}


