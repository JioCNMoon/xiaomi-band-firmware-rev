// FUN_0c4dd6a8 @ 0xc4dd6a8  (thumb)

void FUN_0c4dd6a8(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_d8 [8];
  undefined2 uStack_d0;
  undefined1 uStack_ce;
  undefined1 uStack_cd;
  
  if ((((iRam20114ba8 != 0) && (iRam20114b8c != 0)) && (iRam20114b88 != 0)) &&
     ((param_1 == 0 || (param_1 == 3)))) {
    FUN_0c130d20(4,0x2cbb9b48,0x2cb7aa24,0x2cd29fe4);
    FUN_0c4d2e58(0);
    uRam20114b81 = 0;
    FUN_0c981584(0xf001e,0,1);
    cVar1 = FUN_0c4ba58c(0);
    if (cVar1 == '\x03') {
      cRam200d55c5 = '\0';
      uRam20114b7e = 0;
    }
    else if (cRam200d55c5 != '\0') {
      func_0x0c4c91b0(iRam20114ba8,1);
      iVar4 = iRam20114ba4;
      if (iRam20114ba4 != 0) {
        iVar5 = FUN_0c512028(iRam20114ba4);
        if (iVar5 != 0) {
          func_0x0c4c8e30(iVar5,0xff,0);
        }
        iVar5 = FUN_0c512034(iVar4);
        if (iVar5 != 0) {
          func_0x0c4c8e30(iVar5,0xff,0);
        }
        iVar4 = FUN_0c512040(iVar4);
        if (iVar4 != 0) {
          func_0x0c4c8e30(iVar4,0xff,0);
        }
      }
    }
    func_0x0c4c8960(iRam20114b8c,1);
    func_0x0c4c8960(iRam20114b88,1);
    if (cRam20114b7c == '\x15') {
      cRam20114b7c = '\x16';
      uVar3 = FUN_0c4ba58c(10);
      uVar2 = FUN_0c4ba58c(1);
      func_0x0c4c8980(auStack_d8,0,0xc0);
      auStack_d8[0] = 1;
      uStack_ce = 0x16;
      uStack_d0 = uVar3;
      uStack_cd = uVar2;
      PcCmd(auStack_d8);
    }
    iVar4 = func_0x0c4c9578(iRam20114b8c);
    if (iVar4 != 0) {
      FUN_0c4d9390();
    }
  }
  return;
}


