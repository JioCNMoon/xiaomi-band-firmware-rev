//  @ 0xc25553c  (thumb)

void FUN_0c25553c(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  byte *pbVar6;
  
  if (param_1 == 0) {
    func_0x0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6afa9b,0x2c6d1169);
    return;
  }
  pbVar6 = *(byte **)(param_1 + 0x18);
  uVar5 = (uint)*pbVar6;
  func_0x0c06b0e8(4,0x2c6af230,0x2c6ad471,0x2c6afa9b,uVar5);
  func_0x0c3dbbd0(0x200a6370);
  bVar1 = *pbVar6;
  if (bVar1 == 5) {
    iVar2 = func_0x0c3dbb88();
    if (iVar2 == 0) {
      uRam200a6344 = (uint)bRam200a6370;
      func_0x0c06b0e8(4,0x2c6af266,0x2c6ad471,0x2c6afa9b,uRam200a6344);
      bRam200ccff5 = 1;
      func_0x0c3ddb08();
      return;
    }
    func_0x0c06b0e8(4,0x2c6af249,0x2c6ad471,0x2c6afa9b,uVar5);
    return;
  }
  if (bVar1 != 4) {
    return;
  }
  uVar5 = (uint)bRam200ccff5;
  iVar2 = uRam200a6344;
  func_0x0c06b0e8(4,0x2c6af288,0x2c6ad471,0x2c6afa9b,uRam200a6344,uVar5);
  if (bRam200ccff5 != 0) {
    iVar3 = func_0x0c3ddbb4();
    if (iVar3 == 0) {
      if (uRam200a6344 == 0) {
        func_0x0c3ddb08();
        uVar4 = 0x2c6af2ea;
      }
      else if (uRam200a6344 == 1) {
        func_0x0c3dba6c();
        func_0x0c46d664(uRam200a6374,uRam200a6378);
        uVar4 = 0x2c6af306;
      }
      else {
        func_0x0c3dba6c();
        FUN_0c254a14(0x200ccd90);
        if (cRam200ccd90 != '\0') {
          func_0x0c06b0e8(6,0x2c6af323,0x2c6ad471,0x2c6afa9b,iVar2,uVar5);
          FUN_0c254f28();
          bRam200ccff5 = 0;
          return;
        }
        uVar4 = 0x2c6af35e;
      }
      func_0x0c06b0e8(4,uVar4,0x2c6ad471,0x2c6afa9b,iVar2,uVar5);
    }
    else {
      func_0x0c06b0e8(4,0x2c6af2ae,0x2c6ad471,0x2c6afa9b,iVar2,uVar5);
      func_0x0c06b0e8(4,0x2c6af2d0,0x2c6ad471,0x2c6afae5);
      if (iRam200cce84 != 0) {
        func_0x0c3b4534(4,&UNK_0c2d1ba5,0);
      }
      uRam200ccff7 = 1;
    }
    bRam200ccff5 = 0;
    return;
  }
  return;
}


