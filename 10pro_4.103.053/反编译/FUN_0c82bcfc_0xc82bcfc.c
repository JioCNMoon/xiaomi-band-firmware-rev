// FUN_0c82bcfc @ 0xc82bcfc  (thumb)

void FUN_0c82bcfc(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  
  uVar1 = func_0x0c597408();
  if ((iRam20115784 == 0) || ((int)uVar1 < *(int *)(iRam20115784 + 4))) {
    uVar3 = uVar1 & 0xff;
  }
  else {
    uVar3 = 0;
    uVar1 = 0;
  }
  if (iRam20115780 != 0) {
    (**(code **)(iRam20115780 + 0x174))(iRam20115780,uVar1 & 0xff);
  }
  FUN_0ca4ef40(6,0,0x2ccafd94,0x2ccb1358,0x2cded050,uVar3);
  iVar2 = FUN_0c82d42c();
  if (iVar2 != 0) {
    iRam20115760 = iVar2 + 8;
    uRam2011575c = 0x20115760;
    uRam20115758 = 9;
    if (iRam20115780 != 0) {
      (**(code **)(iRam20115780 + 0x1c))(iRam20115780);
    }
  }
  func_0x0c596e18(auStack_44,0,0x2c);
  uStack_40 = 0x20008;
  (*pcRam200eae90)(auStack_44);
  return;
}


