// FUN_0c66bb00 @ 0xc66bb00  (thumb)

int FUN_0c66bb00(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uStack_dc;
  undefined1 auStack_d8 [6];
  undefined2 uStack_d2;
  undefined2 uStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_68;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  undefined1 auStack_50 [8];
  int iStack_48;
  int iStack_44;
  int iStack_40;
  
  iVar7 = *(int *)(param_1 + 0xc);
  if (iVar7 == 1) {
    func_0x0c596e18(auStack_d8,0,0x2c);
    uStack_d2 = 4;
    FUN_0c8a9cd8(0x140000,auStack_d8);
  }
  else if (iVar7 == 2) {
    uStack_dc = 3;
    func_0x0c596e18(auStack_d8,0,0x2c);
    puStack_cc = &uStack_dc;
    uStack_d2 = 3;
    FUN_0c8a9cd8(0x140000,auStack_d8);
  }
  else {
    if (iVar7 != 3) {
      if (iVar7 != 4) {
        if (iVar7 == 5) {
          func_0x0c596e18(auStack_d8,0,0x2c);
          uStack_d2 = 0x57;
          FUN_0c8a9cd8(0x140000,auStack_d8);
        }
        goto LAB_0c66bb1c;
      }
      func_0x0c596e18(auStack_d8,0,200);
      auStack_d8[0] = 2;
      uStack_d0 = 0x204;
      puStack_cc = (undefined4 *)CONCAT22(puStack_cc._2_2_,7);
      FUN_0c903338(auStack_d8);
    }
    FUN_0c8a991c(0x140000);
  }
LAB_0c66bb1c:
  iVar3 = iRam20107240;
  iVar2 = iRam2010723c;
  iVar1 = iRam20107238;
  iStack_60 = iRam20107238;
  iStack_5c = iRam2010723c;
  uStack_68 = 0x2cdfb0f4;
  iStack_58 = iRam20107240;
  FUN_0ca4ef40(6,0,0x2ccc31fc,0x2ccc2e70);
  iVar7 = func_0x0c597308(0x200eb140);
  while( true ) {
    if (iVar7 == 0) {
      return 0;
    }
    piVar4 = (int *)func_0x0c597308(iVar7);
    if ((piVar4 != (int *)0x0) && (iVar2 == piVar4[1] && iVar1 == *piVar4)) break;
    iVar7 = func_0x0c597628(0x200eb140,iVar7);
  }
  iVar5 = func_0x0c597308(iVar7);
  iVar8 = iVar5;
  if (iVar5 != 0) {
    iVar8 = 0;
    do {
      iVar6 = func_0x0c597628(iVar7,iVar5);
      if (*(int *)(iVar5 + 8) == iVar3) {
        if (*(code **)(iVar5 + 0x40) != (code *)0x0) {
          (**(code **)(iVar5 + 0x40))(iVar5,*(undefined4 *)(iVar5 + 0x68));
        }
        FUN_0c8a2068(iVar5);
        func_0x0c597188(iVar7,iVar5);
        func_0x0c596b38(iVar5);
        iVar8 = 1;
      }
      iVar5 = iVar6;
    } while (iVar6 != 0);
  }
  iVar5 = func_0x0c5967e8(iVar7);
  if (iVar5 == 0) {
    FUN_0c8a1dac(iVar7);
  }
  else {
    func_0x0c597188(0x200eb140,iVar7);
    func_0x0c596b38(iVar7);
  }
  func_0x0c596e18(auStack_50,0,0x28);
  iStack_48 = iVar1;
  iStack_44 = iVar2;
  auStack_50[0] = 2;
  iStack_40 = iVar3;
  FUN_0c8f7474(0x22,auStack_50,1);
  return iVar8;
}


