// FUN_0c3c0f64 @ 0xc3c0f64  (thumb)

bool FUN_0c3c0f64(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  bool bVar6;
  int iStack_30;
  undefined4 auStack_2c [2];
  
  uRam201034ac = 0;
  iStack_30 = 0;
  auStack_2c[0] = 0;
  func_0x0c5975d8();
  uVar1 = func_0x0c5975d8(param_2);
  uVar2 = func_0x0c5975d8(param_4);
  if (param_3 == 0) {
    uVar1 = 0x16d;
    uVar2 = 0x2cc10774;
  }
  else if (param_5 == 0) {
    uVar1 = 0x16f;
    uVar2 = 0x2cc10798;
  }
  else {
    iVar3 = FUN_0c3b7048(param_5,param_3);
    if (iVar3 != 0) {
      uVar4 = func_0x0c5975d8();
      FUN_0c3c0a0c(1,0x2cc107ec,0x2cc10764,0x174,iVar3);
      auStack_2c[0] = uVar2;
      iStack_30 = FUN_0ca57fd4(uVar2);
      if (iStack_30 == 0) {
        uVar1 = 0x179;
        uVar2 = 0x2cc10728;
LAB_0c3c105a:
        FUN_0c3c09e8(3,0x2cc106f4,0x2cc10764,uVar1,0x2cc103f8,uVar2);
        bVar6 = false;
        uRam201034ac = uVar2;
      }
      else {
        func_0x0c596e18(iStack_30,0,uVar2);
        iVar5 = FUN_0c282724(param_4,uVar2,iStack_30,auStack_2c[0],auStack_2c);
        if (iVar5 != 0) {
          uVar1 = 0x17f;
          uVar2 = 0x2cc10748;
          goto LAB_0c3c105a;
        }
        iVar5 = FUN_0c282a00(param_1,param_2,uVar1,iVar3,uVar4,iStack_30,auStack_2c[0],1);
        bVar6 = iVar5 == 0;
      }
      FUN_0ca57f88(iVar3);
      goto LAB_0c3c1022;
    }
    uVar1 = 0x172;
    uVar2 = 0x2cc107bc;
  }
  FUN_0c3c09e8(3,0x2cc106f4,0x2cc10764,uVar1,0x2cc103f8,uVar2);
  bVar6 = false;
  uRam201034ac = uVar2;
LAB_0c3c1022:
  if (iStack_30 != 0) {
    FUN_0ca57f88();
  }
  return bVar6;
}


