// FUN_0c81d988 @ 0xc81d988  (thumb)

void FUN_0c81d988(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auStack_78 [8];
  undefined1 uStack_70;
  undefined4 uStack_68;
  undefined1 auStack_4c [6];
  undefined2 uStack_46;
  undefined4 uStack_40;
  
  bRam20115350 = bRam20115350 + 1;
  iVar3 = FUN_0c8fff2c();
  if (iVar3 == 1) {
    if (iRam200e8db0 == 0) {
      iRam200e8db0 = 0x2011531c;
      cVar1 = cRam20115330;
    }
    else {
      cVar1 = *(char *)(iRam200e8db0 + 0x14);
    }
    if (cVar1 != '\0') goto LAB_0c81d9b0;
    if (bRam20115350 < 10) {
      return;
    }
    iVar3 = FUN_0c8fff2c();
    if (iVar3 == 2) goto LAB_0c81da2c;
LAB_0c81d9b8:
    if (iRam20115348 == 0 && iRam2011534c == 0) goto LAB_0c81d9c4;
  }
  else {
LAB_0c81d9b0:
    iVar3 = FUN_0c8fff2c();
    if (iVar3 != 2) goto LAB_0c81d9b8;
LAB_0c81da2c:
    if (bRam20115350 < 3) {
      return;
    }
    if (iRam20115348 == 0 && iRam2011534c == 0) goto LAB_0c81d9c4;
  }
  iVar2 = iRam2011534c;
  iVar3 = iRam20115348;
  uVar4 = FUN_0c20010c();
  uVar5 = FUN_0ca9d3b0(iVar3,iVar2);
  FUN_0c1ffaf8(uVar5,uVar4,0x2ccaadec);
  FUN_0c1ffaf8(0,uVar4,0x2ccaad1c);
  (**(code **)(iRam200eb21c + 0xa8))(0x2cc7876c,0x2ccaad04,uVar4);
  FUN_0c1feff0(uVar4);
  iRam20115348 = 0;
  iRam2011534c = 0;
LAB_0c81d9c4:
  bRam20115350 = 0;
  if (iRam20115358 != 0) {
    func_0x0c596ec8();
    iRam20115358 = 0;
  }
  func_0x0c596e18(auStack_78,0,0x2c);
  uStack_70 = 6;
  uStack_68 = 0x2cc78610;
  if (*(int *)(param_1 + 0xc) == 0) {
    FUN_0ca4ef40(6,0,0x2ccafb20,0x2ccc1534,0x2cdec4a4);
  }
  else if (*(int *)(param_1 + 0xc) == 1) {
    (*pcRam200eae94)(auStack_78);
  }
  func_0x0c596e18(auStack_4c,0);
  uStack_46 = 0x2d;
  uStack_40 = 0x200eaec8;
  (*pcRam200eae90)(auStack_4c);
  return;
}


