// FUN_0c4dd4e4 @ 0xc4dd4e4  (thumb)

void FUN_0c4dd4e4(int param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [4];
  undefined4 uStack_dc;
  undefined2 uStack_d8;
  undefined1 uStack_d6;
  undefined1 uStack_d5;
  undefined4 *puStack_d4;
  
  if (((iRam20114ba8 != 0) && (iRam20114b8c != 0)) && (iRam20114b88 != 0)) {
    if (param_1 == 0) {
      FUN_0c130d20(4,0x2cbb9aec,0x2cb7aa24,0x2cd29ff8);
      uRam20114b81 = 1;
      func_0x0c4c8960(iRam20114ba8,1);
      func_0x0c4c8960(iRam20114b8c,1);
      func_0x0c4c91b0(iRam20114b88,1);
      iVar4 = iRam20114ba4;
      if (iRam20114ba4 != 0) {
        iVar3 = FUN_0c512028(iRam20114ba4);
        if (iVar3 != 0) {
          func_0x0c4c8e30(iVar3,0x66,0);
        }
        iVar3 = FUN_0c512034(iVar4);
        if (iVar3 != 0) {
          func_0x0c4c8e30(iVar3,0x66,0);
        }
        iVar4 = FUN_0c512040(iVar4);
        if (iVar4 != 0) {
          func_0x0c4c8e30(iVar4,0x66,0);
        }
      }
      uRam20114b7c = 0x15;
      uVar2 = FUN_0c4ba58c(10);
      uVar1 = FUN_0c4ba58c(1);
      func_0x0c4c8980(auStack_e0,0,0xc0);
      auStack_e0[0] = 1;
      uStack_d6 = 0x15;
      uStack_d8 = uVar2;
      uStack_d5 = uVar1;
      PcCmd(auStack_e0);
      uStack_e4 = 0;
    }
    else {
      if (1 < param_1 - 1U) {
        FUN_0c130d20(4,0x2cbb9b28,0x2cb7aa24,0x2cd29ff8);
        return;
      }
      FUN_0c130d20(4,0x2cbb9b08,0x2cb7aa24,0x2cd29ff8,param_1);
      uRam20114b81 = 0;
      func_0x0c4c91b0(iRam20114ba8,1);
      iVar4 = iRam20114ba4;
      if (iRam20114ba4 != 0) {
        iVar3 = FUN_0c512028(iRam20114ba4);
        if (iVar3 != 0) {
          func_0x0c4c8e30(iVar3,0xff,0);
        }
        iVar3 = FUN_0c512034(iVar4);
        if (iVar3 != 0) {
          func_0x0c4c8e30(iVar3,0xff,0);
        }
        iVar4 = FUN_0c512040(iVar4);
        if (iVar4 != 0) {
          func_0x0c4c8e30(iVar4,0xff,0);
        }
      }
      func_0x0c4c8960(iRam20114b8c,1);
      func_0x0c4c8960(iRam20114b88,1);
      uStack_e4 = 1;
    }
    if (cRam20114b80 != '\0') {
      func_0x0c4c8980(auStack_e0,0,0x2c);
      puStack_d4 = &uStack_e4;
      uStack_dc = 0xf001a;
      (*pcRam200eb6e4)(auStack_e0);
    }
    FUN_0c981584(0xf001e,0,1);
    return;
  }
  return;
}


