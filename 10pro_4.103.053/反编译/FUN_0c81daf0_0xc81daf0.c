// FUN_0c81daf0 @ 0xc81daf0  (thumb)

void FUN_0c81daf0(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_3c [6];
  undefined2 uStack_36;
  undefined4 uStack_30;
  
  bRam20115350 = bRam20115350 + 1;
  iVar2 = FUN_0c8fff2c();
  if (iVar2 == 1) {
    if (iRam200e8db0 == 0) {
      iRam200e8db0 = 0x2011531c;
      cVar1 = cRam20115330;
    }
    else {
      cVar1 = *(char *)(iRam200e8db0 + 0x14);
    }
    if (cVar1 == '\0') {
      if (bRam20115350 < 10) {
        return;
      }
      iVar2 = FUN_0c8fff2c();
      goto joined_r0x0c81dbac;
    }
  }
  iVar2 = FUN_0c8fff2c();
joined_r0x0c81dbac:
  if (iVar2 == 2) {
    if (bRam20115350 < 3) {
      return;
    }
  }
  iVar3 = *(int *)(param_1 + 0xc);
  iVar2 = 0x2cdec48c;
  if (iVar3 != 0) {
    iVar2 = iVar3;
  }
  bRam20115350 = 0;
  if (iVar3 == 0) {
    iVar2 = 1;
  }
  FUN_0ca4ef40(6,0,0x2ccafb54,0x2ccc1534,0x2cdec48c);
  iVar3 = FUN_0c20010c();
  if (iVar3 != 0) {
    uVar4 = FUN_0ca9d318(iVar2);
    FUN_0c1ffaf8(uVar4,iVar3,0x2cbd5034);
    (**(code **)(iRam200eb21c + 0xa8))(0x2cc44488,0x2cc93834,iVar3);
    FUN_0c1feff0(iVar3);
  }
  if (iRam20115354 != 0) {
    func_0x0c596ec8();
    iRam20115354 = 0;
  }
  func_0x0c596e18(auStack_3c,0,0x2c);
  uStack_36 = 0x2d;
  uStack_30 = 0x200eaec8;
  (*pcRam200eae90)(auStack_3c);
  return;
}


