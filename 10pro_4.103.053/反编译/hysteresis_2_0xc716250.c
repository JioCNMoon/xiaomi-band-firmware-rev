// hysteresis_2 @ 0xc716250  (thumb)

void hysteresis_2(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined1 *puStack_22c;
  undefined1 auStack_228 [256];
  undefined1 auStack_128 [260];
  
  piVar9 = *(int **)(param_1 + 8);
  if ((piVar9 == (int *)0x0) || (*piVar9 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc7cb40,0x2cc452d0,0x2cdd6958);
    return;
  }
  func_0x0c596e18(auStack_228,0,0x100);
  FUN_0ca46938(auStack_228,0x100,0x2cc7c958,*piVar9);
  iVar1 = FUN_0c8fd2c8(auStack_228);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc7c96c,0x2cc452d0,0x2cdd6958);
    piVar9[1] = -1;
    return;
  }
  iVar2 = FUN_0c1ff578();
  FUN_0ca57f88(iVar1);
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc7c990,0x2cc452d0,0x2cdd6958);
    piVar9[1] = -1;
  }
  else {
    iVar1 = FUN_0c1ff808(iVar2,0x2cbe4b54);
    iVar3 = FUN_0c1ff808(iVar2,0x2cce25c4);
    iVar4 = FUN_0c1ff808(iVar2,0x2cc1dd8c);
    iVar5 = FUN_0c1ff808(iVar2,0x2cc1dd98);
    if ((((iVar1 == 0) || (iVar3 == 0)) || (iVar4 == 0)) || (iVar5 == 0)) {
      FUN_0ca4ef40(3,0,0x2cc7cb68,0x2cc452d0,0x2cdd6958);
      FUN_0c1feff0(iVar2);
      piVar9[1] = -1;
    }
    else {
      func_0x0c596e18(auStack_128,0,0x100);
      FUN_0ca46938(auStack_128,0x100,0x2cbf3b7c,*piVar9,*(undefined4 *)(iVar1 + 0x10));
      uVar6 = FUN_0c2000e8();
      uVar7 = FUN_0c20010c();
      FUN_0c1ffbe0(uVar7,0x2cbe4b54,*(undefined4 *)(iVar1 + 0x10));
      FUN_0c1ffbe0(uVar7,0x2cc7c900,auStack_228);
      FUN_0c1ffbe0(uVar7,0x2cce25c4,*(undefined4 *)(iVar3 + 0x10));
      FUN_0c1ffbe0(uVar7,0x2cc1dd8c,*(undefined4 *)(iVar4 + 0x10));
      uVar8 = FUN_0ca9d3b0(*(undefined4 *)(iVar5 + 0x18),*(undefined4 *)(iVar5 + 0x1c));
      FUN_0c1ffaf8(uVar8,uVar7,0x2cc1dd98);
      FUN_0c1ff860(uVar6,uVar7);
      iVar1 = FUN_0ca53f70(0x2cc7ca8c,0);
      if (iVar1 == 0) {
        iVar1 = FUN_0c715f4c(uVar6);
      }
      else {
        FUN_0ca4ef40(3,0,0x2cc7cb90,0x2cc452d0,0x2cdd6958);
        iVar1 = FUN_0ca53f70(0x2cc7b94c,0);
        if ((iVar1 != 0) && (iVar1 = FUN_0c9136f0(0x2cc7b94c), iVar1 == 0)) {
          FUN_0ca4ef40(3,0,0x2cc7b960,0x2cc452d0,0x2cdd6958);
          FUN_0c1feff0(uVar6);
          FUN_0c1feff0(iVar2);
          return;
        }
        uVar7 = FUN_0c20010c();
        FUN_0c1ff898(uVar7,0x2cc28ea4,uVar6);
        iVar1 = FUN_0c1ff65c(uVar7);
        FUN_0c1feff0(uVar7);
        uVar6 = 0;
      }
      if (iVar1 == 0) {
        FUN_0ca4ef40(3,0,0x2cc7cbc8,0x2cc452d0,0x2cdd6958);
        FUN_0c1feff0(uVar6);
        FUN_0c1feff0(iVar2);
        piVar9[1] = -1;
      }
      else {
        uVar7 = func_0x0c5975d8(iVar1);
        iVar4 = FUN_0c8fd1e0(0x2cc7ca8c,0x20,iVar1,uVar7);
        if (iVar4 < 0) {
          FUN_0ca4ef40(3,0,0x2cc7cab0,0x2cc452d0,0x2cdd6958);
          FUN_0c1feff0(uVar6);
          FUN_0ca57f88(iVar1);
          FUN_0c1feff0(iVar2);
          piVar9[1] = -1;
        }
        else {
          FUN_0c718af0(iVar1);
          iVar4 = (**(code **)(iRam200eb21c + 0x10))(*(undefined4 *)(iVar3 + 0x10));
          if (iVar4 == 0) {
            puStack_22c = auStack_128;
            iVar4 = FUN_0c714010(&puStack_22c,1,0);
            if (iVar4 < 0) {
              piVar9[1] = -1;
            }
            else {
              piVar9[1] = 0;
              FUN_0c7180d0(*(undefined4 *)(iVar3 + 0x10),0);
            }
          }
          else {
            (*pcRam200eb228)();
          }
          FUN_0c1feff0(uVar6);
          FUN_0ca57f88(iVar1);
          FUN_0c1feff0(iVar2);
        }
      }
    }
  }
  return;
}


