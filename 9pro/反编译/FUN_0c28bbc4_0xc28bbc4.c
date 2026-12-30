// FUN_0c28bbc4 @ 0xc28bbc4  (thumb)

void FUN_0c28bbc4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uStack_48;
  undefined1 auStack_44 [48];
  
  if (param_1 == 0) {
    uVar4 = 0x2c6c6217;
    uVar2 = 0x2c69a446;
  }
  else {
    if (iRam200cea3c == 0) {
      return;
    }
    if (iRam200cea1c == 0) {
      return;
    }
    if (iRam200ce98c == 0) {
      return;
    }
    bRam200ce8de = **(byte **)(param_1 + 8);
    if (bRam200ce8de == 0) {
      uStack_48 = (uint)bRam200ce8de;
      func_0x0c4349c0(auStack_44,0,0x2c);
      weatherCurrentChanceOfRain(0x2c6c44c9,0x2c6c44aa,&uStack_48,0x30);
      FUN_0c3d9aa0(iRam200cea3c);
      iRam200cea3c = FUN_0c3da218(iRam200ce98c,&uStack_48);
      if (iRam200cea3c != 0) {
        FUN_0c3d802c();
        return;
      }
      uVar4 = 0x2c6c6217;
      uVar2 = 0x2c6c43d6;
      iRam200cea1c = 0;
      iRam200cea3c = 0;
    }
    else {
      iVar3 = iRam200cea1c + 8;
      iVar1 = func_0x0c434888(iVar3);
      if (iVar1 == 0) {
        return;
      }
      iVar3 = weatherCurrentWindSpeed(0x2c6c44c9,0x2c6c44aa,iVar3,iVar1);
      if (iVar1 == iVar3) {
        iVar1 = iRam200cea3c;
        if (iRam200cea3c != 0) {
          iVar1 = 1;
        }
        FUN_0c28b8bc(iVar1);
        return;
      }
      uVar4 = 0x2c6c5c64;
      uVar2 = 0x2c6c44ea;
    }
  }
  FUN_0c06b0e8(3,uVar2,0x2c6c58e6,uVar4);
  return;
}


