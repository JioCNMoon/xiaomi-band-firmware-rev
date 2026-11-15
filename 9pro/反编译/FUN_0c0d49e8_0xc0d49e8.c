//  @ 0xc0d49e8  (thumb)

void FUN_0c0d49e8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  switch(param_1) {
  case 0:
  case 1:
  case 2:
  case 6:
    break;
  default:
    func_0x0c06b0e8(3,0x2c63c12d,param_1,param_3);
    break;
  case 5:
    FUN_0c0d2228(param_2);
    break;
  case 7:
    uStack_30 = 0x28;
    uStack_2c = 8;
    iStack_38 = 0;
    uStack_34 = 0;
    iVar1 = func_0x0c3002bc(0x2c638e0e,7,0,&uStack_30);
    if ((-1 < iVar1) && (iStack_38 = func_0x0c071170(0x200), iStack_38 != 0)) {
      func_0x0c4349c0(iStack_38,0,0x200);
      func_0x0c4349f0(iStack_38,param_2,param_3);
      uStack_34 = CONCAT13(uStack_34._3_1_,0x20000);
      uStack_34 = CONCAT22(uStack_34._2_2_,(short)param_3);
      iVar2 = func_0x0c0429b4(iVar1,&iStack_38,8,0);
      if ((-1 < iVar2) && (iVar2 = func_0x0c2fdba4(iVar1), -1 < iVar2)) {
        return;
      }
    }
    if (iStack_38 != 0) {
      func_0x0c070790();
    }
    if (0 < iVar1) {
      func_0x0c083370(iVar1);
    }
  }
  return;
}


