//  @ 0xc28fb48  (thumb)

void FUN_0c28fb48(void)

{
  short sVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  func_0x0c06b0e8(6,0x2c6c527a,0x2c6c4ba2,0x2c6c5c3f);
  cVar2 = '\0';
  iVar4 = 10;
  iVar3 = *(int *)(iRam200cacd0 + 0x74);
  iRam200ce868 = 10;
  for (; iVar3 != iRam200cacd0 + 0x70; iVar3 = *(int *)(iVar3 + 4)) {
    if ((*(char *)(iVar3 + 0x88) == '\0') && (*(char *)(iVar3 + 0x91) != '\0')) {
      iVar4 = iVar4 + -1;
      cVar2 = *(char *)(iVar3 + 0x91);
    }
  }
  if (cVar2 != '\0') {
    iRam200ce868 = iVar4;
  }
  if (iRam200cea14 == 0) {
    func_0x0c06b0e8(4,0x2c6c528e,0x2c6c4ba2,0x2c6c5c3f);
    FUN_0c28d984(1);
  }
  iVar3 = (int)*(short *)(iRam200cea14 + 0x58);
  if (uRam200a9ec8 < 0x1e) {
    uVar5 = uRam200a9ec8;
    iVar4 = iVar3;
    func_0x0c06b0e8(6,0x2c6c52a5,0x2c6c4ba2,0x2c6c5c3f,uRam200a9ec8,iVar3);
    if (iVar3 - 1U == uRam200a9ec8) {
      sVar1 = (short)(iVar3 - 1U) + -1;
    }
    else {
      sVar1 = (short)uRam200a9ec8;
    }
    if (iRam200cea14 == 0) {
      func_0x0c06b0e8(4,0x2c6c528e,0x2c6c4ba2,0x2c6c5c3f,uVar5,iVar4);
      FUN_0c28d984(1);
    }
    func_0x0c1bba44(iRam200cea14,0x10);
    func_0x0c429a70(iRam200cea14,(int)(short)uRam200a9ec8);
    func_0x0c3bff20(iRam200cea14,(int)sVar1,0);
    iVar3 = func_0x0c3bebdc(iRam200cea14,(int)sVar1);
    if (iVar3 != 0) {
      if (*(int *)(iVar3 + 0x14) == 0) {
        func_0x0c06b0e8(3,0x2c63b1de,0x2c69d82e,0x2c6c5c3f,0x2c6c52c1);
        return;
      }
      FUN_0c28f98c();
    }
    uRam200a9ec8 = 0xffffffff;
  }
  func_0x0c3bf400(iRam200cea14);
  func_0x0c3bf53c(iRam200cea14,1);
  iVar3 = func_0x0c3bea48(iRam200cea14);
  if (((iVar3 != 0) && (*(int *)(iVar3 + 0x14) != 0)) &&
     (func_0x0c068350(0x200ce9ac,0x40,0x2c64bb12,*(int *)(iVar3 + 0x14) + 8), iRam200ce988 != 0)) {
    *(byte *)(iRam200ce988 + 0x14) = *(byte *)(iRam200ce988 + 0x14) & 0xfe;
    func_0x0c1d86bc();
    func_0x0c1dbae8(iRam200ce988);
  }
  return;
}


