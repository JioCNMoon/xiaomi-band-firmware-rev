// FUN_0c3ff360 @ 0xc3ff360  (FUN_0c3a2658)

int FUN_0c3ff360(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_18 [4];
  undefined4 uStack_14;
  
  func_0x0c980f68();
  iVar1 = func_0x0c2ef4f4();
  iVar2 = param_1;
  iVar5 = iVar1;
  func_0x0c130d20(6,0x2cb880a8,0x2cb877e8,0x2cd195a0,param_1,iVar1);
  if (param_1 == 0) {
    if (iVar1 == 4) {
      auStack_18[0] = 7;
      goto LAB_0c3ff388;
    }
    func_0x0c130d20(4,0x2cb88110,0x2cb877e8,0x2cd195a0,iVar2,iVar5);
LAB_0c3ff3c0:
    iVar2 = -1;
  }
  else {
    if (iVar1 == 0) {
      auStack_18[0] = 6;
    }
    else {
      func_0x0c130d20(4,0x2cb880ec,0x2cb877e8,0x2cd195a0,iVar2,iVar5);
      auStack_18[0] = 6;
    }
LAB_0c3ff388:
    if (iRam200cec60 < 0) {
      uVar4 = 0;
      uStack_14 = 0;
      iRam200cec60 = func_0x0c22965c(0x2cdc30c0,0,&uStack_14,5,0);
      if (iRam200cec60 < 0) {
        func_0x0c130d20(3,0x2cb88134,0x2cb877e8,0x2cd195a0,uVar4,iVar5);
        goto LAB_0c3ff3c0;
      }
      func_0x0c135d0c(10000);
    }
    uVar3 = (uint)uRam2cdc30c4;
    iVar2 = func_0x0c2297a0(iRam200cec60,auStack_18,uVar3);
    iVar2 = uVar3 - iVar2;
    if (iVar2 != 0) {
      iVar2 = -1;
    }
  }
  return iVar2;
}


