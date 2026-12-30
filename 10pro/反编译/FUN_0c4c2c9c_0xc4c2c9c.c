// FUN_0c4c2c9c @ 0xc4c2c9c  (thumb)

void FUN_0c4c2c9c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  char *pcVar5;
  
  iVar1 = FUN_0c4ba2a4();
  if (iVar1 == 0) {
    pcVar5 = *(char **)(param_1 + 0x18);
    if (*pcVar5 != '\b') {
      return;
    }
    if (pcVar5[1] != '\x1e') {
      return;
    }
    if (*(short *)(pcVar5 + 8) != 0x1a) {
      return;
    }
    uVar4 = (uint)(byte)pcVar5[0x13];
    FUN_0c130d20(6,0x2cbb284c,0x2cb7aa24,0x2cd274a8,uVar4);
    if ((pcVar5[0x12] == '\0') || (iVar1 = FUN_0c4c9bf4(pcVar5[0x13]), iVar1 == 0)) {
      if (cRam201142b0 == '\0') {
        FUN_0c130d20(6,0x2cbb27fc,0x2cb7aa24,0x2cd27488,uVar4);
        FUN_0c4c6eb4(0x4d);
        cRam201142b0 = '\x01';
      }
    }
    else {
      FUN_0c130d20(6,0x2cbb2868,0x2cb7aa24,0x2cd274a8,uVar4);
      uVar2 = FUN_0c4c7514(0x4d);
      uVar3 = FUN_0c4c9bf4(pcVar5[0x13]);
      FUN_0c4c9734(uVar2,uVar3,0);
      FUN_0c4c7584(0x4d);
      FUN_0c4c6c88(3);
      if (cRam201142b0 != '\0') {
        FUN_0c4c72a8(0x4d,1);
        cRam201142b0 = '\0';
      }
    }
    if (iRam201142c0 != 0) {
      func_0x0c4c80f0();
      func_0x0c4c82c0(iRam201142c0);
    }
  }
  else if (iRam201142c0 != 0) {
    func_0x0c4c80f0();
    func_0x0c4c7ba8(iRam201142c0);
    if (iRam201142bc == 0) {
      return;
    }
    goto LAB_0c4c2cfa;
  }
  if (iRam201142bc == 0) {
    return;
  }
LAB_0c4c2cfa:
  func_0x0c4c80f0();
  func_0x0c4c7ba8(iRam201142bc);
  return;
}


