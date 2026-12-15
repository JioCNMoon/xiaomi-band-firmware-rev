// FUN_0c789e2c @ 0xc789e2c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f7496) */
/* WARNING: Removing unreachable block (ram,0x0c8f749e) */
/* WARNING: Removing unreachable block (ram,0x0c8f74d4) */
/* WARNING: Removing unreachable block (ram,0x0c8f74b2) */
/* WARNING: Removing unreachable block (ram,0x0c8f74e6) */

undefined4 FUN_0c789e2c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  longlong lVar10;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc537d0,0x2cc7f140,0);
  if (iVar1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_0c200264();
    if ((iVar2 != 0) && (iVar2 = FUN_0c200248(iVar1), iVar2 != 0)) {
      iVar2 = 1;
    }
    FUN_0c1feff0(iVar1);
  }
  iVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc537d0,0x2cc7f154,0);
  if (iVar1 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_0c200264();
    if ((iVar3 != 0) && (iVar3 = FUN_0c200248(iVar1), iVar3 != 0)) {
      iVar3 = 1;
    }
    FUN_0c1feff0(iVar1);
  }
  iVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc42c98,0x2cc6e1e4,0);
  if (iVar1 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_0c1ff808(iVar1,0x2cbeab10);
    if ((iVar4 == 0) || (iVar5 = FUN_0c200264(), iVar5 == 0)) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_0c200248(iVar4);
      if (iVar4 != 0) {
        iVar4 = 1;
      }
    }
    FUN_0c1feff0(iVar1);
  }
  iVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc7876c,0x2cc945a8,0);
  if (iVar1 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = FUN_0c200264();
    if (iVar5 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = FUN_0c200248(iVar1);
      if (iVar5 != 0) {
        iVar5 = 1;
      }
    }
    FUN_0c1feff0(iVar1);
  }
  iVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc559b0,0x2cc55aac,0);
  if (iVar1 == 0) {
    iVar6 = iVar5;
    iVar5 = iVar4;
    if ((iVar2 == 0) && (iVar3 == 0)) goto LAB_0c789f3a;
  }
  else {
    iVar6 = FUN_0c1ff808(iVar1,0x2cbeab10);
    if ((iVar6 == 0) || (iVar7 = FUN_0c200264(), iVar7 == 0)) {
      iVar6 = 0;
    }
    else {
      iVar6 = FUN_0c200248(iVar6);
      if (iVar6 != 0) {
        iVar6 = 1;
      }
    }
    FUN_0c1feff0(iVar1);
    if (((iVar2 == 0) && (iVar3 == 0)) || (iVar4 != 0)) goto LAB_0c789f3a;
  }
  if ((iVar5 == 0) && (iVar6 == 0)) {
    puVar9 = (undefined4 *)FUN_0ca57fd4(0xc);
    if (puVar9 == (undefined4 *)0x0) {
      uVar8 = 0xffffffff;
    }
    else {
      *puVar9 = 0x5d;
      puVar9[1] = 0;
      puVar9[2] = 0;
      uVar8 = FUN_0c8f71f0();
      FUN_0ca57f88(puVar9);
    }
    return uVar8;
  }
LAB_0c789f3a:
  lVar10 = FUN_0c76ba24(0);
  if (lVar10 != 4) {
                    /* WARNING: Could not recover jumptable at 0x0c789f52. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar8 = (*pcRam200eaea0)(1);
    return uVar8;
  }
  uVar8 = FUN_0ca4ef40(6,0,0x2cc945c0,0x2cc93848,0x2cddf578);
  return uVar8;
}


