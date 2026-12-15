// FUN_0c3c135c @ 0xc3c135c  (thumb)

undefined4 FUN_0c3c135c(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iStack_30;
  uint uStack_2c;
  int iStack_28;
  int iStack_24;
  
  uStack_2c = 0;
  iStack_28 = 0;
  iStack_24 = 0;
  uRam201034ac = 0;
  iStack_30 = 0;
  if (param_1 == 0) {
    uVar1 = 0x24c;
    uVar3 = 0x2cc109ec;
  }
  else if (param_2 == 0) {
    uVar1 = 0x24d;
    uVar3 = 0x2cc109ac;
  }
  else if (param_3 == 0) {
    uVar1 = 0x24e;
    uVar3 = 0x2cc10a10;
  }
  else if (param_4 == 0) {
    uVar1 = 0x24f;
    uVar3 = 0x2cc10798;
  }
  else {
    func_0x0c5975d8();
    uVar1 = func_0x0c5975d8(param_2);
    iVar2 = FUN_0c3b7048(param_4,param_3);
    if (iVar2 != 0) {
      uVar3 = func_0x0c5975d8();
      FUN_0c3c0a0c(1,0x2cc107ec,0x2cc109dc,600,iVar2);
      iVar4 = FUN_0c282740(param_1,param_2,uVar1,iVar2,uVar3,&iStack_30,1);
      if (iVar4 == 0) {
        iVar4 = (uStack_2c / 3) * 4;
        if (uStack_2c == (uStack_2c / 3) * 3) {
          iVar4 = iVar4 + 1;
        }
        else {
          iVar4 = iVar4 + 5;
        }
        iStack_24 = iVar4;
        iStack_28 = FUN_0ca57fd4(iVar4);
        if (iStack_28 == 0) {
          uVar1 = 0x261;
          uVar3 = 0x2cc10968;
        }
        else {
          func_0x0c596e18(iStack_28,0,iVar4);
          iVar4 = FUN_0c282708(iStack_30,uStack_2c,iStack_28,iStack_24,&iStack_24);
          if (iVar4 == 0) {
            iVar4 = iStack_24 + 1;
            uVar1 = FUN_0ca57fd4(iVar4);
            func_0x0c596e18(uVar1,0,iVar4);
            func_0x0c595e30(uVar1,iStack_28,iStack_24);
            FUN_0ca57f88(iVar2);
            if (iStack_30 != 0) {
              FUN_0ca57f88();
            }
            if (iStack_28 != 0) {
              FUN_0ca57f88();
            }
            return uVar1;
          }
          uVar1 = 0x265;
          uVar3 = 0x2cc1094c;
        }
      }
      else {
        uVar1 = 0x25b;
        uVar3 = 0x2cc109ac;
      }
      FUN_0c3c09e8(3,0x2cc106f4,0x2cc109dc,uVar1,0x2cc103f8,uVar3);
      uRam201034ac = uVar3;
      FUN_0ca57f88(iVar2);
      goto LAB_0c3c1490;
    }
    uVar1 = 0x256;
    uVar3 = 0x2cc107bc;
  }
  FUN_0c3c09e8(3,0x2cc106f4,0x2cc109dc,uVar1,0x2cc103f8,uVar3);
  uRam201034ac = uVar3;
LAB_0c3c1490:
  if (iStack_30 != 0) {
    FUN_0ca57f88();
  }
  if (iStack_28 != 0) {
    FUN_0ca57f88();
  }
  return 0;
}


